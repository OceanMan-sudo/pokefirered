# Draw a map layout as a PNG, to look at a map outside Porymap.
# Usage: python3 dev_scripts/render_map.py . LAYOUT_PALLET_TOWN out.png [scale] [grid]
import sys, json, struct, os
from PIL import Image, ImageDraw
repo, lid, out = sys.argv[1], sys.argv[2], sys.argv[3]
scale = int(sys.argv[4]) if len(sys.argv) > 4 else 1
grid = len(sys.argv) > 5
L = [x for x in json.load(open(f"{repo}/data/layouts/layouts.json"))["layouts"] if x.get("id") == lid][0]
def tsdir(name):
    import re
    base = re.sub(r"^gTileset_", "", name)
    snake = re.sub(r"(?<!^)(?=[A-Z])", "_", base).lower()
    for name in (snake, re.sub(r"(?<=[a-z])(?=\d)", "_", snake)):
        for kind in ("primary", "secondary"):
            p = f"{repo}/data/tilesets/{kind}/{name}"
            if os.path.isdir(p): return p
    raise SystemExit("no tileset dir for " + name)
def gfxdir(name, d):
    # Tilesets such as SilphCo borrow another tileset's tiles and palettes (see src/data/tilesets/headers.h)
    import re
    if os.path.exists(f"{d}/tiles.png"): return d
    h = open(f"{repo}/src/data/tilesets/headers.h").read()
    m = re.search(r"Tileset " + name + r" =.*?\.tiles = (\w+)", h, re.S)
    g = open(f"{repo}/src/data/tilesets/graphics.h").read()
    m = re.search(m.group(1) + r"\[\] = INCBIN_U32\(\"([^\"]*)/tiles\.", g)
    return f"{repo}/{m.group(1)}"
P, S = tsdir(L["primary_tileset"]), tsdir(L["secondary_tileset"])
PG, SG = gfxdir(L["primary_tileset"], P), gfxdir(L["secondary_tileset"], S)
def pal(f):
    l = open(f).read().split()[3:]
    return [tuple(int(v) for v in l[i:i+3]) for i in range(0, 48, 3)]
pals = [pal(f"{PG}/palettes/{i:02d}.pal") for i in range(7)] + [pal(f"{SG}/palettes/{i:02d}.pal") for i in range(7, 13)]
def tiles(f):
    im = Image.open(f); w, h = im.size; px = im.load(); t = []
    for ty in range(h // 8):
        for tx in range(w // 8):
            t.append([[px[tx*8+x, ty*8+y] & 15 for x in range(8)] for y in range(8)])
    return t
T = tiles(f"{PG}/tiles.png"); T2 = tiles(f"{SG}/tiles.png")
def mts(f):
    b = open(f, "rb").read(); return [struct.unpack("<8H", b[i:i+16]) for i in range(0, len(b), 16)]
M = mts(f"{P}/metatiles.bin"); M2 = mts(f"{S}/metatiles.bin")
w, h = L["width"], L["height"]
b = open(f"{repo}/{L['blockdata_filepath']}", "rb").read(); blocks = struct.unpack(f"<{len(b)//2}H", b)
img = Image.new("RGB", (w*16, h*16)); px = img.load()
def tile(e, ox, oy, layer):
    i = e & 0x3FF; hf = e >> 10 & 1; vf = e >> 11 & 1; p = pals[e >> 12] if (e >> 12) < len(pals) else pals[0]
    t = T[i] if i < 640 else (T2[i-640] if i-640 < len(T2) else None)
    if t is None: return
    for y in range(8):
        for x in range(8):
            c = t[7-y if vf else y][7-x if hf else x]
            if layer and c == 0: continue
            px[ox+x, oy+y] = p[c]
for n, v in enumerate(blocks[:w*h]):
    mid = v & 0x3FF; m = M[mid] if mid < 640 else M2[mid-640]
    bx, by = n % w * 16, n // w * 16
    for layer in (0, 1):
        for k in range(4):
            tile(m[layer*4+k], bx + (k % 2)*8, by + (k // 2)*8, layer)
img = img.resize((w*16*scale, h*16*scale), Image.NEAREST)
if grid:
    d = ImageDraw.Draw(img); s = 16*scale
    for x in range(0, w, 1):
        if x % 5 == 0: d.text((x*s+2, 2), str(x), fill=(255,0,0))
    for y in range(0, h):
        if y % 5 == 0: d.text((2, y*s+2), str(y), fill=(255,0,0))
img.save(out)
