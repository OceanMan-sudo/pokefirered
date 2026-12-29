from lib import *
import random
W,H,OY=44,34,4
N8=[(i,j) for i in(-1,0,1) for j in(-1,0,1) if i or j]
mr=lambda y:29 if y<7 else 27 if y<8 else 19 if y<9 else 17 if y<10 else 16 if y<12 else 7 if y<23 else 9 if y<25 else 12 if y<27 else 16
sr={6:31,7:32,8:33,9:34,**{y:34 for y in range(10,21)},21:33,22:32,23:31,24:29,25:27,26:25,27:24,28:21}
sr=lambda y,s=sr:31 if y<6 else s.get(y,19)
gr=lambda y:28 if 8<=y<10 else 27 if 10<=y<17 else 24 if 17<=y<19 else 18 if 19<=y<21 else 14 if y==21 else -1
dr=lambda y:16 if 12<=y<14 else 17 if y<16 and y>13 else 14 if 16<=y<18 else -1
LV=[{(x,y) for y in range(-9,H+9) for x in range(-9,60) if x<=mr(min(max(y,0),H-1))}]
def erode(r,n):
    for _ in range(n): r={(x,y) for x,y in r if all((x+i,y+j) in r or y+j<-9 or y+j>=H+9 or x+i<-9 for i,j in N8)}
    return {(x,y) for x,y in r if any(all((x+a+i,y+b+j) in r for i in(0,1) for j in(0,1)) for a in(-1,0) for b in(-1,0))}
for n in(1,2,1,3,1,2): LV.append(erode(LV[-1],n))
def g(x,y):
    y=min(max(y,0),H-1)
    return 'M' if x<=mr(y) else 'D' if x<=dr(y) else 'G' if x<=gr(y) else 'S' if x<=sr(y) else 'W'
SEA,DEEP=299,473
m=[[SEA]*W for _ in range(H)]
def near(x,y,k): return {(i,j):g(x+i,y+j)==k for i,j in N8}
for y in range(H):
  for x in range(W):
    k=g(x,y)
    if k=='G': m[y][x]=[[8,9],[16,17]][y%2][x%2]
    elif k in'SD':
        o=near(x,y,'G');wa=near(x,y,'W');T=dict(n=(209 if k=='D' else 212),s=225 if k=='D' else 228,w=216 if k=='D' else 219,e=218 if k=='D' else 221)
        c=[208,210,224,226,254,255,262,263,217] if k=='D' else [211,213,227,229,258,259,260,261,277]
        n,s,w,e=o[0,-1],o[0,1],o[-1,0],o[1,0]
        t=c[0] if n and w else c[1] if n and e else c[2] if s and w else c[3] if s and e else T['n'] if n else T['s'] if s else T['w'] if w else T['e'] if e else c[4] if o[-1,-1] else c[5] if o[1,-1] else c[6] if o[-1,1] else c[7] if o[1,1] else c[8]
        n,s,w,e=wa[0,-1],wa[0,1],wa[-1,0],wa[1,0]
        if n: t=268 if w else 270 if e else 269
        elif s: t=284 if w else 286 if e else 285
        elif w: t=276
        elif e: t=278
        elif wa[-1,-1]:t=293
        elif wa[1,-1]:t=294
        elif wa[-1,1]:t=301
        elif wa[1,1]:t=302
        m[y][x]=t
    elif k=='M':
        t=113
        for q in range(len(LV)-1,-1,-1):
            r=LV[q]
            if (x,y) not in r: continue
            I=lambda i,j:(x+i,y+j) in r
            n,s,w,e=I(0,-1),I(0,1),I(-1,0),I(1,0)
            def P(a,i,j): # tile set by the ground outside
                if q: return a[0]
                return a[{'G':1,'D':2,'S':3}.get(g(x+i,y+j),1)]
            if not n: t=P((107,104,128,152),0,-1) if not w else P((109,106,130,154),1,-1) if not e else P((108,105,129,153),0,-1)
            elif not s: t=P((123,120,144,168),0,1) if not w else P((125,122,146,170),1,0) if not e else (124 if q else 121)
            elif not w: t=P((115,112,136,160),-1,0)
            elif not e: t=P((117,114,138,162),1,0)
            elif not I(-1,-1): t=187
            elif not I(1,-1): t=186
            elif not I(-1,1): t=179
            elif not I(1,1): t=178
            else: continue
            break
        m[y][x]=t
DOOR=(12,11);m[11][12]=169
house=[[706,707,708,707,709],[710,711,712,711,713],[714,715,716,717,718],[719,704,720,721,722]]
for j,r in enumerate(house):
    for i,t in enumerate(r): m[9+j][21+i]=t
RK=(((272,273),(280,281)),((459,460),(467,468)));rnd=random.Random(3)
def rock(G,x,y):
    k=RK[rnd.randrange(2)]
    for j in(0,1):
        for i in(0,1):
            if 0<=x+i<len(G[0]) and 0<=y+j<len(G): G[y+j][x+i]=k[j][i]
