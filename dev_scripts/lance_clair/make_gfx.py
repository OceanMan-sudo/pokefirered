"""CLAIR battle picture and the shared LANCE and CLAIR one (28 December 2026). Run from the repository root.

Reads the owner's enlarged CLAIR image, recovers its pixels, shrinks her from 75 to 62 pixels tall
and writes both pictures here. Not in the game yet: copy them to graphics/trainers when the battle is built.
"""
from PIL import Image
import numpy as np
im=Image.open('dev_scripts/lance_clair/source/owner_clair.webp').convert('RGB');a=np.asarray(im).astype(int)
p=4.36;o=2.75+1   # edge after index o-1
ex=[o+p*k for k in range(-1,60)]
def cells(n):
  c=[];k=-1
  while o+p*k<n:
    s=max(0,o+p*k);e=min(n,o+p*(k+1))
    if e-s>2:c.append((s,e))
    k+=1
  return c
cx,cy=cells(230),cells(360);print(len(cx),len(cy))
out=np.zeros((len(cy),len(cx),3),int)
for j,(s,e) in enumerate(cy):
  for i,(u,v) in enumerate(cx):
    m=a[int(round(s+1)):max(int(round(e-1)),int(round(s+1))+1),int(round(u+1)):max(int(round(v-1)),int(round(u+1))+1)]
    out[j,i]=np.median(m.reshape(-1,3),0)
bg=(out.min(2)>222)
# flood from borders + all neutral light
from collections import deque
sat=out.max(2)-out.min(2)
bg=(out.min(2)>215)&(sat<18)
from PIL import Image
import numpy as np, itertools
a=out
# halo: light pale pixels touching bg -> bg
H,W=bg.shape
for _ in range(2):
  nb=np.zeros_like(bg);nb[1:]|=bg[:-1];nb[:-1]|=bg[1:];nb[:,1:]|=bg[:,:-1];nb[:,:-1]|=bg[:,1:]
  lum=a.sum(2)/3
  bg=bg|(nb&(lum>205)&((a.max(2)-a.min(2))<45))

fl=np.zeros_like(bg);q=deque([(y,x) for y in range(H) for x in range(W) if (y in(0,H-1) or x in(0,W-1)) and bg[y,x]])
for t in q: fl[t]=1
while q:
  y,x=q.popleft()
  for dy,dx in((1,0),(-1,0),(0,1),(0,-1)):
    u,v=y+dy,x+dx
    if 0<=u<H and 0<=v<W and bg[u,v] and not fl[u,v]: fl[u,v]=1;q.append((u,v))
print('inside',[(y,x,tuple(a[y,x])) for y in range(H) for x in range(W) if bg[y,x] and not fl[y,x]])
a=a[4:79];bg=bg[4:79]
PAL=np.array([(0,0,0),(48,48,72),(56,72,96),(80,24,48),(128,72,88),(32,72,112),(32,112,144),(72,144,200),(72,192,216),(248,208,184),(224,168,136),(152,104,96),(240,216,136),(248,248,248)])
def snap(x):
  w=np.array([2,4,3]);d=(((x[...,None,:]-PAL)**2)*w).sum(-1);return d.argmin(-1)+1
idx=np.where(bg,0,snap(a))
P=np.vstack([[(115,197,164)],PAL])
def cut(ix,n,axis,lo=3):
  if axis==1:return cut(ix.T,n,0).T
  R=ix.shape[0];col=P[ix].astype(int)
  # cost of removing row i : how different row i is from the closer neighbour
  c=np.array([min(np.abs(col[i]-col[i-1]).sum(),np.abs(col[i]-col[i+1]).sum()) if 0<i<R-1 else 1e9 for i in range(R)],float)
  tgt=[(k+.5)*R/n for k in range(n)];rm=[];
  for t in tgt:
    best=min((c[i]*(1+((i-t)/ (R/n))**2),i) for i in range(max(1,int(t-R/n*.6)),min(R-1,int(t+R/n*.6)+1)) if all(abs(i-r)>=lo for r in rm))
    rm.append(best[1])
  return np.delete(ix,rm,0)
