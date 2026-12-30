"""Drives the built game (pokefirered.gba and .elf) from Python: buttons, warps, flags, screenshots. For Claude's tests.
apt-get update && apt-get install -y binutils-arm-none-eabi gcc-arm-none-eabi libpng-dev libmgba-dev; agbcc into tools/agbcc; make
gcc -shared -fPIC -O2 -o /tmp/m.so dev_scripts/emulator/m.c -lmgba
from emu import *; init(); start()   # postgame-ish save in the player's room; then warp('MAP_...', x, y), press(A), shot(file)
On an ARM machine tools/poryscript/poryscript (x86) does not run: build github.com/huderlem/poryscript 3.5.2 with go and
use make SCRIPT=/path/to/it (same output, compared 30 December 2026).
Save states stop working after a rebuild (addresses move). mew_example.py: battle helpers from the MEW tests."""
import ctypes as C, subprocess, os, re
from PIL import Image
G=os.path.abspath(os.path.dirname(os.path.abspath(__file__))+'/../..')+'/'
L=C.CDLL('/tmp/m.so')
for f in('r8','r16','r32'): getattr(L,f).restype=C.c_uint32
L.m_fb.restype=C.POINTER(C.c_uint32)
S={};Z={}
for l in subprocess.run(['arm-none-eabi-nm','-S',G+'pokefirered.elf'],capture_output=True,text=True).stdout.split('\n'):
    p=l.split()
    if len(p)==4: S.setdefault(p[3],int(p[0],16));Z[p[3]]=int(p[1],16)
    elif len(p)==3: S.setdefault(p[2],int(p[0],16))
A,B,SEL,ST,R,Lf,U,D=[1<<i for i in range(8)]
r8,r16,r32,w8,w16,w32=L.r8,L.r16,L.r32,L.w8,L.w16,L.w32
def init(): L.m_init((G+'pokefirered.gba').encode())
def f(n=1,k=0): L.m_frames(n,k)
def press(k,h=4,w=12): f(h,k);f(w)
def shot(p,s=2):
    b=C.string_at(L.m_fb(),240*160*4); im=Image.frombuffer('RGBX',(240,160),b).convert('RGB').resize((240*s,160*s),0); im.save(p); return im
def call(n,*a):
    x=(C.c_uint32*4)(*[v&0xffffffff for v in list(a)+[0]*(4-len(a))]);r=C.c_uint32()
    e=L.m_call(S[n] if isinstance(n,str) else n,S['WaitForVBlank'],S['WaitForVBlank']+Z.get('WaitForVBlank',40),x,C.byref(r))
    assert e==0,(n,e); return r.value
D_={}
for h in('flags','vars','maps','map_groups','species','items','songs','battle','moves','field_effects'):
    try:t=open(G+'include/constants/%s.h'%h).read()
    except: continue
    for m in re.finditer(r'#define\s+(\w+)\s+(.+?)(?://.*)?$',t,re.M): D_.setdefault(m.group(1),m.group(2).strip())
def K(n):
    e=D_[n]
    return eval(re.sub(r'[A-Za-z_]\w*',lambda m:'('+str(K(m.group(0)))+')' if m.group(0) in D_ else m.group(0),re.sub(r'\b(0x[0-9A-Fa-f]+)\b',lambda m:str(int(m.group(1),16)),e)))
def var(n,v=None): return call('VarGet',K(n)) if v is None else call('VarSet',K(n),v)
def flag(n,v=None): return call('FlagGet',K(n)) if v is None else call('FlagSet' if v else 'FlagClear',K(n))
SCR=0x0203F000
def pos():
    s=r32(S['gSaveBlock1Ptr']); return (C.c_int16(r16(s)).value,C.c_int16(r16(s+2)).value,r8(s+4),r8(s+5))
def locked(): return r8(S['sLockFieldControls'])
def warp(m,x,y):
    v=K(m); w=r32(S['gSaveBlock1Ptr'])
    call('SetWarpDestination',v>>8,v&255,-1,x|0) if 0 else None
    # script in RAM: warp group,num,id,x,y ; waitstate; end
    b=[0x39,v>>8,v&255,255,x&255,x>>8,y&255,y>>8,0x27,0x6c,0x02]
    for i,c in enumerate(b): w8(SCRADDR+i,c)
    call('ScriptContext_SetupScript',SCRADDR); f(120)