for p in [(32,4),(34,6),(36,7),(38,9),(40,10),(42,12),(42,18),(40,20),(38,21),(36,23),(34,24),(32,25),(30,26),(28,27),(26,28),(24,29),(22,29),(20,29),(39,15)]: rock(m,*p)
for x,y in [(30,6),(31,6),(17,29),(18,29),(19,29),(23,26),(29,8),(33,20)]: m[y][x]=175
for x,y in [(8,15),(15,12)]: m[y][x]=183
m[14][17]=3 and m[14][17]
for x,y in [(19,10),(19,11),(20,14),(26,13),(26,14),(25,15),(10,19),(11,20),(16,17),(18,17)]: m[y][x]=4
m[13][15]=2;m[13][20]=3
cin=[[v&1023 for v in r] for r in load('LAYOUT_CINNABAR_ISLAND')]
for y in range(10,14):
    for x in range(3): cin[y][x]=SEA
# dark water
rocks={t for k in RK for r in k for t in r};water={299,473,464,466,480,482}
G={(x,y):m[y][x] for y in range(H) for x in range(W)}
G.update({(W+x,y+OY):cin[y][x] for y in range(26) for x in range(24)})
todo,ins=[(43,15)],set()
while todo:
    x,y=todo.pop()
    if (x,y) in ins or G.get((x,y),0) not in water: continue
    ins.add((x,y));todo+=[(x+1,y),(x-1,y),(x,y+1),(x,y-1)]
bad=[c for c in ins if c[0]<W and c[1] in(0,H-1)];print('leaks',bad[:5])
def dark(x,y):
    if (x,y) not in G:return True
    return G[x,y] in water and (x,y) not in ins and not any(G.get((x+i,y+j),0) in rocks for i,j in N8) and not any(G.get((x+i,y+j),0) in(268,269,270,276,278,284,285,286) for i,j in N8)
deep={(x,y) for x in range(-4,W+4) for y in range(-4,H+4) if dark(x,y)};kept=set()
for x,y in deep:
    for a,b in((3,2),(2,3)):
        bl={(x+i,y+j) for i in range(a) for j in range(b)}
        if bl<=deep: kept|=bl
for y in range(H):
    for x in range(W):
        if (x,y) in kept:
            t=DEEP
            for i,j,c in((-1,-1,464),(1,-1,466),(-1,1,480),(1,1,482)):
                if (x,y+j) not in kept and (x+i,y) not in kept:t=c
            m[y][x]=t
ts=TS('cinnabar_island')
im=Image.new('RGB',((W+24)*16,H*16),(49,98,180))
im.paste(Image.merge('RGB',ts.mt(473).split()),(0,0))
for y in range(H):
    for x in range(W,W+24): im.paste(ts.mt(473),(x*16,y*16))
im.paste(ts.draw(m),(0,0));im.paste(ts.draw(cin),(W*16,OY*16))
import glob
def spr(name,x,y,f=0,flip=False,w=16,h=32):
    p=[q for q in glob.glob(R_+'/graphics/object_events/pics/*/'+name+'.png')][0]
    s=Image.open(p);h=min(h,s.height)
    s=s.crop((f*w,0,f*w+w,h));mask=Image.frombytes('L',s.size,bytes(255 if v else 0 for v in s.tobytes()));s=s.convert('RGB')
    if flip: s=s.transpose(0);mask=mask.transpose(0)
    im.paste(s,(x*16+(16-w)//2,y*16+16-h),mask)
R_=R
if __name__=='__main__':
    sh=[q for q in glob.glob(R_+'/graphics/object_events/pics/misc/rock_smash*.png')];print(sh)
    for x,y in [(11,12),(13,12),(12,13)]:
        s=Image.open(sh[0]).crop((0,0,16,16));s.putpalette([v for c in pal(R_+'/graphics/object_events/palettes/npc_white.pal') for v in c]);k=Image.frombytes('L',s.size,bytes(255 if v else 0 for v in s.tobytes()));im.paste(s.convert('RGB'),(x*16,y*16),k)
    for a in [('hiker',14,15,0),('swimmer_f_land',29,15,0),('swimmer_m_land',31,16,0),('tuber_f',27,20,0),('tuber_m_land',29,21,2),('fat_man',31,12,0),('sailor',22,22,0),('beauty',24,15,0),('swimmer_m_water',37,19,2),('swimmer_f_water',37,13,0)]:
        try: spr(*a)
        except Exception as e: print(a,e)
    im.save('beach_raw.png')
    b=im.resize((im.width*2,im.height*2),0);d=ImageDraw.Draw(b);f=ImageFont.truetype('/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf',22)
    for x,y,t in [(20,20,'VOLCANO (runs off the top and left edges)'),(270,524,'ROCK SMASH rocks'),(1130,556,'SURF passage'),(700,770,'CINNABAR BEACH'),(1590,60,'CINNABAR ISLAND (as it is now)')]:
        q=d.textbbox((x,y),t,font=f);d.rectangle((q[0]-6,q[1]-5,q[2]+6,q[3]+5),fill=(20,20,30));d.text((x,y),t,font=f,fill='white')
    b.save('cinnabar_beach.png')
