# Draw the seven card key-item icons (24x24, own 16-colour palette) from each species' front sprite.
# Usage: python3 dev_scripts/card_icons.py . graphics/items  (writes icons/<species>_card.png and icon_palettes/<species>_card.pal)
import sys, os
from PIL import Image
R = sys.argv[1]; OUT = sys.argv[2]
SPECIES = ['rattata', 'starmie', 'tauros', 'gyarados', 'hitmonchan', 'mewtwo', 'charizard']
O = (56, 40, 32); YEL = (248, 208, 56); YEL_D = (200, 152, 32); WHITE = (248, 248, 240); TXT = (152, 144, 136)
ART_BG = {'rattata': (200, 224, 176), 'starmie': (168, 200, 248), 'tauros': (216, 200, 160), 'gyarados': (160, 200, 248),
          'hitmonchan': (224, 192, 168), 'mewtwo': (216, 192, 232), 'charizard': (248, 184, 120)}
def pal(f):
    l = open(f).read().split()[3:]; return [tuple(int(v) for v in l[i:i+3]) for i in range(0, 48, 3)]
def art(sp, w, h):
    im = Image.open(f'{R}/graphics/pokemon/{sp}/front.png'); P = pal(f'{R}/graphics/pokemon/{sp}/normal.pal')
    rgba = Image.new('RGBA', im.size, (0, 0, 0, 0)); a = rgba.load(); p = im.load()
    for y in range(im.height):
        for x in range(im.width):
            if p[x, y]: a[x, y] = P[p[x, y]] + (255,)
    box = rgba.getbbox(); rgba = rgba.crop(box)
    s = min(w / rgba.width, h / rgba.height)
    nw, nh = max(1, round(rgba.width * s)), max(1, round(rgba.height * s))
    small = rgba.resize((nw, nh), Image.LANCZOS)
    out = Image.new('RGBA', (w, h), ART_BG[sp] + (255,))
    # hard alpha, then reduce to 8 colours
    sp_px = small.load()
    for y in range(nh):
        for x in range(nw):
            r, g, b, al = sp_px[x, y]
            sp_px[x, y] = (r, g, b, 255 if al > 110 else 0)
    out.alpha_composite(small, ((w - nw) // 2, h - nh))
    q = out.convert('RGB').quantize(colors=(5 if sp == 'charizard' else 8), method=Image.MEDIANCUT).convert('RGB')
    return q
for sp in SPECIES:
    img = Image.new('RGB', (24, 24), (0, 0, 0)); trans = (0, 0, 0)
    px = img.load()
    def rect(x0, y0, x1, y1, c):
        for y in range(y0, y1):
            for x in range(x0, x1): px[x, y] = c
    rect(4, 1, 20, 23, O)
    rect(5, 2, 19, 22, YEL)
    rect(5, 21, 19, 22, YEL_D); rect(18, 2, 19, 22, YEL_D)
    a = art(sp, 12, 10); img.paste(a, (6, 4)); 
    rect(6, 3, 18, 4, O) if False else None
    rect(6, 15, 18, 20, WHITE)
    rect(7, 16, 16, 17, TXT); rect(7, 18, 14, 19, TXT)
    if sp == 'charizard':          # holo shimmer on the border
        for i, c in enumerate([(248, 128, 168), (168, 216, 248), (176, 240, 168), (248, 240, 136)]):
            px[5, 4 + i * 4] = c; px[18, 6 + i * 4] = c
    cols = []
    for y in range(24):
        for x in range(24):
            c = tuple((v >> 3) << 3 for v in px[x, y]); px[x, y] = c
            if (x, y) != (0, 0) and not (x < 4 or x >= 20 or y < 1 or y >= 23) and c not in cols: cols.append(c)
    assert len(cols) <= 15, (sp, len(cols))
    palette = [(0, 0, 0)] + cols + [(0, 0, 0)] * (15 - len(cols))
    out = Image.new('P', (24, 24), 0); flat = []
    for c in palette: flat += list(c)
    out.putpalette(flat + [0] * (768 - len(flat))); op = out.load()
    for y in range(24):
        for x in range(24):
            if 4 <= x < 20 and 1 <= y < 23: op[x, y] = palette.index(px[x, y], 1)
    out.save(f'{OUT}/icons/{sp}_card.png')
    with open(f'{OUT}/icon_palettes/{sp}_card.pal', 'w', newline='\r\n') as fh:
        fh.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in palette))