SCRADDR=S['gStringVar4']+0x3B0
def save(p): L.m_state(1,p.encode())
def load(p): L.m_state(0,p.encode())
def script(b,n=60):
    for i,c in enumerate(b): w8(SCRADDR+i,c)
    call('ScriptContext_SetupScript',SCRADDR); f(n)
def givemon(sp,lv):
    s=K(sp) if isinstance(sp,str) else sp
    script([0x79,s&255,s>>8,lv]+[0]*11+[0x02],20)  # 11: one short and the script runs on into garbage
def names():
    s2=r32(S['gSaveBlock2Ptr'])
    for i,c in enumerate([0xBB+ord(x)-65 for x in 'ASHLEYS']+[0xFF]): w8(s2+i,c)
def sc(): return r32(S['gMain']+4)
def obj(i):
    b=S['gObjectEvents']+i*0x24
    s=lambda o:C.c_int16(r16(b+o)).value
    return dict(on=r32(b)&1,inv=(r32(b)>>13)&1,gfx=r8(b+5),id=r8(b+8),cur=(s(16)-7,s(18)-7),prev=(s(20)-7,s(22)-7),face=r8(b+0x18)&15)
def byid(n):
    for i in range(16):
        o=obj(i)
        if o['on'] and o['id']==n: return o
def grid(shots,p,cols=4):
    w,h=shots[0].size; im=Image.new('RGB',(w*cols,h*((len(shots)+cols-1)//cols)))
    for i,x in enumerate(shots): im.paste(x,(i%cols*w,i//cols*h))
    im.save(p)
import functools
@functools.lru_cache(None)
def K(n):
    src=''.join('#include "constants/%s.h"\n'%h for h in('opponents','trainers','flags','vars','maps','species','items','songs','battle','moves'))+'\nQQQ '+n+'\n'
    o=subprocess.run(['gcc','-E','-P','-I',G+'include','-'],input=src,capture_output=True,text=True).stdout
    return eval(o.split('QQQ')[-1].strip())

def start():
    f(400)
    for i in range(6): press(A,4,40)
    g=S['gMain']
    q=r32(S['gSaveBlock1Ptr'])
    for i in range(0,0x3D68,4): w32(q+i,0xFFFFFFFF)
    names()
    call('SetVBlankCallback',0);call('ResetTasks');call('InitHeap',S['gHeap'],0x1C000);call('ResetSpriteData')
    call('SetMainCallback2',S['CB2_NewGame']|1); print(hex(r32(g)),hex(r32(g+4)))
    for i in range(5):
        f(60); print(hex(r32(g+4)),pos())
    names()
    for s,l in(('SPECIES_CHARIZARD',62),('SPECIES_SCYTHER',55),('SPECIES_ALAKAZAM',60)): givemon(s,l)
    for i,c in(('ITEM_ULTRA_BALL',50),('ITEM_MASTER_BALL',9),('ITEM_RAINBOW_PASS',1)): print(i,call('AddBagItem',K(i),c))
    for x in('FLAG_SYS_POKEMON_GET','FLAG_SYS_POKEDEX_GET','FLAG_SYS_GAME_CLEAR','FLAG_BADGE01_GET','FLAG_BADGE02_GET'):
        try: flag(x,1)
        except Exception as e: print(x,repr(e))
    call('EnableNationalPokedex')
    for v,n in(('VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB',6),('VAR_MAP_SCENE_VERMILION_CITY',3),('VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F',6),('VAR_MAP_SCENE_PALLET_TOWN_OAK',3)): var(v,n)
    for x in('FLAG_OAK_OFFERED_LAST_STARTER','FLAG_HIDE_BULBASAUR_BALL','FLAG_HIDE_SQUIRTLE_BALL','FLAG_HIDE_CHARMANDER_BALL'): flag(x,1)
    flag('FLAG_HIDE_OAK_IN_HIS_LAB',0)
