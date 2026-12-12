"""Create a deterministic 9588 installation ZIP, optionally with local game resources."""
import argparse
import hashlib
import json
from pathlib import Path
import zipfile

ROOT = Path(__file__).resolve().parents[1]
RESOURCE_SHA256 = "43eccf8b20b18f0a75d3a510e2146972094e2c28287b72b6bdb39cd7db6c3061"
RESOURCE_FOLDER = "应用/数据/游戏/幻世传说"


def write_zip(path, entries):
    with zipfile.ZipFile(path, "w", zipfile.ZIP_DEFLATED) as archive:
        for name, data in sorted(entries.items()):
            info = zipfile.ZipInfo(name, date_time=(2000, 1, 1, 0, 0, 0))
            info.compress_type = zipfile.ZIP_DEFLATED
            info.external_attr = 0o100644 << 16
            archive.writestr(info, data)
    with zipfile.ZipFile(path) as archive:
        assert archive.testzip() is None


def package(resources=None):
    dist = ROOT / "dist"
    bda = dist / "幻世传说.bda"
    build = json.loads((ROOT/"build/native/build-report.json").read_text("utf-8"))
    digest = lambda data: hashlib.sha256(data).hexdigest()
    assert digest(bda.read_bytes()) == build["package_sha256"]
    import sys
    sys.path.insert(0, str(ROOT / "sdk"))
    from bda_packer.validate import validate_bda
    assert validate_bda(bda)["ok"]
    entries = {"应用/程序/幻世传说.bda": bda.read_bytes()}
    if resources is not None:
        data = Path(resources).read_bytes()
        if digest(data) != RESOURCE_SHA256:
            raise ValueError("Unexpected resource library; use extract_resources.py with the verified original.")
        entries[RESOURCE_FOLDER+"/hs.lib"] = data
    instructions = (
        "幻世传说 9588 移植实验版\n\n"
        "将目录复制到设备 A: 或 B: 盘。BDA 放 应用\\程序\\幻世传说.bda。\n"
        "资源 hs.lib 放 应用\\数据\\游戏\\幻世传说\\；程序先找 A:，再找 B:。\n"
        "存档 fml.sav 跟随实际找到的资源目录。\n"
        + ("本包已包含从本地原文件提取的资源。\n" if resources else
           "本包不包含原游戏资源。请用 tools/extract_resources.py 从自己的 9288 文件提取 hs.lib。\n") +
        "\n横屏方向键移动；确定/点按确认；退出打开菜单/返回。\n"
        "姓名输入：方向键选字，确定键输入，触摸 OK 完成；也可触摸操作。\n"
        "保存并返回标题后按退出键关闭 BDA。关机前先退出到系统桌面。\n"
        "尚未真机、完整通关及全部战斗技能验证；游戏内电源/待机消息尚未接入。\n"
    )
    entries["使用说明.txt"] = instructions.encode("utf-8-sig")
    entries["NOTICE.md"] = (ROOT / "NOTICE.md").read_bytes()
    entries["LICENSE"] = (ROOT / "LICENSE").read_bytes()
    entries["licenses/Apache-2.0.txt"] = (ROOT/"licenses/Apache-2.0.txt").read_bytes()
    entries["licenses/LOADER-NOTICE"] = (ROOT/"licenses/LOADER-NOTICE").read_bytes()
    entries["licenses/SDK-NOTICE"] = (ROOT/"sdk/NOTICE").read_bytes()
    report = dict(version=build["version"], target=build["target"], sdk_commit=build["sdk_commit"],
                  bda_sha256=digest(bda.read_bytes()), native_image_sha256=build["raw_sha256"],
                  resources_included=resources is not None, required_resource_sha256=RESOURCE_SHA256,
                  resource_directory="A:\\应用\\数据\\游戏\\幻世传说\\", fallback_drive="B:",
                  save_follows_resource_drive=True, validation="BDA static validation; emulator evidence is in docs/verification/",
                  files={name:digest(data) for name,data in entries.items()})
    (dist / "manifest.json").write_text(json.dumps(report, ensure_ascii=False, indent=2)+"\n", encoding="utf-8")
    entries["manifest.json"] = (dist / "manifest.json").read_bytes()
    # GitHub strips Chinese characters from uploaded asset names; keep Chinese paths inside the ZIP.
    release_bda = dist / "HuanShi9588.bda"
    release_bda.write_bytes(bda.read_bytes())
    output = dist / "HuanShi9588.zip"
    write_zip(output, entries)
    files = [release_bda, output, dist/"manifest.json"]
    (dist/"SHA256SUMS.txt").write_text("\n".join(digest(p.read_bytes())+"  "+p.name for p in files)+"\n", encoding="utf-8")
    return output


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--resources", type=Path, help="Optional locally extracted hs.lib; never tracked in Git")
    args = parser.parse_args()
    print(package(args.resources))


if __name__ == "__main__":
    main()
