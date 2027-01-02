"""KAREN and BUGSY graphics, and JANINE's softened battle colours (1 January 2027). Run from the repository root.

Battle pictures: the last frame of the owner's 80x80 HeartGold/SoulSilver pictures, shrunk to FireRed's size by dropping
whole rows and columns (never through the faces), then repaired by hand below (a pixel per character, the colour's number).
Overworld: the owner's 2x sheets (rows down, left, right, up; stand, step, stand, step), halved, in CLAIR's nine-frame order.
Colours: skin is FireRed's own trainer skin; the rest has 10% less colour and slightly lighter darks.
"""
import os
import numpy as np
from PIL import Image
SRC = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'source') + '/'
KEY = (115, 197, 164)
SKIN = [(255, 222, 205), (238, 180, 148), (197, 139, 106), (106, 74, 74)]  # the game's own (BEAUTY, BUG CATCHER...)


def write_pal(path, cols):
    cols = [KEY] + list(cols)
    assert len(cols) <= 16, len(cols)
    cols += [(0, 0, 0)] * (16 - len(cols))
    with open(path, 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % tuple(c) for c in cols))
    return [v for c in cols for v in c]


def save(ix, cols, png, pal):
    im = Image.fromarray(ix.astype('uint8'), 'P')
    im.putpalette(write_pal(pal, cols))
    im.save(png, bits=4)


def soft(c, sat=.9, lift=.05):
    if sum(c) < 30 or min(c) > 240:
        return tuple(c)
    g = .3 * c[0] + .59 * c[1] + .11 * c[2]
    out = [g + (v - g) * sat for v in c]
    return tuple(max(0, min(31, round((v + (150 - v) * lift if v < 150 else v) / 8))) * 8 for v in out)


def last_frame(name):
    im = Image.open(SRC + name)
    im.seek(im.n_frames - 1)
    a = np.array(im.convert('RGBA'))
    solid = a[..., 3] > 0
    ys, xs = np.where(solid)
    a = a[ys.min():ys.max() + 1, xs.min():xs.max() + 1]
    solid = a[..., 3] > 0
    cols = sorted({tuple(int(v) for v in p[:3]) for p in a[solid]}, key=sum)
    ix = np.zeros(solid.shape, int)
    for k, c in enumerate(cols):
        ix[solid & (a[..., :3] == c).all(2)] = k + 1
    return ix, cols


def put(a, y, x, s):
    for i, c in enumerate(s):
        a[y, x + i] = 0 if c == '.' else int(c, 16)


