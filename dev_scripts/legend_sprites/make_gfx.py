"""LUGIA and HO-OH (64x64) and MEWTWO (32x32) from the owner's overworld sheets by Dragoon (TSR), 1 January 2027.
Usage, from the repository root: python3 dev_scripts/legend_sprites/make_gfx.py JOHTO_SHEET KANTO_SHEET
(project files 26795.png and 26794.png; the sheets are not kept here).
LUGIA and HO-OH: six pictures, facing down, up and left, each with the wings up and down.
MEWTWO: cut_overworld_kanto.py at cell (64, 1290), nine frames."""
import subprocess, sys
from PIL import Image
johto, kanto = sys.argv[1:3]
im = Image.open(johto).convert('RGB')
OUT = 'graphics/object_events/'
TOP = 1554
for name, xs in (('lugia', (195, 260, 325)), ('ho_oh', (455, 520, 585))):
    up, down, left = xs
    bg = im.getpixel((up + 2, TOP + 2))
    frames = [im.crop((x, TOP + 64 * r, x + 64, TOP + 64 * r + 64)) for x in (down, up, left) for r in (0, 1)]
    cols = [bg]
    for f in frames:
        for y in range(64):
            for x in range(64):
                p = f.getpixel((x, y))
                if p not in cols:
                    cols.append(p)
    print(name, len(cols), cols)
    assert len(cols) <= 16
    cols += [(0, 0, 0)] * (16 - len(cols))
    out = Image.new('P', (64 * 6, 64))
    out.putpalette([v for c in cols for v in c] + [0] * (768 - 48))
    for n, f in enumerate(frames):
        for y in range(64):
            for x in range(64):
                out.putpixel((64 * n + x, y), cols.index(f.getpixel((x, y))))
    out.save(OUT + 'pics/pokemon/%s.png' % name, bits=4)
    with open(OUT + 'palettes/%s.pal' % name, 'w', newline='\r\n') as fh:
        fh.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % tuple(v >> 3 << 3 for v in c) for c in cols))
subprocess.check_call([sys.executable, 'dev_scripts/cut_overworld_kanto.py', kanto, '64', '1290',
                       OUT + 'pics/pokemon/mewtwo.png', OUT + 'palettes/mewtwo.pal'])
m = Image.open(OUT + 'pics/pokemon/mewtwo.png')  # the sheet's edge runs along the bottom of one frame
for x in range(m.size[0]):
    m.putpixel((x, 31), 0)
m.save(OUT + 'pics/pokemon/mewtwo.png')
