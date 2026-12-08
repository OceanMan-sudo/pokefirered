#!/usr/bin/env python3
"""Makes the Game Corner minigame graphics: CARD MATCH (graphics/card_match/,
which also holds the parts every game shares), HIGHER OR LOWER
(graphics/higher_or_lower/: its ten card fronts and purple felt) and LUCKY
NINE (graphics/lucky_nine/: smaller cards, Rocket card back, red felt) and
POKéMON DERBY (graphics/pokemon_derby/: racing pieces, board, orange felt).

Sources are in dev_scripts/card_match/source/ (art supplied by the owner,
7 December 2026; the banners were halved in size before being stored).
Every output is a 4-bit indexed PNG with its own 16-colour palette,
colour 0 transparent, which the build turns into .4bpp and .gbapal.

    python3 dev_scripts/card_match/make_gfx.py [preview.png [hol_preview.png [l9_preview.png]]]

Card layout (must match src/card_match.c and src/higher_or_lower.c): each card is drawn in a 64x64
sprite, the card itself being 54x58 at (5, 3). LUCKY NINE's cards are 36x38 at
(14, 13) in the same 64x64 sprite (SMALL below; must match src/lucky_nine.c).
"""
import os
import sys
from PIL import Image, ImageDraw

HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.join(HERE, "source")
OUT = os.path.join(HERE, "..", "..", "graphics", "card_match")
HOL_OUT = os.path.join(HERE, "..", "..", "graphics", "higher_or_lower")
L9_OUT = os.path.join(HERE, "..", "..", "graphics", "lucky_nine")
DERBY_OUT = os.path.join(HERE, "..", "..", "graphics", "pokemon_derby")

# HIGHER OR LOWER's ten POKéMON, in the order of sSpecies in src/higher_or_lower.c
# (owner's icons BT013, BT183, BT025, BT044, BT020, BT200, BT087, BT212, BT059, BT149)
HOL_SPECIES = ["weedle", "marill", "pikachu", "gloom", "raticate",
               "misdreavus", "dewgong", "scizor", "arcanine", "dragonite"]

# LUCKY NINE's POKéMON, in the order of sSpecies in src/lucky_nine.c (owner's
# icons BT202, BT109, BT024, BT052, BT100). KOFFING's eyes blur when its art
# is shrunk (owner, 8 December: fix the pupils), so its eye whites are made
# white again and the pupils drawn back in. In the source's pixels: the eyes'
# boxes, then the pupils' centres
L9_SPECIES = ["wobbuffet", "koffing", "arbok", "meowth", "voltorb"]
L9_EYES = {"koffing": ([(38, 34, 57, 40), (73, 34, 91, 40)], [(50, 37), (80, 37)])}

GREEN_FELT = ((24, 104, 56), (16, 80, 40), (40, 128, 72))  # POKéMON DERBY (CARD MATCH until 8 December)
PURPLE_FELT = ((112, 56, 160), (88, 40, 128), (136, 80, 184))  # CARD MATCH (HIGHER OR LOWER until 8 December)
RED_FELT = ((176, 40, 40), (144, 24, 24), (208, 64, 64))
ORANGE_FELT = ((216, 112, 32), (184, 88, 16), (240, 144, 64))  # HIGHER OR LOWER (POKéMON DERBY until 8 December)

# POKéMON DERBY's racers, in the order of sRacers in src/pokemon_derby.c
# (owner's icons BT078, BT085, BT128, BT079)
DERBY_SPECIES = ["rapidash", "dodrio", "tauros", "slowpoke"]

class Geo:
    """Where a card sits in its 64x64 sprite, and the box its art fits in."""

    def __init__(self, x, y, w, h, art_w, art_h):
        self.x, self.y, self.w, self.h, self.art_w, self.art_h = x, y, w, h, art_w, art_h


CARD_X, CARD_Y, CARD_W, CARD_H = 5, 3, 54, 58
ART_BOX = 46
BIG = Geo(CARD_X, CARD_Y, CARD_W, CARD_H, ART_BOX, CARD_H - 8)  # CARD MATCH, HIGHER OR LOWER
SMALL = Geo(14, 13, 36, 38, 30, 30)                              # LUCKY NINE
TRANSPARENT = (255, 0, 255)

