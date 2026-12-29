"""Pictures of SERENE WOODS and CRYSTALMERE for the owner to approve (29 December 2026). Nothing in the game reads this.
python3 dev_scripts/serene_woods/mockup.py <SUICUNE sheet or -> <output folder>
Trees and grass are Viridian Forest's. Second round, after the owner's notes: no water at the maps' edges, forest trees
everywhere, plain straight shores, the lake's entrance in the middle."""
import sys,struct,os,json
from PIL import Image,ImageDraw
ROOT=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))+'/'
R=ROOT+'data/tilesets/'
def pal(f):
    l=open(f).read().split()[3:];return [tuple(map(int,l[i:i+3])) for i in range(0,48,3)]
def tl(f):
    im=Image.open(f);w,h=im.size;p=im.load()
    return [[[p[x*8+i,y*8+j]&15 for i in range(8)] for j in range(8)] for y in range(h//8) for x in range(w//8)]
def mt(f):
    b=open(f,'rb').read();return [struct.unpack('<8H',b[i:i+16]) for i in range(0,len(b),16)]
P,S=R+'primary/general/',R+'secondary/viridian_forest/';C=R+'secondary/viridian_city/'
PALS=[pal(P+'palettes/%02d.pal'%i) for i in range(7)]+[pal(S+'palettes/%02d.pal'%i) for i in range(7,13)]
T,T2,M,M2=tl(P+'tiles.png'),tl(S+'tiles.png'),mt(P+'metatiles.bin'),mt(S+'metatiles.bin')
CITY=(PALS[:7]+[pal(C+'palettes/%02d.pal'%i) for i in range(7,13)],tl(C+'tiles.png'),mt(C+'metatiles.bin'))
cache={}
def draw(mid,city=False):
    if city: return draw2(mid,*CITY)
    if mid in cache: return cache[mid]
    if mid in('BL','BR'):            # two new corner pieces: water with land at the lower left / lower right
        im=draw(430).copy();im.paste(draw(429 if mid=='BL' else 431).crop((0,13,5,16) if mid=='BL' else (11,13,16,16)),(0 if mid=='BL' else 11,13))
        cache[mid]=im;return im
    cache[mid]=draw2(mid,PALS,T2,M2);return cache[mid]
def draw2(mid,PALS,T2,M2):
    im=Image.new('RGB',(16,16));px=im.load();m=M[mid] if mid<640 else M2[mid-640]
    for l in(0,1):
        for k in range(4):
            e=m[l*4+k];i=e&1023;t=T[i] if i<640 else T2[i-640]
            for y in range(8):
                for x in range(8):
                    c=t[7-y if e>>11&1 else y][7-x if e>>10&1 else x]
                    if l and not c: continue
                    px[k%2*8+x,k//2*8+y]=PALS[min(e>>12,12)][c]
    return im
def paint(W,H,edge,open_,water,flowers=(),extra={}):
    """open_: rectangles free of trees (x0,y0,x1,y1); water: set of squares; edge: columns of Viridian's own trees."""
    op={(x,y) for a,b,c,d in open_ for y in range(b,d) for x in range(a,c)}
    tree=lambda x,y:(min(max(x,0),W-1),min(max(y,0),H-1)) not in op
    m=[[[8,9],[16,17]][y%2][x%2] for y in range(H) for x in range(W)];m=[m[y*W:y*W+W] for y in range(H)]
    for y in range(H):
        for x in range(W):
            if tree(x,y):
                if x<edge:
                    last=not tree(x,y+1);first=not tree(x,y-1)
                    m[y][x]=([14,15][x%2] if first else [36,37][x%2] if last else [[28,29],[20,21]][y%2][x%2])
                    if first: m[y][x]=[28,29][x%2] if y%2==0 else [20,21][x%2]
                else:
                    c=x%3
                    if not tree(x,y-1): m[y][x]=(648,665,650)[c]
                    elif not tree(x,y+1): m[y][x]=(672,673,674)[c]
                    else: m[y][x]=((664,665,666),(656,657,658))[y%2][c]
            elif x>=edge:
                c=x%3
                if tree(x,y-1): m[y][x]=(675,676,677)[c]
                elif tree(x,y+1) and c==1: m[y][x]=641
    wa=lambda x,y:(min(max(x,0),W-1),min(max(y,0),H-1)) in water
    for x,y in water:
        n,s,w,e=wa(x,y-1),wa(x,y+1),wa(x-1,y),wa(x+1,y)
        m[y][x]=(421 if not w else 423 if not e else 422) if not n else (548 if not w else 550 if not e else 549) if not s else 429 if not w else 431 if not e else \
          436 if not wa(x-1,y-1) else 435 if not wa(x+1,y-1) else 'BL' if not wa(x-1,y+1) else 'BR' if not wa(x+1,y+1) else 430
    for x,y in flowers:
        if (x,y) in op-water: m[y][x]=642
    for (x,y),t in extra.items(): m[y][x]=t
    im=Image.new('RGB',(W*16,H*16))
    for y in range(H):
        for x in range(W): im.paste(draw(m[y][x]),(x*16,y*16))
    return im
def rects(*r): return {(x,y) for a,b,c,d in r for y in range(b,d) for x in range(a,c)}
def shrine():
    """An original small wooden shrine, 32x40: mossy gable roof, two doors, stone foot."""
    im=Image.new('RGBA',(32,40));d=ImageDraw.Draw(im)
    O=(56,48,40);r=[(40,88,56),(64,128,72),(104,168,88),(152,208,120)];w=[(88,56,40),(128,88,56),(168,120,80),(208,168,112)];s=[(88,88,96),(136,136,144),(184,184,184),(216,216,208)]
    d.ellipse((1,34,30,39),fill=(48,120,88,255))
    d.rectangle((4,32,27,37),fill=s[1],outline=O);d.line((5,33,26,33),fill=s[3]);d.line((5,34,26,34),fill=s[2])
    for x in(10,16,22): d.line((x,35,x,36),fill=s[0])
    d.rectangle((7,16,24,32),fill=w[1],outline=O)
    d.rectangle((8,17,9,31),fill=w[2]);d.rectangle((22,17,23,31),fill=w[0])
    d.rectangle((11,20,20,31),fill=w[2],outline=O);d.line((15,20,15,31),fill=O);d.line((16,20,16,31),fill=w[3]);d.line((12,21,12,30),fill=w[3])
    for x0 in(12,17):
        for y in(23,26,29): d.line((x0,y,x0+2,y),fill=w[0])
    im.putpixel((14,26),(232,200,88,255));im.putpixel((17,26),(232,200,88,255))
    for y in range(3,18):                        # roof
        h=2+int((y-3)*0.95)
        if y>14:h=15
        d.line((16-h,y,15+h,y),fill=r[1] if y%4 else r[0])
        im.putpixel((16-h,y),O+(255,));im.putpixel((15+h,y),O+(255,))
        for x in range(17-h,16-h//4): 
            if y%4: im.putpixel((x,y),r[2]+(255,))
        if h>5: im.putpixel((18-h,y),r[3]+(255,))
    d.line((14,2,17,2),fill=O);d.line((1,18,30,18),fill=O);d.line((8,19,23,19),fill=w[0])
    d.rectangle((14,0,17,4),fill=w[2],outline=O)
    for p in((6,13),(9,11),(21,9),(24,14),(12,15)): im.putpixel(p,r[3]+(255,))
    return im
def fog(im):
    f=Image.open(ROOT+'graphics/weather/fog_horizontal.png');fp=pal(ROOT+'graphics/weather/fog_horizontal.pal') if os.path.exists(ROOT+'graphics/weather/fog_horizontal.pal') else None
    g=f.convert('RGB') if f.mode=='P' else f.convert('L').convert('RGB');out=im.copy();o=out.load();q=g.load();ix=f.load();w,h=g.size
    for y in range(im.height):
        for x in range(im.width):
            c=ix[x%w,y%h]
            if c: o[x,y]=tuple(min(255,(a*12+b*8)//16) for a,b in zip(o[x,y],q[x%w,y%h]))
    return out
def put(im,sp,cx,by): im.paste(sp,(cx-sp.width//2,by-sp.height),sp)
if __name__=='__main__':
    out=sys.argv[2]+'/'
    sui=None
    if sys.argv[1]!='-':
        sh=Image.open(sys.argv[1]).convert('RGBA');sui=sh.crop((650,1489,682,1521));k=sui.getpixel((0,0));sp=sui.load()
        for i in range(1024):
            if sp[i%32,i//32]==k or i%32>28: sp[i%32,i//32]=(0,0,0,0)
    ball=Image.open(ROOT+'graphics/object_events/pics/misc/item_ball.png').convert('RGBA');bk=ball.getpixel((0,0))
    bp=ball.load()
    for i in range(256):
        if bp[i%16,i//16]==bk: bp[i%16,i//16]=(0,0,0,0)
    ball=ball.crop((0,0,16,16))
    # SERENE WOODS: Viridian's row y is row y+1 here; the way in is on rows 19-23 (Viridian 18-22)
    W,H=36,32
    wat=rects((15,9,21,27),(21,21,27,27))
    op=[(0,18,6,24),(3,12,15,24),(15,8,21,28),(21,10,33,28),(24,0,30,10)]
    fl=[(5,14),(6,15),(12,14),(5,22),(12,21),(13,22),(23,13),(22,14),(31,12),(30,13),(31,23),(30,24),(25,5),(28,7),(23,18)]
    a=paint(W,H,0,op,wat,fl,{(2,19):3})
    if sui: put(a,sui,18*16,17*16)
    put(a,ball,31*16+8,27*16)
    # Viridian's east side next to it, with the pond's new bank
    L=[x for x in json.load(open(ROOT+'data/layouts/layouts.json'))['layouts'] if x.get('id')=='LAYOUT_VIRIDIAN_CITY'][0]
    b=open(ROOT+L['blockdata_filepath'],'rb').read();v=struct.unpack('<%dH'%(len(b)//2),b);v=[[t&1023 for t in v[y*60:y*60+60]] for y in range(40)]
    # the pond ends four columns short of the edge: SURF across, land on the bank, walk east into the woods
    for y in range(18,23):
        v[y][55]=423 if y==18 else 431
        v[y][56:]=[8,9,8,9] if y%2==0 else [16,17,16,17]
    v[22][56:]=[14,15,14,15]
    for y in range(23,26): v[y][56:]=([28,29] if y%2==0 else [20,21])*2
    v[25][56:58]=[36,37];v[23][55]=307
    CW=18;j=Image.new('RGB',((CW+W)*16,H*16));j.paste(a,(CW*16,0))
    for y in range(H):
        for x in range(CW): j.paste(draw(v[y-1 if y else 1][60-CW+x],True),(x*16,y*16))
    d=ImageDraw.Draw(j)
    for y in range(0,H*16,12): d.line((CW*16,y,CW*16,y+5),fill=(224,48,48))
    # CRYSTALMERE: everything on one middle line (between columns 17 and 18)
    W2,H2=36,30
    wat2=rects((9,10,27,20),(11,9,25,21))
    op2=[(6,6,30,24),(12,4,24,6),(15,24,21,30)]
    fl2=[(x,y) for a,y in((14,6),(13,7),(7,11),(7,18),(8,19),(12,22),(16,25),(15,27)) for x in(a,35-a)]
    b=paint(W2,H2,0,op2,wat2,fl2)
    put(b,shrine(),18*16,8*16-4)
    if sui: put(b,sui,18*16,15*16)
    put(b,ball,28*16+8,9*16)
    for n,i in(('serene_woods',j),('crystalmere',b)):
        i.resize((i.width*2,i.height*2),0).save(out+n+'.png')
    f=fog(b);f.resize((f.width*2,f.height*2),0).save(out+'crystalmere_mist.png')
    f=fog(a);f.resize((f.width*2,f.height*2),0).save(out+'serene_woods_mist.png')
