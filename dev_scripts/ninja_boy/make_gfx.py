"""NINJA BOY overworld sprite (Fuchsia Gym, 13 December 2026).

Emerald's 16x16 ninja_boy sheet (pret/pokeemerald graphics/object_events/pics/people/ninja_boy.png,
copied to dev_scripts/ninja_boy/source/) recoloured by index into FireRed's shared npc_white palette:
pink hair -> red (8-10), khaki clothes -> grey (11-13), blue belt -> red (9), to match the battle picture.
Each frame is placed at the bottom of a 16x32 frame, and the facing-down frame is copied as a
10th frame for the VS SEEKER, like rich_boy_emerald.png.
Run: python3 dev_scripts/ninja_boy/make_gfx.py
"""
from PIL import Image
import os

HERE = os.path.dirname(__file__)
SRC = os.path.join(HERE, "source", "ninja_boy.png")
OUT = "graphics/object_events/pics/people/ninja_boy.png"
PAL = "graphics/object_events/palettes/npc_white.pal"
REMAP = {0: 0, 1: 1, 2: 2, 3: 3, 4: 4, 5: 8, 6: 9, 7: 10, 9: 9, 11: 11, 12: 12, 13: 13, 15: 15}

src = Image.open(SRC)
assert src.mode == "P" and src.size == (144, 16)
lines = open(PAL).read().split()[3:]
pal = [int(v) for v in lines][:48]
out = Image.new("P", (160, 32), 0)
out.putpalette(pal + [0] * (768 - len(pal)))
for f in range(10):
    sf = 0 if f == 9 else f
    for y in range(16):
        for x in range(16):
            out.putpixel((f * 16 + x, 16 + y), REMAP[src.getpixel((sf * 16 + x, y))])
out.save(OUT)
print("wrote", OUT)
