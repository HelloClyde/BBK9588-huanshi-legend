import hashlib
import importlib.util
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch
import zipfile

ROOT = Path(__file__).resolve().parents[1]


def module(name):
    spec = importlib.util.spec_from_file_location(name, ROOT/"tools"/(name+".py"))
    value = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(value)
    return value


class PackagingTest(unittest.TestCase):
    def test_wrong_original_preserves_existing_output(self):
        tool = module("extract_resources")
        with tempfile.TemporaryDirectory() as folder:
            original, output = Path(folder)/"game.exe", Path(folder)/"hs.lib"
            original.write_bytes(b"an unrelated executable")
            output.write_bytes(b"existing resources")
            with self.assertRaises(ValueError):
                tool.extract(original, output)
            self.assertEqual(output.read_bytes(), b"existing resources")

    def test_extraction_preserves_every_resource_byte(self):
        tool = module("extract_resources")
        payload = bytes(range(256))*3
        data = b"test header"+payload
        with tempfile.TemporaryDirectory() as folder:
            original, output = Path(folder)/"game.exe", Path(folder)/"hs.lib"
            original.write_bytes(data)
            with patch.object(tool, "ORIGINAL_SHA256", hashlib.sha256(data).hexdigest()), \
                 patch.object(tool, "RESOURCE_SHA256", hashlib.sha256(payload).hexdigest()), \
                 patch.object(tool, "RESOURCE_OFFSET", len(b"test header")):
                self.assertEqual(tool.extract(original, output), len(payload))
            self.assertEqual(output.read_bytes(), payload)

    def test_zip_is_deterministic_and_preserves_chinese_paths(self):
        tool = module("package")
        entries = {"应用/程序/幻世传说.bda": b"test BDA", "使用说明.txt": "中文路径".encode()}
        with tempfile.TemporaryDirectory() as folder:
            a, b = Path(folder)/"a.zip", Path(folder)/"b.zip"
            tool.write_zip(a, entries)
            tool.write_zip(b, dict(reversed(list(entries.items()))))
            self.assertEqual(a.read_bytes(), b.read_bytes())
            with zipfile.ZipFile(a) as archive:
                self.assertIsNone(archive.testzip())
                self.assertEqual(archive.read("应用/程序/幻世传说.bda"), b"test BDA")


if __name__ == "__main__":
    unittest.main()
