# Usage: python3 dev_scripts/cut_overworld_kanto.py SHEET.png CELL_X CELL_Y out.png out.pal (FLAREON: cell 130, 1161)
# Like dev_scripts/cut_overworld.py, for the Kanto sheet: the sheet's blue grid line colour is
# treated as transparent (it reaches into some side frames).
import sys
from PIL import Image, ImageOps
sheet, x0, y0, out_png, out_pal = sys.argv[1], int(sys.argv[2]), int(sys.argv[3]), sys.argv[4], sys.argv[5]
im = Image.open(sheet).convert('RGB')
bg = im.getpixel((x0 + 1, y0 + 1)); LINE = (0, 64, 128)
def frame(col, row, flip=False):
    f = im.crop((x0 + 32 * col, y0 + 32 * row, x0 + 32 * col + 32, y0 + 32 * row + 32))
    return ImageOps.mirror(f) if flip else f
order = [(0, 2, 0), (0, 0, 0), (1, 0, 0), (0, 3, 0), (0, 2, 0), (0, 1, 0), (0, 0, 0), (1, 1, 0), (1, 0, 0)]
frames = [frame(c, r, fl) for c, r, fl in order]
colors = [bg]
for f in frames:
    for p in f.getdata():
        if p not in (bg, LINE) and p not in colors: colors.append(p)
assert len(colors) <= 16, len(colors)
colors += [(0, 0, 0)] * (16 - len(colors))
out = Image.new('P', (32 * 9, 32)); pal = []
for c in colors: pal += list(c)
out.putpalette(pal + [0] * (768 - len(pal)))
idx = {}
for i, c in enumerate(colors):
    idx.setdefault(c, i)
for n, f in enumerate(frames):
    px = f.load()
    for y in range(32):
        for x in range(32):
            p = px[x, y]
            out.putpixel((32 * n + x, y), 0 if p in (bg, LINE) else idx[p])
out.save(out_png)
with open(out_pal, 'w', newline='\r\n') as fh:
    fh.write('JASC-PAL\n0100\n16\n')
    for c in colors: fh.write('%d %d %d\n' % ((c[0] >> 3) << 3, (c[1] >> 3) << 3, (c[2] >> 3) << 3))
