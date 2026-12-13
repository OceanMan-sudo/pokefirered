# Route 17 obstacle course (12 December 2026), applied 12 December, then reworked by the owner in Porymap; the owner may tidy it in Porymap,
# so do not rerun this over a tidied map.
# Usage: python3 dev_scripts/route17_course/course.py OUT.bin   (run from the repo root)
# Reads the current Route17 map.bin, rebuilds rows 30-122 (slalom fences, pond chicane,
# tall-grass shortcut vs fence weave, dead-end pocket) and checks that a downhill path exists.
# To apply after approval: write OUT.bin over data/layouts/Route17/map.bin, move the signs and
# hidden items in data/maps/Route17/map.json, then touch data/layouts/layouts.json.
import struct,sys
R=''
def attrs(p): d=open(p,'rb').read(); return [struct.unpack_from('<I',d,i)[0] for i in range(0,len(d),4)]
P=attrs(R+'data/tilesets/primary/general/metatile_attributes.bin'); S=attrs(R+'data/tilesets/secondary/celadon_city/metatile_attributes.bin')
def beh(mid):
    a=P[mid] if mid<640 else S[mid-640]
    return a&0x1FF
W,H=24,160
d=open(R+'data/layouts/Route17/map.bin','rb').read()
cells=[[struct.unpack_from('<H',d,(y*W+x)*2)[0] for x in range(W)] for y in range(H)]
if False:
  from collections import Counter
  c=Counter()
  for row in cells:
    for v in row: c[(v&0x3FF,(v>>10)&3,beh(v&0x3FF))]+=1
  for k,n in sorted(c.items()): print(f'mt {k[0]:4d} coll {k[1]} beh {k[2]:#04x} n={n}')

import struct,copy,sys
C=copy.deepcopy(cells)
COLL=1<<10
def base(x,y): return [830,831,838,839][(y%2)*2+x%2]
def put(x,y,mt,coll=False):
    # ground 3, cycling-road water 1, fences and signs 0 with collision (as in FireRed's Route 17)
    elev=0 if coll else 1 if 856<=mt<=868 else 3
    C[y][x]=mt|(COLL if coll else 0)|(elev<<12)
def grass(x0,x1,y0,y1):
    for y in range(y0,y1+1):
        for x in range(x0,x1+1):
            if x in (2,21) and (cells[y][x]&0x3FF) in (804,812,820,830,831,838,839): C[y][x]=cells[y][x]; continue
            put(x,y,base(x,y))
def pond(x0,x1,y0,y1):
    for y in range(y0,y1+1):
        for x in range(x0,x1+1):
            if y==y1: mt=846
            elif y==y0: mt=856 if x==x0 else 858 if x==x1 else 857
            else: mt=864 if x==x0 else 866 if x==x1 else 865
            put(x,y,mt)
def fence(x0,x1,y,leftend=False,rightend=False):
    for x in range(x0,x1+1):
        mt=231
        if x==x0 and leftend: mt=236
        if x==x1 and rightend: mt=237
        put(x,y,mt,True)
def tallgrass(x0,x1,y0,y1):
    for y in range(y0,y1+1):
        for x in range(x0,x1+1): put(x,y,850)
# zone rows 30-121, road x2..x20
grass(2,21,30,122)
# lane bottom caps at row 29 (lanes from the top section) and top caps at row 122
for x,mt in zip((3,4,5),(816,817,818)): put(x,29,mt)
for x,mt in zip((10,11,12),(816,817,818)): put(x,29,mt)
for x,mt in zip((3,4,5),(800,801,802)): put(x,122,mt)
for x,mt in zip((17,18,19),(800,801,802)): put(x,122,mt)
# B slalom
fence(2,17,33,rightend=True)
fence(6,21,39,leftend=True)
fence(2,17,45,rightend=True)
fence(6,21,51,leftend=True)
# C chicane
pond(2,10,55,61); pond(14,21,55,61)
pond(2,4,64,70);  pond(8,21,64,70)
pond(2,14,73,79); pond(18,21,73,79)
# D fork
pond(8,12,82,101)
tallgrass(2,7,83,100)
fence(13,18,86,rightend=True)
fence(16,21,92,leftend=True)
fence(13,18,98,rightend=True)
# E pocket
pond(6,8,105,117); pond(15,17,105,117); pond(6,17,117,120)
# signs (metatile 807: celadon sign, collision)
signs={'ItemsNotice':(12,53),'TrainerTips1':(2,62),'TrainerTips2':(13,81),'RouteSign':(20,103)}
for k,(x,y) in signs.items(): put(x,y,807,True)
hidden={'RARE_CANDY (18,83)':(11,116),'FULL_RESTORE (10,53)':(2,34),'PP_UP (4,68)':(3,90),'MAX_REVIVE (4,125)':(4,125),'MAX_ELIXIR (14,157)':(14,157)}
def passable(x,y):
    v=C[y][x]; m=v&0x3FF
    if (v>>10)&3: return False
    if beh(m)==0x1b: return False
    return True
# race check: from every top road cell at row 10, can reach row 136 using only left/right/down
from collections import deque
def reach(moves):
    start=[(x,10) for x in range(2,22) if passable(x,10)]
    seen=set(start); q=deque(start)
    while q:
        x,y=q.popleft()
        for dx,dy in moves:
            nx,ny=x+dx,y+dy
            if 0<=nx<W and 0<=ny<H and (nx,ny) not in seen and passable(nx,ny):
                seen.add((nx,ny)); q.append((nx,ny))
    return seen
down=reach([(1,0),(-1,0),(0,1)])
allm=reach([(1,0),(-1,0),(0,1),(0,-1)])
print('race path to row 136:', any((x,136) in down for x in range(W)))
print('hidden reachable:',{k:(v in allm) for k,v in hidden.items()})
road=[(x,y) for y in range(10,137) for x in range(2,22) if passable(x,y)]
print('unreachable road cells:',[c for c in road if c not in allm][:10])
# where can you get trapped going only down/sideways? (cells that can't reach exit without going up)
exitset=set()
# reverse check: cells from which row 136 reachable using l/r/d
can=set((x,136) for x in range(W) if passable(x,136))
changed=True
while changed:
    changed=False
    for (x,y) in road:
        if (x,y) in can: continue
        for dx,dy in [(1,0),(-1,0),(0,1)]:
            if (x+dx,y+dy) in can: can.add((x,y)); changed=True; break
print('pockets needing B+UP to leave:',sorted(set(y for (x,y) in road if (x,y) not in can)))
out=b''.join(struct.pack('<H',C[y][x]) for y in range(H) for x in range(W))
open(sys.argv[1],'wb').write(out)
