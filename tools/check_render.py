"""Compare packed drawing and full-frame DMA paths with original C33 CPU results."""
import hashlib
import json
from pathlib import Path
import random
import struct
from unicorn import Uc, UC_ARCH_MIPS, UC_MODE_MIPS32, UC_MODE_LITTLE_ENDIAN
import unicorn.mips_const as mips

ROOT=Path(__file__).resolve().parents[1]

def main():
    build=json.loads((ROOT/'build/native/build-report.json').read_text('utf-8'))
    fixture=json.loads((ROOT/'tests/render-vectors.json').read_text('utf-8'))
    cpu=Uc(UC_ARCH_MIPS,UC_MODE_MIPS32|UC_MODE_LITTLE_ENDIAN)
    cpu.mem_map(0,0x2000000)
    cpu.reg_write(mips.UC_MIPS_REG_CP0_STATUS,0x10000000)
    put=lambda a,b:cpu.mem_write(a&0x1fffffff,b)
    image=(ROOT/'build/native/huanshi.bin').read_bytes()
    assert hashlib.sha256(image).hexdigest()==build['raw_sha256']
    put(0x81c00020,image)
    arena=0x810a0000
    put(build['symbols']['hss_data_arena'],struct.pack('<I',arena))
    address=lambda a:arena+a-0x0271b3b8 if 0x0271b3b8<=a<0x027dc850 else a
    rng=random.Random(fixture['seed'])
    source=bytes(rng.randrange(256) for _ in range(fixture['source_bytes']))
    background=bytes(rng.randrange(256) for _ in range(fixture['background_bytes']))
    src,dst,stack,context,finish=0x02770000,0x02780000,0x027b8000,0x81000000,0x81090000
    failures=[]
    for vector in fixture['vectors']:
        pc=int(vector['pc'],16);x,y,width,height,mode=vector['params']
        put(address(src),source);put(address(dst),background)
        put(address(stack),struct.pack('<4I',0,src,dst,mode))
        state=[0]*20;state[6:10]=[x,y,width,height];state[16]=stack
        put(context,struct.pack('<20I',*state))
        for i in range(1,32):cpu.reg_write(getattr(mips,'UC_MIPS_REG_'+str(i)),0)
        cpu.reg_write(mips.UC_MIPS_REG_A0,context);cpu.reg_write(mips.UC_MIPS_REG_A1,pc)
        cpu.reg_write(mips.UC_MIPS_REG_SP,0x81080000);cpu.reg_write(mips.UC_MIPS_REG_RA,finish)
        cpu.emu_start(build['symbols']['hss_%08x'%pc],finish,count=5_000_000)
        assert cpu.reg_read(mips.UC_MIPS_REG_PC)==finish
        actual=bytes(cpu.mem_read(address(dst)&0x1fffffff,len(background)))
        actual_source=bytes(cpu.mem_read(address(src)&0x1fffffff,len(source)))
        if hashlib.sha256(actual).hexdigest()!=vector['expected_sha256'] or actual_source!=source:
            failures.append(vector)
    result=dict(result='failed' if failures else 'passed',cases=len(fixture['vectors']),
                scope='packed blits, aligned/unaligned, gray operations and 320-wide DMA copies; original C33 CPU oracle',
                raw_sha256=build['raw_sha256'],failures=failures)
    (ROOT/'build/native/render-result.json').write_text(json.dumps(result,indent=2)+'\n')
    assert not failures,failures
    print('PASS: 20 original-C33 framebuffer comparisons, including 320x240 DMA, source buffers preserved')

if __name__=='__main__':main()
