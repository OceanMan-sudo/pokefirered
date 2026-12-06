# Build the Route 8 farmhouse room: turns the room designed in assemble.py into the secondary
# tileset data/tilesets/secondary/farmhouse (gTileset_Farmhouse) and data/layouts/Route8_Farmhouse/map.bin.
# Usage (from the repository folder): python3 dev_scripts/farmhouse/export.py
# Warning: this rewrites map.bin, so changes made to the room in Porymap are lost.
# Each map cell becomes one metatile: bottom layer = walls and floor, middle layer = furniture
# (both under sprites). Cells that are all black use the indoor tileset's own black metatile.
import os, sys, struct, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image
import assemble as A

REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
OUT = REPO + "/data/tilesets/secondary/farmhouse"
LAYOUT = REPO + "/data/layouts/Route8_Farmhouse"
W, H = A.W, A.H
PRIMARY_BLACK = 8                  # gTileset_Building metatile 8: all black
MB_SOUTH_ARROW_WARP = 0x65
COVERED = 1 << 29

def gba(c): return tuple((v >> 3) << 3 for v in c[:3])
def tiles_of(img, opaque):
    p = img.load(); out = []
    for k in range(4):
        ox, oy = (k % 2) * 8, (k // 2) * 8
        t = tuple(gba(p[ox + x, oy + y]) if (opaque or p[ox + x, oy + y][3]) else None for y in range(8) for x in range(8))
        out.append(None if all(v is None for v in t) else t)
    return tuple(out)

# ---- one metatile per distinct cell
cells = {}; metas = []; mindex = {}
for y in range(H):
    for x in range(W):
        box = (x * 16, y * 16, x * 16 + 16, y * 16 + 16)
        base = tiles_of(A.BASE.crop(box), True); obj = tiles_of(A.OBJ.crop(box), False)
        if all(t == tuple([(0, 0, 0)] * 64) for t in base) and not any(obj):
            cells[(x, y)] = PRIMARY_BLACK; continue
        beh = MB_SOUTH_ARROW_WARP if (x, y) == A.EXIT[len(A.EXIT) // 2] else 0
        key = (base, obj, beh)
        if key not in mindex: mindex[key] = len(metas); metas.append(key)
        cells[(x, y)] = 640 + mindex[key]

# ---- palettes: 6 palettes of 15 colours, each 8x8 tile uses one (as for the card shop)
def dist(a, b): return 3 * (a[0] - b[0]) ** 2 + 4 * (a[1] - b[1]) ** 2 + 2 * (a[2] - b[2]) ** 2
alltiles = list(dict.fromkeys(t for (b, o, _) in metas for t in b + o if t is not None))
hists = [collections.Counter(c for c in t if c is not None) for t in alltiles]
def merge_groups(sets):
    groups = [set(s) for s in dict.fromkeys(frozenset(s) for s in sets)]
    groups = [g for g in groups if not any(g < h for h in groups)]
    while True:
        best = None
        for i in range(len(groups)):
            for j in range(i + 1, len(groups)):
                u = len(groups[i] | groups[j])
                if u <= 15:
                    sc = (u - max(len(groups[i]), len(groups[j])), -len(groups[i] & groups[j]))
                    if best is None or sc < best[0]: best = (sc, i, j)
        if not best: return groups
        _, i, j = best; groups[i] |= groups.pop(j)
groups = merge_groups(set(h) for h in hists)
while len(groups) > 6:
    i, j = min(((i, j) for i in range(len(groups)) for j in range(i + 1, len(groups))),
               key=lambda p: len(groups[p[0]] | groups[p[1]]) - max(len(groups[p[0]]), len(groups[p[1]])))
    groups[i] |= groups.pop(j)
def kmeans(weighted, k):
    cols = list(weighted)
    if len(cols) <= k: return cols
    cents = [max(cols, key=lambda c: weighted[c])]
    while len(cents) < k:
        cents.append(max(cols, key=lambda c: min(dist(c, d) for d in cents) * (1 + weighted[c] ** 0.5)))
    for _ in range(12):
        bucket = collections.defaultdict(list)
        for c in cols: bucket[min(range(k), key=lambda i: dist(c, cents[i]))].append(c)
        new = [max(bucket[i], key=lambda c: weighted[c]) if bucket.get(i) else cents[i] for i in range(k)]
        if new == cents: break
        cents = new
    return cents
def err(h, pal): return sum(n * min(dist(c, p) for p in pal) for c, n in h.items())
assign = [min(range(len(groups)), key=lambda g: len(set(h) - groups[g])) for h in hists]
for _ in range(8):
    pals = []
    for g in range(len(groups)):
        w = collections.Counter()
        for h, a in zip(hists, assign):
            if a == g: w.update(h)
        pals.append(kmeans(w, 15) if w else [(0, 0, 0)])
    new = [min(range(len(pals)), key=lambda g: err(h, pals[g])) for h in hists]
    if new == assign: break
    assign = new
print("colour error", sum(err(h, pals[a]) for h, a in zip(hists, assign)))
qmap = {}
for t, h, a in zip(alltiles, hists, assign):
    m = {c: min(pals[a], key=lambda p: dist(c, p)) for c in h}
    qmap[t] = (a, tuple(None if c is None else m[c] for c in t))
pal_lists = [sorted(p, key=sum) for p in pals]

# ---- tiles (flips reused)
tiles = []; tindex = {}
def flip(t, h, v): return tuple(t[(7 - y if v else y) * 8 + (7 - x if h else x)] for y in range(8) for x in range(8))
def entry(t):
    if t is None: return 0
    pi, t = qmap[t]; pl = pal_lists[pi]
    ix = tuple(0 if c is None else pl.index(c) + 1 for c in t)
    for h in (0, 1):
        for v in (0, 1):
            f = flip(ix, h, v)
            if f in tindex: return (640 + tindex[f]) | h << 10 | v << 11 | (7 + pi) << 12
    tindex[ix] = len(tiles); tiles.append(ix)
    return (640 + tindex[ix]) | (7 + pi) << 12
mt = b""; at = b""
for (base, obj, beh) in metas:
    mt += struct.pack("<8H", *[entry(t) for t in base], *[entry(t) for t in obj])
    at += struct.pack("<I", beh | COVERED)
print("tiles", len(tiles), "metatiles", len(metas), "palettes", [len(p) for p in pal_lists])
assert len(tiles) <= 384 and len(metas) <= 384

os.makedirs(OUT + "/palettes", exist_ok=True); os.makedirs(LAYOUT, exist_ok=True)
rows = (len(tiles) + 15) // 16
img = Image.new("P", (128, rows * 8), 0)
img.putpalette([v for i in range(16) for v in (i * 17,) * 3])
px = img.load()
for n, t in enumerate(tiles):
    for k, v in enumerate(t): px[(n % 16) * 8 + k % 8, (n // 16) * 8 + k // 8] = v
img.save(OUT + "/tiles.png")
for i in range(13):
    cl = [(0, 0, 0)] * 16
    if 7 <= i < 7 + len(pal_lists):
        cl = [(0, 0, 0)] + pal_lists[i - 7] + [(0, 0, 0)] * (15 - len(pal_lists[i - 7]))
    with open(f"{OUT}/palettes/{i:02d}.pal", "w", newline="\r\n") as f:
        f.write("JASC-PAL\n0100\n16\n" + "".join(f"{r} {g} {b}\n" for r, g, b in cl))
open(OUT + "/metatiles.bin", "wb").write(mt)
open(OUT + "/metatile_attributes.bin", "wb").write(at)

# ---- map: walkable cells elevation 3, solid cells collision 1
blocks = b""
for y in range(H):
    for x in range(W):
        walk = (x, y) not in A.BLOCKED
        blocks += struct.pack("<H", cells[(x, y)] | (0 if walk else 1) << 10 | (3 if walk else 0) << 12)
open(LAYOUT + "/map.bin", "wb").write(blocks)
open(LAYOUT + "/border.bin", "wb").write(struct.pack("<4H", *[PRIMARY_BLACK] * 4))
print("map", W, H)
