import json,struct
from PIL import Image,ImageDraw
import os
F=os.getcwd()+"/"  # run from the project folder: python3 dev_scripts/celadon_park/house_mockup/opt.py (mockup only, writes /tmp/celadon_park_house_options.png)
def pal(f):
    l=open(f).read().split()[3:]; return [tuple(int(v) for v in l[i:i+3]) for i in range(0,48,3)]
def tiles(f):
    im=Image.open(f);w,h=im.size;px=im.load()
    return [[[px[tx*8+x,ty*8+y]&15 for x in range(8)] for y in range(8)] for ty in range(h//8) for tx in range(w//8)]
def mts(f):
    b=open(f,"rb").read(); return [struct.unpack("<8H",b[i:i+16]) for i in range(0,len(b)//16*16,16)]
class TS:
    def __init__(s,P,S):
        s.pals=[pal(f"{P}/palettes/{i:02d}.pal") for i in range(7)]+[pal(f"{S}/palettes/{i:02d}.pal") for i in range(7,13)]
        s.T=tiles(P+"/tiles.png"); s.T+= [None]*(640-len(s.T)); s.T+=tiles(S+"/tiles.png")
        s.M=mts(P+"/metatiles.bin"); s.M+=[None]*(640-len(s.M)); s.M+=mts(S+"/metatiles.bin"); s.c={}
    def mt(s,m):
        if m in s.c:return s.c[m]
        im=Image.new("RGB",(16,16));px=im.load()
        for l in(0,1):
            for k in range(4):
                e=s.M[m][l*4+k];i=e&1023
                t=s.T[i] if i<len(s.T) else None
                if t is None or e>>12>12:continue
                p=s.pals[e>>12]
                for y in range(8):
                    for x in range(8):
                        c=t[7-y if e>>11&1 else y][7-x if e>>10&1 else x]
                        if c or not l:px[k%2*8+x,k//2*8+y]=p[c]
        s.c[m]=im;return im
def grid(f,w):
    b=open(f,"rb").read();v=struct.unpack(f"<{len(b)//2}H",b);return [list(v[i:i+w]) for i in range(0,len(v),w)]
def draw(ts,rows,scale=1,g=False):
    im=Image.new("RGB",(len(rows[0])*16,len(rows)*16))
    for y,r in enumerate(rows):
        for x,v in enumerate(r):im.paste(ts.mt(v&1023),(x*16,y*16))
    im=im.resize((im.width*scale,im.height*scale),0)
    if g:
        d=ImageDraw.Draw(im);s=16*scale
        for x in range(0,len(rows[0]),5):d.text((x*s+2,2),str(x),fill=(255,0,0))
        for y in range(0,len(rows),5):d.text((2,y*s+2),str(y),fill=(255,0,0))
    return im
