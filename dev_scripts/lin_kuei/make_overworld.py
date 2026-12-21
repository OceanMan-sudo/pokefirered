from PIL import Image
import numpy as np
from scipy import ndimage
SRC=np.array(Image.open('dev_scripts/lin_kuei/source/overworld_sheet.png').convert('RGB')).astype(int)
rows=[(200,440,[(320, 418), (446, 544), (616, 716), (739, 836), (902, 997), (1030, 1123), (1195, 1291), (1318, 1415)]),
      (500,740,[(315, 422), (441, 547), (609, 718), (738, 842), (894, 993), (1032, 1133), (1193, 1290), (1319, 1417)])]
S=5.6
TARGET={0:20,1:21}   # figure heights in pixels: FireRed's people are about 22 tall (owner, 21 December: too big)
def sample(y0,y1,x0,x1,target=None):
    c=SRC[y0:y1,x0-8:x1+8]
    white=(c.min(2)>225)
    lab,_=ndimage.label(white)
    border=set(np.unique(np.concatenate([lab[0],lab[-1],lab[:,0],lab[:,-1]])))-{0}
    bg=np.isin(lab,list(border))
    fg=~bg
    ys=np.where(fg.any(1))[0];xs=np.where(fg.any(0))[0]
    c=c[ys[0]:ys[-1]+1,xs[0]:xs[-1]+1];bg=bg[ys[0]:ys[-1]+1,xs[0]:xs[-1]+1]
    s_=c.shape[0]/target if target else S
    H=round(c.shape[0]/s_);W=min(16,round(c.shape[1]/s_))
    out=np.zeros((H,W,4),int)
    for j in range(H):
        for i in range(W):
            sl=(slice(int(j*c.shape[0]/H),int((j+1)*c.shape[0]/H)),slice(int(i*c.shape[1]/W),int((i+1)*c.shape[1]/W)))
            b=c[sl].reshape(-1,3);m=bg[sl].reshape(-1)
            if m.mean()>0.5: continue
            fgpx=b[~m]
            # most common-ish: median of foreground
            out[j,i]=list(np.median(fgpx,0))+[255]
    return out
