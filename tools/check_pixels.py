"""Check all 76,800 game pixels against the firmware LCD buffer at the static title."""
import hashlib
import json
from pathlib import Path
import struct
import sys

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'tools'))
from emulator import read

def block(address,size):
    return b''.join(read(address+i,min(4096,size-i)) for i in range(0,size,4096))

def main():
    build=json.loads((ROOT/'build/native/build-report.json').read_text('utf8'));s=build['symbols']
    pointer=lambda n:int.from_bytes(read(s[n],4),'little')
    canvas=block(pointer('canvas'),19200)
    address,width,height,stride,rotate,flip,level=struct.unpack('<7I',read(s['framebuffer'],28))
    assert (width,height,stride)==(240,320,480)
    screen=struct.unpack('<76800H',block(address,153600))
    assert block(pointer('canvas'),19200)==canvas,'Use the static title, without input, for a stable sample'
    colors=[1,0x52aa,0xad55,0xffff];counts=[0]*4;differences=[]
    for y in range(240):
        for x in range(320):
            color=(canvas[y*80+x//4]>>(6-2*(x&3)))&3;counts[color]+=1
            px,py=y,319-x
            if rotate:px,py=239-px,319-py
            elif flip:py=319-py
            actual=screen[py*240+px]
            if actual!=colors[color]:differences.append([x,y,colors[color],actual])
    result=dict(result='passed' if not differences else 'failed',raw_sha256=build['raw_sha256'],
                source_pixels=320*240,lcd_pixels=width*height,scale=1,gray_counts=counts,
                framebuffer_support_level=level,source_sha256=hashlib.sha256(canvas).hexdigest(),
                differences=len(differences),first_differences=differences[:5])
    (ROOT/'build/emulator/pixel-fidelity.json').write_text(json.dumps(result,indent=2)+'\n')
    assert not differences,result
    print('PASS: all 76,800 pixels preserved, 1:1, four gray levels')

if __name__=='__main__':main()
