"""Overworld sprites for PAINTER, PKMN RANGER (both), RUIN MANIAC, EXPERT and KINDLER (1 January 2027). Run from the repository root.

The owner's sheets already have FireRed's ten 16x32 frames (the tenth is the raised hand for the VS SEEKER).
All but KINDLER are recoloured into the game's shared NPC palettes, so they can share any map with anybody, like RICH BOY.
KINDLER keeps his own colours (kindler.pal, PALSLOT_NPC_SPECIAL): only on maps with no other special-slot sprite.
"""
import os
import numpy as np
from PIL import Image
SRC = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'source') + '/'
SKIN = {(248, 216, 184): 1, (248, 192, 152): 2, (224, 152, 120): 3, (224, 144, 112): 3, (224, 162, 112): 3, (120, 64, 64): 4, (0, 0, 0): 15, (8, 8, 8): 15}
RANGER = {(80, 48, 48): 13, (208, 104, 72): 11, (248, 144, 80): 11, (48, 56, 80): 10, (96, 104, 128): 10, (248, 208, 64): 5}
SPRITES = {
    'painter': ('npc_white', {(96, 96, 152): 13, (144, 160, 192): 12, (48, 56, 80): 13, (144, 56, 40): 9, (80, 16, 0): 10, (232, 104, 72): 8,
                              (248, 248, 248): 14, (72, 72, 88): 13, (200, 200, 216): 11, (144, 144, 152): 12}),
    'pkmn_ranger_f': ('npc_blue', RANGER),
    'pkmn_ranger_m': ('npc_blue', RANGER),
    'ruin_maniac': ('npc_white', {(144, 136, 48): 6, (88, 80, 16): 7, (184, 184, 96): 5, (80, 64, 72): 13, (144, 136, 104): 12,
                                  (208, 208, 208): 11, (160, 160, 160): 12, (104, 72, 72): 13}),
    'expert_m': ('npc_pink', {(248, 248, 248): 14, (200, 200, 216): 11, (72, 72, 88): 13, (144, 144, 152): 12, (72, 88, 160): 9}),
    'kindler': ('kindler', None),
}


def read_pal(name):
    v = list(map(int, open('graphics/object_events/palettes/%s.pal' % name).read().split()[3:]))
    return [tuple(v[i:i + 3]) for i in range(0, 48, 3)]


for name, (pal, table) in SPRITES.items():
    a = np.array(Image.open(SRC + name + '.png').convert('RGB'))
    assert a.shape == (32, 160, 3)
    bg = tuple(int(v) for v in a[0, 0])
    used = [c for c in dict.fromkeys(tuple(int(v) for v in p) for p in a.reshape(-1, 3)) if c != bg]
    if table is None:
        assert len(used) <= 15
        table = {c: i + 1 for i, c in enumerate(used)}
        cols = [(115, 197, 164)] + used + [(0, 0, 0)] * (15 - len(used))
        with open('graphics/object_events/palettes/%s.pal' % pal, 'w', newline='\r\n') as f:
            f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in cols))
    ix = np.zeros((32, 160), 'uint8')
    for c in used:
        ix[(a == c).all(2)] = table[c] if c in table else SKIN[c]
    im = Image.fromarray(ix, 'P')
    im.putpalette([v for c in read_pal(pal) for v in c])
    im.save('graphics/object_events/pics/people/%s.png' % name, bits=4)
