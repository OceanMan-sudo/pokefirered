from rend import *
from PIL import Image, ImageDraw, ImageFont
import colorsys
W,H=30,22
def darken(p,f=0.74,blue=1.08,sat=0.8):
    out=[]
    for (r,g,b) in p:
        if (r,g,b)==(255,0,255): out.append((r,g,b)); continue
        h,l,s=colorsys.rgb_to_hls(r/255,g/255,b/255); s*=sat
        r2,g2,b2=colorsys.hls_to_rgb(h,l,s)
        out.append((min(255,int(r2*255*f)),min(255,int(g2*255*f)),min(255,int(b2*255*f*blue))))
    return out
def mk(prim,sec,dark):
    t=TS(prim,sec)
    if dark: t.pals=[darken(p) for p in t.pals]
    return t
def build(dark):
    VF=mk('general','viridian_forest',dark); LV=mk('general','lavender_town',dark); TW=mk('building','pokemon_tower',False)
    g=TW.pals[7][:]  # grey gravestones
    g[10]=(96,96,104); g[11]=(140,140,148); g[12]=(196,196,204)
    if dark: g=darken(g,0.82,1.05,1.0)
    TW.pals[7]=g
    grid=[[[(VF,[[0x8,0x9],[0x10,0x11]][y%2][x%2],(0,1))] for x in range(W)] for y in range(H)]
    def put(x,y,ts,m,ly=(0,1)):
        if 0<=x<W and 0<=y<H: grid[y][x]=[(ts,m,ly)]
    def add(x,y,ts,m,ly=(1,)):
        if 0<=x<W and 0<=y<H: grid[y][x].append((ts,m,ly))
    def trees(x0,y0,n,h):
        rows=[[0x288,0x289,0x28a]]
        m=(h-3)//2
        for i in range(m): rows+= [[0x290,0x291,0x292],[0x298,0x299,0x29a]]
        rows+= [[0x28e,0x2a1,0x28f] if m==0 else [0x290,0x2a1,0x292],[0x2a3,0x2a4,0x2a5]]
        for dy,r in enumerate(rows):
            for k in range(n):
                for dx in range(3): put(x0+3*k+dx,y0+dy,VF,r[dx])
    def solid(x0,y0,x1,y1):  # fill area with interior tree texture (no visible top edge)
        for y in range(y0,y1+1):
            for x in range(x0,x1+1):
                r=[0x298,0x299,0x29a] if y%2==0 else [0x290,0x291,0x292]
                put(x,y,VF,r[(x)%3])
    def path(x0,y0,x1,y1):
        for y in range(y0,y1+1):
            for x in range(x0,x1+1):
                c=0xd9
                top,bot,lef,rig=y==y0,y==y1,x==x0,x==x1
                if top: c=0xd0 if lef else 0xd2 if rig else 0xd1
                elif bot: c=0xe0 if lef else 0xe2 if rig else 0xe1
                elif lef: c=0xd8
                elif rig: c=0xda
                put(x,y,VF,c)
    def tall(x0,y0,x1,y1):
        for y in range(y0,y1+1):
            for x in range(x0,x1+1): put(x,y,VF,0xd)
    def stone(x,y): add(x,y,TW,657,(1,))
    P=set()
    def prect(x0,y0,x1,y1):
        for y in range(y0,y1+1):
            for x in range(x0,x1+1): P.add((x,y))
    def stone_t(x,y): put(x,y,VF,0xd); stone(x,y)
    # dense border
    solid(0,0,W-1,1); trees(0,2,10,3)
    trees(0,17,10,5)
    trees(27,2,1,15)
    # gatehouse on west edge (Route 8's gate, door faces east)
    r8=layout('LAYOUT_ROUTE8')
    for dy in range(5):
        for dx in range(8): put(dx,8+dy,LV,r8[7+dy][dx])
    put(0,8,VF,0x10); put(7,8,VF,0x10)
    trees(0,5,2,3); trees(0,13,2,3)
    # paths (2 wide, General sand)
    prect(8,10,12,11); prect(11,5,12,11); prect(11,5,20,6); prect(15,11,16,14); prect(15,13,24,14); prect(23,11,24,14)
    for (x,y) in P: put(x,y,VF,0xd9)
    for (x,y) in P:
        n=(x,y-1) in P; s_=(x,y+1) in P; w=(x-1,y) in P; e=(x+1,y) in P
        if not n: c=0xd0 if not w else 0xd2 if not e else 0xd1
        elif not s_: c=0xe0 if not w else 0xe2 if not e else 0xe1
        elif not w: c=0xd8
        elif not e: c=0xda
        else:
            c=0xd9
            if (x+1,y-1) not in P: c=0xff
            elif (x-1,y-1) not in P: c=0xfe
            elif (x+1,y+1) not in P: c=0x107
            elif (x-1,y+1) not in P: c=0x106
        put(x,y,VF,c)
    # main burial plot north of the path, partly overgrown
    tall(13,8,20,10)
    for x in (14,16,18,20):
        stone(x,8) if x!=20 else None
    for x in (14,16,18): stone(x,10)
    # older plot by the gate, swallowed by grass
    tall(8,13,13,15)
    for (x,y) in [(9,13),(11,13),(13,13),(9,15),(11,15)]: stone(x,y)
    # scattered stones along the edges
    for (x,y) in [(9,6),(9,8),(22,8),(19,15),(21,16),(25,16)]: stone(x,y)
    # secluded house clearing, east
    lv=layout('LAYOUT_LAVENDER_TOWN')
    for dy in range(4):
        for dx in range(5): put(21+dx,7+dy,LV,lv[13+dy][3+dx])
    trees(21,2,2,3)
    trees(17,14,0,3)
    tall(26,11,26,16); tall(17,11,22,12)
    for (x,y) in [(13,7),(21,13),(25,12),(10,12)]: put(x,y,VF,0x281)
    return grid
