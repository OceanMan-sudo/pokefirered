import struct, json
from PIL import Image
import os
R=os.path.abspath(os.path.join(os.path.dirname(__file__),'..','..'))
def pal(f):
    l=open(f).read().split()[3:]; return [tuple(int(v) for v in l[i:i+3]) for i in range(0,48,3)]
def tiles(f):
    im=Image.open(f); w,h=im.size; px=im.load()
    return [[[px[tx*8+x,ty*8+y]&15 for x in range(8)] for y in range(8)] for ty in range(h//8) for tx in range(w//8)]
def mts(f):
    b=open(f,'rb').read(); return [struct.unpack('<8H',b[i:i+16]) for i in range(0,len(b),16)]
class TS:
    def __init__(s, prim, sec, secpals=None):
        P=f'{R}/data/tilesets/primary/{prim}'; S=f'{R}/data/tilesets/secondary/{sec}'
        s.pals=[pal(f'{P}/palettes/{i:02d}.pal') for i in range(7)]+(secpals or [pal(f'{S}/palettes/{i:02d}.pal') for i in range(7,13)])
        s.T=tiles(f'{P}/tiles.png'); s.T2=tiles(f'{S}/tiles.png')
        s.M=mts(f'{P}/metatiles.bin'); s.M2=mts(f'{S}/metatiles.bin')
    def mt(s,m): return s.M[m] if m<640 else s.M2[m-640]
    def tile(s,i): return s.T[i] if i<640 else s.T2[i-640]
    def draw(s,px,mid,ox,oy,layers=(0,1)):
        e=s.mt(mid&0x3ff)
        for k,t in enumerate(e):
            if k//4 not in layers: continue
            i=t&0x3ff; hf=t>>10&1; vf=t>>11&1; p=s.pals[t>>12]
            tt=s.tile(i); q=k%4; bx=ox+(q%2)*8; by=oy+(q//2)*8
            for y in range(8):
                for x in range(8):
                    c=tt[7-y if vf else y][7-x if hf else x]
                    if c==0: continue
                    px[bx+x,by+y]=p[c]
    def render(s,grid):
        h=len(grid); w=len(grid[0]); img=Image.new('RGB',(w*16,h*16),s.pals[0][0]); px=img.load()
        for y in range(h):
            for x in range(w):
                v=grid[y][x]
                if v is None: continue
                if isinstance(v,tuple):  # stacked metatiles: list of (ts,mid,layers)
                    for (ts,mid,ly) in v: ts.draw(px,mid,x*16,y*16,ly)
                else: s.draw(px,v&0x3ff,x*16,y*16)
        return img
def layout(lid):
    L=[x for x in json.load(open(f'{R}/data/layouts/layouts.json'))['layouts'] if x.get('id')==lid][0]
    b=open(f"{R}/{L['blockdata_filepath']}",'rb').read(); bl=struct.unpack(f"<{len(b)//2}H",b); w=L['width']
    return [list(bl[y*w:(y+1)*w]) for y in range(L['height'])]
