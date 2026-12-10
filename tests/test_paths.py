"""Exercise the production C path/drive resolver with independent storage probes."""
import ctypes
import os
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]


class Paths(ctypes.Structure):
    _fields_ = [("resource", ctypes.c_char * 128), ("save", ctypes.c_char * 128),
                ("drive", ctypes.c_uint), ("available", ctypes.c_int)]


Probe = ctypes.CFUNCTYPE(ctypes.c_int, ctypes.c_char_p, ctypes.c_void_p)


class StoragePathsTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        compiler = os.environ.get("HSS_HOST_CC") or next(
            (p for name in ["cc", "gcc", "clang"] if (p := shutil.which(name))), None)
        if not compiler:
            raise RuntimeError("Path tests need a host C compiler; set HSS_HOST_CC.")
        cls.directory = tempfile.TemporaryDirectory(prefix="huanshi-path-tests-")
        library = Path(cls.directory.name) / ("paths.dll" if os.name == "nt" else "paths.so")
        command = [compiler, "-shared", "-O2", "-static-libgcc"]
        if os.name != "nt":
            command.append("-fPIC")
        environment = dict(os.environ)
        environment["PATH"] = str(Path(compiler).parent)+os.pathsep+environment.get("PATH", "")
        subprocess.run([*command, "src/platform/9588/paths.c", "-o", str(library)], cwd=ROOT, env=environment, check=True)
        cls.library = ctypes.CDLL(str(library))
        cls.library.hss_paths_select.argtypes = [ctypes.POINTER(Paths), Probe, ctypes.c_void_p]
        cls.library.hss_paths_select.restype = ctypes.c_int
        cls.library.hss_paths_map.argtypes = [ctypes.POINTER(Paths), ctypes.c_char_p, ctypes.POINTER(ctypes.c_int)]
        cls.library.hss_paths_map.restype = ctypes.c_char_p

    @classmethod
    def tearDownClass(cls):
        if os.name == "nt":
            import _ctypes
            _ctypes.FreeLibrary(cls.library._handle)
        del cls.library
        cls.directory.cleanup()

    def select(self, drives):
        paths = Paths()
        checked = []

        @Probe
        def exists(path, context):
            checked.append(path.decode("gbk"))
            return int(chr(path[0]) in drives)

        result = self.library.hss_paths_select(ctypes.byref(paths), exists, None)
        return paths, checked, result

    def mapped(self, paths, path):
        archive = ctypes.c_int(-1)
        result = self.library.hss_paths_map(ctypes.byref(paths), path.encode("gbk"), ctypes.byref(archive))
        return result.decode("gbk"), archive.value

    def test_a_has_priority_when_both_volumes_have_resources(self):
        paths, checked, ok = self.select({"A", "B"})
        self.assertEqual(ok, 1)
        self.assertEqual(checked, ["A:\\应用\\数据\\游戏\\幻世传说\\hs.lib"])
        self.assertEqual(paths.drive, ord("A"))

    def test_b_only_resources_select_b_and_keep_saves_on_b(self):
        paths, checked, ok = self.select({"B"})
        self.assertEqual(ok, 1)
        self.assertEqual(checked, ["A:\\应用\\数据\\游戏\\幻世传说\\hs.lib",
                                   "B:\\应用\\数据\\游戏\\幻世传说\\hs.lib"])
        self.assertEqual(self.mapped(paths, "a:\\系统\\程序\\幻世传说.exe"),
                         ("B:\\应用\\数据\\游戏\\幻世传说\\hs.lib", 1))
        self.assertEqual(self.mapped(paths, "a:\\fml.sav"),
                         ("B:\\应用\\数据\\游戏\\幻世传说\\fml.sav", 0))

    def test_a_only_resource_and_save_paths(self):
        paths, _, ok = self.select({"A"})
        self.assertEqual(ok, 1)
        self.assertEqual(self.mapped(paths, "B:/apps/幻世传说.EXE"),
                         ("A:\\应用\\数据\\游戏\\幻世传说\\hs.lib", 1))
        self.assertEqual(self.mapped(paths, "B:/FML.SAV"),
                         ("A:\\应用\\数据\\游戏\\幻世传说\\fml.sav", 0))

    def test_unrelated_files_are_unchanged(self):
        paths, _, _ = self.select({"B"})
        self.assertEqual(self.mapped(paths, "A:\\系统\\数据\\HZK_LIB.BIN"),
                         ("A:\\系统\\数据\\HZK_LIB.BIN", 0))

    def test_missing_resources_are_reported_without_creating_a_save(self):
        paths, checked, ok = self.select(set())
        self.assertEqual(ok, 0)
        self.assertEqual(paths.available, 0)
        self.assertEqual(len(checked), 2)
        self.assertEqual(paths.drive, ord("A"))


if __name__ == "__main__":
    unittest.main()
