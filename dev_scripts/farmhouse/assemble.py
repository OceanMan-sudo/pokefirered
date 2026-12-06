# The Route 8 farmhouse room, designed as a picture: BASE (walls, floor, black; under everything)
# and OBJ (furniture, drawn on the floor). export.py cuts it into the farmhouse tileset.
# Preview: python3 dev_scripts/farmhouse/assemble.py out.png
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image
from pieces import piece

W, H = 15, 11                     # cells; the floor is columns 1-13, rows 3-9
BLACK = (0, 0, 0, 255)
BASE = Image.new("RGBA", (W * 16, H * 16), BLACK)
OBJ = Image.new("RGBA", (W * 16, H * 16), (0, 0, 0, 0))
BLOCKED = set()                   # cells the player cannot enter
EXIT = [(6, 9), (7, 9), (8, 9)]   # the mat (like the original houses: three warps, arrow in the middle)

# ---- floor: the plank floor repeated over the room
floor = piece("floor_wood")
for y in range(48, H * 16 - 16, 48):
    for x in range(16, W * 16 - 16, 48):
        BASE.paste(floor, (x, y))
# ---- back wall: four timber panels (each brings its own top trim), the right one with the big window
wall = piece("wall_plain")
for i in range(4):
    BASE.paste(wall, (16 + 48 * i, 12))
BASE.paste(wall.crop((16, 0, 32, wall.size[1])), (208, 12))   # a 16-pixel plaster strip to finish the wall
BASE.alpha_composite(piece("window_big"), (176, 16))
BASE.alpha_composite(piece("window_small"), (64, 16))
# ---- side and bottom trims (the sheet's 4-pixel beige edge: grey, beige, beige, grey)
TRIM = [(120, 120, 128, 255), (212, 185, 151, 255), (212, 185, 151, 255), (120, 120, 128, 255)]
bp = BASE.load()
for y in range(12, H * 16 - 12):
    for k, c in enumerate(TRIM):
        bp[12 + k, y] = c; bp[W * 16 - 16 + k, y] = c
for x in range(12, W * 16 - 12):
    for k, c in enumerate(TRIM):
        bp[x, H * 16 - 16 + k] = c
for y in range(H * 16 - 12, H * 16):           # black below the bottom trim
    for x in range(W * 16): bp[x, y] = BLACK
for y in range(H * 16):
    for x in list(range(0, 12)) + list(range(W * 16 - 12, W * 16)): bp[x, y] = BLACK

def put(name, x, bottom, block=None):
    """Draw a piece with its left edge at pixel x and its lowest row at pixel row `bottom`;
    block = (x0, y0, x1, y1) cells (inclusive) the piece makes solid."""
    im = piece(name)
    OBJ.alpha_composite(im, (x, bottom - im.size[1]))
    if block:
        x0, y0, x1, y1 = block
        BLOCKED.update((cx, cy) for cx in range(x0, x1 + 1) for cy in range(y0, y1 + 1))

# kitchen (left)
put("fridge", 16, 64, (1, 3, 1, 3))
put("kitchen", 32, 64, (2, 3, 3, 3))
put("table", 16, 128, (1, 5, 3, 7))
put("stool_red", 64, 112, (4, 6, 4, 6))
put("basket_a", 16, 160, (1, 9, 1, 9))
put("veg_crate", 32, 160, (2, 9, 3, 9))
# hearth (middle): fireplace on the back wall, rug and two sofas in front of it
put("fireplace", 99, 64, (6, 3, 8, 3))
put("rug_big", 96, 128)
put("sofa_side_r", 80, 128, (5, 5, 5, 7))
put("sofa_side_l", 144, 128, (9, 5, 9, 7))
put("woodpile", 144, 64, (9, 3, 10, 3))
# bedroom corner (right)
put("dresser_small", 176, 64, (11, 3, 11, 3))
put("bed_yellow", 192, 80, (12, 3, 13, 4))
put("bookshelf", 192, 128, (12, 7, 13, 7))
put("sunflower", 192, 160, (12, 9, 12, 9))
put("plant", 208, 160, (13, 9, 13, 9))
put("mat", 104, 160)

for y in range(H):
    for x in range(W):
        if y < 3 or y == H - 1 or x in (0, W - 1): BLOCKED.add((x, y))

def picture():
    img = BASE.copy(); img.alpha_composite(OBJ); return img

if __name__ == "__main__":
    img = picture()
    img.resize((W * 16 * 3, H * 16 * 3), Image.NEAREST).save(sys.argv[1])
