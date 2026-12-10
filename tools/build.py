"""Build the recovered game as a native BBK 9588 MIPS BDA."""
from concurrent.futures import ThreadPoolExecutor
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
SDK = ROOT / "sdk"


def run(command):
    result = subprocess.run([str(v) for v in command], cwd=ROOT,
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    output = result.stdout.decode("utf-8", "replace")
    if result.returncode:
        raise RuntimeError(output)
    return output


def tool_prefix(configured=None):
    candidates = [configured, os.environ.get("BDA_TOOLCHAIN_PREFIX")]
    candidates += [str(SDK / ".toolchain/bin/mipsel-none-elf-")]
    candidates += [str(p / "bin/mipsel-none-elf-")
                   for p in sorted((SDK / ".toolchain").glob("g++-mipsel-none-elf-*"))]
    candidates += ["mipsel-none-elf-", "mipsel-linux-gnu-"]
    for prefix in filter(None, candidates):
        if any(Path(prefix + "gcc" + suffix).is_file() for suffix in [".exe", ""]):
            return prefix
        if shutil.which(prefix + "gcc"):
            return prefix
    raise RuntimeError("No MIPS compiler. Run sdk/scripts/setup_toolchain.ps1 or set BDA_TOOLCHAIN_PREFIX.")


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--prefix", help="MIPS GCC/binutils prefix")
    args = parser.parse_args()
    lock = json.loads((ROOT / "dependencies.lock.json").read_text("utf-8"))
    sdk_commit = run(["git", "-c", "safe.directory=" + SDK.as_posix(), "-C", SDK, "rev-parse", "HEAD"]).strip()
    if sdk_commit != lock["sdk"]["commit"]:
        raise RuntimeError("SDK revision differs from dependencies.lock.json; initialize the pinned submodule.")
    if run(["git", "-c", "safe.directory=" + SDK.as_posix(), "-C", SDK, "status", "--porcelain", "--untracked-files=no"]).strip():
        raise RuntimeError("SDK has tracked changes; a clean pinned SDK is required.")
    prefix = tool_prefix(args.prefix)

    def tool(name):
        value = prefix + name
        return value + ".exe" if Path(value + ".exe").is_file() else value

    out = Path("build/native")
    (ROOT / out).mkdir(parents=True, exist_ok=True)
    flags = ["-EL", "-march=mips32", "-msoft-float", "-mno-abicalls", "-G0", "-fno-pic", "-O2",
             "-ffreestanding", "-fno-builtin", "-fno-stack-protector", "-fno-strict-aliasing",
             "-ffunction-sections", "-fdata-sections", "-DHSS_PLATFORM_9588=1",
             "-Isrc", "-Isdk/sdk/include"]
    # glob paths are rooted explicitly, so the documented command works from any cwd.
    sources = [p.relative_to(ROOT) for p in [*sorted((ROOT / "src/game").rglob("*.c")),
               *sorted((ROOT / "src/compat").rglob("*.c")), *sorted((ROOT / "src/platform/9588").glob("*.c")),
               ROOT / "src/platform/9588/startup.S"]]

    def compile_one(source):
        obj = out / (source.as_posix().replace("/", "_") + ".o")
        log = run([tool("gcc"), *flags, "-c", source, "-o", obj])
        if log:
            (ROOT / out / (obj.name + ".log")).write_text(log, encoding="utf-8")
        return obj

    with ThreadPoolExecutor(max_workers=4) as executor:
        objects = list(executor.map(compile_one, sources))
    elf, raw = out / "huanshi.elf", out / "huanshi.bin"
    run([tool("gcc"), "-EL", "-march=mips32", "-msoft-float", "-mno-abicalls", "-G0", "-fno-pic", "-nostdlib",
         "-Wl,--build-id=none", "-Wl,--gc-sections", "-Wl,-T,src/platform/9588/application.ld",
         "-Wl,-Map," + (out / "huanshi.map").as_posix(), *objects, "-lgcc", "-o", elf])
    run([tool("objcopy"), "-O", "binary", elf, raw])
    symbols = {}
    for line in run([tool("nm"), "-n", elf]).splitlines():
        fields = line.split()
        if len(fields) == 3:
            symbols[fields[2]] = int(fields[0], 16)
    assert symbols["bda_entry"] == 0x81c00020
    assert symbols["__bss_end"] < 0x82000000
    sys.path.insert(0, str(SDK))
    from bda_packer.build import ENTRY_OFFSET, ICON_START, ICON_SIZES, build_icons
    from bda_packer.header import BdaHeaderFields, write_header
    from bda_packer.validate import validate_bda
    data = bytearray(ENTRY_OFFSET)
    data[ICON_START:ENTRY_OFFSET] = build_icons(None, (255, 255, 255))
    data.extend((ROOT / raw).read_bytes())
    data.extend(b"\0" * (-len(data) & 3))
    fields = BdaHeaderFields(category=4, file_size_minus_4=len(data)-4, entry_offset=ENTRY_OFFSET,
                            icon_start=ICON_START, icon0_size=ICON_SIZES[0], icon1_size=ICON_SIZES[1],
                            icon2_size=ICON_SIZES[2], icon3_size=ICON_SIZES[3])
    write_header(data, fields, "幻世传说")
    dist = ROOT / "dist"
    dist.mkdir(exist_ok=True)
    package = dist / "幻世传说.bda"
    package.write_bytes(data)
    validation = validate_bda(package)
    assert validation["ok"], validation
    report = dict(target="BBK 9588 / MIPS32 little endian / BDA", version=(ROOT / "VERSION").read_text().strip(),
                  sdk_commit=sdk_commit, compiler=run([tool("gcc"), "--version"]).splitlines()[0],
                  flags=flags, sources=[p.as_posix() for p in sources], image_bytes=(ROOT/raw).stat().st_size,
                  raw_sha256=sha(ROOT/raw), package_bytes=len(data), package_sha256=sha(package),
                  source_sha256={p.as_posix(): sha(ROOT/p) for p in sources},
                  symbols=symbols, static_validation=validation)
    (ROOT/out/"build-report.json").write_text(json.dumps(report, ensure_ascii=False, indent=2)+"\n", encoding="utf-8")
    print(f"Built native MIPS BDA: {len(data)} bytes; {len(sources)} translation units; checksum verified")


if __name__ == "__main__":
    main()