def render(grid):
    img=Image.new('RGB',(W*16,H*16)); px=img.load()
    for y in range(H):
        for x in range(W):
            for (ts,m,ly) in grid[y][x]: ts.draw(px,m,x*16,y*16,ly)
    return img
def fog(img,ox=0,eva=12,evb=8,tint=1.0):
    f=Image.open(f'{R}/graphics/weather/fog_horizontal.png'); fp=f.getpalette(); fx=f.load()
    out=img.copy(); px=out.load()
    for y in range(img.size[1]):
        for x in range(img.size[0]):
            i=fx[(x+ox)%64,y%64]
            if i==0: continue
            A=[int((fp[3*i+k]>>3)*(tint if k<2 else min(1,tint*1.1))) for k in range(3)]; B=[c>>3 for c in px[x,y]]
            px[x,y]=tuple(min(31,(a*eva+b*evb)>>4)<<3 for a,b in zip(A,B))
    return out
def player(img,x,y,pale):
    s=Image.open(f'{R}/graphics/object_events/pics/people/red_normal.png'); sp=s.getpalette(); sx=s.load()
    p=pal(f'{R}/graphics/object_events/palettes/player.pal')
    if pale: p=[tuple((c>>3)+(((t-(c>>3))*12)>>4) <<3 for c,t in zip(col,(28,31,28))) for col in p]
    px=img.load()
    for yy in range(32):
        for xx in range(16):
            c=sx[xx,yy]
            if c: px[x+xx,y+yy]=p[c]
base=render(build(False)); dk=render(build(True))
player(base,9*16,10*16-16,False); 
fg=fog(dk,0); player(fg,9*16,10*16-16,True)
F=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',16)
def label(im,t):
    big=im.resize((im.size[0]*2,im.size[1]*2),Image.NEAREST)
    o=Image.new('RGB',(big.size[0],big.size[1]+34),(30,30,36)); o.paste(big,(0,0)); ImageDraw.Draw(o).text((10,big.size[1]+8),t,font=F,fill=(235,235,235)); return o
label(base,'1. Tiles only: Viridian Forest trees + General paths + grey Tower gravestones + Lavender house').save('/tmp/graveyard_tiles.png')
label(fg,'2. As in game: darker palettes + Pokemon Tower mist (player sprite shown paled, as in the Tower)').save('/tmp/graveyard_mist.png')

fg2=fog(dk,0,7,12,0.72); player(fg2,9*16,10*16-16,True)
label(fg2,'3. Tuned for outdoors: thinner, darker mist (blend 7/12, grey-violet fog colour)').save('/tmp/graveyard_mist_tuned.png')
