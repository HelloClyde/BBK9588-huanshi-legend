"""Task-owned 9588 firmware test environment; never modifies the reference NAND."""
import argparse
import hashlib
import io
import json
import os
from pathlib import Path
import subprocess
import sys
import time
import urllib.request
import zipfile

ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'build/emulator'
EMU=Path(os.environ["BBK9588_EMULATOR_ROOT"]) if os.environ.get("BBK9588_EMULATOR_ROOT") else None

def emulator_root():
    if EMU is not None:return EMU
    config=OUT/'config.json'
    if config.exists():return Path(json.loads(config.read_text())['emulator_root'])
    raise RuntimeError('Set BBK9588_EMULATOR_ROOT to a local bbk9588-emulator-v0.1.5 directory')
URL='http://127.0.0.1:'+os.environ.get('HSS_EMULATOR_PORT','8037')

def api(op=None,**args):
    data=json.dumps(dict(op=op,**args)).encode() if op else None
    req=urllib.request.Request(URL+('/api/command' if op else '/api/status'),data=data,
                               headers={'Content-Type':'application/json'})
    with urllib.request.urlopen(req,timeout=60) as r:return json.load(r)

def prepare():
    sys.dont_write_bytecode=True;emu=emulator_root();sys.path.insert(0,str(emu))
    from emu.qemu.nand_fs import mutate_nand_files,replace_fat_file
    OUT.mkdir(exist_ok=True,parents=True);nand=OUT/'nand.bin'
    (OUT/'config.json').write_text(json.dumps({'emulator_root':str(emu.resolve())}))
    assert nand.resolve().is_relative_to(ROOT.resolve())
    if not nand.exists():
        with zipfile.ZipFile(emu/'bbk9588_nand-v1.2.0.zip') as z:nand.write_bytes(z.read('bbk9588_nand.bin'))
    try:
        status=api()
        if Path(status.get('nand_image','')).resolve()!=nand.resolve():raise RuntimeError('This port belongs to a different emulator; refusing deployment')
        if status.get('running'):raise RuntimeError('Stop task-owned emulator before deploying')
    except urllib.error.URLError:pass
    bda=(ROOT/'dist/幻世传说.bda').read_bytes();lib=(ROOT/'assets/hs.lib').read_bytes()
    result={}
    def operation(fs):
        result['firmware_sha256']=hashlib.sha256(fs.readbytes('/系统/数据/C200.bin')).hexdigest()
        fs.makedirs('/应用/数据/游戏/幻世传说',recreate=True)
        replace_fat_file(fs,'/应用/程序/宠物单词.bda',io.BytesIO(bda))
        replace_fat_file(fs,'/应用/数据/游戏/幻世传说/hs.lib',io.BytesIO(lib))
    def validate(fs):
        assert fs.readbytes('/应用/程序/宠物单词.bda')==bda
        assert fs.readbytes('/应用/数据/游戏/幻世传说/hs.lib')==lib
        assert hashlib.sha256(fs.readbytes('/系统/数据/C200.bin')).hexdigest()==result['firmware_sha256']
    mutate_nand_files(nand,operation,validator=validate)
    result.update(package_sha256=hashlib.sha256(bda).hexdigest(),resources_sha256=hashlib.sha256(lib).hexdigest())
    (OUT/'deployment.json').write_text(json.dumps(result,indent=2)+'\n')
    print(json.dumps(result,indent=2))

def serve():
    sys.dont_write_bytecode=True;emu=emulator_root();sys.path.insert(0,str(emu))
    import emu.web.frontend_state as state
    state.ROOT=OUT;state.BUILD=OUT/'frontend'
    from emu.web.frontend import main
    return main(['--port',URL.rsplit(':',1)[1],'--nand-image',str(OUT/'nand.bin'),
                 '--qemu',str(emu/'bin/bbk9588-qemu-system-mipsel.exe'),
                 '--qemu-gdb','auto','--allow-gdb-diagnostics',
                 '--orientation','rot180','--quiet'])

def start():
    emu=emulator_root()
    OUT.mkdir(parents=True,exist_ok=True)
    with (OUT/'frontend.log').open('ab') as log:
        proc=subprocess.Popen([str(emu/'python/python.exe'),str(Path(__file__).resolve()),'serve'],
            cwd=ROOT,stdout=log,stderr=subprocess.STDOUT,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
    (OUT/'process.json').write_text(json.dumps({'pid':proc.pid,'url':URL}))
    print('Started isolated 9588 frontend:',proc.pid)

def read(addr,size):
    data=api('qemu-read-memory',addr=hex(addr),size=size)
    if 'hex' not in data:raise RuntimeError(data)
    return bytes.fromhex(data['hex'])

def state():
    symbols=json.loads((ROOT/'build/native/build-report.json').read_text('utf8'))['symbols']
    out={name:hex(int.from_bytes(read(symbols[name],4),'little')) for name in
         ['hss_stage','hss_last_fault','hss_last_service','hss_data_arena','game_window','hss_frame_count','hss_selected_drive']}
    for name in ['hss_modal_open','hss_title_active','hss_title_selection']:
        if name in symbols:out[name]=int.from_bytes(read(symbols[name],4),'little')
    out['resource_drive']=chr(int(out['hss_selected_drive'],16)) if int(out['hss_selected_drive'],16) else ''
    arena=int(out['hss_data_arena'],16)
    if arena:
        addr=lambda p:arena+p-0x0271b3b8
        index=read(addr(0x0271cabf),1)[0]
        import struct
        actor=0x0271d378+index*0x484
        out.update(player_index=index,player_xy=list(struct.unpack('<2h',read(addr(actor+6),4))),
                   player_name=read(addr(actor+0x1c),12).split(b'\0')[0].decode('gbk','replace'),
                   saved_safe_map=int.from_bytes(read(addr(0x0271cc72),2),'little'),
                   saved_safe_xy=list(struct.unpack('<2h',read(addr(0x0271cd64),4))),
                   game_error=read(addr(0x0271cc7e),1)[0])
        context=int.from_bytes(read(symbols['active_context'],4),'little')
        if context:
            stack=int.from_bytes(read(context+64,4),'little')
            out['wait_return']=hex(int.from_bytes(read(stack+36,4),'little'))
    return out

def key(code,hold=0.15):
    api('key',code=code,down=True,reply=False);time.sleep(hold);api('key',code=code,down=False,reply=False)

def tap(x,y):
    api('touch',x=x,y=y,down=True,reply=False);time.sleep(.15);api('touch',x=x,y=y,down=False,reply=False)

def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('command',choices=['prepare','serve','start','state','status','stop','force-stop','screen','key','tap'])
    p.add_argument('arguments',nargs='*');a=p.parse_args()
    if a.command=='prepare':prepare()
    elif a.command=='serve':serve()
    elif a.command=='start':start()
    elif a.command in ['state','status']:print(json.dumps(state() if a.command=='state' else api(),ensure_ascii=False,indent=2))
    elif a.command=='screen':
        path=OUT/(a.arguments[0] if a.arguments else 'screen.png');path.write_bytes(urllib.request.urlopen(URL+'/screen.png').read());print(path)
    elif a.command=='key':key(int(a.arguments[0]),float(a.arguments[1]) if len(a.arguments)>1 else .15)
    elif a.command=='tap':tap(int(a.arguments[0]),int(a.arguments[1]))
    else:print(api(a.command).get('running'))

if __name__=='__main__':main()