def battle(ix, cols, name, skin):
    h, w = ix.shape
    cell = np.zeros((64, 64), int)
    cell[63 - h:63, (64 - w) // 2:(64 - w) // 2 + w] = ix
    cols = [skin.get(c) or soft(c) for c in cols]
    save(cell, cols, 'graphics/trainers/front_pics/%s_front_pic.png' % name, 'graphics/trainers/palettes/%s.pal' % name)


def karen():
    k, cols = last_frame('karen_battle_hgss.png')
    # above the belt the columns come out of the hair, below it out of the gap between the legs
    k = np.vstack([np.delete(k, [5, 26, 29], 1)[:42], np.delete(k, [5, 19, 20], 1)[42:]])
    k = np.delete(k, [4, 19, 22, 25, 29, 33, 44, 46, 48, 50, 53, 56, 61, 64, 68], 0)
    for y, s in {2: '............77ccc737ccccc3......', 5: '..........7ccc37333377cccc3.....', 6: '..........7ccc37773aa73cccc3....',
                 11: '.........7ccc38f7ddddda7ccc3....', 12: '.........7ccc38a8ddddd7cc7c3....',
                 25: '........17777712a2ddd1777777cc71', 26: '........1777772aa2add17777777cc1', 27: '........377771aaa28a17777777771.'}.items():
        put(k, y, 0, s)
    battle(k, cols, 'karen', {(248, 208, 184): SKIN[0], (216, 160, 120): SKIN[1], (184, 120, 96): SKIN[2], (104, 64, 80): SKIN[3]})


def bugsy():
    b, cols = last_frame('bugsy_battle_hgss.png')
    b = np.delete(np.delete(b, [4, 19, 26, 29, 33, 39, 43, 47, 49, 54, 56, 59], 0), [4, 7, 40, 50, 52, 54, 56], 1)
    for y, s in {28: '6ffdff1', 29: '1ffff1.', 30: '.1ff1..', 31: '..11...', 32: '.......'}.items():  # the net's round end
        put(b, y, 45, s)
    battle(b, cols, 'bugsy', {(248, 208, 184): SKIN[0], (216, 160, 120): SKIN[1], (184, 120, 96): SKIN[2], (120, 72, 88): SKIN[3]})


def overworld(name, recolour):
    sheet = Image.open(SRC + name + '_overworld_2x.png').convert('RGBA')
    sheet = np.array(sheet)[::2, ::2]
    cols, out = [], np.zeros((32, 144), int)
    frames = [(0, 0), (3, 0), (1, 0), (0, 1), (0, 3), (3, 1), (3, 3), (1, 1), (1, 3)]
    for n, (r, c) in enumerate(frames):
        cell = sheet[r * 24:r * 24 + 24, c * 16:c * 16 + 16]
        for y, x in zip(*np.where(cell[..., 3] > 128)):
            p = tuple(int(v) for v in cell[y, x, :3])
            p = recolour.get(p, p)
            if p not in cols:
                cols.append(p)
            out[y + 8, n * 16 + x] = cols.index(p) + 1
    print(name, len(cols), cols)
    save(out, cols, 'graphics/object_events/pics/people/%s.png' % name, 'graphics/object_events/palettes/%s.pal' % name)


def shorter(name, drop):
    """KAREN stood two pixels taller than anyone else (owner, 1 January 2027): hair rows come out, counted from the top of
    each frame, by direction (down, up, left). The feet stay where they were."""
    path = 'graphics/object_events/pics/people/%s.png' % name
    im = Image.open(path)
    a = np.array(im)
    for n, d in enumerate((0, 1, 2, 0, 0, 1, 1, 2, 2)):
        f = a[:, n * 16:n * 16 + 16]
        top = np.where(f.any(1))[0][0]
        f = np.delete(f, [top + k for k in drop[d]], 0)
        a[:, n * 16:n * 16 + 16] = np.vstack([np.zeros((32 - len(f), 16), a.dtype), f])
    out = Image.fromarray(a, 'P')
    out.putpalette(im.getpalette())
    out.save(path, bits=4)


def janine():
    """Her battle picture's palette only. The original is in source/kunoichi_janine_before.pal."""
    v = list(map(int, open(SRC + 'kunoichi_janine_before.pal').read().split()[3:]))
    cols = [tuple(v[i:i + 3]) for i in range(0, 48, 3)]
    half = lambda a, b: tuple((p + q) // 2 for p, q in zip(a, b))
    skin = {(255, 203, 174): SKIN[0], (214, 146, 101): SKIN[1], (174, 101, 76): SKIN[2]}
    new = [half(c, skin[c]) if c in skin else soft(c) for c in cols]
    new[0] = cols[0]  # the transparent colour
    with open('graphics/trainers/palettes/kunoichi_janine.pal', 'w', newline='\r\n') as f:
        f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in new))


if __name__ == '__main__':
    karen()
    bugsy()
    # KAREN's sheet has grey hair: given the blue of her battle picture
    overworld('karen', {(64, 80, 80): (64, 64, 112), (112, 128, 128): (96, 120, 168), (152, 168, 176): (136, 160, 208), (192, 208, 208): (176, 200, 240)})
    shorter('karen', ((4, 7), (5,), (4, 6)))
    overworld('bugsy', {(8, 8, 8): (0, 0, 0), (142, 101, 194): (136, 104, 184), (64, 47, 97): (72, 56, 104), (109, 85, 151): (104, 88, 144), (177, 151, 229): (168, 152, 216),
                         (248, 192, 144): (240, 184, 144), (56, 136, 0): (87, 145, 47)})  # two near-doubles, to fit 15 colours
    janine()
