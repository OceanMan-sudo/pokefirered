"""Cut a 9-frame 32x32 overworld sprite from a Dragoon (TSR) overworld sheet cell.

Usage: python3 dev_scripts/cut_overworld.py SHEET.png CELL_X CELL_Y out.png out.pal
CELL_X/CELL_Y: top-left pixel of the 64x128 cell (inside the grey border lines).
Cell layout: left column rows 1-2 back, rows 3-4 front; right column rows 1-2 facing left.
Colour 0 (transparent) is the cell background. Used for HOPPIP, SKIPLOOM and JUMPLUFF.
"""
import sys
from PIL import Image
sheet, x0, y0, out_png, out_pal = sys.argv[1], int(sys.argv[2]), int(sys.argv[3]), sys.argv[4], sys.argv[5]
im = Image.open(sheet).convert('RGB')
bg = im.getpixel((x0 + 1, y0 + 1))
def frame(col, row):
    return im.crop((x0 + 32 * col, y0 + 32 * row, x0 + 32 * col + 32, y0 + 32 * row + 32))
# FireRed order: down, up, left, then two walking frames each
order = [(0, 2), (0, 0), (1, 0), (0, 3), (0, 2), (0, 1), (0, 0), (1, 1), (1, 0)]
frames = [frame(c, r) for c, r in order]
colors = [bg]
for f in frames:
    for p in f.get_flattened_data() if hasattr(f, "get_flattened_data") else f.getdata():
        if p != bg and p not in colors:
            colors.append(p)
assert len(colors) <= 16, len(colors)
colors += [(0, 0, 0)] * (16 - len(colors))
out = Image.new('P', (32 * 9, 32))
pal = []
for c in colors: pal += list(c)
out.putpalette(pal + [0] * (768 - len(pal)))
idx = {c: i for i, c in enumerate(colors) if i == 0 or c not in colors[:i]}
for n, f in enumerate(frames):
    px = f.load()
    for y in range(32):
        for x in range(32):
            p = px[x, y]
            out.putpixel((32 * n + x, y), 0 if p == bg else idx[p])
out.save(out_png)
with open(out_pal, 'w', newline='\r\n') as fh:
    fh.write('JASC-PAL\n0100\n16\n')
    for c in colors:
        fh.write('%d %d %d\n' % ((c[0] >> 3) << 3, (c[1] >> 3) << 3, (c[2] >> 3) << 3))
print(out_png, 'colours', len(set(colors)))
