"""CELADON PARK (29 December 2026): python3 dev_scripts/celadon_park/build.py <pokemonHnS folder>
Run ONCE from the project folder. It
 - makes Celadon City 4 rows taller at the top and puts FireRed's own gatehouse there (22-29, 0-7), with the paved alley;
 - writes gTileset_CeladonPark and data/layouts/CeladonPark (Heart & Soul's National Park, park.txt's changes in the east);
 - writes data/layouts/CeladonPark_Gatehouse.
Never run it again: it would add the rows a second time and undo later Porymap edits."""
import json, os, shutil, struct, sys
H = sys.argv[1] + "/"
rd = lambda p, f="H": list(struct.unpack(f"<{os.path.getsize(p) // struct.calcsize(f)}{f}", open(p, "rb").read()))
def wr(p, f, v):
    os.makedirs(os.path.dirname(p), exist_ok=True); open(p, "wb").write(struct.pack(f"<{len(v)}{f}", *v))
grid = lambda p, w: (lambda v: [v[i:i + w] for i in range(0, len(v), w)])(rd(p))
flat = lambda g: [v for r in g for v in r]
SOLID, OPEN = 1 << 10, 3 << 12
grass = lambda x, y: (8 if y % 2 == 0 else 16) + x % 2

# ---- Celadon City ----
P = "data/layouts/CeladonCity/map.bin"
g = grid(P, 60); assert len(g) == 40, "already built"
tree = lambda y: [(28 if y % 2 == 0 else 20) + x % 2 | SOLID for x in range(60)]
g = [tree(y) for y in range(4)] + g
gate = grid("data/layouts/Route6/map.bin", 24)
for y in range(6):
    g[y][23:29] = gate[y][10:16]
    for x in (22, 29): g[y][x] = (231 if y == 5 else grass(x, y)) | SOLID
S = "data/tilesets/secondary/celadon_city/"
mt, at = rd(S + "metatiles.bin"), rd(S + "metatile_attributes.bin", "I"); gen = rd("data/tilesets/primary/general/metatiles.bin")
step = []
for pave, st in ((365, 408), (366, 409), (367, 410)):       # the gatehouse's step on grey paving
    step.append(640 + len(at)); mt += gen[pave * 8:pave * 8 + 4] + gen[st * 8 + 4:st * 8 + 8]; at.append(1 << 29)
wr(S + "metatiles.bin", "H", mt); wr(S + "metatile_attributes.bin", "I", at)
g[6][24:28] = [v | OPEN for v in (step[0], step[1], step[1], step[2])]
g[7][24:28] = [v | OPEN for v in (373, 366, 366, 375)]
g[7][28] = 16 | OPEN                                        # a treetop whose tree is gone
roof = g[8][18:20]; g[8][27:29] = roof                       # the mansion's roof, now without the trees on it
for x in (27, 28): g[8][x] = g[8][x] & 1023 | OPEN
for y in range(8, 18):
    for x in (25, 26): g[y][x] = 366 | OPEN
for y in (16, 17): g[y][24], g[y][27] = g[y][29], g[y][31]
g[16][28] = g[16][23] = 2 | SOLID                            # signs: CELADON MANSION, CELADON PARK
wr(P, "H", flat(g))

# ---- the park's tileset ----
N, T = H + "data/tilesets/secondary/national_park/", "data/tilesets/secondary/celadon_park/"
os.makedirs(T + "palettes", exist_ok=True)
shutil.copy(N + "tiles.png", T + "tiles.png")
for i in range(16):
    s = open(N + f"palettes/{i:02d}.pal").read().split("\n")
    open(T + f"palettes/{i:02d}.pal", "w", newline="").write("\r\n".join(l.strip() for l in s if l.strip()) + "\r\n")
if os.path.isdir(T + "anim"): shutil.rmtree(T + "anim")
for d in ("large_fountain", "small_fountain", "red_flower", "yellow_flower"):
    os.makedirs(T + "anim/" + d)
    for f in sorted(os.listdir(N + "anim/" + d)):
        if f.endswith(".png"): shutil.copy(N + f"anim/{d}/{f}", T + f"anim/{d}/{f}")
