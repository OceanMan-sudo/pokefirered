# Mockup drawing tools (pictures only, writes no game files). beach.py: CINNABAR BEACH. cave.py <Johto sheet, project file 26795.png>: the volcano's rooms.
import json,struct,os,re
from PIL import Image,ImageDraw,ImageFont
R=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
def pal(f):
    l=open(f).read().split()[3:]; return [tuple(int(v) for v in l[i:i+3]) for i in range(0,48,3)]
def tiles(f):
    im=Image.open(f);w,h=im.size;px=im.load()
    return [[[px[a+x,b+y]&15 for x in range(8)] for y in range(8)] for b in range(0,h,8) for a in range(0,w,8)]
def mts(f):
    b=open(f,'rb').read(); return [struct.unpack('<8H',b[i:i+16]) for i in range(0,len(b),16)]
class TS:
    def __init__(s,sec):
        P=R+'/data/tilesets/primary/general';S=R+'/data/tilesets/secondary/'+sec
        s.pals=[pal(f'{P}/palettes/{i:02d}.pal') for i in range(7)]+[pal(f'{S}/palettes/{i:02d}.pal') for i in range(7,13)]
        s.T=tiles(P+'/tiles.png');s.T+= [None]*(640-len(s.T));s.T+=tiles(S+'/tiles.png')
        s.M=mts(P+'/metatiles.bin');s.M+=[None]*(640-len(s.M));s.M+=mts(S+'/metatiles.bin');s.c={}
    def mt(s,m):
        if m in s.c:return s.c[m]
        im=Image.new('RGB',(16,16));px=im.load()
        e8=s.M[m] if m<len(s.M) else None
        if e8:
            for k,e in enumerate(e8):
                t=s.T[e&1023] if (e&1023)<len(s.T) else None
                if not t: continue
                p=s.pals[min(e>>12,12)];ox,oy=k%4%2*8,k%4//2*8
                for y in range(8):
                    for x in range(8):
                        c=t[7-y if e>>11&1 else y][7-x if e>>10&1 else x]
                        if k>3 and c==0: continue
                        px[ox+x,oy+y]=p[c]
        s.c[m]=im;return im
    def draw(s,g):
        im=Image.new('RGB',(len(g[0])*16,len(g)*16))
        for y,r in enumerate(g):
            for x,m in enumerate(r): im.paste(s.mt(m&1023),(x*16,y*16))
        return im
def load(lid):
    L=[x for x in json.load(open(R+'/data/layouts/layouts.json'))['layouts'] if x.get('id')==lid][0]
    b=open(R+'/'+L['blockdata_filepath'],'rb').read();v=struct.unpack('<%dH'%(len(b)//2),b);w=L['width']
    return [list(v[y*w:y*w+w]) for y in range(L['height'])]
def sheet(ts,a,b,out,cols=16,sc=2):
    n=b-a;c=16*sc+14;rows=(n+cols-1)//cols
    im=Image.new('RGB',(cols*(16*sc+4),rows*c),'white');d=ImageDraw.Draw(im)
    for i in range(n):
        x,y=i%cols*(16*sc+4),i//cols*c
        im.paste(ts.mt(a+i).resize((16*sc,16*sc),0),(x,y+11));d.text((x+2,y),str(a+i),fill='red')
    im.save(out)
