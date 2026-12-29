"""CLAIR battle picture (28 December 2026). Run from the repository root.

Reads the owner's enlarged CLAIR image, recovers its pixels, shrinks her from 75 to 62 pixels tall
and writes the picture here. Not in the game yet: copy it to graphics/trainers when the battle is built.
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
# Repairs: eye white, a stray white pixel by the earring, and the parts the image cut off
# (ponytail tip on the left, boot tip on the right)
idx[14,29]=idx[15,29]=14
idx[20,33]=idx[21,34]=idx[22,32]=2
idx=np.pad(idx,((0,0),(3,3)))
for y,t in {1:'..2',2:'.27',3:'.28',4:'.28',5:'.28',6:'.28',7:'.27',8:'..2'}.items():
  for x,c in enumerate(t):
    if c!='.': idx[y,x]=int(c)
for y,t in {72:[8,2,0],73:[8,8,2],74:[1,1,1]}.items(): idx[y,56:59]=t
solo=cut(cut(idx,13,0,3),4,1,4)
w=solo.shape[1];one=np.pad(solo,((1,1),((64-w)//2,64-w-(64-w)//2)))
P=np.vstack([P,np.zeros((16-len(P),3),int)])
im=Image.fromarray(one.astype('uint8'),'P');im.putpalette([int(c) for r in P for c in r]);im.save('dev_scripts/lance_clair/clair_front_pic.png',bits=4)
with open('dev_scripts/lance_clair/clair.pal','w',newline='\r\n') as h:h.write('JASC-PAL\n0100\n16\n'+''.join('%d %d %d\n'%tuple(c) for c in P))
print('width',w)