OUTLINE = (40, 40, 56)
GOLD = (248, 200, 64)
GOLD_DARK = (192, 136, 32)
CREAM = (248, 240, 216)
BLUE = (40, 72, 160)
BLUE_LIGHT = (72, 112, 200)
BLACK_CARD = (32, 32, 40)
BLACK_CARD_LIGHT = (56, 56, 72)


def gba(c):
    """Rounds a colour to what the GBA can show (5 bits a channel)."""
    return tuple((v >> 3) << 3 for v in c[:3])


def load(name):
    return Image.open(os.path.join(SRC, name)).convert("RGBA")


def crop_alpha(im):
    return im.crop(im.getchannel("A").point(lambda a: 255 if a >= 64 else 0).getbbox())


def fit(im, w, h, method=Image.LANCZOS):
    scale = min(w / im.width, h / im.height)
    size = (max(1, round(im.width * scale)), max(1, round(im.height * scale)))
    # premultiplied, so transparent pixels don't bleed into the edges
    return im.convert("RGBa").resize(size, method).convert("RGBA")


def quantize_rgb(pixels_img, n):
    """Returns up to n colours that best cover an RGB image."""
    q = pixels_img.quantize(colors=n, method=Image.Quantize.MEDIANCUT, dither=Image.Dither.NONE)
    pal = q.getpalette()[: 3 * n]
    used = sorted(set(q.get_flattened_data()))
    return [gba(tuple(pal[3 * i: 3 * i + 3])) for i in used]


def nearest(c, palette):
    best, bi = None, 0
    for i, p in enumerate(palette):
        d = (c[0] - p[0]) ** 2 * 3 + (c[1] - p[1]) ** 2 * 4 + (c[2] - p[2]) ** 2 * 2
        if best is None or d < best:
            best, bi = d, i
    return bi


class Indexed:
    """A 16-colour picture: index 0 is transparent."""

    def __init__(self, w, h):
        self.w, self.h = w, h
        self.px = [[0] * w for _ in range(h)]
        self.pal = [TRANSPARENT]

    def colour(self, c):
        c = gba(c)
        if c in self.pal[1:]:
            return self.pal.index(c, 1)
        if len(self.pal) >= 16:
            raise ValueError("more than 15 colours")
        self.pal.append(c)
        return len(self.pal) - 1

    def put_rgba(self, im, ox, oy, palette_indices):
        """Draws an RGBA picture, mapping colours to the given indices."""
        cols = [self.pal[i] for i in palette_indices]
        for y in range(im.height):
            for x in range(im.width):
                r, g, b, a = im.getpixel((x, y))
                if a >= 128:
                    self.px[oy + y][ox + x] = palette_indices[nearest((r, g, b), cols)]

    def save(self, path):
        img = Image.new("P", (self.w, self.h))
        pal = []
        for c in self.pal + [(0, 0, 0)] * (16 - len(self.pal)):
            pal += list(c)
        img.putpalette(pal)
        img.putdata([v for row in self.px for v in row])
        img.save(path, bits=4)
        return img


def add_quantized(pic, im, n, background=None):
    """Picks up to n colours for an RGBA picture and adds them to pic."""
    if background is not None:
        flat = Image.new("RGBA", im.size, background + (255,))
        flat.alpha_composite(im)
        flat.putalpha(im.getchannel("A").point(lambda a: 255 if a >= 128 else 0))
        im = flat
    opaque = [p[:3] for p in im.get_flattened_data() if p[3] >= 128]
    strip = Image.new("RGB", (len(opaque), 1))
    strip.putdata(opaque)
    return im, [pic.colour(c) for c in quantize_rgb(strip, n)]


def card_frame(pic, fill, geo=BIG):
    """Draws the card: dark outline, gold rim, rounded corners."""
    outline, gold, gold_dark = pic.colour(OUTLINE), pic.colour(GOLD), pic.colour(GOLD_DARK)
    x0, y0, x1, y1 = geo.x, geo.y, geo.x + geo.w - 1, geo.y + geo.h - 1
    for y in range(y0, y1 + 1):
        for x in range(x0, x1 + 1):
            dx = min(x - x0, x1 - x)
            dy = min(y - y0, y1 - y)
            if dx + dy < 2:  # rounded corner
                continue
            if dx == 0 or dy == 0 or dx + dy == 2:
                v = outline
            elif dx <= 2 or dy <= 2:
                v = gold_dark if (dx == 2 or dy == 2) else gold
            else:
                v = fill
            pic.px[y][x] = v


