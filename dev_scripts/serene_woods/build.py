"""SERENE WOODS, CRYSTALMERE and the land north of Viridian's pond (29 December 2026). Run once from anywhere:
python3 dev_scripts/serene_woods/build.py
Writes data/tilesets/secondary/serene_woods (Viridian Forest's tiles, two water corners, the shrine), the two maps' map.bin and
border.bin, the forest gap's tiles at the end of the viridian_city tileset, and Viridian City's own squares round the pond.
Porymap edits to SERENE WOODS and CRYSTALMERE are lost if it is run again."""
import struct,os,json,shutil
from PIL import Image,ImageDraw
from collections import Counter,defaultdict
ROOT=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))+'/'
TS=ROOT+'data/tilesets/secondary/'
rd=lambda f,k:list(struct.unpack('<%d%s'%(os.path.getsize(f)//struct.calcsize(k),k),open(f,'rb').read()))
def wr(f,k,v): open(f,'wb').write(struct.pack('<%d%s'%(len(v),k),*v))
LAY={x['id']:x for x in json.load(open(ROOT+'data/layouts/layouts.json'))['layouts'] if 'id' in x}
def raw(lid):
    L=LAY['LAYOUT_'+lid];v=rd(ROOT+L['blockdata_filepath'],'H');w=L['width'];return [v[i:i+w] for i in range(0,len(v),w)]
class Tiles:
    """A tiles.png as a list of 8x8 index squares."""
    def __init__(s,f):
        s.im=Image.open(f);p=s.im.load();W,H=s.im.size;s.w=W//8
        s.t=[tuple(p[x*8+i,y*8+j] for j in range(8) for i in range(8)) for y in range(H//8) for x in range(W//8)]
    def add(s,t):
        if t in s.t: return s.t.index(t)
        s.t.append(t);return len(s.t)-1
    def save(s,f):
        while len(s.t)%s.w: s.t.append((0,)*64)
        o=Image.new('P',(s.w*8,len(s.t)//s.w*8));o.putpalette(s.im.getpalette());p=o.load()
        for n,t in enumerate(s.t):
            for k,c in enumerate(t): p[n%s.w*8+k%8,n//s.w*8+k//8]=c
        o.save(f,bits=4)
GEN=ROOT+'data/tilesets/primary/general/'
gt,gm=Tiles(GEN+'tiles.png'),rd(GEN+'metatiles.bin','H')

# ---- the forest's tileset ----
NEW=TS+'serene_woods/'
shutil.rmtree(NEW,ignore_errors=True);os.makedirs(NEW)
shutil.copytree(TS+'viridian_forest/palettes',NEW+'palettes')
st,sm,sa=Tiles(TS+'viridian_forest/tiles.png'),rd(TS+'viridian_forest/metatiles.bin','H'),rd(TS+'viridian_forest/metatile_attributes.bin','I')
assert len(sa)==43
WATER=0x22000410
def quarter(mid,q):                 # one 8x8 of a General metatile's upper layer, as colours of palette 1
    e=gm[mid*8+4+q];assert e>>12==1 and e&1023<640
    t=gt.t[e&1023];fx,fy=e>>10&1,e>>11&1
    return [t[(7-j if fy else j)*8+(7-i if fx else i)] for j in range(8) for i in range(8)]
for mid,q in((429,2),(431,3)):      # BL 683, BR 684: only the end of the bank's lower corner
    t=quarter(mid,q);t=tuple(c if j>=5 else 0 for j in range(8) for c in t[j*8:j*8+8])
    up=[0]*4;up[q]=640+st.add(t)|1<<12
    sm+=[343|3<<12]*4+up;sa.append(WATER)
O=(56,48,40);RF=[(40,88,56),(64,128,72),(104,168,88),(152,208,120)];WD=[(88,56,40),(128,88,56),(168,120,80),(208,168,112)]
ST=[(88,88,96),(136,136,144),(184,184,184),(216,216,208)];SH=(48,120,88);GO=(232,200,88)
SHPAL=[(0,0,0),O,*RF,*WD,*ST,SH,GO]
def shrine():
    """An original small wooden shrine, 32x40: mossy gable roof, two doors, stone foot."""
    im=Image.new('P',(32,40),0);d=ImageDraw.Draw(im);I={c:i for i,c in enumerate(SHPAL)};o=I[O];r=[I[c] for c in RF];w=[I[c] for c in WD];s=[I[c] for c in ST]
    d.ellipse((1,34,30,39),fill=I[SH])
    d.rectangle((4,32,27,37),fill=s[1],outline=o);d.line((5,33,26,33),fill=s[3]);d.line((5,34,26,34),fill=s[2])
    for x in(10,16,22): d.line((x,35,x,36),fill=s[0])
    d.rectangle((7,16,24,32),fill=w[1],outline=o)
    d.rectangle((8,17,9,31),fill=w[2]);d.rectangle((22,17,23,31),fill=w[0])
    d.rectangle((11,20,20,31),fill=w[2],outline=o);d.line((15,20,15,31),fill=o);d.line((16,20,16,31),fill=w[3]);d.line((12,21,12,30),fill=w[3])
    for a in(12,17):
        for y in(23,26,29): d.line((a,y,a+2,y),fill=w[0])
    im.putpixel((14,26),I[GO]);im.putpixel((17,26),I[GO])
    for y in range(3,18):
        h=15 if y>14 else 2+int((y-3)*0.95)
        d.line((16-h,y,15+h,y),fill=r[1] if y%4 else r[0])
        im.putpixel((16-h,y),o);im.putpixel((15+h,y),o)
        for x in range(17-h,16-h//4):
            if y%4: im.putpixel((x,y),r[2])
        if h>5: im.putpixel((18-h,y),r[3])
    d.line((14,2,17,2),fill=o);d.line((1,18,30,18),fill=o);d.line((8,19,23,19),fill=w[0])
    d.rectangle((14,0,17,4),fill=w[2],outline=o)
    for p in((6,13),(9,11),(21,9),(24,14),(12,15)): im.putpixel(p,r[3])
    return im
big=Image.new('P',(48,48),0);big.paste(shrine(),(8,8));bp=big.load();SHRINE=len(sa)+640   # 685 to 693: three by three, so it can stand in the middle of the glade
for my in range(3):
    for mx in range(3):
        up=[]
        for q in range(4):
            t=tuple(bp[mx*16+q%2*8+i,my*16+q//2*8+j] for j in range(8) for i in range(8))
            up.append(640+st.add(t)|(12 if my<2 else 10)<<12 if any(t) else 0)
        g=[[16,17],[8,9]][my%2][mx%2];sm+=gm[g*8:g*8+4]+up
        sa.append(0)
open(NEW+'palettes/10.pal','w',newline='').write('JASC-PAL\r\n0100\r\n16\r\n'+''.join('%d %d %d\r\n'%c for c in SHPAL+[(0,0,0)]*(16-len(SHPAL))))
sa=[a|0x20000000 if a>>29==0 else a for a in sa]   # every tile under the sprites: the mist can't cover the layer above them
# but the treetop (641) goes over the player, on palette 11, which MixFogIntoTreetops (src/field_weather_effects.c) turns misty
sa[1]=0
# so do the shrine's two upper rows (685-690), on palette 12: the player can walk behind the roof (owner)
for i in range(6): sa[SHRINE-640+i]=0
for q in range(4,8):
    if sm[8+q]>>12==8: sm[8+q]=sm[8+q]&0xFFF|11<<12
shutil.copy(NEW+'palettes/08.pal',NEW+'palettes/11.pal');shutil.copy(NEW+'palettes/10.pal',NEW+'palettes/12.pal')
st.save(NEW+'tiles.png');wr(NEW+'metatiles.bin','H',sm);wr(NEW+'metatile_attributes.bin','I',sa)

# ---- the two maps (only with the word 'maps': the owner has edited them) ----
import sys
SEEN=defaultdict(Counter)
for n in('VIRIDIAN_FOREST','THREE_ISLAND_BERRY_FOREST','SIX_ISLAND_PATTERN_BUSH'):
    for r in raw(n):
        for v in r: SEEN[v&1023][v&0xFC00]+=1
def full(t):
    if t in(683,684,435,436): return t|1<<12
    if SHRINE<=t<SHRINE+6: return t|3<<12
    if SHRINE+6<=t<SHRINE+9: return t|1<<10
    if 656<=t<=658 or 664<=t<=666 or 672<=t<=677 or 648<=t<=650: return t|1<<10
    if t in(219,220,221): return t|1<<10
    return t|SEEN[t].most_common(1)[0][0]
def rects(*r): return {(x,y) for a,b,c,d in r for y in range(b,d) for x in range(a,c)}
def paint(W,H,open_,water,flowers,extra):
    op=rects(*open_);cl=lambda x,y:(min(max(x,0),W-1),min(max(y,0),H-1));tree=lambda x,y:cl(x,y) not in op;wa=lambda x,y:cl(x,y) in water
    m=[[[[8,9],[16,17]][y%2][x%2] for x in range(W)] for y in range(H)]
    for y in range(H):
        for x in range(W):
            c=x%3
            if tree(x,y): m[y][x]=(648,665,650)[c] if not tree(x,y-1) else (672,673,674)[c] if not tree(x,y+1) else ((664,665,666),(656,657,658))[y%2][c]
            elif tree(x,y-1): m[y][x]=(675,676,677)[c]
            elif tree(x,y+1) and c==1: m[y][x]=641
    for x,y in water:
        n,s,w,e=wa(x,y-1),wa(x,y+1),wa(x-1,y),wa(x+1,y)
        m[y][x]=(421 if not w else 423 if not e else 422) if not n else (548 if not w else 550 if not e else 549) if not s else 429 if not w else 431 if not e else \
          436 if not wa(x-1,y-1) else 435 if not wa(x+1,y-1) else 683 if not wa(x-1,y+1) else 684 if not wa(x+1,y+1) else 430
    for x,y in flowers:
        assert m[y][x] in(8,9,16,17),(x,y);m[y][x]=642
    for (x,y),t in extra.items(): m[y][x]=t
    return [[full(t) for t in r] for r in m]
def save(name,m):
    d=ROOT+'data/layouts/'+name;os.makedirs(d,exist_ok=True);wr(d+'/map.bin','H',[v for r in m for v in r]);shutil.copy(ROOT+'data/layouts/SixIsland_PatternBush/border.bin',d+'/border.bin')
def walk(m,start,surf):
    s,todo=set(),[start]
    while todo:
        x,y=todo.pop()
        if (x,y) in s or not(0<=y<len(m) and 0<=x<len(m[0])): continue
        v=m[y][x]
        if v&0xC00 or (v>>12==1 and not surf): continue
        s.add((x,y));todo+=[(x+1,y),(x-1,y),(x,y+1),(x,y-1)]
    return s
P=3   # columns of trees added on the left since the picture, so the map's edge is never on screen
W,H=51,46
q=lambda l:[(a+P,b,c+P,d) for a,b,c,d in l];p2=lambda l:[(x+P,y) for x,y in l]
ex={(12+k,40):680+k for k in range(3)};ex.update({(12+k,y):219+k for k in range(3) for y in range(41,H)})
ex.update({(36+i,21+j):SHRINE+j*3+i for i in range(3) for j in range(3)})
WOODS=paint(W,H,q([(9,34,27,40),(21,22,27,40),(6,22,27,28),(12,20,18,30),(6,10,12,28),(6,10,39,16),(18,8,27,18),(33,0,39,16),(27,36,36,38),(33,26,36,38),(30,20,39,28),(9,40,12,H)]),
  rects(*q([(12,21,18,29),(18,9,27,17)])),
  p2([(13,37),(14,38),(18,36),(19,37),(25,37),(22,31),(23,30),(25,26),(20,24),(19,25),(7,25),(8,26),(10,20),(7,17),(8,16),(7,12),(15,13),(16,14),(29,13),(30,14),(36,12),(37,11),(34,6),(37,4),(31,22),(32,23),(36,22),(37,23),(31,25),(37,25)]),ex)
LAKE=paint(42,30,q([(6,6,30,24),(12,4,24,6),(15,24,21,30)]),rects(*q([(9,10,27,20),(11,9,25,21)])),
  p2([(x,y) for a,y in((14,6),(13,7),(7,11),(7,18),(8,19),(12,22),(16,25),(15,27)) for x in(a,35-a)]),{})
foot,all_=walk(WOODS,(13,39),False),walk(WOODS,(13,39),True)
assert (36,24) in foot and (36,1) not in foot and (36,1) in all_ and (9,20) not in foot,'SURF must be needed for the path, not for the shrine'
assert not [c for c in all_ if c[0] in(0,W-1) or c[1]==0 and not 36<=c[0]<42]
if 'maps' not in sys.argv: raise SystemExit('tileset written, maps left alone')
save('SereneWoods',WOODS);save('Crystalmere',LAKE)

# ---- Viridian City: the forest gap's tiles, then the land north of the pond ----
V=TS+'viridian_city/';vt,vm,va=Tiles(V+'tiles.png'),rd(V+'metatiles.bin','H'),rd(V+'metatile_attributes.bin','I')
IS=TS+'sevii_islands_67/';it,im_,ia=Tiles(IS+'tiles.png'),rd(IS+'metatiles.bin','H'),rd(IS+'metatile_attributes.bin','I')
GAP=[768,769,770,771,776,777,778,779,784,785,786,787,782,783]
if len(va)==95:
    for g in GAP:
        for e in im_[(g-640)*8:(g-640)*8+8]:
            if e&1023>=640:
                assert e>>12<7;e=e&0xFC00|640+vt.add(it.t[(e&1023)-640])
            vm.append(e)
        va.append(ia[g-640])
    vt.save(V+'tiles.png');wr(V+'metatiles.bin','H',vm);wr(V+'metatile_attributes.bin','I',va)
G={g:640+95+i for i,g in enumerate(GAP)}
c=raw('VIRIDIAN_CITY');GR=3<<12;TR=1<<10
for x in range(48,58):
    c[13][x]=[36,37][x%2]|TR
    for y in range(14,18): c[y][x]=[[8,9],[16,17]][y%2][x%2]|GR
for i in range(4):
    c[11][51+i]=G[768+i]|TR;c[12][51+i]=G[776+i]|TR;c[13][51+i]=G[784+i]|(GR if i in(1,2) else TR)
c[15][50]=3|TR                                   # the sign
c[23][58:]=[G[782]|GR,G[783]|GR]                 # the trees right of the HOUSE OF NUZLOCKE go up to the pond
c[24][58:]=[28|TR,29|TR];c[25][58:]=[20|TR,21|TR]
wr(ROOT+LAY['LAYOUT_VIRIDIAN_CITY']['blockdata_filepath'],'H',[v for r in c for v in r])
print('tiles: woods',len(st.t),'Viridian',len(vt.t))