def place(f):
    a=np.zeros((32,16,4),np.uint8);h,w=f.shape[:2];h=min(h,31)
    a[31-h:31,(16-w)//2:(16-w)//2+w]=f[-h:]
    return a
sprites={}
for r,name in [(0,'warrior'),(1,'grandmaster')]:
    y0,y1,xs=rows[r];fr=[place(sample(y0,y1,x0,x1,TARGET[r])) for x0,x1 in xs]
    M=lambda a:a[:,::-1]
    # side frames in the sheet face right; FireRed's face left
    def lift(a,left):
        b=a.copy();cols=slice(0,8) if left else slice(8,16)
        ys=np.where(a[...,3].any(1))[0];bot=ys[-1]
        seg=a[bot-3:bot+1,cols].copy()
        b[bot-3:bot+1,cols]=0
        b[bot-4:bot,cols]=np.where(seg[...,3:]>0,seg,b[bot-4:bot,cols])
        return b
    # side frames must face west: the game flips frame 2, 7 and 8 for east (owner, 21 December: they faced east)
    seq=[fr[0],fr[2],fr[4],fr[1],M(fr[1]),lift(fr[2],True),lift(fr[2],False),fr[5],M(fr[7]),fr[0]]
    sprites[name]=seq
# shared palette
allpx=np.concatenate([f[f[...,3]>0][:,:3] for s in sprites.values() for f in s]).astype(int)
r,g,b=allpx.T;skin=(r>g+25)&(g>b+15)&(r>150)
rest=allpx[~skin]
img=Image.fromarray(rest.reshape(1,-1,3).astype(np.uint8))
q=img.quantize(12,method=Image.MEDIANCUT,dither=Image.NONE)
pal=np.array(q.getpalette()[:36]).reshape(12,3)
pal=np.vstack([pal,[[248,208,168],[216,152,112]]])
outline=np.array([16,16,24])
import colorsys
p2=[]
for c in pal:
    h,l,sat=colorsys.rgb_to_hls(*(c/255))
    if 0.52<h<0.70 and sat>0.2: sat=min(1,sat*1.35)
    p2.append([round(v*255) for v in colorsys.hls_to_rgb(h,l,sat)])
pal=np.array(p2)
pal=np.vstack([pal,outline])
def snap(px):
    return np.argmin(((pal[None]-px[:,None])**2).sum(2),1)
res={}
for name,seq in sprites.items():
    idxs=[]
    for f in seq:
        idx=np.zeros((32,16),int)  # 0 = transparent; palette index+1
        op=f[...,3]>0
        idx[op]=snap(f[op][:,:3].astype(int))+1
        # outline: opaque pixels touching transparency (4-neighbour) that are light become outline
        tr=~op;pad=np.pad(tr,1,constant_values=True)
        edge=op&(pad[:-2,1:-1]|pad[2:,1:-1]|pad[1:-1,:-2]|pad[1:-1,2:])
        lum=pal[idx-1].sum(-1)
        idx[edge&(lum>300)]=15
        idxs.append(idx)
    res[name]=idxs
palette=[(0,0,0)]+[tuple(int(v) for v in p) for p in pal]
# order palette: keep 0 transparent (use a green key)
palette[0]=(115,197,164)

for name,idxs in res.items():
    im=Image.new('P',(160,32));im.putpalette([v for c in palette for v in c]+[0]*(768-48))
    a=np.hstack(idxs).astype(np.uint8);im.putdata(a.flatten().tolist())
    im.info['transparency']=0;im.save(f'dev_scripts/lin_kuei/out/{name}.png',transparency=0)
prev=Image.new('RGB',(160*6,32*6*2),(120,170,120))
for k,name in enumerate(res):
    im=Image.open(f'dev_scripts/lin_kuei/out/{name}.png').convert('RGBA').resize((960,192),Image.NEAREST)
    prev.paste(im,(0,k*192),im)
prev.save('dev_scripts/lin_kuei/out/overworld_preview.png')

# ---- faces drawn by hand (owner, 21 December: the warrior's front eyes were a mess, SUB-ZERO's side had none)
# palette indices: d skin, e dark skin, f outline, 4 mask blue, 8/9 hair dark, a/c outline
FRONT = {19: (2, '9 8 8 d d d d d 8 8 a'), 20: (2, 'a 8 d f d d d f d 8 c'), 21: (3, '9 4 4 4 4 4 4 4 f')}
def touch_up(name):
    im = Image.open(f'dev_scripts/lin_kuei/out/{name}.png'); a = np.array(im)
    if name == 'warrior':
        for k, dx in ((0, 0), (3, 0), (4, 1), (9, 0)):          # front frames, walking frame 4 sits 1 right
            for y, (x0, row) in FRONT.items():
                for i, v in enumerate(row.split()): a[y, k * 16 + x0 + dx + i] = int(v, 16)
    if name == 'grandmaster':                                    # walking-down frames get the standing frame's eyes
        for k, dx in ((3, -1), (4, 1)):                          # (owner, 21 December: they were blurred)
            for y in (18, 19):
                a[y, k * 16 + 3 + dx:k * 16 + 13 + dx] = a[y, 3:13]
    for k in (2, 7, 8):                                          # side frames face west: an eye behind the front skin
        f = a[:, k * 16:k * 16 + 16]
        for y in range(15, 23):
            xs = [x for x in range(16) if f[y, x] in (13, 14)]
            if xs:
                x0 = min(xs)
                f[y, x0] = 13; f[y, x0 + 1] = 15
                break
    im2 = Image.fromarray(a.astype(np.uint8), 'P'); im2.putpalette(im.getpalette()); im2.save(f'dev_scripts/lin_kuei/out/{name}.png', transparency=0)
for name in ('warrior', 'grandmaster'): touch_up(name)
prev=Image.new('RGB',(160*6,32*6*2),(120,170,120))
for k,name in enumerate(('warrior','grandmaster')):
    im=Image.open(f'dev_scripts/lin_kuei/out/{name}.png').convert('RGBA').resize((960,192),Image.NEAREST)
    prev.paste(im,(0,k*192),im)
prev.save('dev_scripts/lin_kuei/out/overworld_preview.png')
