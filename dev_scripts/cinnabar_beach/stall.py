"""CINNABAR BEACH's drink stall (owner, 29 December 2026): Two Island's yellow awning and crates, on sand.
Run: python3 dev_scripts/cinnabar_beach/stall.py
Adds them to the END of the cinnabar_island tileset, after the two houses' 199 tiles and 103 metatiles (so run it again
if dev_scripts/cinnabar_houses/build.py is ever rerun), in palettes 11 and 9, whose colours nearly match; palette 11's
unused colour 15 becomes the awning's light yellow. The tile count is in tileset_rules.mk.
On the beach it writes only the stall's own squares: awning (29-32, 17-19), crates (28, 19) and (33, 19)."""
import json,os,struct
from PIL import Image
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
S='data/tilesets/secondary/';C=S+'cinnabar_island/';V=S+'sevii_islands_123/'
rd=lambda f:open(f,'rb').read();u16=lambda b:list(struct.unpack('<%dH'%(len(b)//2),b))
def tiles(f):
    im=Image.open(f);px=im.load()
    return [tuple(px[x+i,y+j]&15 for j in range(8) for i in range(8)) for y in range(0,im.height,8) for x in range(0,im.width,8)]
def pal(f):
    l=rd(f).split()[3:];return [tuple(map(int,l[i:i+3])) for i in range(0,48,3)]
T=tiles(C+'tiles.png')[:199];M=u16(rd(C+'metatiles.bin'))[:103*8];A=list(struct.unpack('<103I',rd(C+'metatile_attributes.bin')[:412]))
VT=tiles(V+'tiles.png');VM=u16(rd(V+'metatiles.bin'));VA=rd(V+'metatile_attributes.bin')
p11=pal(C+'palettes/11.pal');p11[15]=(238,230,74)
open(C+'palettes/11.pal','wb').write(b'JASC-PAL\r\n0100\r\n16\r\n'+b''.join(b'%d %d %d\r\n'%c for c in p11))
TO={10:(11,p11),9:(9,pal(C+'palettes/09.pal'))};seen={}
def conv(e):
    i,p=(e&1023)-640,e>>12
    if e&1023==0: return 0
    if (i,p) not in seen:
        q,dst=TO[p];src=pal(V+'palettes/%02d.pal'%p)
        near=[0]+[min(range(1,16),key=lambda k:sum((a-b)**2 for a,b in zip(dst[k],c))) for c in src[1:]]
        seen[i,p]=640+len(T);T.append(tuple(near[c] for c in VT[i]))
    return seen[i,p]|e&0xC00|TO[p][0]<<12
G=u16(rd('data/tilesets/primary/general/metatiles.bin'));SAND=G[277*8:277*8+8]
sand=SAND[:4] if any(e&1023 for e in SAND[:4]) and not any(e&1023 for e in SAND[4:]) else SAND[4:]
ids={}
def meta(m):
    if m not in ids:
        k=(m-640)*8;ids[m]=640+len(A);M.extend(sand);M.extend(conv(e) for e in VM[k+4:k+8])
        A.append(struct.unpack_from('<I',VA,(m-640)*4)[0]&0xE0000000)
    return ids[m]
L=[x for x in json.load(open('data/layouts/layouts.json'))['layouts'] if x.get('id')=='LAYOUT_CINNABAR_BEACH'][0]
g=u16(rd(L['blockdata_filepath']));W=L['width'];SOLID,WALK=0x400,0x3000
for y,row in enumerate([[None,680,681,681,682,None],[None,688,689,689,690,None],[691,696,277,277,698,691]]):
    for x,m in enumerate(row):
        if m is None: continue
        walk=m in(277,689)
        g[(17+y)*W+28+x]=(m if m==277 else meta(m))|(WALK if walk else SOLID)
n=len(T)
while len(T)%16: T.append((0,)*64)
im=Image.new('P',(128,len(T)//2));im.putpalette(Image.open(C+'tiles.png').getpalette())
for i,t in enumerate(T):
    for k,c in enumerate(t): im.putpixel((i%16*8+k%8,i//16*8+k//8),c)
im.save(C+'tiles.png',bits=4)
open(C+'metatiles.bin','wb').write(struct.pack('<%dH'%len(M),*M));open(C+'metatile_attributes.bin','wb').write(struct.pack('<%dI'%len(A),*A))
open(L['blockdata_filepath'],'wb').write(struct.pack('<%dH'%len(g),*g))
print('tiles',n,'metatiles',len(A))
