"""Extract the unchanged game resource library from the user's own 9288 executable."""
import argparse
import hashlib
from pathlib import Path

ORIGINAL_SHA256 = "f7219061820b0880b74d1b3dff3bed1dcf3f851a0ee43e8e2cb9d7cdbeee0ebf"
RESOURCE_SHA256 = "43eccf8b20b18f0a75d3a510e2146972094e2c28287b72b6bdb39cd7db6c3061"
RESOURCE_OFFSET = 0xde794


def extract(path, output):
    data = Path(path).read_bytes()
    if hashlib.sha256(data).hexdigest() != ORIGINAL_SHA256:
        raise ValueError("This is not the verified 9288 edition; the input file was left unchanged.")
    payload = data[RESOURCE_OFFSET:]
    if hashlib.sha256(payload).hexdigest() != RESOURCE_SHA256:
        raise ValueError("Resource checksum mismatch")
    output = Path(output)
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_bytes(payload)
    return len(payload)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("original", type=Path)
    parser.add_argument("--output", type=Path, default=Path(__file__).resolve().parents[1]/"assets/hs.lib")
    args = parser.parse_args()
    print("Extracted", extract(args.original, args.output), "bytes to", args.output)


if __name__ == "__main__":
    main()
