"""Draw a grid of Seafoam metatile values (General + SeafoamIslands tilesets) as a picture.
Used by the in-wall rebuild (build.py) and for metatile contact sheets."""
import struct, json
from PIL import Image, ImageDraw
REPO='.'
P=f'{REPO}/data/tilesets/primary/general'; S=f'{REPO}/data/tilesets/secondary/seafoam_islands'
def _pal(f):
    l=open(f).read().split()[3:];return [tuple(int(v) for v in l[i:i+3]) for i in range(0,48,3)]
PALS=[_pal(f'{P}/palettes/{i:02d}.pal') for i in range(7)]+[_pal(f'{S}/palettes/{i:02d}.pal') for i in range(7,13)]
def _tiles(f):
    im=Image.open(f);w,h=im.size;px=im.load()
    return [[[px[tx*8+x,ty*8+y]&15 for x in range(8)] for y in range(8)] for ty in range(h//8) for tx in range(w//8)]
T=_tiles(f'{P}/tiles.png');T2=_tiles(f'{S}/tiles.png')
def _mts(f):
    b=open(f,'rb').read();return [struct.unpack('<8H',b[i:i+16]) for i in range(0,len(b),16)]
M=_mts(f'{P}/metatiles.bin');M2=_mts(f'{S}/metatiles.bin')
def metatile(img,mid,bx,by):
    px=img.load();m=M[mid] if mid<640 else M2[mid-640]
    for layer in (0,1):
        for k in range(4):
            e=m[layer*4+k];i=e&0x3ff;hf=e>>10&1;vf=e>>11&1;p=PALS[e>>12] if (e>>12)<len(PALS) else PALS[0]
            t=T[i] if i<640 else (T2[i-640] if i-640<len(T2) else None)
            if t is None: continue
            ox=bx+(k%2)*8;oy=by+(k//2)*8
            for y in range(8):
                for x in range(8):
                    c=t[7-y if vf else y][7-x if hf else x]
                    if layer and c==0: continue
                    px[ox+x,oy+y]=p[c] if c else PALS[0][0]   # colour 0 shows the backdrop
def render(grid,scale=2,marks=None,gridlines=True):
    H=len(grid);W=len(grid[0]);img=Image.new('RGB',(W*16,H*16))
    for y,r in enumerate(grid):
        for x,v in enumerate(r): metatile(img,v&0x3ff,x*16,y*16)
    img=img.resize((W*16*scale,H*16*scale),Image.NEAREST);d=ImageDraw.Draw(img);s=16*scale
    if gridlines:
        for x in range(0,W,5): d.text((x*s+2,2),str(x),fill=(255,0,0))
        for y in range(0,H,5): d.text((2,y*s+2),str(y),fill=(255,0,0))
    for (x,y),(label,col) in (marks or {}).items():
        d.rectangle([x*s+1,y*s+1,x*s+s-2,y*s+s-2],outline=col,width=2)
        d.text((x*s+5,y*s+8),label,fill=col)
    return img
if __name__=='__main__':
    n=len(M2);cols=16;rows=(n+cols-1)//cols
    img=Image.new('RGB',(cols*16,rows*16),(255,0,255))
    for i in range(n): metatile(img,0x280+i,(i%cols)*16,(i//cols)*16)
    img=img.resize((cols*48,rows*48),Image.NEAREST);d=ImageDraw.Draw(img)
    for i in range(n): d.text(((i%cols)*48+1,(i//cols)*48+1),hex(0x280+i)[2:],fill=(255,0,0))
    img.save('/home/claude/shots/sheet.png')