def box(ix,h,w,dark=1.6):
  R,C=ix.shape;o=np.zeros((h,w),int)
  for j in range(h):
    for i in range(w):
      y0,y1=j*R/h,(j+1)*R/h;x0,x1=i*C/w,(i+1)*C/w;s={}
      for y in range(int(y0),min(R,int(np.ceil(y1)))):
        for x in range(int(x0),min(C,int(np.ceil(x1)))):
          ar=(min(y+1,y1)-max(y,y0))*(min(x+1,x1)-max(x,x0));k=ix[y,x]
          s[k]=s.get(k,0)+ar*(dark if k==1 else 1)
      o[j,i]=max(s,key=s.get)
  return o
idx=np.where(bg,0,snap(a))
for y,x in[(14,27),(14,28),(14,29),(15,27),(15,30),(15,31),(16,27)]: idx[y-4,x]=10
P=np.vstack([[(115,197,164)],PAL])
A=cut(idx,13,0,3);solo=cut(A,5,1,4);nar=cut(A,9,1,3)
l=np.array(Image.open('graphics/trainers/front_pics/elite_four_lance_front_pic.png'))
lp=Image.open('graphics/trainers/front_pics/elite_four_lance_front_pic.png').getpalette()[:48]
LP=np.array(lp).reshape(16,3)
# Lance without the part of his cape that blows to the right (keeps arm and fist)
def lance(trim):
  m=l.copy()
  if trim:
    for y in range(20,48):
      for x in range(38,64):
        arm = (y<=33 and x<=51 and not(y>=26 and x<41)) if y>=24 else False
        shoulder = y<24 and x<=51
        if shoulder or arm: continue
        if y>=34 and x<=40+ (y-34)*0.55: continue
        m[y,x]=0
    # cape-coloured leftovers around the fist
    m[(m==4)&(np.arange(64)[None]>=42)]=0
  return m
DP=np.array([(115,197,164),(0,0,0),(44,44,68),(57,57,90),(90,90,131),(106,74,74),(172,74,65),(197,90,74),(238,122,104),(255,230,205),(230,189,148),(160,112,98),(32,72,112),(32,112,144),(72,144,200),(72,192,216)])
def tod(rgb):
  return ((((rgb[...,None,:]-DP[1:])**2)*np.array([2,4,3])).sum(-1)).argmin(-1)+1
cm={0:0,1:1,2:2,3:3,4:5,5:5,6:12,7:13,8:14,9:15,10:9,11:10,12:11,13:9,14:9}
def compose(c,cx,cy,lx,trim,front='L'):
  o=np.zeros((64,64),int)
  C=np.vectorize(cm.get)(c)
  cl=np.zeros((64,64),int);h,w=c.shape
  for y in range(h):
    for x in range(w):
      if C[y,x] and 0<=y+cy<64 and 0<=x+cx<64: cl[y+cy,x+cx]=C[y,x]
  m=lance(trim);ll=np.zeros((64,64),int)
  for y in range(64):
    for x in range(64):
      if m[y,x] and 0<=x+lx<64: ll[y,x+lx]=4 if m[y,x]==13 else tod(LP[m[y,x]].astype(int))
  a_,b_=(cl,ll) if front=='L' else (ll,cl)
  return np.where(b_>0,b_,a_)
_old=lance
def lance(trim):
  m=_old(trim)
  if trim: 
    m[27:33,42:49]=np.where(l[27:33,42:49]>0,l[27:33,42:49],0)
    m[27:33,42:49][(l[27:33,42:49]==4)&(np.arange(42,49)[None]<43)]=0
  return m
def thin(c,cols): return np.delete(c,cols,1)
t=cut(nar[:,:18],5,1,2); n2=np.hstack([t,nar[:,18:]])
f=compose(n2[:,::-1],25,1,-3,True)

def save(ix,pal,name):
  im=Image.fromarray(ix.astype('uint8'),'P');im.putpalette([int(c) for r in pal for c in r]);im.save('dev_scripts/lance_clair/'+name+'_front_pic.png',bits=4)
  with open('dev_scripts/lance_clair/'+name+'.pal','w',newline='\r\n') as h:h.write('JASC-PAL\n0100\n16\n'+''.join('%d %d %d\n'%tuple(c) for c in pal))
one=np.pad(solo,((1,1),(8,56-solo.shape[1])))
P=np.vstack([P,np.zeros((16-len(P),3),int)])
save(one,P,'clair');save(f,DP,'lance_and_clair')
