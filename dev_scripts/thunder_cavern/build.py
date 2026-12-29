#!/usr/bin/env python3
"""SEASIDE CAVERN, RAIKOU's cave in the VERMILION SEAPATH (29 December 2026): writes both rooms' map.bin and border.bin
from NAVEL ROCK's tiles. Made once: the owner edits the rooms in Porymap, and running it again loses that.

RAIKOU's platform has no wild POKeMON: PLATFORM below lists the floor metatiles that get a copy without encounters at
the end of the navel_rock tileset (860 on, written only if missing). Use those copies for any floor that should be safe.

    python3 dev_scripts/thunder_cavern/build.py
"""
import os
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
TILESET = os.path.join(ROOT, "data/tilesets/secondary/navel_rock")
PLATFORM = [729, 641, 728, 730, 736, 737, 738, 852, 755, 756, 757, 763, 764, 765, 771, 772, 773]
FIRST_COPY = 860
SAFE = {t: FIRST_COPY + i for i, t in enumerate(PLATFORM)}

def build(txt):
    g=[l for l in txt.strip().split('\n')]; H=len(g);W=len(g[0]); assert all(len(r)==W for r in g),[len(r) for r in g]
    at=lambda x,y:g[y][x] if 0<=x<W and 0<=y<H else '#'
    m=[[657]*W for _ in range(H)]; inn={}
    for y in range(H):
        for x in range(W):
            if at(x,y)!='#': m[y][x]=641; continue
            for fl in ('.','P'):
                n,s,w,e=[at(x+i,y+j)==fl for i,j in((0,-1),(0,1),(-1,0),(1,0))]
                di=[at(x+i,y+j)==fl for i,j in((-1,-1),(1,-1),(-1,1),(1,1))]
                t=None
                if n and e and not w and not s: t=650
                elif n and w and not e and not s: t=648
                elif n: t=649
                elif e and s: t=666
                elif w and s: t=664
                elif s: t=665
                elif e: t=658
                elif w: t=656
                elif di[3]: t=667
                elif di[2]: t=668
                elif di[0] or di[1]: t=649
                if t: inn[x,y]=t; m[y][x]=t; break
    top={657,649,648,650}
    for y in range(H):
        for x in range(W):
            if at(x,y)!='#' or (x,y) in inn: continue
            I=lambda i,j:inn.get((x+i,y+j)) not in (None,649,)
            s,e,w=I(0,1),I(1,0),I(-1,0); t=657
            if inn.get((x+1,y))==649 or inn.get((x-1,y))==649: t=649
            elif s and e: t=709
            elif s and w: t=707
            elif s: t=708
            elif e: t=711
            elif w: t=710
            elif I(1,1): t=667
            elif I(-1,1): t=668
            m[y][x]=t
    # raised floor
    for y in range(H):
        for x in range(W):
            if g[y][x]!='P': continue
            l,r,b=at(x-1,y)=='#',at(x+1,y)=='#',at(x,y+1) in '#S'
            m[y][x]=736 if b and l else 738 if b and r else 852 if at(x,y+1)=='S' else 737 if b else 728 if l else 730 if r else 729
    for y in range(H):
        for x in range(W):
            if g[y][x]=='S': m[y][x]=644
    return m
def put(m,x,y,rows):
    for j,r in enumerate(rows):
        for i,k in enumerate(r):
            if k: m[y+j][x+i]=k
CR=[[725,726],[733,734]]; CIR=[[755,756,757],[763,764,765],[771,772,773]]
PLAN1 = '''
###############
###############
####.......####
####.......####
##...........##
##...........##
##...........##
##...........##
###.........###
####.......####
#####.....#####
#####.....#####
###############'''
r1 = build(PLAN1)
for x,y in[(3,10),(3,11),(11,10),(11,11),(3,12),(11,12)]: r1[y][x]=657
r1[10][2]=r1[10][12]=657
put(r1,7,0,[[652],[660]]); put(r1,6,12,[[712,713,714]]); 
for x,y,k in[(4,2,642),(10,2,643),(2,4,642),(12,5,642),(12,6,643),(3,8,643),(9,11,642),(5,11,643)]: r1[y][x]=k
put(r1,3,5,CR); put(r1,9,7,CR)
PLAN2 = '''
#######################
#######################
###...#PPPPPPPPP#...###
###...#PPPPPPPPP#...###
##....#PPPPPPPPP#....##
##....#PPPPPPPPP#....##
##....#####S#####....##
##...................##
##...................##
##.......#####.......##
##.......#####.......##
##.......#####.......##
##.......#####.......##
##...................##
###.................###
####...............####
#####.............#####
########.......########
########.......########
#######################'''
r2 = build(PLAN2)
for y in range(9,13):
    for x in range(9,14):
        if (x in(10,12) and y in(10,11)) or (x==11 and y in (10,11)): r2[y][x]=657
for x,y in[(6,17),(6,18),(16,17),(16,18)]: r2[y][x]=657
r2[19][6]=r2[19][16]=657
put(r2,10,2,CIR); put(r2,10,19,[[712,713,714]])
for x,y,k in[(3,2,642),(19,2,642),(18,2,643),(2,7,643),(20,8,642),(20,9,642),(2,12,642),(3,13,643),(17,14,643),(16,16,642),(6,16,642),(8,17,643),(14,18,642),(8,8,643),(14,8,642),(8,12,642),(8,2+15,643),(7,2,643),(15,2,642)]: r2[y][x]=k
put(r2,4,9,CR); put(r2,16,11,CR); put(r2,6,14,CR)
r1[11][7] = r2[18][11] = 647  # the way out

FLOOR = {641, 644, 647, 725, 726, 733, 734} | set(SAFE.values())


def safe_tiles():
    p, q = os.path.join(TILESET, "metatiles.bin"), os.path.join(TILESET, "metatile_attributes.bin")
    tiles, attrs = open(p, "rb").read(), open(q, "rb").read()
    if len(tiles) // 16 != FIRST_COPY - 640:
        assert len(tiles) // 16 >= FIRST_COPY - 640 + len(PLATFORM)
        return
    for t in PLATFORM:
        tiles += tiles[(t - 640) * 16:(t - 639) * 16]
        attrs += struct.pack("<I", struct.unpack_from("<I", attrs, (t - 640) * 4)[0] & ~(7 << 24))
    open(p, "wb").write(tiles)
    open(q, "wb").write(attrs)


def write(name, m, plan):
    folder = os.path.join(ROOT, "data/layouts", name)
    os.makedirs(folder, exist_ok=True)
    plan = plan.strip().split("\n")
    with open(os.path.join(folder, "map.bin"), "wb") as f:
        for y, row in enumerate(m):
            for x, t in enumerate(row):
                if plan[y][x] == "P":
                    t = SAFE.get(t, t)
                v = t | 3 << 12 if t in FLOOR else t if t == 660 else t | 1 << 10
                f.write(struct.pack("<H", v))
    with open(os.path.join(folder, "border.bin"), "wb") as f:
        f.write(struct.pack("<4H", *[657] * 4))


if __name__ == "__main__":
    raise SystemExit("The owner has reworked both rooms in Porymap (29 December 2026): running this would undo that.")
    safe_tiles()
    write("ThunderCavern_Entrance", r1, PLAN1)
    write("ThunderCavern", r2, PLAN2)
