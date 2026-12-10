"""Run the MIPS arithmetic against 870 saved results from the original C33 CPU."""
import hashlib
import json
from pathlib import Path
import struct

from unicorn import Uc, UC_ARCH_MIPS, UC_MODE_MIPS32, UC_MODE_LITTLE_ENDIAN
import unicorn.mips_const as mips

ROOT = Path(__file__).resolve().parents[1]


def main():
    build = json.loads((ROOT/"build/native/build-report.json").read_text("utf-8"))
    data = (ROOT/"build/native/huanshi.bin").read_bytes()
    assert hashlib.sha256(data).hexdigest() == build["raw_sha256"]
    fixture = json.loads((ROOT/"tests/numeric-vectors.json").read_text("utf-8"))
    vectors = fixture["vectors"]
    assert len(vectors) == 870 and len({v["pc"] for v in vectors}) == 15
    cpu = Uc(UC_ARCH_MIPS, UC_MODE_MIPS32 | UC_MODE_LITTLE_ENDIAN)
    cpu.mem_map(0, 32*1024*1024)
    cpu.mem_write(0x1c00020, data)
    cpu.reg_write(mips.UC_MIPS_REG_CP0_STATUS, 0x10000000)
    context, old_stack, native_stack, finish = 0x81000000, 0x81040000, 0x81080000, 0x81090000
    put = lambda address, payload: cpu.mem_write(address & 0x1fffffff, payload)
    failures = []
    for index, vector in enumerate(vectors):
        pc = int(vector["pc"], 16)
        state = [0]*20
        state[6:10] = vector["args"]
        state[16] = old_stack
        put(context, struct.pack("<20I", *state))
        put(old_stack, bytes(4))
        for register in range(1, 32):
            cpu.reg_write(getattr(mips, "UC_MIPS_REG_"+str(register)), 0)
        cpu.reg_write(mips.UC_MIPS_REG_A0, context)
        cpu.reg_write(mips.UC_MIPS_REG_A1, pc)
        cpu.reg_write(mips.UC_MIPS_REG_SP, native_stack)
        cpu.reg_write(mips.UC_MIPS_REG_RA, finish)
        entry = build["symbols"]["hss_%08x" % pc]
        cpu.emu_start(entry, finish, count=5_000_000)
        assert cpu.reg_read(mips.UC_MIPS_REG_PC) == finish, (index, vector)
        count = len(vector["expected"])
        actual = list(struct.unpack("<20I", cpu.mem_read(context & 0x1fffffff, 80))[4:4+count])
        if actual != vector["expected"]:
            failures.append(dict(index=index, **vector, actual=actual))
    result = dict(result="failed" if failures else "passed", cases=len(vectors), routines=15,
                  raw_sha256=build["raw_sha256"], sdk_commit=build["sdk_commit"],
                  oracle=fixture["provenance"], execution="MIPS32 CPU (Unicorn), without firmware", failures=failures)
    (ROOT/"build/native/numeric-result.json").write_text(json.dumps(result, indent=2)+"\n", encoding="utf-8")
    assert not failures, failures[:5]
    print("PASS: 870 original-C33 to native-MIPS bit comparisons across 15 routines")


if __name__ == "__main__":
    main()
