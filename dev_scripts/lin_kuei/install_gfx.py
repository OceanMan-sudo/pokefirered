"""Copy the converted LIN KUEI sprites into graphics/ (21 December 2026).

Overworld: warrior.png and grandmaster.png (ten 16x32 frames each) share one
palette, lin_kuei.pal (special NPC slot). Battle pictures: lin_kuei_front_pic.png
and grandmaster_front_pic.png with their own palettes.
Run make_overworld.py / make_trainer_pics.py first if the sources change.
"""
import shutil, os, sys
from PIL import Image

ROOT = sys.argv[1] if len(sys.argv) > 1 else '.'
OUT = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'out')

def write_pal(png, path):
    p = Image.open(png).getpalette()[:48]
    p += [0] * (48 - len(p))
    lines = ['JASC-PAL', '0100', '16'] + ['%d %d %d' % tuple(p[i:i + 3]) for i in range(0, 48, 3)]
    with open(path, 'w', newline='\r\n') as f:
        f.write('\n'.join(lines) + '\n')

ow = os.path.join(ROOT, 'graphics/object_events')
shutil.copy(os.path.join(OUT, 'warrior.png'), os.path.join(ow, 'pics/people/lin_kuei_warrior.png'))
shutil.copy(os.path.join(OUT, 'grandmaster.png'), os.path.join(ow, 'pics/people/lin_kuei_grandmaster.png'))
write_pal(os.path.join(OUT, 'warrior.png'), os.path.join(ow, 'palettes/lin_kuei.pal'))

tr = os.path.join(ROOT, 'graphics/trainers')
for src, name in (('warrior_front_pic.png', 'lin_kuei'), ('grandmaster_front_pic.png', 'grandmaster')):
    shutil.copy(os.path.join(OUT, src), os.path.join(tr, 'front_pics/%s_front_pic.png' % name))
    write_pal(os.path.join(OUT, src), os.path.join(tr, 'palettes/%s.pal' % name))
print('done')
