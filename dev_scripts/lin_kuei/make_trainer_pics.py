import numpy as np
from PIL import Image
from scipy import ndimage
import sys
def make(src,dst):
    a=np.array(Image.open(src).convert('RGB')).astype(int)
    white=a.min(2)>235
    lab,_=ndimage.label(white)
    border=set(np.unique(np.concatenate([lab[0],lab[-1],lab[:,0],lab[:,-1]])))-{0}
    bg=np.isin(lab,list(border))
    fg=a[~bg]
    r,g,b=fg.T;skin=(r>g+25)&(g>b+15)&(r>140)
    rest=fg[~skin]
    q=Image.fromarray(rest.reshape(1,-1,3).astype(np.uint8)).quantize(13,method=Image.MEDIANCUT,dither=Image.NONE)
    pal=np.array(q.getpalette()[:39]).reshape(13,3)
    if skin.sum()>10:
        sk=fg[skin];m=sk.sum(1).mean()
        pal=np.vstack([pal,np.median(sk[sk.sum(1)>m],0),np.median(sk[sk.sum(1)<=m],0)]).astype(int)
    else:
        q=Image.fromarray(fg.reshape(1,-1,3).astype(np.uint8)).quantize(15,method=Image.MEDIANCUT,dither=Image.NONE)
        pal=np.array(q.getpalette()[:45]).reshape(15,3)
    idx=np.zeros(a.shape[:2],np.uint8)
    d=((a[~bg][:,None]-pal[None])**2).sum(2).argmin(1)+1
    idx[~bg]=d
    full=[(115,197,164)]+[tuple(map(int,p)) for p in pal]
    im=Image.new('P',(64,64));im.putpalette([v for c in full for v in c]+[0]*(768-48));im.putdata(idx.flatten().tolist())
    im.save(dst,transparency=0)
    return full
for n in ['warrior','grandmaster']:
    src={'warrior':'dev_scripts/lin_kuei/source/warrior_64x64.png','grandmaster':'dev_scripts/lin_kuei/source/grandmaster_64x64.png'}[n]
    make(src,f'dev_scripts/lin_kuei/out/{n}_front_pic.png')
c=Image.new('RGB',(400,200),(120,170,120))
for i,n in enumerate(['warrior','grandmaster']):
    im=Image.open(f'dev_scripts/lin_kuei/out/{n}_front_pic.png').convert('RGBA').resize((192,192),Image.NEAREST);c.paste(im,(i*200,4),im)
c.save('dev_scripts/lin_kuei/out/front_pic_preview.png')
