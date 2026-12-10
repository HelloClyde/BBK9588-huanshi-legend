"""Check project links, source hygiene and pinned dependency metadata."""
import json
from pathlib import Path
import re
from urllib.parse import unquote

ROOT = Path(__file__).resolve().parents[1]


def main():
    lock = json.loads((ROOT/"dependencies.lock.json").read_text("utf-8"))
    assert len(lock["sdk"]["commit"]) == 40
    assert lock["sdk"]["url"] in (ROOT/".gitmodules").read_text("utf-8")
    assert re.fullmatch(r"\d+\.\d+\.\d+(?:-[a-z0-9.]+)?", (ROOT/"VERSION").read_text().strip())
    failures = []
    docs = [ROOT/"README.md", ROOT/"NOTICE.md", *(ROOT/"docs").rglob("*.md"), ROOT/"assets/README.md"]
    for path in docs:
        text = path.read_text("utf-8")
        for target in re.findall(r"\]\(([^)]+)\)", text):
            if target.startswith(("http:", "https:", "#", "mailto:")):
                continue
            target = unquote(target.split("#")[0].split("?")[0].strip("<>"))
            if target and not (path.parent/target).exists():
                failures.append(f"Broken link: {path.relative_to(ROOT)} -> {target}")
    for folder in ["src", "tools", "tests"]:
        for path in (ROOT/folder).rglob("*"):
            if not path.is_file() or path.suffix not in [".c", ".h", ".py", ".S", ".ld"]:
                continue
            text = path.read_text("utf-8")
            if re.search(r"(?i)[a-z]:[\\/]+(?:users[\\/]|bbk9588-emulator)", text):
                failures.append(f"Development-machine dependency: {path.relative_to(ROOT)}")
    assert not failures, "\n".join(failures)
    print("PASS: relative documentation links, portable source paths and pinned SDK metadata")


if __name__ == "__main__":
    main()
