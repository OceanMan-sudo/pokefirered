"""Cut the owner's 64x64 LIN KUEI battle pictures to 16 colours (colour 0 transparent).
Background: flood fill of near-white (245+) from the edges, then the silhouette is closed so the white fur stays.
Palette: the POKé BALL red and skin tones are fixed entries (too few pixels to survive otherwise);
the rest is farthest-point picks then a few rounds of k-means."""
import numpy as np
from PIL import Image
from scipy import ndimage
import colorsys
def fixed_colours(px):
    """POKé BALL red and skin: too few pixels for k-means to keep, so they get fixed entries."""
    hsv=np.array([colorsys.rgb_to_hsv(*(q/255)) for q in px])
    red=((hsv[:,0]<0.03)|(hsv[:,0]>0.93))&(hsv[:,1]>0.45)&(hsv[:,2]>0.55)
    skin=(hsv[:,0]>0.02)&(hsv[:,0]<0.12)&(hsv[:,1]>0.12)&(hsv[:,1]<0.45)&(hsv[:,2]>0.8)
    out=[]
    if red.sum()>=3:
        r=np.median(px[red],0);out.append([min(255,r[0]*1.1),r[1]*0.8,r[2]*0.8])
    if skin.sum()>=3:
        sk=px[skin];m=sk.sum(1).mean()
        out.append(np.median(sk[sk.sum(1)>=m],0))
        if (sk.sum(1)<m).sum()>=3: out.append(np.median(sk[sk.sum(1)<m],0))
    return np.array(out,float).reshape(-1,3)
def palette(px,k=15,iters=12):
    fixed=fixed_colours(px);k-=len(fixed)
    u,cnt=np.unique(px,axis=0,return_counts=True)
    cent=[u[cnt.argmax()]]
    d=((u-cent[0])**2).sum(1)
    for _ in range(k-1):
        i=(d*np.sqrt(cnt)).argmax();cent.append(u[i]);d=np.minimum(d,((u-u[i])**2).sum(1))
    cent=np.array(cent,float)
    for _ in range(iters):
        lab=((u[:,None]-cent[None])**2).sum(2).argmin(1)
        for j in range(k):
            m=lab==j
            if m.any(): cent[j]=(u[m]*cnt[m,None]).sum(0)/cnt[m].sum()
    return np.vstack([cent,fixed]).round().astype(int)
def make(src,dst):
    a=np.array(Image.open(src).convert('RGB')).astype(int)
    white=a.min(2)>=245
    lab,_=ndimage.label(white)
    border=set(np.unique(np.concatenate([lab[0],lab[-1],lab[:,0],lab[:,-1]])))-{0}
    bg=np.isin(lab,list(border))
    # keep any gap the flood leaked through: close the silhouette and fill its holes
    fig=ndimage.binary_fill_holes(ndimage.binary_closing(~bg,np.ones((3,3)),border_value=0))
    # ...but pure white (250+) joined to the outside is background even in a narrow inlet, e.g. under the
    # warrior's arm (owner, 21 December); the fur and crown are greyer than that
    pure,_=ndimage.label(a.min(2)>=250)
    edge=set(np.unique(np.concatenate([pure[0],pure[-1],pure[:,0],pure[:,-1]])))-{0}
    bg=~fig|np.isin(pure,list(edge))
    # light halo pixels with 3+ background neighbours go too
    nb=ndimage.convolve(bg.astype(int),np.ones((3,3),int),mode='constant',cval=1)
    bg|=(a.min(2)>=215)&(nb>=3)
    # white specks (owner, 21 December): pockets of the white background caught inside the figure, e.g.
    # between an arm and the body. A near-white patch ringed by dark colours is background; one ringed by
    # light colours (SUB-ZERO's fur, crown highlights) or touching the POKe BALL's red is kept.
    hsvred=(a[...,0]>a[...,1]+60)&(a[...,0]>a[...,2]+50)
    nearball=ndimage.binary_dilation(hsvred,np.ones((3,3)),iterations=3)
    lum=a.sum(2)/3
    wl,n=ndimage.label((a.min(2)>=236)&~bg)
    for k in range(1,n+1):
        reg=wl==k
        ring=ndimage.binary_dilation(reg,np.ones((3,3)))&~reg&~bg
        ys=np.where(reg)[0]
        if (reg&nearball).any() or ys.min()<22 or reg.sum()>8: continue   # ball, head and crown, fur
        if lum[ring].mean()<165: a[reg]=np.median(a[ring],0)                 # filled with the colours round it
    # lone light pixels on the outline (anti-aliasing left by the white background) take the darker neighbour
    for y,x in zip(*np.where(~bg&(a.min(2)>=215))):
        ys,xs=slice(max(0,y-1),y+2),slice(max(0,x-1),x+2)
        nb_=~bg[ys,xs]
        if bg[ys,xs].sum()>=1 and (lum[ys,xs][nb_]<120).sum()>=3:
            c=a[ys,xs][nb_];a[y,x]=c[lum[ys,xs][nb_].argmin()]
    pal=palette(a[~bg])
    idx=np.zeros(a.shape[:2],np.uint8)
    dist=((a[:,:,None]-pal[None,None])**2).sum(3)
    best=dist.argmin(2)
    # the red entry only inside the POKé BALL (the biggest red patch); stray red pixels get their next-best colour
    redj=[j for j,c in enumerate(pal) if c[0]>c[1]+60 and c[0]>c[2]+50]
    if redj:
        r=(best==redj[0])&~bg
        lab,n=ndimage.label(r)
        if n:
            keep=ndimage.binary_dilation(lab==(np.bincount(lab.ravel())[1:].argmax()+1),iterations=1)
            stray=r&~keep
            d2=dist.copy();d2[...,redj[0]]=1e12
            best[stray]=d2.argmin(2)[stray]
    idx[~bg]=best[~bg]+1
    # a pixel with no neighbour above, below or to either side is a stray (owner, 21 December: one at the
    # top of SUB-ZERO's crown)
    op=idx>0;pad=np.pad(op,1)
    idx[op&~(pad[:-2,1:-1]|pad[2:,1:-1]|pad[1:-1,:-2]|pad[1:-1,2:])]=0
    full=[(115,197,164)]+[tuple(map(int,p)) for p in pal]
    im=Image.new('P',(64,64));im.putpalette([v for c in full for v in c]+[0]*(768-48));im.putdata(idx.flatten().tolist())
    im.save(dst,transparency=0)
for n in ['warrior','grandmaster']:
    make(f'dev_scripts/lin_kuei/source/{n}_64x64.png',f'dev_scripts/lin_kuei/out/{n}_front_pic.png')
c=Image.new('RGB',(800,264),(120,170,120))
for i,n in enumerate(['warrior','grandmaster']):
    o=Image.open(f'dev_scripts/lin_kuei/source/{n}_64x64.png').convert('RGB').resize((192,192),Image.NEAREST)
    q=Image.open(f'dev_scripts/lin_kuei/out/{n}_front_pic.png').convert('RGBA').resize((192,192),Image.NEAREST)
    c.paste(o,(i*400,4));c.paste(q,(i*400+200,4),q)
c.save('dev_scripts/lin_kuei/out/front_pic_preview.png')
