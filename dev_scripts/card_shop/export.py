# Build the Route 5 card shop: turns the room designed in assemble.py and style.py into the
# secondary tileset data/tilesets/secondary/card_shop (tiles.png, palettes, metatiles.bin,
# metatile_attributes.bin) and data/layouts/Route5_LocalCardShop/map.bin.
# Usage (from the repository folder): python3 dev_scripts/card_shop/export.py
# Warning: this rewrites map.bin, so changes made to the room in Porymap are lost.
# Art: Alternative Pokecenter tileset (Ekat, Vurtax, Heartlessdragoon; insertable version by Rahtak),
# from Team Aqua's Asset Repo. source_room.png is its example room at game size.
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image
import assemble as A
from lib import PMTS, REPO, PRIM, render_vivid
_a = open(PRIM + "/metatile_attributes.bin", "rb").read()
PATTR = struct.unpack("<%dI" % (len(_a)//4), _a)

A.style()
W, H = A.W, A.H
SPLIT = {(8, 3), (9, 3)}             # counter top drawn over the shopkeeper's feet
COUNTER = {(x, y) for x in range(7, 11) for y in (3, 4)}
BLACK_BOTTOM = [0x5010]*4
MB_COUNTER = 0x80
LAYER_NORMAL, LAYER_COVERED = 0, 1

def q(c): return tuple((v >> 3) << 3 for v in c[:3])

def cell_layers(x, y):
    ov = A.MID.crop((x*16, y*16, x*16+16, y*16+16)).copy(); top = A.TOP.crop((x*16, y*16, x*16+16, y*16+16)).copy()
    sh = A.SHAD.crop((x*16, y*16, x*16+16, y*16+16)).load()
    o = ov.load()
    if A.FLOOR[y][x] is not None:
        f = render_vivid(A.FLOOR[y][x], (0,)).load()
        for yy in range(16):
            for xx in range(16):
                if sh[xx, yy] and o[xx, yy][3] == 0:
                    r, g, b, _ = f[xx, yy]; o[xx, yy] = (int(r*.78), int(g*.74), int(b*.74), 255)
    if (x, y) in SPLIT:
        t = top.load()
        for yy in range(10, 16):
            for xx in range(16):
                if o[xx, yy][3]: t[xx, yy] = o[xx, yy]; o[xx, yy] = (0, 0, 0, 0)
    return ov, top

def tiles_of(img):
    """Four 8x8 tiles (TL, TR, BL, BR) as tuples of quantised colours or None for transparent."""
    p = img.load(); out = []
    for k in range(4):
        ox, oy = (k % 2)*8, (k//2)*8
        t = tuple(q(p[ox+xx, oy+yy]) if p[ox+xx, oy+yy][3] else None for yy in range(8) for xx in range(8))
        out.append(None if all(v is None for v in t) else t)
    return out

# ---- gather metatiles
cells = {}; metas = []; meta_index = {}
for y in range(H):
    for x in range(W):
        p = A.PRIM[y][x]
        if p is not None and p not in A.VIVID: cells[(x, y)] = ("p", p); continue
        if p is not None:
            fl = tuple(tiles_of(render_vivid(p))); ot = tt = (None,)*4
            beh = PATTR[p] & 0x1FF       # keep the primary piece's behaviour (the mat's exit arrow)
        else:
            ov, top = cell_layers(x, y)
            ot, tt = tiles_of(ov), tiles_of(top)
            fl = A.FLOOR[y][x]
            fl = tuple(tiles_of(render_vivid(fl, (0,)))) if fl is not None else None
        layer = LAYER_NORMAL if (x, y) in SPLIT else LAYER_COVERED
        if p is None: beh = MB_COUNTER if (x, y) in COUNTER else 0
        key = (fl, tuple(ot), tuple(tt), layer, beh)
        if key not in meta_index:
            meta_index[key] = len(metas); metas.append(key)
        cells[(x, y)] = ("s", meta_index[key])

# ---- palettes: merge the closest colours until every tile fits in 6 palettes of 15
import collections
def tsets(metas):
    out = set()
    for (fl, ot, tt, layer, beh) in metas:
        for t in (fl or ()) + ot + tt:
            if t is not None: out.add(frozenset(c for c in t if c is not None))
    return out
def pack(sets):
    """Group tile colour sets into at most 6 palettes of 15 colours (agglomerative)."""
    groups = [set(x) for x in sets]
    groups = [g for g in groups if not any(g < h for h in groups)]
    while True:
        best = None
        for i in range(len(groups)):
            for j in range(i+1, len(groups)):
                u = len(groups[i] | groups[j])
                if u <= 15:
                    score = (u - max(len(groups[i]), len(groups[j])), -len(groups[i] & groups[j]))
                    if best is None or score < best[0]: best = (score, i, j)
        if not best: break
        _, i, j = best
        groups[i] |= groups.pop(j)
    return groups if len(groups) <= 6 else None
def npack(sets):
    groups = [set(x) for x in sets]
    groups = [g for g in groups if not any(g < h for h in groups)]
    while True:
        best = None
        for i in range(len(groups)):
            for j in range(i+1, len(groups)):
                u = len(groups[i] | groups[j])
                if u <= 15:
                    score = (u - max(len(groups[i]), len(groups[j])), -len(groups[i] & groups[j]))
                    if best is None or score < best[0]: best = (score, i, j)
        if not best: break
        _, i, j = best
        groups[i] |= groups.pop(j)
    return groups
def dist(a, b): return 3*(a[0]-b[0])**2 + 4*(a[1]-b[1])**2 + 2*(a[2]-b[2])**2
cnt = collections.Counter()
for (fl, ot, tt, layer, beh) in metas:
    for t in (fl or ()) + ot + tt:
        if t: cnt.update(c for c in t if c)
merges = {}
def apply(metas, m):
    def fix(t): return None if t is None else tuple(None if c is None else m.get(c, c) for c in t)
    return [(fl and tuple(fix(t) for t in fl), tuple(fix(t) for t in ot), tuple(fix(t) for t in tt), layer, beh) for (fl, ot, tt, layer, beh) in metas]
# Tile-based palette quantisation: 6 palettes of 15 colours, each tile uses one.
import random
random.seed(1)
alltiles = []
for (fl, ot, tt, layer, beh) in metas:
    for t in (fl or ()) + ot + tt:
        if t is not None: alltiles.append(t)
uniq_t = list(dict.fromkeys(alltiles))
def hist(t): return collections.Counter(c for c in t if c is not None)
H_ = [hist(t) for t in uniq_t]
def kmeans(weighted, k):
    cols = list(weighted)
    if len(cols) <= k: return cols
    # start from the most used colours, spread apart
    cents = [max(cols, key=lambda c: weighted[c])]
    while len(cents) < k:
        cents.append(max(cols, key=lambda c: min(dist(c, d) for d in cents) * (1 + weighted[c]**0.5)))
    for _ in range(12):
        bucket = collections.defaultdict(list)
        for c in cols: bucket[min(range(k), key=lambda i: dist(c, cents[i]))].append(c)
        new = []
        for i in range(k):
            b = bucket.get(i)
            if not b: new.append(cents[i]); continue
            # keep a real colour from the cluster: the most used one
            new.append(max(b, key=lambda c: weighted[c]))
        if new == cents: break
        cents = new
    return cents
def err(h, pal):
    return sum(n * min(dist(c, p) for p in pal) for c, n in h.items())
groups = npack(tsets(metas))
while len(groups) > 6:
    i, j = min(((i, j) for i in range(len(groups)) for j in range(i+1, len(groups))),
               key=lambda p: len(groups[p[0]] | groups[p[1]]) - max(len(groups[p[0]]), len(groups[p[1]])))
    groups[i] |= groups.pop(j)
assign = []
for h in H_:
    s_ = set(h)
    assign.append(min(range(len(groups)), key=lambda g: len(s_ - groups[g])))
for it in range(8):
    pals = []
    for g in range(6):
        w = collections.Counter()
        for h, a in zip(H_, assign):
            if a == g: w.update(h)
        pals.append(kmeans(w, 15) if w else [(0, 0, 0)])
    new = [min(range(6), key=lambda g: err(h, pals[g])) for h in H_]
    if new == assign: break
    assign = new
total = sum(err(h, pals[a]) for h, a in zip(H_, assign))
print("quantisation error", total)
qmap = {}
for t, h, a in zip(uniq_t, H_, assign):
    m = {c: min(pals[a], key=lambda p: dist(c, p)) for c in h}
    qmap[t] = tuple(None if c is None else m[c] for c in t)
metas = [(fl and tuple(qmap[t] for t in fl), tuple(None if t is None else qmap[t] for t in ot), tuple(None if t is None else qmap[t] for t in tt), layer, beh)
         for (fl, ot, tt, layer, beh) in metas]
pals = [set(p) for p in pals]
# quantising can make two metatiles identical: rebuild the index
uniq = {}; remap_m = []
for k in metas:
    if k not in uniq: uniq[k] = len(uniq)
    remap_m.append(uniq[k])
metas = list(uniq)
cells = {xy: (kind, remap_m[v] if kind == "s" else v) for xy, (kind, v) in cells.items()}
print("palettes", [len(p) for p in pals], "metatiles", len(metas))
pal_lists = [sorted(p, key=lambda c: sum(c)) for p in pals]

# ---- tiles
tiles = []; tile_index = {}
def find_pal(t):
    s = {c for c in t if c is not None}
    for i, p in enumerate(pals):
        if s <= p: return i
    raise SystemExit("no palette for tile")
def flip(ix, hf, vf):
    return tuple(ix[(7-yy if vf else yy)*8 + (7-xx if hf else xx)] for yy in range(8) for xx in range(8))
def entry(t):
    if t is None: return 0
    pi = find_pal(t); pl = pal_lists[pi]
    ix = tuple(0 if c is None else pl.index(c)+1 for c in t)
    for hf in (0, 1):
        for vf in (0, 1):
            f = flip(ix, hf, vf)
            if f in tile_index: return (640 + tile_index[f]) | hf << 10 | vf << 11 | (7+pi) << 12
    tile_index[ix] = len(tiles); tiles.append(ix)
    return (640 + tile_index[ix]) | (7+pi) << 12

mt_bin = b""; attr_bin = b""
for (fl, ot, tt, layer, beh) in metas:
    first = [entry(t) for t in fl] if fl is not None else BLACK_BOTTOM
    if layer == LAYER_COVERED: ents = list(first) + [entry(t) for t in ot]
    else: ents = list(first) + [entry(t) for t in tt]
    mt_bin += struct.pack("<8H", *ents)
    attr_bin += struct.pack("<I", beh | layer << 29)
print("tiles", len(tiles))
assert len(tiles) <= 384 and len(metas) <= 384

OUT = os.path.join(REPO, "data/tilesets/secondary/card_shop")
os.makedirs(OUT + "/palettes", exist_ok=True)
cols = 16; rows = (len(tiles) + cols - 1)//cols
img = Image.new("P", (cols*8, rows*8), 0)
grey = []
for i in range(16): grey += [i*17]*3
img.putpalette(grey)
px = img.load()
for n, t in enumerate(tiles):
    for k, v in enumerate(t): px[(n % cols)*8 + k % 8, (n//cols)*8 + k//8] = v
img.save(OUT + "/tiles.png")
for i in range(13):
    cl = [(0, 0, 0)]*16
    if 7 <= i < 7+len(pal_lists):
        cl = [(0, 0, 0)] + pal_lists[i-7] + [(0, 0, 0)]*(15-len(pal_lists[i-7]))
    with open(f"{OUT}/palettes/{i:02d}.pal", "w", newline="\r\n") as f:
        f.write("JASC-PAL\n0100\n16\n" + "".join(f"{r} {g} {b}\n" for r, g, b in cl))
open(OUT + "/metatiles.bin", "wb").write(mt_bin)
open(OUT + "/metatile_attributes.bin", "wb").write(attr_bin)

# ---- map.bin: collision 1 = blocked
WALK = set()
for y in range(2, 10):
    for x in range(1, 12): WALK.add((x, y))
BLOCK = {(x, y) for x in (2, 3) for y in (1, 2)} | {(x, y) for x in (4, 5) for y in (1, 2)} \
      | {(x, y) for x in range(7, 11) for y in range(1, 5)} | {(11, 3), (11, 4)}
for (tx, ty) in ((2, 4), (2, 7), (9, 7)): BLOCK |= {(tx, ty), (tx+1, ty), (tx, ty+1), (tx+1, ty+1)}
BLOCK |= {(1, 4), (4, 4), (1, 5), (4, 5), (1, 7), (4, 7), (1, 8), (4, 8), (8, 7), (11, 7), (8, 8), (11, 8)}
blocks = b""
for y in range(H):
    for x in range(W):
        kind, v = cells[(x, y)]
        mid = v if kind == "p" else 640 + v
        walk = (x, y) in WALK and (x, y) not in BLOCK
        blocks += struct.pack("<H", mid | (0 if walk else 1) << 10 | (3 if walk else 0) << 12)
open(os.path.join(REPO, "data/layouts/Route5_LocalCardShop/map.bin"), "wb").write(blocks)
print("map", W, H)
