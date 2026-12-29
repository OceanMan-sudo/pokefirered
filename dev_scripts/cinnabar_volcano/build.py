"""CINNABAR VOLCANO (29 December 2026): ENTEI's three rooms, on MAGMA CAVERN's tileset (gTileset_MagmaCavern).
Run: python3 dev_scripts/cinnabar_volcano/build.py <pokeemerald folder>
1. Adds to the END of that tileset (its first 112 tiles and 49 metatiles stay as dev_scripts/magma_cavern/build.py made
   them; run that one first if it is ever run again): a mirrored wall corner, FireRed's ladder down (palette 12), an exit
   mat, and Emerald's cliff edges over lava for the crater's island.
2. Writes the three rooms' map.bin and border.bin. Porymap edits to the rooms are lost if it is run again.
Edge rules, copied from Emerald's TERRA CAVE (owner, 29 December): a pool's rounded bottom corner sits one square IN from
its side rim, whose own column ends in the floor's lip; an island's edges are land squares (rounded cliffs over lava), not
the pool's rims; a brown ledge only meets a straight stretch of the purple wall."""
import struct,os,sys
from PIL import Image
EM=os.path.abspath(sys.argv[1])+'/data/tilesets/secondary/cave/'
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
new={}
def meta(name,e,attr):
    new[name]=640+len(A);M.extend(e);A.append(attr)
COVER=1<<29
for m in(664,672,685): A[m-640]|=1<<24     # floor squares can start wild battles (GROUDON's room has no wild table)
old=lambda i:M[(i-640)*8:(i-640)*8+8]
k=[e^0x400 for e in old(656)];meta('corner',[k[i] for i in(1,0,3,2,5,4,7,6)],COVER)
# --- Emerald's cliffs over water (603, 605, 611-613) and concave corners (540, 539), over lava; Emerald palette 6 is 7 here
ET=tiles(EM+'tiles.png');EMT=u16(rd(EM+'metatiles.bin'));where={}
def em(e):
    i=(e&1023)-512
    if e&1023==0: return 0
    assert e>>12==6 and i>=0
    if ET[i] not in where: where[ET[i]]=TS.index(ET[i]) if ET[i] in TS else len(TS);TS.append(ET[i]) if where[ET[i]]==len(TS) else None
    return 640+where[ET[i]]|e&0xC00|7<<12
for n,i in dict(w=603,e=605,sw=611,s=612,se=613,csw=540,cse=539).items():
    k=EMT[(i-512)*8:(i-512)*8+8]
    meta('isle_'+n,old(677)[:4]+[em(e) for e in k[4:]] if k[4] else [em(e) for e in k],COVER if k[4] else 0)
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
meta('mat',old(664),0x65|1<<24)
p12=pal(T+'palettes/12.pal')
for n,c in enumerate(cols): p12[1+n]=c
open(T+'palettes/12.pal','wb').write(b'JASC-PAL\r\n0100\r\n16\r\n'+b''.join(b'%d %d %d\r\n'%c for c in p12))
while len(TS)%16: TS.append((0,)*64)
save(T+'tiles.png',TS,16)
open(T+'metatiles.bin','wb').write(struct.pack('<%dH'%len(M),*M));open(T+'metatile_attributes.bin','wb').write(struct.pack('<%dI'%len(A),*A))

# --- rooms. '#' rock wall, digits are the height of the floor
def room(name,txt,lava,stairs,**ex):
    g=txt.strip().split('\n');W,H=len(g[0]),len(g);assert all(len(r)==W for r in g)
    at=lambda x,y:g[min(max(y,0),H-1)][min(max(x,0),W-1)]
    L={(x,y) for a,b,c,d in lava for x in range(a,c+1) for y in range(b,d+1)}
    for a,b,c,d in ex.get('land',[]): L-={(x,y) for x in range(a,c+1) for y in range(b,d+1)}
    isle={(x,y) for a,b,c,d in ex.get('isle',[]) for x in range(a,c+1) for y in range(b,d+1)};L-=isle;pool=L|isle;shift={}
    # the rounded bottom corners move one square in
    for x,y in sorted(L):
        for s in(-1,1):
            if (x+s,y) not in pool and (x,y+1) not in pool and (x,y-1) in pool and (x+s,y-1) not in pool: shift[x,y]=s
    L-=set(shift);pool-=set(shift);m=[[0]*W for _ in range(H)];block=set()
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
            if (x,y) in L:
                p=lambda i,j:(x+i,y+j) in pool
                if (x-1,y) in shift: t=683
                elif (x+1,y) in shift: t=684
                elif (x,y+1) in shift: t=680 if shift[x,y+1]<0 else 681
                else: t=edge(p,dict(n=674,nw=673,ne=675,s=679,sw=683,se=684,w=680,e=681,cnw=676,cne=678,csw=679,cse=679)) or (677 if (x*7+y*5)%3==0 else 679)
                block.add((x,y))
            elif (x,y) in isle:
                I=lambda i,j:(x+i,y+j) not in L
                q=edge(I,dict(n=685,nw=684,ne=683,s=new['isle_s'],sw=new['isle_sw'],se=new['isle_se'],w=new['isle_w'],e=new['isle_e'],cnw=664,cne=664,csw=new['isle_csw'],cse=new['isle_cse']))
                if q:
                    t=q
                    if q!=685: block.add((x,y))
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
###22222222222222###
##2222222222222222##
##2222222222222222##
##1111111111111111##
##1111111111111111##
##1111111111111111##
##1111111111111111##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
##0000000000000000##
###00000000000000###
#######00###########""",[(11,2,13,8),(10,9,15,12)],[(8,4),(4,8),(16,8)],up=[(4,2)],rocks=[(2,13),(9,6),(16,2),(16,13),(3,10)],mat=[(7,15),(8,15)],start=(7,15),reach=[(4,2),(15,6),(8,3)])
assert (4,7) in a and not {(3,8),(5,8)}&a # the step trigger (4, 7) is the only way to the ladder
room("CinnabarVolcano_2F","""
######################
######################
###3333333333333333###
##333333333333333333##
##333333333333333333##
##222222222222222222##
##222222222222222222##
##222222222222222222##
##222222222222222222##
##222222222222222222##
##111111111111111111##
##111111111111111111##
##111111111111111111##
##111111111111111111##
##000000000000000000##
##000000000000000000##
##000000000000000000##
###0000000000000000###
######################""",[(10,2,13,13),(8,14,15,16)],[(16,13),(18,9),(16,4),(5,13),(4,9)],up=[(17,2)],down=[(5,16)],rocks=[(2,5),(6,3),(15,7),(8,11),(2,15),(19,15)],start=(5,16),reach=[(17,2),(3,7)])
room("CinnabarVolcano_Crater","""
#######################
#######################
####000000000000000####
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
#######################""",[(5,2,17,11),(4,3,18,10),(3,4,19,10)],[],isle=[(7,5,15,9),(9,10,13,11)],rocks=[(2,8),(20,5),(6,13),(16,13)],down=[(11,14)],start=(11,14),reach=[(11,8)])
