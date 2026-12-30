"""Plays the wish quests (MOLLY, TORY, CLIVE, JIRACHI) from any side, on a bike or with random buttons, and reports characters who
share a square, a player on solid ground and scenes that never end. For Claude's tests; needs what emu.py needs.
from quest_test import *; var('VAR_JIRACHI_QUEST',2); setw([],[]); party(('CHARIZARD',60),('DROWZEE',38)); talk('clive',U); print(FAIL)
With random buttons (rng=random.Random(1)) a scene can end in the START menu: that is no bug."""
import sys,os,json,struct,random; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import io,contextlib
from emu import *
with contextlib.redirect_stdout(io.StringIO()): init(); start()
lay=json.load(open(G+'data/layouts/layouts.json'))['layouts']
_c={}
def coll(M):
    if M in _c: return _c[M]
    m=json.load(open(G+f'data/maps/{M}/map.json')); L=[l for l in lay if l.get('id')==m['layout']][0]
    d=open(G+L['blockdata_filepath'],'rb').read(); w=L['width']; h=L['height']
    _c[M]=lambda x,y: not(0<=x<w and 0<=y<h) or bool(struct.unpack_from('<H',d,2*(y*w+x))[0]>>10&3)
    return _c[M]
DIR={U:(0,-1),D:(0,1),Lf:(-1,0),R:(1,0)}; NM={U:'below',D:'above',Lf:'right',R:'left'}
OW=S['CB2_Overworld']|1
MAPS={'gate':('CeladonPark_Gatehouse','MAP_CELADON_PARK_GATEHOUSE',(10,9)),'park':('CeladonPark','MAP_CELADON_PARK',(18,45)),
'molly':('SevenIsland_TanobyRuins_LiptooChamber','MAP_SEVEN_ISLAND_TANOBY_RUINS_LIPTOO_CHAMBER',(11,6)),'clive':('PokemonTower_2F','MAP_POKEMON_TOWER_2F',(9,3)),
'L':('MtMoon_Square','MAP_MT_MOON_SQUARE',(8,11)),'R':('MtMoon_Square','MAP_MT_MOON_SQUARE',(18,11)),'B':('MtMoon_Square','MAP_MT_MOON_SQUARE',(13,16))}
W=['LEFT','RIGHT','BOTTOM']
def setw(w,t):
    for x in W: flag('FLAG_JIRACHI_WISH_'+x,int(x in w)); flag('FLAG_JIRACHI_TOLD_WISH_'+x,int(x in t))
def st(): return ''.join(str(flag('FLAG_JIRACHI_WISH_'+x)) for x in W)+'/'+''.join(str(flag('FLAG_JIRACHI_TOLD_WISH_'+x)) for x in W)+' q%d'%var('VAR_JIRACHI_QUEST')
def time(night):
    for t in range(4):
        if bool(call('IsNightForEvents'))==night: return
        call('VarSet',0x8004,t); call('DebugMenu_SetTimeOfDay')
def party(*l):
    n=r8(S['gPlayerPartyCount'])
    for i in range(n*25): w32(S['gPlayerParty']+4*i,0)
    w8(S['gPlayerPartyCount'],0)
    for s,lv in l: givemon('SPECIES_'+s,lv)
def species(): return [call('GetMonData3' if 'GetMonData3' in S else 'GetMonData',S['gPlayerParty']+100*i,11,0) for i in range(r8(S['gPlayerPartyCount']))]
FAIL=[]
def settle(n=900):
    for i in range(n//10):
        f(10)
        if sc()==OW and not locked() and not (r8(S['gPaletteFade']+7)&0x80): f(4); return True
    return False
def scene(name,M,rng=None,maxf=16000,yes=True):
    """locked scene: mash; checks every 2 frames"""
    c=coll(M); bad=set(); n=0; idle=0; keys=[A,B,ST,SEL,R,Lf,U,D,1<<8,1<<9]; k=0; star=False
    while n<maxf:
        if rng:
            if rng.random()<.35: k=0
            if n%6==0: k=rng.choice([A,A,A,B,0,0]+keys)
        else: k=A if n%18==0 else 0
        if sc()!=OW and n%12==0: k=rng.choice([A,ST,A]) if rng else (ST if n%24 else A)
        f(2,k); n+=2
        if sc()==OW:
            o=[(obj(i)['id'],obj(i)['cur']) for i in range(16) if obj(i)['on'] and not obj(i)['inv'] and obj(i)['id']!=127]
            for i in range(len(o)):
                if o[i][0]==255 and c(*o[i][1]): bad.add(('player on solid',o[i][1]))
                for j in range(i):
                    if o[i][1]==o[j][1]: bad.add((o[j][0],o[i][0],o[i][1]))
        idle=idle+1 if (not locked() and sc()==OW) else 0
        if idle>1: break
    hung=n>=maxf
    if bad or hung: 
        FAIL.append((name,sorted(map(str,bad)),'HUNG' if hung else '')); shot(f'/tmp/FAIL{len(FAIL)}.png'); print('!!!',FAIL[-1],flush=True)
    return not hung
def talk(where,k,rng=None,bike=0,name='',stay=False):
    M,mc,(tx,ty)=MAPS[where]; dx,dy=DIR[k]; x,y=tx-dx,ty-dy
    if coll(M)(x,y): return None
    if not stay: warp(mc,x,y); settle()
    if bike: call('GetOnOffBike',bike); f(20)
    press(k,3,30)
    p=byid(255)
    if p['cur']!=(x,y): FAIL.append((name,where,'player moved',p['cur'],(x,y))); print('!!!',FAIL[-1]); return False
    press(A,3,6)
    t0=locked() or f(20) or locked()
    if not t0: FAIL.append((name,where,NM[k],'no reaction')); shot(f'/tmp/FAIL{len(FAIL)}.png'); print('!!!',FAIL[-1],flush=True); return False
    r=scene(f'{name} {where} {NM[k]} bike{bike}',M,rng); settle()
    p=byid(255)
    if not p or p['inv']: FAIL.append((name,where,'player invisible')); print('!!!',FAIL[-1])
    return r