hm, ha = rd(N + "metatiles.bin"), rd(N + "metatile_attributes.bin")
G = 1 << 24 | 1 << 9                                          # wild POKeMON, grass
at = []
for a in ha:
    b, layer = a & 255, a >> 12
    at.append({2: 2 | G, 3: 3 | G, 9: 9 | G, 0x16: 0x16, 0x10: 0x16}.get(b, 0) | layer << 29)
n = len(ha); wr(T + "metatiles.bin", "H", hm[:n * 8]); wr(T + "metatile_attributes.bin", "I", at)

# ---- the park ----
old = grid(H + "data/layouts/NationalPark_Normal/map.bin", 48)
new = [[int(v) for v in l.split()] for l in open("dev_scripts/celadon_park/park.txt")]
TREES = {28, 29, 20, 21, 22, 23, 30, 31, 36, 37, 38, 39, 654}
out = []
for y in range(56):
    for x in range(48):
        m = new[y][x]
        solid = m in TREES if m != old[y][x] & 1023 or (16 <= y < 22 and x >= 38) else bool(old[y][x] >> 10 & 3)
        if y >= 50: solid = True                             # nobody walks on the gatehouse's roof
        out.append(m | (SOLID if solid else OPEN))
L = "data/layouts/CeladonPark/"
wr(L + "map.bin", "H", out); wr(L + "border.bin", "H", [v | SOLID for v in (28, 29, 20, 21)])

# Unused metatiles become plain grass (one of them drew a lamp-coloured tile in a second palette); a stray open square at the edge closes
out[23 * 48] = out[23 * 48] & 1023 | SOLID; wr(L + "map.bin", "H", out)
used = {v & 1023 for v in out}
for i in range(n):
    if 640 + i not in used: hm[i * 8:i * 8 + 8] = gen[64:72]; at[i] = 0
wr(T + "metatiles.bin", "H", hm[:n * 8]); wr(T + "metatile_attributes.bin", "I", at)

# ---- the gatehouse's room: Route 12's counter and rug, Route 2's tables ----
a, e = grid("data/layouts/Route12_NorthEntrance_1F/map.bin", 11), grid("data/layouts/Route2_Entrance/map.bin", 15)
W = 13; raw = {v & 1023: v for r in e + a for v in r}
t = lambda m: raw[m]
R = []
for y in range(13):
    r = [t(642) if x == 0 or y == 2 else t(641) for x in range(W)]
    r[6:13] = a[y][4:11]
    if y >= 8: r[9:13] = [t(641)] * 4
    if y == 12: r = [t(8)] * 6 + a[12][4:7] + [t(8)] * 4
    R.append(r)
R[2][6:10] = [t(642)] * 4; R[8][10:13] = [raw.get(644, 644 | OPEN)] * 3
R[0][:6] = [t(m) for m in (647, 647, 664, 665, 647, 647)]; R[1][:6] = [t(m) for m in (746, 655, 672, 673, 655, 746)]
R[2][0] = R[2][5] = R[11][0] = t(753); R[10][0] = t(745); R[10][12] = t(744); R[11][12] = t(752)
for y0, s in ((4, 4), (8, 7)):
    for d in (0, 1): R[y0 + d][1:5] = e[s + d][10:14]
D = "data/layouts/CeladonPark_Gatehouse/"
wr(D + "map.bin", "H", flat(R)); shutil.copy("data/layouts/Route12_NorthEntrance_1F/border.bin", D + "border.bin")

# ---- layouts.json ----
J = "data/layouts/layouts.json"; txt = open(J).read(); j = json.loads(txt)
c = next(l for l in j["layouts"] if l.get("id") == "LAYOUT_CELADON_CITY"); assert c["height"] == 40; c["height"] = 44
def lay(i, n, w, h, p, s):
    return dict(id=i, name=n + "_Layout", width=w, height=h, border_width=2, border_height=2, primary_tileset="gTileset_" + p,
                secondary_tileset="gTileset_" + s, border_filepath=f"data/layouts/{n}/border.bin", blockdata_filepath=f"data/layouts/{n}/map.bin")
j["layouts"] += [lay("LAYOUT_CELADON_PARK", "CeladonPark", 48, 56, "General", "CeladonPark"),
                 lay("LAYOUT_CELADON_PARK_GATEHOUSE", "CeladonPark_Gatehouse", 13, 13, "Building", "GenericBuilding2")]
open(J, "w").write(json.dumps(j, indent=2, ensure_ascii=False) + "\n")
