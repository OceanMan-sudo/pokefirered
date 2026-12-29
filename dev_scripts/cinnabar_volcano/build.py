"""CINNABAR VOLCANO (29 December 2026): ENTEI's three rooms, on MAGMA CAVERN's tileset (gTileset_MagmaCavern).
Run once: python3 dev_scripts/cinnabar_volcano/build.py
1. Adds to the END of that tileset (its first 112 tiles and 49 metatiles stay as dev_scripts/magma_cavern/build.py made
   them; run that one first if it is ever run again): the lava falls (animated: anim/lavafall/0-7.png, tiles 752-755),
   a mirrored wall corner, FireRed's ladder down (palette 12) and an exit mat.
2. Writes the three rooms' map.bin and border.bin. Porymap edits to the rooms are lost if it is run again."""
import struct,os,math
from PIL import Image
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
P='data/tilesets/secondary/';T=P+'magma_cavern/'
rd=lambda f:open(f,'rb').read()
def tiles(f):
    im=Image.open(f);px=im.load()
    return [tuple(px[x+i,y+j]&15 for j in range(8) for i in range(8)) for y in range(0,im.height,8) for x in range(0,im.width,8)]
def save(f,ts,wide):
    im=Image.new('P',(wide*8,(len(ts)+wide-1)//wide*8));im.putpalette([v for i in range(16) for v in (i*17,)*3])
    for n,t in enumerate(ts):
        for k,c in enumerate(t): im.putpixel((n%wide*8+k%8,n//wide*8+k//8),c)
    im.save(f,bits=4)
def pal(f):
    l=rd(f).split()[3:];return [tuple(map(int,l[i:i+3])) for i in range(0,48,3)]
u16=lambda b:list(struct.unpack('<%dH'%(len(b)//2),b))
TS=tiles(T+'tiles.png')[:112]
M=u16(rd(T+'metatiles.bin'))[:49*8];A=list(struct.unpack('<49I',rd(T+'metatile_attributes.bin')[:196]))
# --- lava falls: 16x16, seamless, running down 2 pixels a frame; palette 8 is the lava's
RAMP=[10,9,9,9,9,6,12,12,6,9,9,9,10,10,9,9]
PH=[0,1,9,10,11,4,5,14,13,2,3,8,7,15,6,5]
def frame(f): return [[RAMP[(y-2*f-PH[x])%16] if (x*5)%7!=3 else [9,9,10,9][((y-2*f)%16)//4] for x in range(16)] for y in range(16)]
def cut(p): return [tuple(p[b+j][a+i] for j in range(8) for i in range(8)) for b in(0,8) for a in(0,8)]
os.makedirs(T+'anim/lavafall',exist_ok=True)
for f in range(8): save(T+'anim/lavafall/%d.png'%f,cut(frame(f)),2)
FALL=640+len(TS);TS+=cut(frame(0));assert FALL==752
new={}
def meta(name,e,attr):
    new[name]=640+len(A);M.extend(e);A.append(attr)
fall=[FALL+i|8<<12 for i in range(4)];COVER=1<<29
old=lambda i:M[(i-640)*8:(i-640)*8+8]
meta('fallL',fall+old(680)[4:],COVER);meta('fall',fall+[0]*4,COVER);meta('fallR',fall+old(681)[4:],COVER)
k=[e^0x400 for e in old(656)];meta('corner',[k[i] for i in(1,0,3,2,5,4,7,6)],COVER)
# --- FireRed's ladder down (cave tileset 0x285): its pixels that differ from the plain floor
C=P+'cave/';CT=tiles(C+'tiles.png');CM=u16(rd(C+'metatiles.bin'));CP=[pal(C+'palettes/%02d.pal'%i) for i in range(16)]
PT=tiles('data/tilesets/primary/general/tiles.png')
def rgb(m):
    r=[]
    for e in CM[(m-640)*8:(m-640)*8+4]:
        i=e&1023;t=PT[i] if i<640 else CT[i-640]
        r.append([CP[e>>12][t[(7-y if e>>11&1 else y)*8+(7-x if e>>10&1 else x)]] for y in range(8) for x in range(8)])
    return r
cols=[];lad=[]
for a,b in zip(rgb(645),rgb(641)):
    t=[]
    for p,q in zip(a,b):
        if p==q: t.append(0);continue
        if p not in cols: cols.append(p)
        t.append(1+cols.index(p))
    lad.append(tuple(t))
assert len(cols)<=14,len(cols)
i=640+len(TS);TS+=lad
meta('down',old(664)[:4]+[i+k|12<<12 for k in range(4)],0x61|COVER)
meta('mat',old(664),0x65)
p12=pal(T+'palettes/12.pal')
for n,c in enumerate(cols): p12[1+n]=c
open(T+'palettes/12.pal','wb').write(b'JASC-PAL\r\n0100\r\n16\r\n'+b''.join(b'%d %d %d\r\n'%c for c in p12))
while len(TS)%16: TS.append((0,)*64)
save(T+'tiles.png',TS,16)
open(T+'metatiles.bin','wb').write(struct.pack('<%dH'%len(M),*M));open(T+'metatile_attributes.bin','wb').write(struct.pack('<%dI'%len(A),*A))

# --- rooms. '#' rock wall, digits are the height of the floor
def room(name,txt,lava,falls,stairs,**ex):
    g=txt.strip().split('\n');W,H=len(g[0]),len(g);assert all(len(r)==W for r in g)
    at=lambda x,y:g[min(max(y,0),H-1)][min(max(x,0),W-1)]
    L={(x,y) for a,b,c,d in lava for x in range(a,c+1) for y in range(b,d+1)}
    for a,b,c,d in ex.get('land',[]): L-={(x,y) for x in range(a,c+1) for y in range(b,d+1)}
    F=set(falls);m=[[0]*W for _ in range(H)];block=set()
    def edge(I,T):
        n,s,w,e=I(0,-1),I(0,1),I(-1,0),I(1,0)
        if not n: return T['nw'] if not w else T['ne'] if not e else T['n']
        if not s: return T['sw'] if not w else T['se'] if not e else T['s']
        if not w: return T['w']
        if not e: return T['e']
        for k,(i,j) in dict(cnw=(-1,-1),cne=(1,-1),csw=(-1,1),cse=(1,1)).items():
            if not I(i,j): return T[k]
    for y in range(H):
      for x in range(W):
        c=at(x,y)
        if c=='#':
            t=edge(lambda i,j:at(x+i,y+j)=='#',dict(n=655,nw=new['corner'],ne=656,s=642,sw=657,se=658,w=650,e=663,cnw=686,cne=686,csw=643,cse=641)) or 640;block.add((x,y))
        else:
            t=664
            for k in range(int(c),0,-1):
                q=edge(lambda i,j:at(x+i,y+j)=='#' or int(at(x+i,y+j))>=k,dict(n=668,nw=667,ne=669,s=661,sw=666,se=665,w=670,e=671,cnw=672,cne=672,csw=662,cse=659))
                if q: t=q;block.add((x,y));break
            if (x,y) in F: t=new['fallL'] if (x-1,y) not in F else new['fallR'] if (x+1,y) not in F else new['fall'];block.add((x,y))
            elif (x,y) in L:
                t=edge(lambda i,j:(x+i,y+j) in L or (x+i,y+j) in F,dict(n=674,nw=673,ne=675,s=679,sw=683,se=684,w=680,e=681,cnw=676,cne=678,csw=679,cse=679)) or (677 if (x*7+y*5)%3==0 else 679);block.add((x,y))
            elif (x,y-1) in L: t=685
        m[y][x]=t
    for x,y in stairs: m[y][x]=660;block.discard((x,y))
    for x,y in ex.get('rocks',[]): m[y][x]=682;block.add((x,y))
    for x,y in ex.get('up',[]): m[y][x]=688;m[y-1][x]=687
    for x,y in ex.get('down',[]): m[y][x]=new['down']
    for x,y in ex.get('mat',[]): m[y][x]=new['mat']
    ok,todo=set(),[ex['start']]
    while todo:
        x,y=todo.pop()
        if (x,y) in ok or (x,y) in block or not(0<=x<W and 0<=y<H): continue
        ok.add((x,y));todo+=[(x+1,y),(x-1,y),(x,y+1),(x,y-1)]
    for p in ex['reach']: assert p in ok,(name,p)
    os.makedirs('data/layouts/'+name,exist_ok=True)
    v=[t|(0x400 if (x,y) in block else 0x3000) for y,r in enumerate(m) for x,t in enumerate(r)]
    open('data/layouts/%s/map.bin'%name,'wb').write(struct.pack('<%dH'%len(v),*v))
    open('data/layouts/%s/border.bin'%name,'wb').write(struct.pack('<4H',*[640|0x400]*4))
    print(name,W,H,len(ok))
    return ok
a=room("CinnabarVolcano_1F","""
####################
####################
###2222222222222####
###2222222222222####
###2222222222222####
##1111111111111111##
##1111111111111111##
##1111111111111111##
##1111111111111111##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
#######00###########""",[(11,2,13,3),(11,5,13,7),(10,9,15,12)],[(x,y) for x in(11,12,13) for y in(4,8)],[(8,4),(4,8),(16,8)],up=[(4,2)],rocks=[(2,14),(9,6),(16,14),(3,10)],mat=[(7,15),(8,15)],start=(7,15),reach=[(4,2),(15,6),(8,3)])
assert (4,7) in a and not {(3,8),(5,8)}&a # the step trigger (4, 7) is the only way to the ladder

room("CinnabarVolcano_2F","""
######################
######################
##33333333333333######
##333333333333333#####
##3333333333333333####
##22222222222222222###
##222222222222222222##
##222222222222222222##
##222222222222222222##
##222222222222222222##
##111111111111111111##
##111111111111111111##
##111111111111111111##
###11111111111111111##
####0000000000000000##
####0000000000000000##
####0000000000000000##
####0000000000000000##
######################""",[(6,2,9,3),(6,5,9,7),(6,6,14,7),(11,8,14,8),(11,10,14,12),(11,14,14,16)],[(x,4) for x in(6,7,8,9)]+[(x,13) for x in(11,12,13,14)]+[(x,9) for x in(11,12,13,14)],[(17,13),(17,9),(12,4),(5,13),(4,9)],up=[(14,2)],down=[(9,16)],rocks=[(2,5),(18,7),(8,11),(4,17),(19,17)],start=(9,16),reach=[(14,2),(3,7)])
room("CinnabarVolcano_Crater","""
#######################
#######################
####0000000000000000###
###00000000000000000###
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
##0000000000000000000##
###00000000000000000###
####000000000000000####
######00000000000######
########0000000########
#######################""",[(5,2,17,11),(4,3,18,11),(3,4,19,10)],[],[],land=[(8,5,14,9),(10,10,12,11)],rocks=[(2,8),(20,5),(6,13),(16,13)],down=[(11,14)],start=(11,14),reach=[(11,8)])
