from PIL import Image
import numpy as np, sys
from collections import deque
a=np.array(Image.open('/mnt/user-data/uploads/eed061fb-image.png').convert('RGBA')).astype(int)
bg=(a[...,:3].min(2)>240)|(a[...,3]<128); H,W=bg.shape
seen=np.zeros_like(bg); q=deque([(0,0)]); seen[0,0]=1
while q:
    y,x=q.popleft()
    for Y,X in((y+1,x),(y-1,x),(y,x+1),(y,x-1)):
        if 0<=Y<H and 0<=X<W and not seen[Y,X] and bg[Y,X]: seen[Y,X]=1; q.append((Y,X))
fg=~seen
rows=[(43,280),(280,529),(529,765)]; cols=[(260,440),(520,695),(770,945),(1025,1200)]
NH=19 # as tall as the YOUNGSTER
# As wide as OAK, 14 pixels (owner): cut at 16, then one column goes from each half, so the face stays sharp
DROP={0:(3,12),1:(3,12),2:(3,12)} # front, back, side
def frame(r,c):
    y0,y1=rows[r]; x0,x1=cols[c]; f=fg[y0:y1,x0:x1]
    xs=np.where(f.sum(0)>2)[0]; l=x0+xs[0]; w=xs[-1]+1-xs[0]
    ys=np.where(f.sum(1)>2)[0]; t=y0+ys[0]; h=ys[-1]+1-ys[0]
    stand=[197,205,191][r]; ph=stand/NH; pw=w/16
    out=np.zeros((32,16,3)); m=np.zeros((32,16),bool)
    n=min(NH+1,int(round(h/ph)))
    for j in range(n):
        for i in range(16):
            ya,yb=int(t+(j+.25)*ph),int(t+(j+.75)*ph)+1; xa,xb=int(l+(i+.25)*pw),int(l+(i+.75)*pw)+1
            ff=fg[ya:yb,xa:xb]
            if ff.mean()<.5: continue
            px=a[ya:yb,xa:xb,:3][ff]; Y=31-NH+j
            if Y<32: out[Y,i]=np.median(px,0); m[Y,i]=1
    return out,m
order=[(0,0),(1,0),(2,0),(0,1),(0,3),(1,1),(1,3),(2,1),(2,3)]
F=[frame(*o) for o in order]
P=np.concatenate([o[m] for o,m in F])
rng=np.random.RandomState(1); K=[P[0]]
for _ in range(14):
    d=np.min([((P-k)**2).sum(1) for k in K],0); K.append(P[d.argmax()])
K=np.array(K)
for _ in range(40):
    lab=((P[:,None]-K[None])**2).sum(2).argmin(1); K=np.array([P[lab==k].mean(0) if (lab==k).any() else K[k] for k in range(15)])
K=(np.round(K/8).clip(0,31)*255/31).astype(int); K=K[np.argsort(-K.sum(1))]
pal=[(115,197,164)]+[tuple(int(v) for v in k) for k in K]
sh=Image.new('P',(144,32),0); sh.putpalette([v for c in pal for v in c])
for n,(o,m) in enumerate(F):
    for y in range(32):
        for x in range(16):
            if m[y,x]: sh.putpixel((n*16+x,y),int(((K-o[y,x])**2).sum(1).argmin())+1)
for n,(r,c) in enumerate(order):
    f=np.array(sh.crop((n*16,0,n*16+16,32))); keep=[x for x in range(16) if x not in DROP[r]]
    g=np.zeros((32,16),'uint8'); g[:,1:15]=f[:,keep]; sh.paste(Image.fromarray(g),(n*16,0))
# Touch-ups by hand (owner, 29 December)
WHITE,SKIN,EDGE,LINE,BLACK=1,4,13,14,15
for n in (2,7,8): # side: the white of the eye, as in the front view
    for y in (20,21): sh.putpixel((n*16+6,y),WHITE)
for n in (1,5,6): # back: the right hand as wide as the left one, without the stray pixel beside it
    for x,y,c in ((12,24,SKIN),(13,24,SKIN),(14,24,EDGE),(12,25,SKIN),(13,25,SKIN),(14,25,LINE),(12,26,BLACK),(13,26,BLACK)): sh.putpixel((n*16+x,y),c)
sh.save('sammy.png'); open('sammy.pal','w',newline='').write('JASC-PAL\r\n0100\r\n16\r\n'+''.join('%d %d %d\r\n'%c for c in pal))
R='/home/claude/pokefirered/'
def rgba(im):
    r=im.convert('RGBA'); r.putalpha(Image.fromarray(np.where(np.array(im)>0,255,0).astype('uint8'))); return r
S=rgba(sh)
def ref(n):
    im=Image.open(R+'graphics/object_events/pics/people/%s.png'%n); return rgba(im).crop((0,0,16,32))
pv=Image.new('RGBA',(9*16,32),(150,210,170,255)); pv.alpha_composite(S)
pv.resize((1152,256),0).convert('RGB').save('sammy_preview.png')
import subprocess
def sep(c,t=(300,250,180)):
    r,g,b=[int(v)>>3 for v in c]; y=(r*76+g*151+b*29)>>8
    return tuple(min(31,(k*y)>>8)*255//31 for k in t)
subprocess.run(['python3','dev_scripts/render_map.py','.','LAYOUT_CRYSTALMERE','/home/claude/prev/_m.png'],cwd=R,check=True)
im=Image.open('_m.png').convert('RGBA'); im.alpha_composite(S.crop((16,0,32,32)),(21*16,21*16-16)); im.alpha_composite(S.crop((0,0,16,32)),(18*16,22*16-16)); im.alpha_composite(ref('prof_oak'),(24*16,22*16-16))
im=im.crop((224,224,464,384)).convert('RGB'); s=Image.new('RGB',im.size); s.putdata([sep(c) for c in im.getdata()])
o=Image.new('RGB',(1460,490),(255,255,255)); o.paste(im.resize((720,480),0),(5,5)); o.paste(s.resize((720,480),0),(735,5)); o.save('sammy_lake.png')
print(pal)
