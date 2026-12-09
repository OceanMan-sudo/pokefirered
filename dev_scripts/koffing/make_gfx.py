"""KOFFING overworld sprite for Celadon City (8 December 2026).

Cut from the owner's Kanto overworld sheet (Dragoon, TSR; the project file
26794.png) with dev_scripts/cut_overworld_kanto.py at cell (324, 903), then
put on EXEGGCUTE's palette: Celadon City already shows EXEGGCUTE, and only one
own palette fits the special NPC slot per map, so the two share one 16-colour
palette (tag OBJ_EVENT_PAL_TAG_EXEGGCUTE). EXEGGCUTE keeps colours 0-8
unchanged; KOFFING's other colours fill 9-15. Three of its colours don't fit
and are drawn with a close one (MERGE below): the light grey (6 pixels), the
light gas yellow (EXEGGCUTE's yellow) and the lighter mouth red (EXEGGCUTE's
pink-red), chosen by eye so the mouth stays red.

Usage: python3 dev_scripts/koffing/make_gfx.py KANTO_SHEET.png
"""
import os
import subprocess
import sys
from PIL import Image

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..', '..'))
PAL = os.path.join(ROOT, 'graphics/object_events/palettes/exeggcute.pal')
OUT = os.path.join(ROOT, 'graphics/object_events/pics/pokemon/koffing.png')
TMP_PNG, TMP_PAL = '/tmp/koffing_cut.png', '/tmp/koffing_cut.pal'


def read_pal(path):
    lines = open(path).read().split()
    vals = list(map(int, lines[3:]))
    return [tuple(vals[i:i + 3]) for i in range(0, 48, 3)]


MERGE = {(128, 128, 128): (136, 128, 208), (200, 184, 120): (232, 176, 56), (128, 72, 80): (160, 96, 104)}


def main():
    subprocess.check_call([sys.executable, os.path.join(ROOT, 'dev_scripts/cut_overworld_kanto.py'),
                           sys.argv[1], '324', '903', TMP_PNG, TMP_PAL])
    cut = Image.open(TMP_PNG)
    kpal = read_pal(TMP_PAL)
    counts = {}
    for p in cut.getdata():
        counts[p] = counts.get(p, 0) + 1
    epal = read_pal(PAL)
    used_e = 9                                   # EXEGGCUTE uses 0-8
    merged = epal[:used_e]
    new = [i for i in sorted(counts, key=lambda i: -counts[i])
           if i != 0 and kpal[i] not in merged and kpal[i] not in MERGE]
    assert len(new) <= 16 - used_e, len(new)
    for i in new:
        merged.append(kpal[i])
    merged += [(0, 0, 0)] * (16 - len(merged))
    remap = {0: 0}
    for i in counts:
        if i:
            remap[i] = merged.index(MERGE.get(kpal[i], kpal[i]))
    out = Image.new('P', cut.size, 0)
    flat = []
    for c in merged:
        flat += list(c)
    out.putpalette(flat + [0] * (768 - len(flat)))
    out.putdata([remap[p] for p in cut.getdata()])
    out.save(OUT)
    with open(PAL, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n')
        for c in merged:
            f.write('%d %d %d\n' % c)


if __name__ == '__main__':
    main()