def flat_palette(im, n, taken, mindist=48, taken_dist=32):
    """The art's own flat colours, most used first, skipping any within
    mindist of one already chosen (anti-aliased in-between shades), so small
    details such as eye whites and a pink mouth keep their colour."""
    counts = {}
    for p in im.get_flattened_data():
        if p[3] == 255:
            counts[p[:3]] = counts.get(p[:3], 0) + 1
    chosen = []
    for c, _ in sorted(counts.items(), key=lambda kv: -kv[1]):
        if len(chosen) >= n:
            break
        # a smaller gap from the card's own colours, so white stays apart from cream
        if all(sum((a - b) ** 2 for a, b in zip(c, d)) >= mindist ** 2 for d in chosen) and \
                all(sum((a - b) ** 2 for a, b in zip(c, d)) >= taken_dist ** 2 for d in taken):
            chosen.append(c)
    return chosen


def mirror_left_half(im):
    """Makes a face exactly symmetric (left half copied onto the right), so
    small details such as pupils come out the same on both sides."""
    w = im.width
    half = im.crop((0, 0, (w + 1) // 2, im.height))
    out = im.copy()
    out.paste(half.transpose(Image.FLIP_LEFT_RIGHT), (w // 2, 0))
    return out


def make_face(name, mirror=False, geo=BIG, eyes=((), ())):
    pic = Indexed(64, 64)
    cream = pic.colour(CREAM)
    card_frame(pic, cream, geo)
    full = load(name)
    box = full.getchannel("A").point(lambda a: 255 if a >= 64 else 0).getbbox()
    src = full.crop(box)
    if mirror:
        src = mirror_left_half(src)
    # The card's cream and outline count as the art's cream and outline too
    shared = [CREAM, OUTLINE]
    colours = flat_palette(src, 16 - len(pic.pal), shared)
    idx = [pic.colour(CREAM), pic.colour(OUTLINE)] + [pic.colour(c) for c in colours]
    # Smooth shrink, then each pixel takes the nearest of the art's colours
    art = fit(src, geo.art_w, geo.art_h)
    flat = Image.new("RGBA", art.size, CREAM + (255,))
    flat.alpha_composite(art)
    flat.putalpha(art.getchannel("A").point(lambda a: 255 if a >= 128 else 0))
    ox = geo.x + (geo.w - art.width) // 2
    oy = geo.y + (geo.h - art.height) // 2
    pic.put_rgba(flat, ox, oy, idx)
    # Eyes too small to survive the shrink: light pixels in each eye become
    # white, then each pupil is a 1x2 dot of the outline colour
    sx, sy = art.width / src.width, art.height / src.height

    def at(px, py):
        return ox + int((px - box[0]) * sx), oy + int((py - box[1]) * sy)

    whites, pupils = eyes
    for x0, y0, x1, y1 in whites:
        (ax, ay), (bx, by) = at(x0, y0), at(x1, y1)
        for y in range(ay, by + 1):
            for x in range(ax, bx + 1):
                r, g, b = pic.pal[pic.px[y][x]]
                if 0.3 * r + 0.59 * g + 0.11 * b > 130:
                    pic.px[y][x] = pic.colour((248, 248, 248))
    for px, py in pupils:
        x, y = at(px, py)
        pic.px[y][x] = pic.px[y + 1][x] = pic.colour(OUTLINE)
    return pic


def make_back():
    pic = Indexed(64, 64)
    blue, light = pic.colour(BLUE), pic.colour(BLUE_LIGHT)
    card_frame(pic, blue)
    # diagonal lattice inside the rim
    for y in range(CARD_Y + 3, CARD_Y + CARD_H - 3):
        for x in range(CARD_X + 3, CARD_X + CARD_W - 3):
            if pic.px[y][x] == blue and ((x + y) % 8 == 0 or (x - y) % 8 == 0):
                pic.px[y][x] = light
    ball = fit(crop_alpha(load("pokeball.png")), 32, 32)
    ball, idx = add_quantized(pic, ball, 16 - len(pic.pal), BLUE)
    ox = CARD_X + (CARD_W - ball.width) // 2
    oy = CARD_Y + (CARD_H - ball.height) // 2
    pic.put_rgba(ball, ox, oy, idx)
    return pic


def make_rocket_back():
    """LUCKY NINE's card back: the owner's Team Rocket R on a black card,
    with the same lattice as the POKé BALL card."""
    geo = SMALL
    pic = Indexed(64, 64)
    black, light = pic.colour(BLACK_CARD), pic.colour(BLACK_CARD_LIGHT)
    card_frame(pic, black, geo)
    for y in range(geo.y + 3, geo.y + geo.h - 3):
        for x in range(geo.x + 3, geo.x + geo.w - 3):
            if pic.px[y][x] == black and ((x + y) % 8 == 0 or (x - y) % 8 == 0):
                pic.px[y][x] = light
    # The logo is red on white: white becomes see-through
    src = load("rocket_logo.png")
    logo = Image.new("RGBA", src.size, (255, 255, 255, 255))
    logo.alpha_composite(src)
    logo.putalpha(logo.convert("L").point(lambda v: 0 if v > 200 else 255))
    logo = fit(crop_alpha(logo), 20, 22)
    logo, idx = add_quantized(pic, logo, 16 - len(pic.pal), BLACK_CARD)
    ox = geo.x + (geo.w - logo.width) // 2
    oy = geo.y + (geo.h - logo.height) // 2
    pic.put_rgba(logo, ox, oy, idx)
    return pic


# The "marquee" boxes (owner, 8 December): a black box with a gold frame
# lined with light bulbs. LUCKY NINE's side panel and red CASH OUT button
# first, then HIGHER OR LOWER's BST plates, menu and PAYOUT plate. Drawn into
# BG0 windows (the C code copies them in before printing), so the colour
# numbers are fixed: the games print with them and blink the bulbs by
# swapping colours L9_BULB_A and L9_BULB_B (GCM_BULB_A/B in
# include/game_corner_minigame.h).
L9_PANEL_PAL = [
    TRANSPARENT,
    (24, 16, 24),     # 1 fill
    (8, 0, 8),        # 2 inner shadow line
    (40, 16, 16),     # 3 outline
    (248, 208, 64),   # 4 gold (trim, values, PAYOUT)
    (184, 128, 24),   # 5 dark gold
    (248, 248, 248),  # 6 white text
    (8, 0, 8),        # 7 text shadow
    (248, 72, 56),    # 8 BUST red
    (96, 88, 96),     # 9 grey (all of a POKéMON found)
    (255, 248, 200),  # 10 bulb A (lit at first)
    (136, 88, 24),    # 11 bulb B (unlit at first)
]
L9_BULB_A, L9_BULB_B = 10, 11
L9_PANEL_W, L9_PANEL_H = 104, 96          # window 13x12 tiles at tile (17, 3)
L9_PANEL_FRAME = (2, 1, 101, 94)          # in the window's pixels
L9_DIVIDER_Y = 73                         # gold line above PAYOUT, 2 rows
L9_BUTTON_W, L9_BUTTON_H = 88, 24         # window 11x3 tiles at tile (18, 15)
L9_BUTTON_FRAME = (8, 3, 79, 20)
L9_BUTTON_PAL = [
    TRANSPARENT,
    (40, 16, 16),     # 1 outline
    (248, 208, 64),   # 2 gold trim
    (184, 128, 24),   # 3 dark gold
    (200, 32, 40),    # 4 red fill
    (136, 16, 24),    # 5 red inner line
    (248, 248, 248),  # 6 text
    (96, 8, 16),      # 7 text shadow
    (32, 32, 32),     # 8 grey outline
    (168, 168, 168),  # 9 grey trim
    (112, 112, 112),  # 10 grey dark trim
    (72, 72, 72),     # 11 grey fill
    (48, 48, 48),     # 12 grey inner line
    (152, 152, 152),  # 13 grey text
    (40, 40, 40),     # 14 grey text shadow
    (248, 232, 96),   # 15 selection diamonds
]


def fixed_pic(w, h, pal):
    pic = Indexed(w, h)
    pic.pal = [TRANSPARENT] + [gba(c) for c in pal[1:]]
    return pic


def framed_box(pic, box, outline, trim, trim_dark, shadow, fill, oy=0):
    """Rounded box: outline, 2-pixel trim (light outside, dark inside), a
    dark inner line, then the fill."""
    x0, y0, x1, y1 = box
    for y in range(y0, y1 + 1):
        for x in range(x0, x1 + 1):
            dx, dy = min(x - x0, x1 - x), min(y - y0, y1 - y)
            if dx + dy < 2:
                continue
            if dx == 0 or dy == 0 or dx + dy == 2:
                v = outline
            elif dx <= 2 or dy <= 2:
                v = trim if (dx == 1 or dy == 1) else trim_dark
            elif dx == 3 or dy == 3:
                v = shadow
            else:
                v = fill
            pic.px[oy + y][x] = v


def spaced(lo, hi, step):
    """Positions step apart, centred between lo and hi (both inclusive)."""
    n = (hi - lo) // step + 1
    start = lo + ((hi - lo) - (n - 1) * step) // 2
    return [start + i * step for i in range(n)]


def marquee_box(w, h, box):
    """A w x h window picture: the marquee frame at box, bulbs round it."""
    pic = fixed_pic(w, h, L9_PANEL_PAL)
    x0, y0, x1, y1 = box
    framed_box(pic, box, 3, 4, 5, 2, 1)
    # 2x2 bulbs on the trim, alternating A and B all the way round
    bulbs = [(x, y0 + 1) for x in spaced(x0 + 4, x1 - 5, 6)]
    bulbs += [(x1 - 2, y) for y in spaced(y0 + 6, y1 - 7, 6)]
    bulbs += [(x, y1 - 2) for x in reversed(spaced(x0 + 4, x1 - 5, 6))]
    bulbs += [(x0 + 1, y) for y in reversed(spaced(y0 + 6, y1 - 7, 6))]
    for i, (bx, by) in enumerate(bulbs):
        for dx in range(2):
            for dy in range(2):
                pic.px[by + dy][bx + dx] = L9_BULB_A if i % 2 == 0 else L9_BULB_B
    return pic


# HIGHER OR LOWER's boxes (window size, frame inside it); text positions in
# src/higher_or_lower.c must match
HOL_BOXES = {
    "box_bst": (72, 24, (4, 1, 67, 21)),      # 9x3 tiles under each card
    "box_menu": (80, 48, (5, 1, 74, 46)),     # 10x6 tiles between the cards
    "box_payout": (176, 24, (2, 1, 173, 21)), # 22x3 tiles below
}


def make_l9_panel():
    pic = marquee_box(L9_PANEL_W, L9_PANEL_H, L9_PANEL_FRAME)
    x0, y0, x1, y1 = L9_PANEL_FRAME
    for x in range(x0 + 8, x1 - 7):
        pic.px[L9_DIVIDER_Y][x] = 4
        pic.px[L9_DIVIDER_Y + 1][x] = 5
    return pic


def make_l9_cash_out():
    """Three 88x24 buttons stacked: ready, ready with the cursor on it (a
    bright gold outline and diamonds either side), and grey (can't cash out
    yet)."""
    pic = fixed_pic(L9_BUTTON_W, L9_BUTTON_H * 3, L9_BUTTON_PAL)
    framed_box(pic, L9_BUTTON_FRAME, 1, 2, 3, 5, 4, 0)
    framed_box(pic, L9_BUTTON_FRAME, 15, 2, 3, 5, 4, L9_BUTTON_H)
    framed_box(pic, L9_BUTTON_FRAME, 8, 9, 10, 12, 11, L9_BUTTON_H * 2)
    cy = L9_BUTTON_H + (L9_BUTTON_FRAME[1] + L9_BUTTON_FRAME[3]) // 2
    for cx in (3, L9_BUTTON_W - 4):
        for dy in range(-3, 4):
            for dx in range(-3, 4):
                d = abs(dx) + abs(dy)
                if d <= 3:
                    pic.px[cy + dy][cx + dx] = 15 if d < 3 else 1
    return pic


# POKéMON DERBY (owner, 8 December 2026): a board of 7 x 4 squares, each
# square 32x32 (4x4 BG tiles; 32x24 until the owner asked for bigger pieces,
# 8 December). board.png holds two squares, a plain one and the checkered
# finish, as 32 tiles (16 each, read left to right then down within each
# square, so the C code's tile number is kind * 16 + row * 4 + column). Colours: 1 outline, 2 fill, 3 light edge,
# 4 dark edge, 5 and 6 the checks. The lanes take their colours from three
# palettes with the same colour numbers (board.png, board_lane_b.png,
# board_selected.png); only the palette changes from lane to lane.
DERBY_SQUARE_W, DERBY_SQUARE_H = 32, 32
DERBY_ICON_W, DERBY_ICON_H = 30, 30        # art box inside the 32x32 racer sprite
DERBY_LANE_A = [TRANSPARENT, (96, 56, 24), (248, 232, 192), (255, 248, 232), (216, 184, 136), (40, 40, 48), (248, 248, 248)]
DERBY_LANE_B = [TRANSPARENT, (96, 56, 24), (232, 200, 152), (248, 224, 184), (192, 152, 104), (40, 40, 48), (248, 248, 248)]
DERBY_SELECTED = [TRANSPARENT, (152, 72, 0), (248, 216, 80), (255, 248, 168), (216, 152, 24), (40, 40, 48), (248, 248, 248)]
DERBY_PANEL_W, DERBY_PANEL_H = 192, 128    # window 24x16 tiles at tile (5, 2), over columns 2-7
DERBY_PANEL_FRAME = (0, 0, 191, 127)


def derby_square(pic, ox, checkered):
    w, h = DERBY_SQUARE_W, DERBY_SQUARE_H
    for y in range(h):
        for x in range(w):
            if x == 0 or y == 0 or x == w - 1 or y == h - 1:
                v = 1
            elif x == 1 or y == 1:
                v = 3
            elif x == w - 2 or y == h - 2:
                v = 4
            elif checkered:
                v = 5 if ((x - 2) // 4 + (y - 2) // 4) % 2 == 0 else 6
            else:
                v = 2
            pic.px[y][ox + x] = v


def make_derby_board():
    """The two squares as one row of tiles, so the build keeps the tile
    order: the plain square's tiles, then the finish square's."""
    tw, th = DERBY_SQUARE_W // 8, DERBY_SQUARE_H // 8
    squares = fixed_pic(DERBY_SQUARE_W * 2, DERBY_SQUARE_H, DERBY_LANE_A)
    derby_square(squares, 0, False)
    derby_square(squares, DERBY_SQUARE_W, True)
    strip = fixed_pic(2 * tw * th * 8, 8, DERBY_LANE_A)
    t = 0
    for kind in range(2):
        for ty in range(th):
            for tx in range(tw):
                for y in range(8):
                    for x in range(8):
                        strip.px[y][t * 8 + x] = squares.px[ty * 8 + y][kind * DERBY_SQUARE_W + tx * 8 + x]
                t += 1
    return strip


def make_derby_icon(name):
    """A 32x32 racing piece: the owner's icon shrunk to fit DERBY_ICON_W x
    DERBY_ICON_H on a see-through background. Shrunk in two steps (averaged
    to twice the size, then a smooth resize) and given the 15 colours that
    best cover the result, so in-between shades survive (owner, 8 December:
    the first version, nearest flat colours at 26x22, looked crunchy)."""
    pic = Indexed(32, 32)
    src = crop_alpha(load(name + ".png"))
    art = fit(fit(src, DERBY_ICON_W * 2, DERBY_ICON_H * 2, Image.BOX), DERBY_ICON_W, DERBY_ICON_H)
    art.putalpha(art.getchannel("A").point(lambda a: 255 if a >= 128 else 0))
    art, idx = add_quantized(pic, art, 15)
    pic.put_rgba(art, (32 - art.width) // 2, (32 - art.height) // 2, idx)
    return pic


def make_cursor(geo=BIG):
    pic = Indexed(64, 64)
    red, white = pic.colour((248, 48, 48)), pic.colour((248, 248, 248))
    x0, y0, x1, y1 = geo.x - 3, geo.y - 3, geo.x + geo.w + 2, geo.y + geo.h + 2
    for y in range(y0, y1 + 1):
        for x in range(x0, x1 + 1):
            dx = min(x - x0, x1 - x)
            dy = min(y - y0, y1 - y)
            if dx + dy < 3:
                continue
            if dx <= 1 or dy <= 1 or dx + dy <= 4:
                pic.px[y][x] = red
            elif dx == 2 or dy == 2 or dx + dy == 5:
                pic.px[y][x] = white
    return pic


def make_lives():
    """16x32: a POKé BALL (chance left) above a grey one (chance used)."""
    pic = Indexed(16, 32)
    ball = fit(crop_alpha(load("pokeball.png")), 14, 14)
    flat, idx = add_quantized(pic, ball, 7)
    ox, oy = (16 - flat.width) // 2, (16 - flat.height) // 2
    pic.put_rgba(flat, ox, oy, idx)
    for y in range(16):
        for x in range(16):
            v = pic.px[y][x]
            if v:
                r, g, b = pic.pal[v]
                lum = int(0.3 * r + 0.59 * g + 0.11 * b) // 2 + 40
                pic.px[16 + y][x] = pic.colour((lum, lum, lum))
    return pic


def make_banner(name):
    """192x32, stored as three 64x32 pieces stacked (left, middle, right)."""
    pic = Indexed(64, 96)
    art = fit(crop_alpha(load(name)), 192, 32)
    full = Image.new("RGBA", (192, 32), (0, 0, 0, 0))
    full.alpha_composite(art, ((192 - art.width) // 2, (32 - art.height) // 2))
    flat, idx = add_quantized(pic, full, 15)
    for part in range(3):
        piece = flat.crop((part * 64, 0, part * 64 + 64, 32))
        pic.put_rgba(piece, 0, part * 32, idx)
    return pic


def make_felt(colours=GREEN_FELT):
    """16x16 (four BG tiles) of table felt with a diamond pattern. The other felts
    have the same tiles, so only their palettes differ."""
    pic = Indexed(16, 16)
    base, dark, light = (pic.colour(c) for c in colours)
    for y in range(16):
        for x in range(16):
            v = base
            if (x + y) % 16 == 0 or (x - y) % 16 == 0:
                v = dark
            elif (x + y) % 16 == 1 and (x - y) % 16 == 15:
                v = light
            pic.px[y][x] = v
    pic.px[8][0] = light
    pic.px[0][8] = light
    return pic


def main():
    os.makedirs(OUT, exist_ok=True)
    outputs = {
        "card_back": make_back(),
        "card_krabby": make_face("krabby.png"),
        "card_venonat": make_face("venonat.png"),
        "card_poliwag": make_face("poliwag.png"),
        "card_kadabra": make_face("kadabra.png", mirror=True),
        "cursor": make_cursor(),
        "lives": make_lives(),
        "banner_jackpot": make_banner("banner_jackpot.png"),
        "banner_winner": make_banner("banner_winner.png"),
        "banner_bust": make_banner("banner_bust.png"),
        "felt": make_felt(),                     # the shared felt tiles (green palette, not used)
        "felt_purple": make_felt(PURPLE_FELT),   # CARD MATCH's colours (green until 8 December, owner)
    }
    imgs = {}
    for name, pic in outputs.items():
        imgs[name] = pic.save(os.path.join(OUT, name + ".png"))
        print(f"{name}.png  {pic.w}x{pic.h}  {len(pic.pal) - 1} colours")

    os.makedirs(HOL_OUT, exist_ok=True)
    hol = {"card_" + n: make_face(n + ".png") for n in HOL_SPECIES}
    hol["felt_orange"] = make_felt(ORANGE_FELT)  # yellow, then purple until 8 December (owner)
    for name, (w, h, box) in HOL_BOXES.items():
        hol[name] = marquee_box(w, h, box)
    for name, pic in hol.items():
        imgs[name] = pic.save(os.path.join(HOL_OUT, name + ".png"))
        print(f"higher_or_lower/{name}.png  {pic.w}x{pic.h}  {len(pic.pal) - 1} colours")

    os.makedirs(L9_OUT, exist_ok=True)
    l9 = {"card_" + n: make_face(n + ".png", geo=SMALL, eyes=L9_EYES.get(n, ((), ()))) for n in L9_SPECIES}
    l9["card_back"] = make_rocket_back()
    l9["cursor"] = make_cursor(SMALL)
    l9["felt_red"] = make_felt(RED_FELT)
    l9["panel"] = make_l9_panel()
    l9["cash_out"] = make_l9_cash_out()
    for name, pic in l9.items():
        imgs["l9_" + name] = pic.save(os.path.join(L9_OUT, name + ".png"))
        print(f"lucky_nine/{name}.png  {pic.w}x{pic.h}  {len(pic.pal) - 1} colours")

    os.makedirs(DERBY_OUT, exist_ok=True)
    derby = {"racer_" + n: make_derby_icon(n) for n in DERBY_SPECIES}
    derby["felt_green"] = make_felt(GREEN_FELT)  # orange until 8 December (owner)
    derby["board"] = make_derby_board()
    derby["board_lane_b"] = fixed_pic(8, 8, DERBY_LANE_B)          # palette only
    derby["board_selected"] = fixed_pic(8, 8, DERBY_SELECTED)      # palette only
    derby["panel"] = marquee_box(DERBY_PANEL_W, DERBY_PANEL_H, DERBY_PANEL_FRAME)
    for name, pic in derby.items():
        imgs["derby_" + name] = pic.save(os.path.join(DERBY_OUT, name + ".png"))
        print(f"pokemon_derby/{name}.png  {pic.w}x{pic.h}  {len(pic.pal) - 1} colours")

    if len(sys.argv) > 1:
        preview(imgs, sys.argv[1])
    if len(sys.argv) > 2:
        preview_hol(imgs, sys.argv[2])


def preview(imgs, path):
    """A mock-up of the game screen, three times size."""
    scr = Image.new("RGB", (240, 160))
    felt = imgs["felt_purple"].convert("RGB")
    for y in range(0, 160, 16):
        for x in range(0, 240, 16):
            scr.paste(felt, (x, y))
    d = ImageDraw.Draw(scr)
    d.rectangle((0, 0, 239, 15), fill=(72, 72, 72))
    d.rectangle((0, 144, 239, 159), fill=(72, 72, 72))
    d.text((4, 2), "COINS 1230   BET 100", fill=(255, 255, 255))
    d.text((4, 146), "Pick a card!", fill=(255, 255, 255))

    def sprite(name, x, y, frame_h=None, frame=0):
        im = imgs[name].convert("RGBA")
        if frame_h:
            im = im.crop((0, frame * frame_h, im.width, (frame + 1) * frame_h))
        mask = Image.new("L", im.size, 0)
        mask.putdata([0 if p == 0 else 255 for p in imgs[name].crop(
            (0, frame * (frame_h or 0), im.width, frame * (frame_h or 0) + im.height)).get_flattened_data()])
        scr.paste(im, (x, y), mask)

    faces = ["card_back", "card_krabby", "card_back", "card_venonat",
             "card_poliwag", "card_back", "card_kadabra", "card_back"]
    for i, f in enumerate(faces):
        cx = 33 + (i % 4) * 58
        cy = 49 + (i // 4) * 62
        sprite(f, cx - 32, cy - 32)
    sprite("cursor", 33 + 58 - 32, 49 - 32)
    for i in range(3):
        sprite("lives", 184 + i * 18 - 8, 0, 16, 1 if i == 2 else 0)
    for part in range(3):
        sprite("banner_jackpot", 24 + part * 64, 64, 32, part)
    scr.resize((720, 480), Image.NEAREST).save(path)



def preview_hol(imgs, path):
    """A mock-up of the HIGHER OR LOWER screen, three times size (layout must
    match src/higher_or_lower.c: cards at x 52 and 188, y 64)."""
    scr = Image.new("RGB", (240, 160))
    felt = imgs["felt_orange"].convert("RGB")
    for y in range(0, 160, 16):
        for x in range(0, 240, 16):
            scr.paste(felt, (x, y))
    d = ImageDraw.Draw(scr)
    grey, white = (72, 72, 72), (255, 255, 255)

    def plate(tx, ty, tw, th, lines, centre=True):
        d.rectangle((tx * 8, ty * 8, (tx + tw) * 8 - 1, (ty + th) * 8 - 1), fill=grey)
        for i, t in enumerate(lines):
            w = d.textlength(t)
            x = tx * 8 + ((tw * 8 - w) / 2 if centre else 10)
            d.text((x, ty * 8 + 2 + i * 16), t, fill=white)

    plate(0, 0, 30, 2, ["COINS 1130   BET 100"], centre=False)
    plate(0, 18, 30, 2, ["Higher or lower?"], centre=False)
    plate(3, 12, 7, 2, ["BST 320"])
    plate(20, 12, 7, 2, ["BST ???"])
    plate(11, 5, 8, 6, ["HIGHER", "LOWER", "CASH OUT"], centre=False)
    d.text((90, 40 + 2 + 16), ">", fill=white)
    plate(4, 15, 22, 2, ["PAYOUT 100   NEXT 200"])

    def sprite(name, x, y, frame_h=None, frame=0):
        src = imgs[name]
        if frame_h:
            src = src.crop((0, frame * frame_h, src.width, (frame + 1) * frame_h))
        mask = Image.new("L", src.size, 0)
        mask.putdata([0 if p == 0 else 255 for p in src.get_flattened_data()])
        scr.paste(src.convert("RGBA"), (x, y), mask)

    sprite("card_pikachu", 52 - 32, 64 - 32)
    sprite("card_back", 188 - 32, 64 - 32)
    for i in range(5):
        sprite("lives", 150 + i * 18 - 8, 0, 16, 0 if i < 2 else 1)
    scr.resize((720, 480), Image.NEAREST).save(path)


if __name__ == "__main__":
    main()
