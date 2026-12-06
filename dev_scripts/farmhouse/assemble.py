# The Route 8 farmhouse room, designed as a picture: BASE (walls, floor, black; under everything)
# and OBJ (furniture, drawn on the floor). export.py cuts it into the farmhouse tileset.
# Preview: python3 dev_scripts/farmhouse/assemble.py out.png
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image
from pieces import piece

W, H = 17, 11                     # cells; the floor is columns 1-15, rows 3-9 (five wall panels wide)
BLACK = (0, 0, 0, 255)
BASE = Image.new("RGBA", (W * 16, H * 16), BLACK)
OBJ = Image.new("RGBA", (W * 16, H * 16), (0, 0, 0, 0))
BLOCKED = set()                   # cells the player cannot enter
EXIT = [(7, 9), (8, 9), (9, 9)]   # the mat: three warps back to Route 8, south arrow in the middle

# ---- floor: the plank floor repeated over the room
floor = piece("floor_wood")
for y in range(48, H * 16 - 16, 48):
    for x in range(16, W * 16 - 16, 48):
        BASE.paste(floor, (x, y))
# ---- back wall: five timber panels, 48 x 36 each (4-pixel trim cap, then the panel down to the floor)
wall = piece("wall_plain")
for i in range(5):
    BASE.paste(wall, (16 + 48 * i, 48 - wall.size[1]))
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

def place(name, col, row, cols=1, top=False, block=True, dx=0):
    """Snap a piece to the grid: centred across `cols` cells from `col`, its bottom on the bottom
    line of `row` (or, with top=True, its top on the top line of `row`). Blocks the cells it covers."""
    im = piece(name); w, h = im.size
    x = col * 16 + (cols * 16 - w) // 2 + dx
    y = row * 16 if top else (row + 1) * 16 - h
    OBJ.alpha_composite(im, (x, y))
    if block:
        rows = range(y // 16, (y + h - 1) // 16 + 1)
        BLOCKED.update((c, r) for c in range(col, col + cols) for r in rows if r >= 3)

# along the back wall (every piece's base on the line between rows 3 and 4)
place("fridge", 1, 3)
place("kitchen", 2, 3, 2)
place("bookshelf", 4, 3, 2)
place("fireplace", 7, 3, 3)
place("woodpile", 10, 3, 2)
place("dresser_small", 12, 3)
place("sunflower", 13, 3)
place("bed_yellow", 14, 3, 2, top=True)       # head against the wall: rows 3-4
# room
place("table", 1, 7, 3)                        # rows 5-7
place("stool_red", 4, 6)
place("rug_big", 7, 7, 3, block=False)         # rows 5-7, walkable
place("basket_a", 1, 9)
place("veg_crate", 2, 9, 2)
place("plant", 15, 9)
place("mat", 7, 9, 3, block=False)

for y in range(H):
    for x in range(W):
        if y < 3 or y == H - 1 or x in (0, W - 1): BLOCKED.add((x, y))

def picture():
    img = BASE.copy(); img.alpha_composite(OBJ); return img

if __name__ == "__main__":
    img = picture()
    img.resize((W * 16 * 3, H * 16 * 3), Image.NEAREST).save(sys.argv[1])
