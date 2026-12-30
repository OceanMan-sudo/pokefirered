"""AFTER THIS SCRIPT the two roofs were swapped (owner, 30 December): palettes 10 and 11 changed places, so ROSE stands by the
entrance and GREEN on the lawn.
CELADON PARK's two cottages (owner, 30 December 2026): python3 dev_scripts/celadon_park/cottages.py
Run ONCE from the project folder, after build.py and light_cells.py; afterwards edit in Porymap.
The Route 5 card shop's building twice: green right of the entrance path (27-31, 37-40), door (29, 40), with a three-square
path centred on the door (two benches moved one to the right, the trash can to (25, 42)); rose on the quiet lawn (40-44, 16-19), door (42, 19).
Palette 10: the card shop's own colours; 11: the same with a rose roof; the 8 other colours go into the lamps' palette 7.
The doors are FireRed's shared house door, so they open by themselves."""
import colorsys, struct
from PIL import Image
T, C = "data/tilesets/secondary/celadon_park/", "data/tilesets/secondary/cerulean_city/"
MAP, W, SOLID, OPEN = "data/layouts/CeladonPark/map.bin", 48, 1 << 10, 3 << 12
rd = lambda p, f: list(struct.unpack(f"<{len(open(p, 'rb').read()) // struct.calcsize(f)}{f}", open(p, "rb").read()))
wr = lambda p, f, v: open(p, "wb").write(struct.pack(f"<{len(v)}{f}", *v))
def pal(f):
    v = open(f).read().split()[3:]; return [tuple(map(int, v[i:i + 3])) for i in range(0, 48, 3)]
def wpal(n, c):
    open(f"{T}palettes/{n:02d}.pal", "w", newline="").write("JASC-PAL\r\n0100\r\n16\r\n" + "".join("%d %d %d\r\n" % v for v in c))
def tiles(f):
    im = Image.open(f); px = im.load()
    return [tuple(px[x * 8 + i % 8, y * 8 + i // 8] & 15 for i in range(64)) for y in range(im.height // 8) for x in range(16)]
gm, sm, sa = rd("data/tilesets/primary/general/metatiles.bin", "H"), rd(T + "metatiles.bin", "H"), rd(T + "metatile_attributes.bin", "I")
cm, ca = rd(C + "metatiles.bin", "H"), rd(C + "metatile_attributes.bin", "I")
gt, ct, pt = tiles("data/tilesets/primary/general/tiles.png"), tiles(C + "tiles.png"), tiles(T + "tiles.png")
b = rd(MAP, "H"); assert b[19 * W + 42] & 1023 != 61, "already built"

# ---- palettes ----
main = pal(C + "palettes/11.pal")
def rose(c):
    h, s, v = colorsys.rgb_to_hsv(*[x / 255 for x in c])
    return tuple(min(255, round(x * 31) * 255 // 31) for x in colorsys.hsv_to_rgb(345 / 360, min(1, s * 1.15), min(1, v * 1.05)))
wpal(10, main); wpal(11, [rose(c) if 10 <= i <= 14 else c for i, c in enumerate(main)])
lamp = pal(T + "palettes/07.pal"); extra = {9: pal(C + "palettes/09.pal"), 10: pal(C + "palettes/10.pal")}
inuse = set()
for e in sm:
    if e >> 12 == 7 and e & 1023 >= 640: inuse |= set(pt[(e & 1023) - 640])
slots = [i for i in range(1, 16) if i not in inuse]; where = {lamp[i]: i for i in inuse if i and i != 8}  # 8 is the lamps' light

# ---- tiles ----
taken = {(e & 1023) - 640 for e in sm if e & 1023 >= 640} | set(range(88, 112)) | {0}
free = [i for i in range(112, 380) if i not in taken]; new = {}
def tile(data, key=None):
    if (data, key) not in new: new[data, key] = free.pop(0)
    return 640 + new[data, key]
GLASS = (711, 727)                                            # the window in the gable: a copy for each palette, so both can be lit
def entry(e, p):
    i, q = e & 1023, e >> 12
    if q < 7:
        if i < 640: return e                                  # shared colours: FireRed's own tile
        return tile(ct[i - 640]) | e & 0xC00 | q << 12        # the chimney
    d = gt[i] if i < 640 else ct[i - 640]
    if q == 11:
        if i < 640: return e & 0xFFF | p << 12
        return tile(d, p if i in GLASS else None) | e & 0xC00 | p << 12
    m = [0] * 16
    for c in set(d) - {0}:
        col = extra[q][c]
        if col not in where: where[col] = slots.pop(0); lamp[where[col]] = col
        m[c] = where[col]
    return tile(tuple(m[c] for c in d)) | e & 0xC00 | 7 << 12
grass = lambda x, y: (8 if y % 2 == 0 else 16) + x % 2

# ---- the ground ----
def put(x, y, m, s=False): b[y * W + x] = m | (SOLID if s else OPEN)
for y in range(16, 22):
    for x in range(39, 46): put(x, y, grass(x, y))
for x in (40, 42, 44): put(x, 21, 14); put(x + 1, 21, 15)
for x, y in ((39, 16), (39, 17), (39, 19), (45, 17), (45, 19), (45, 20)): put(x, y, 4)
for y in range(37, 42):
    for x in range(25, 32): put(x, y, grass(x, y))
put(32, 41, grass(32, 41)); put(32, 39, 38, True)             # the first tree that stays
for x, y in ((25, 37), (26, 39), (25, 40), (26, 41), (32, 41)): put(x, y, 4)
row = b[42 * W:43 * W]; left, right, trash = row[30], row[31], row[34]
for x, m in ((28, 651), (29, 652), (30, 653)): put(x, 41, m)
for x, m in ((28, 668), (29, 652), (30, 669)): put(x, 42, m)
for k, v in ((31, left), (32, right), (33, left), (34, right), (25, trash)): b[42 * W + k] = v

# ---- the cottages ----
made = {}
for x0, y0, p in ((27, 37, 10), (40, 16, 11)):
    for cy, first in enumerate((712, 720, 728, 736)):
        for cx in range(5):
            m, x, y = first + cx, x0 + cx, y0 + cy
            if m == 738: put(x, y, 61, True); b[y * W + x] &= 0x0FFF; continue
            s = cm[(m - 640) * 8:(m - 640) * 8 + 8]; g = gm[grass(x, y) * 8:grass(x, y) * 8 + 4]
            out = tuple([g[k] if s[k] >> 12 in (0, 1) else entry(s[k], p) for k in range(4)] + [entry(v, p) if v & 1023 else 0 for v in s[4:]])
            if (out, m) not in made: made[out, m] = 640 + len(sa); sm += out; sa.append(ca[m - 640])
            b[y * W + x] = made[out, m] | SOLID
assert len(sa) <= 384
wpal(7, lamp)
im = Image.open(T + "tiles.png"); px = im.load()
for (d, _), n in new.items():
    for i, v in enumerate(d): px[n % 16 * 8 + i % 8, n // 16 * 8 + i // 8] = v
im.save(T + "tiles.png")
wr(T + "metatiles.bin", "H", sm); wr(T + "metatile_attributes.bin", "I", sa); wr(MAP, "H", b)
print(len(new), "tiles,", len(made), "metatiles; lit window tiles:", {p: [640 + new[k] for k in new if k[1] == p] for p in (10, 11)}, "free places in palette 7:", slots)
