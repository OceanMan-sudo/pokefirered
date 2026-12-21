"""Paint every new Seafoam room with autotile.py and draw it (with objects marked)."""
import sys, struct, re, os
sys.path.insert(0,'dev_scripts/seafoam')
from PIL import Image, ImageDraw, ImageFont
import autotile
from designs import ROOMS
src=open('dev_scripts/render_map.py').read()
head=src[src.index('def tsdir'):src.index('w, h = L["width"]')]
L={"primary_tileset":"gTileset_General","secondary_tileset":"gTileset_SeafoamIslands"}
repo='.'
exec(head)
def render(blocks,w,h):
    img=Image.new("RGB",(w*16,h*16));px=img.load()
    def tile(e,ox,oy,layer):
        i=e&0x3FF;hf=e>>10&1;vf=e>>11&1;p=pals[e>>12] if (e>>12)<len(pals) else pals[0]
        t=T[i] if i<640 else (T2[i-640] if i-640<len(T2) else None)
        if t is None: return
        for y in range(8):
            for x in range(8):
                c=t[7-y if vf else y][7-x if hf else x]
                if layer and c==0: continue
                px[ox+x,oy+y]=p[c]
    for n,v in enumerate(blocks):
        mid=v&0x3FF;m=M[mid] if mid<640 else M2[mid-640]
        bx,by=n%w*16,n//w*16
        for layer in (0,1):
            for k in range(4): tile(m[layer*4+k],bx+(k%2)*8,by+(k//2)*8,layer)
    return img
font=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',10)
MARK={'o':((220,40,40),''),'K':((40,70,160),'K'),'G':((235,240,250),'G'),'A':((90,200,240),'A'),'S':((250,200,0),'')}
def draw(name,rows,scale=2):
    grid,miss=autotile.paint(rows)
    w,h=len(rows[0]),len(rows)
    img=render([v for r in grid for v in r],w,h).resize((w*16*scale,h*16*scale),Image.NEAREST)
    d=ImageDraw.Draw(img);s=16*scale
    for y,r in enumerate(rows):
        for x,c in enumerate(r):
            if c in MARK:
                col,t=MARK[c];d.ellipse([x*s+6,y*s+6,x*s+s-6,y*s+s-6],fill=col,outline=(0,0,0),width=2)
                if t: d.text((x*s+s//2-3,y*s+s//2-6),t,font=font,fill=(0,0,0) if c!='K' else (255,255,255))
    return img,grid,miss
if __name__=='__main__':
    os.makedirs('/home/claude/seafoam/prev',exist_ok=True)
    for k,v in ROOMS.items():
        img,grid,miss=draw(k,v)
        img.save(f'/home/claude/seafoam/prev/{k}.png');print(k,'unmatched',len(miss),miss[:8])
