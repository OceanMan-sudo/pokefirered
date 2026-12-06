# The owner's farmhouse interior sheet (interior_source.png, game size: the original is drawn at 2x)
# cut into named pieces: (left, top, right, bottom) in pixels.
# Not used: the red-X boxes (placeholders), the black fill behind some rugs, and the
# Sawsbuck pieces (the two antlered wall mounts and the grey statue), left out at the owner's request.
import os
from PIL import Image
HERE = os.path.dirname(os.path.abspath(__file__))
SHEET = Image.open(HERE + "/interior_source.png").convert("RGBA")

RECTS = {
    "floor_wood":     (48, 0, 96, 48),
    "floor_stone":    (96, 0, 128, 48),
    "wall_plain":     (0, 48, 48, 80),
    "wall_window":    (20, 95, 60, 128),
    "window_big":     (0, 176, 48, 208),
    "window_small":   (96, 192, 112, 224),
    "sunflower":      (112, 200, 128, 224),
    "fireplace":      (4, 208, 46, 264),
    "stool_red":      (112, 256, 128, 272),
    "stool_yellow":   (112, 272, 128, 288),
    "stool_blue":     (112, 288, 128, 304),
    "mat":            (8, 280, 40, 296),
    "rug_tall_a":     (56, 280, 72, 312),
    "rug_tall_b":     (88, 280, 104, 312),
    "rug_big":        (0, 304, 48, 352),
    "table":          (48, 320, 96, 368),
    "fridge":         (112, 300, 128, 342),
    "kitchen":        (96, 344, 128, 368),
    "dresser":        (64, 368, 112, 400),
    "dresser_small":  (112, 368, 128, 400),
    "sofa":           (64, 400, 112, 432),
    "sofa_side_r":    (96, 432, 112, 480),
    "sofa_side_l":    (112, 432, 128, 480),
    "chair_grey_b":   (80, 436, 96, 468),
    "desk":           (0, 464, 64, 512),
    "woodpile":       (64, 460, 96, 500),
    "shelf_small":    (112, 488, 128, 512),
    "plant":          (64, 496, 80, 512),
    "boots":          (80, 504, 96, 512),
    "jars_table":     (32, 512, 64, 552),
    "bookshelf":      (96, 520, 128, 546),
    "basket_a":       (16, 544, 32, 560),
    "basket_b":       (0, 560, 16, 576),
    "veg_crate":      (32, 548, 64, 576),
    "bed_yellow":     (64, 544, 96, 576),
    "plates":         (0, 416, 64, 464),
}

# pieces that touch a neighbour on the sheet: keep only the part connected to these points
SEEDS = {"fireplace": [(24, 50)], "fridge": [(8, 20)], "chair_grey_b": [(8, 14)],
         "woodpile": [(16, 30)], "bookshelf": [(16, 14)], "veg_crate": [(16, 22)]}

def _clean(r, g, b, a):
    return a == 0 or (r, g, b) == (0, 0, 0) or (r > 230 and g < 40 and b < 40)

def piece(name):
    """The piece with the sheet background, red X marks and black placeholder fill made transparent."""
    im = SHEET.crop(RECTS[name]).copy(); p = im.load(); w, h = im.size
    for y in range(h):
        for x in range(w):
            if _clean(*p[x, y]): p[x, y] = (0, 0, 0, 0)
    if name in SEEDS:
        keep = set(); st = list(SEEDS[name])
        while st:
            x, y = st.pop()
            if (x, y) in keep or not (0 <= x < w and 0 <= y < h) or p[x, y][3] == 0: continue
            keep.add((x, y)); st += [(x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1)]
        for y in range(h):
            for x in range(w):
                if (x, y) not in keep: p[x, y] = (0, 0, 0, 0)
    return im
