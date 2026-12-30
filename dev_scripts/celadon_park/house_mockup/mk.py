from pc import *
import colorsys
from PIL import ImageFont
Fn=lambda s:ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',s)
base=[[v&1023 for v in r] for r in grid(F+'data/layouts/CeladonPark/map.bin',48)]
gr=lambda x,y:(8 if y%2==0 else 16)+x%2
PT=TS(F+'data/tilesets/primary/general',F+'data/tilesets/secondary/celadon_park')
def hue(c,h,sm=1,vm=1):
    H_,s,v=colorsys.rgb_to_hsv(*[x/255 for x in c]);r=colorsys.hsv_to_rgb(h/360,min(1,s*sm),min(1,v*vm));return tuple(round(x*255/8.0)*8 if x<.99 else 255 for x in r)
def house(im,k,x0,y0,re={}):
    T,r,n=src(*B[k])
    import copy;pals=copy.deepcopy(T.pals)
    for p,f in re.items(): pals[p]=[f(i,c) for i,c in enumerate(pals[p])]
    px=im.load()
    for cy,row in enumerate(r):
        for cx,m in enumerate(row):
            m&=1023
            if k=='fanclub' and m<640 and cy==4: continue
            G_=PT.M[gr(x0+cx,y0+cy)]
            for l in(0,1):
                for q in range(4):
                    e=T.M[m][l*4+q];P=pals;i=e&1023
                    if m>=640 and i<640 and e>>12 in(0,1,5) and l==0 : e=G_[q];i=e&1023;P=PT.pals
                    t=T.T[i] if i<len(T.T) else None
                    if t is None or e>>12>12:continue
                    for y in range(8):
                        for x in range(8):
                            c=t[7-y if e>>11&1 else y][7-x if e>>10&1 else x]
                            if c or not l:px[(x0+cx)*16+q%2*8+x,(y0+cy)*16+q//2*8+y]=P[e>>12][c]
def scene(h1,h2):
    g=[r[:] for r in base]
    for x in range(10,17):
        for y in range(37,42):
            g[y][x]=gr(x,y)
    for x in(10,11): g[36][x]=gr(x,36)
    g[35][10]=14;g[35][10]=base[35][10] if False else gr(10,35);g[35][11]=gr(11,35)
    for y in(37,39):
        g[y][9]=23 if y==37 else 39
    g[36][9]=31;g[38][9]=29 if False else base[38][9]
    g[41][9]=gr(9,41)
    for x in range(25,32):
        for y in range(37,41): g[y][x]=gr(x,y)
    for x in range(25,33): g[41][x]=gr(x,41)
    g[39][32]=38
    for x,y in((15,38),(16,39),(15,40),(16,37),(25,37),(26,39),(25,40),(32,41),(9,40),(9,41)): g[y][x]=4
    im=draw(PT,g)
    house(im,*h1);house(im,*h2)
    return im.crop((5*16,32*16,38*16,48*16))
def roof(ix,h,s=1,v=1): return lambda i,c:hue(c,h,s,v) if i in ix else c
if __name__=='__main__':
    T,r,n=src(*B['cottage']);print('cot',list(enumerate(T.pals[11])));print('day',list(enumerate(T.pals[10])));
    T,_,_=src(*B['fanclub']);print('fan',list(enumerate(T.pals[12])),list(enumerate(T.pals[9])))
    T,_,_=src(*B['sevii']);print('sev',list(enumerate(T.pals[8])))
    scene(('cottage',10,37),('daycare',27,36)).resize((33*48,16*48),0).save('/tmp/mk0.png')
