"""CINNABAR BEACH (29 December 2026): the sea map west of Cinnabar Island with the volcano's outside, on Cinnabar's
own tileset. Run once: python3 dev_scripts/cinnabar_beach/build.py
Writes data/layouts/CinnabarBeach (map.bin, border.bin) and, on Cinnabar Island, only the three western columns
(two of its sea rocks go, the water is redrawn). Porymap edits to the beach are lost if it is run again.
Water rule: see docs/owner_notes/2026-12-29_legendary_beasts.md."""
import json,struct,os
from collections import Counter,defaultdict
ROOT=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))+'/'
def raw(lid):
    L=[x for x in json.load(open(ROOT+'data/layouts/layouts.json'))['layouts'] if x.get('id')==lid][0]
    b=open(ROOT+L['blockdata_filepath'],'rb').read();v=struct.unpack('<%dH'%(len(b)//2),b);w=L['width']
    return [list(v[y*w:y*w+w]) for y in range(L['height'])]
def load(lid): return raw(lid)
# collision and height of each tile: what FireRed's own maps use most
SEEN=defaultdict(Counter)
for n in 'VERMILION_SEAPATH ROUTE4 ROUTE3 ROUTE21_SOUTH ROUTE20 PALLET_TOWN ROUTE2 ROUTE10 ROUTE19 CINNABAR_ISLAND'.split():
    for r in raw('LAYOUT_'+n):
        for v in r: SEEN[v&1023][v&0xFC00]+=1
full=lambda t:t|SEEN[t].most_common(1)[0][0]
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
for p in [(32,4),(34,6),(36,7),(38,9),(40,10),(42,12),(42,18),(40,20),(38,21),(36,23),(34,24),(32,25),(30,26),(28,27),(26,28),(24,29),(22,29),(20,29),(39,17)]: rock(m,*p)
for x,y in [(30,6),(31,6),(17,29),(18,29),(19,29),(23,26),(29,8),(33,20)]: m[y][x]=175
for x,y in [(8,15),(15,12)]: m[y][x]=183
for x,y in [(19,10),(19,11),(20,14),(26,13),(26,14),(25,15),(10,19),(11,20),(16,17),(18,17)]: m[y][x]=4
m[13][15]=2;m[13][20]=3

CIN=raw('LAYOUT_CINNABAR_ISLAND')
if CIN[13][7]&1023!=706: raise SystemExit("Cinnabar's left house has moved")
HOUSE=[r[7:12] for r in CIN[13:17]]
cin=[[v&1023 for v in r] for r in CIN]
for y in range(10,14):
    for x in range(3): cin[y][x]=SEA
rocks={t for k in RK for r in k for t in r};water={299,473,464,466,480,482};shore={268,269,270,276,278,284,285,286,293,294,301,302}
N21=raw('LAYOUT_ROUTE21_SOUTH')
G={(x,y):m[y][x] for y in range(H) for x in range(W)}
G.update({(W+x,y+OY):cin[y][x] for y in range(26) for x in range(24)})
G.update({(W+x,OY-1-y):N21[-1-y][x]&1023 for y in range(4) for x in range(24)})
todo,ins=[(43,15)],set()
while todo:
    x,y=todo.pop()
    if (x,y) in ins or G.get((x,y),0) not in water or y<OY and x>=W: continue
    ins.add((x,y));todo+=[(x+1,y),(x-1,y),(x,y+1),(x,y-1)]
assert not [c for c in ins if c[0]<W and c[1] in(0,H-1)],'the rocks have a gap'
def dark(x,y):
    if (x,y) not in G:return True
    if y<OY and x>=W: return G[x,y] in water-{299}
    return G[x,y] in water and (x,y) not in ins and not any(G.get((x+i,y+j),0) in rocks|shore for i,j in N8)
deep={(x,y) for x in range(-4,W+4) for y in range(-4,H+4) if dark(x,y)};kept=set()
for x,y in deep:
    for a,b in((3,2),(2,3)):
        bl={(x+i,y+j) for i in range(a) for j in range(b)}
        if bl<=deep: kept|=bl
for (x,y),t in G.items():
    if t not in water or x>=W+3 or (x>=W and y<OY): continue
    t=SEA
    if (x,y) in kept:
        t=DEEP
        for i,j,c in((-1,-1,464),(1,-1,466),(-1,1,480),(1,1,482)):
            if (x,y+j) not in kept and (x+i,y) not in kept:t=c
    if x<W: m[y][x]=t
    elif cin[y-OY][x-W] in water: cin[y-OY][x-W]=t
out=[[full(t) if t<640 else 0 for t in r] for r in m]
for j,r in enumerate(HOUSE):
    for i,v in enumerate(r): out[9+j][21+i]=v
for y in range(26):
    for x in range(3): CIN[y][x]=full(cin[y][x])
# everything on foot or by SURF from Cinnabar: the door, the house, and never the map's open edges
walk,todo=set(),[(43,15)]
while todo:
    x,y=todo.pop()
    if (x,y) in walk or not(0<=x<W and 0<=y<H) or out[y][x]&0xC00: continue
    walk.add((x,y));todo+=[(x+1,y),(x-1,y),(x,y+1),(x,y-1)]
assert DOOR in walk and (22,13) in walk
assert min(y for x,y in walk)>=6 and max(y for x,y in walk)<=H-6 and min(x for x,y in walk if x<40)>=7,'an edge of the map can be seen'
def write(p,g):
    os.makedirs(os.path.dirname(ROOT+p),exist_ok=True)
    with open(ROOT+p,'wb') as f:
        for r in g: f.write(struct.pack('<%dH'%len(r),*r))
if __name__=='__main__':
    write('data/layouts/CinnabarBeach/map.bin',out);write('data/layouts/CinnabarBeach/border.bin',[[473]*4])
    write('data/layouts/CinnabarIsland/map.bin',CIN)
    print(W,'x',H,'reachable squares',len(walk))
