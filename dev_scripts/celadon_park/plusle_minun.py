"""PLUSLE and MINUN overworld sprites with ONE shared palette (12 colours): python3 dev_scripts/celadon_park/plusle_minun.py SHEET.png
SHEET: the owner's Generation 3 sheet (project file 26828.png), cells (455, 516) and (520, 516). Run from the project folder."""
import sys
from PIL import Image
im = Image.open(sys.argv[1]).convert("RGB"); D = "graphics/object_events/"
order = [(0, 2), (0, 0), (1, 0), (0, 3), (0, 2), (0, 1), (0, 0), (1, 1), (1, 0)]
colors = [(136, 184, 104)]; sheets = {}
for name, x0 in (("plusle", 455), ("minun", 520)):
    out = Image.new("P", (32 * 9, 32)); px = out.load()
    for n, (c, r) in enumerate(order):
        f = im.crop((x0 + 32 * c, 516 + 32 * r, x0 + 32 * c + 32, 516 + 32 * r + 32)).load()
        for y in range(32):
            for x in range(32):
                p = f[x, y]
                if p == (255, 255, 255): p = colors[0]        # the sheet's grid lines
                if p not in colors: colors.append(p)
                px[32 * n + x, y] = colors.index(p)
    sheets[name] = out
assert len(colors) == 13, colors
colors += [(0, 0, 0)] * (16 - len(colors))
for name, out in sheets.items():
    out.putpalette([v for c in colors for v in c]); out.save(f"{D}pics/pokemon/{name}.png")
open(D + "palettes/plusle_minun.pal", "w", newline="").write("JASC-PAL\r\n0100\r\n16\r\n" + "".join("%d %d %d\r\n" % c for c in colors))
