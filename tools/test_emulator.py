"""Exercise the game through physical key/touch input in the isolated 9588 firmware."""
import argparse
import json
from pathlib import Path
import sys
import time
import urllib.request

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'tools'))
from emulator import api,key,tap,state,read,URL,OUT

def record(name,data):
    data['raw_sha256']=json.loads((ROOT/'build/native/build-report.json').read_text('utf8'))['raw_sha256']
    (OUT/(name+'.json')).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf8')

def shot(name):
    api('orientation',orientation='ccw90')
    (OUT/(name+'.png')).write_bytes(urllib.request.urlopen(URL+'/screen.png').read())

def healthy(s):
    assert s['hss_last_fault']=='0x0',s
    assert s.get('game_error',0)==0,s

def wait(predicate,seconds=5):
    deadline=time.monotonic()+seconds
    while time.monotonic()<deadline:
        s=state();healthy(s)
        if predicate(s):return s
        time.sleep(.1)
    raise AssertionError(('Firmware UI did not reach expected state',s))

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('scenario',choices=['boot-new','gameplay','save','load','exit']);a=p.parse_args()
    if a.scenario=='boot-new':
        # For a freshly prepared NAND without a save. Start at the native desktop.
        api('orientation',orientation='rot180');time.sleep(10)
        tap(198,84);time.sleep(2);key(10,.1)
        wait(lambda s:s['hss_stage']=='0x4',10);time.sleep(.3);shot('release-title')
        key(10,.15);time.sleep(.3);shot('release-name')
        tap(73,298);time.sleep(.2);tap(219,39);time.sleep(.2);key(10,.15)
        time.sleep(.3);shot('release-opening')
    elif a.scenario=='gameplay':
        intro=[]
        for _ in range(50):
            s=state();healthy(s);intro.append(s)
            if s.get('wait_return')=='0x27061dc':break
            key(10,.15);time.sleep(.35)
        else:raise AssertionError('Intro did not reach free movement')
        moves=[]
        for code in [4,5,6,7]:
            before=state();key(code,.2);time.sleep(.15);after=state();healthy(after)
            assert before['player_xy']!=after['player_xy'],(code,before,after)
            moves.append(dict(key_code=code,before=before['player_xy'],after=after['player_xy']))
        shot('release-map');record('release-gameplay',dict(result='passed',intro_states=intro,movements=moves))
    elif a.scenario=='save':
        before=state();key(9,.8)
        # Firmware input polling can lag after loading; wait for the menu before selecting Save.
        wait(lambda s:s.get('wait_return')=='0x2708558')
        shot('release-save-menu')
        key(7,.4);time.sleep(.3);key(10,.4)
        after=wait(lambda s:s.get('wait_return')=='0x270be96')
        shot('release-after-save');record('release-save',dict(result='passed',before=before,after=after))
    elif a.scenario=='load':
        # Begin at the title after a whole-firmware restart with an existing save.
        key(10,.2);loaded=wait(lambda s:s.get('wait_return')=='0x27061dc')
        saved=json.loads((OUT/'release-saved-file.json').read_text('utf8'))
        before=json.loads((OUT/'release-save.json').read_text('utf8'))['before']
        assert loaded['player_name']==before['player_name'],(before,loaded)
        assert loaded['saved_safe_map']==saved['safe_map'] and loaded['saved_safe_xy']==saved['safe_xy']
        shot('release-loaded');record('release-loaded',dict(result='passed',whole_firmware_restart=True,loaded=loaded))
    else:
        # Begin at the title; verify the original close sequence and native teardown.
        key(9,.8);closed=wait(lambda s:s['hss_stage']=='0x5' and s['hss_data_arena']=='0x0')
        api('orientation',orientation='rot180')
        (OUT/'release-exit.png').write_bytes(urllib.request.urlopen(URL+'/screen.png').read())
        record('release-exit',closed)
    print('PASS:',a.scenario)

if __name__=='__main__':main()
