# Shrinks the owner's sheet (source/owner_sheet.png) to three 16x32 frames (front, back, left). Run from the repository root.
from PIL import Image
import numpy as np
im=Image.open('dev_scripts/legends_collector/source/owner_sheet.png').convert('RGB');a=np.array(im).astype(int);print(im.size)
o=(abs(a-[255,125,38]).sum(2)<60)
# panels: columns containing orange in the top strip
H=a.shape[0];r=np.where(o.sum(1)>200)[0];y0,y1=r[0],r[-1]+1
c=o[y0+3:y0+20].mean(0)>.5;xs=np.where(c)[0];sp=np.split(xs,np.where(np.diff(xs)>3)[0]+1);P=[(s[0],s[-1]+1) for s in sp if len(s)>50]
print(y0,y1,P,[(b-t)/16 for t,b in P],(y1-y0)/16)
cells=[]
for x0,x1 in P[:3]:
    w=(x1-x0)/16;n=round((y1-y0)/w);h=(y1-y0)/n
    g=np.zeros((n,16,3))
    for j in range(n):
        for i in range(16):
            b=a[int(y0+(j+.3)*h):int(y0+(j+.7)*h)+1,int(x0+(i+.3)*w):int(x0+(i+.7)*w)+1].reshape(-1,3);g[j,i]=np.median(b,0)
    cells.append(g)
n=cells[0].shape[0];print('rows',n)
S=np.concatenate(cells,1);bg=abs(S-[255,125,38]).sum(2)<90
px=S[~bg]
# k-means style reduce to 15
q=Image.fromarray(px.astype('uint8')[None]).quantize(15,method=Image.Quantize.MAXCOVERAGE,kmeans=5)
pal=np.array(q.getpalette()[:45]).reshape(-1,3);idx=np.zeros(bg.shape,int);idx[~bg]=np.array(q)[0]+1
full=np.zeros((32,48),int);full[32-n:]=idx
pal=[255,125,38]+[int(v)//8*8 for v in pal.flatten()]
out=Image.fromarray(full.astype('uint8'),'P');out.putpalette(pal)
out.save('graphics/object_events/pics/people/legends_collector.png',bits=4)
open('graphics/object_events/palettes/legends_collector.pal','w',newline='').write('JASC-PAL\r\n0100\r\n16\r\n'+''.join('%d %d %d\r\n'%tuple(pal[k*3:k*3+3]) for k in range(16)))
