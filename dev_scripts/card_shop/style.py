# Recolour the assembled room and draw the card-shop pieces on it.
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from PIL import Image

NEUTRAL = {(240, 240, 240): (248, 240, 216), (248, 248, 248): (255, 250, 232), (176, 176, 160): (200, 184, 152),
           (184, 184, 160): (208, 192, 160), (144, 144, 144): (168, 144, 120), (120, 120, 120): (128, 104, 88),
           (120, 120, 128): (128, 104, 88), (104, 104, 104): (112, 92, 80), (80, 80, 104): (80, 64, 64),
           (64, 64, 80): (64, 48, 48), (64, 72, 104): (64, 48, 48), (96, 96, 120): (96, 76, 72)}
WALL = {(248, 160, 128): (144, 184, 128), (240, 112, 80): (104, 152, 96), (184, 64, 64): (72, 112, 72),
        (144, 88, 48): (88, 72, 48)}
# counter glass -> polished wood, grey base -> darker wood
WOOD = {(144, 160, 232): (192, 120, 72), (208, 224, 248): (232, 176, 112), (168, 200, 248): (216, 152, 96),
        (112, 136, 224): (160, 96, 56), (96, 112, 176): (136, 80, 48), (248, 248, 248): (248, 208, 152),
        (240, 240, 240): (232, 200, 152), (176, 176, 160): (176, 120, 80), (184, 184, 160): (184, 128, 88),
        (144, 144, 144): (144, 92, 64), (120, 120, 128): (112, 68, 48), (80, 80, 104): (72, 44, 36)}
FELT_SHADE, FELT, FELT_LITE = (48, 112, 72), (72, 144, 88), (104, 176, 112)
TABLE_FRAME = {(176, 176, 160): (176, 112, 72), (248, 248, 248): (224, 160, 104), (240, 240, 240): (208, 144, 96),
               (96, 96, 120): (104, 64, 48), (64, 72, 104): (72, 44, 36)}

def remap(img, box, table):
    px = img.load(); x0, y0, x1, y1 = box
    for y in range(y0, y1):
        for x in range(x0, x1):
            r, g, b, a = px[x, y]
            if a and (r, g, b) in table: px[x, y] = table[(r, g, b)] + (a,)

def rect(img, x0, y0, x1, y1, c):
    px = img.load()
    for y in range(y0, y1):
        for x in range(x0, x1): px[x, y] = c + (255,)

def pset(img, pts, c):
    px = img.load()
    for x, y in pts: px[x, y] = c + (255,)

YEL, YEL_D = (248, 216, 72), (200, 152, 40)
WHITE = (255, 250, 232)
INK = (64, 48, 48)
CARD_ART = [(232, 88, 72), (88, 136, 232), (104, 184, 88), (176, 112, 216), (240, 168, 56)]

def card_up(img, x, y, art):
    """5x7 face-up card: yellow border, art box, text lines."""
    rect(img, x, y, x+5, y+7, YEL)
    rect(img, x+1, y+1, x+4, y+4, art)
    rect(img, x+1, y+5, x+4, y+6, WHITE)
    pset(img, [(x+4, y+6), (x, y+6)], YEL_D)

def card_back(img, x, y):
    """5x7 card back: blue with a red-and-white ball."""
    rect(img, x, y, x+5, y+7, (56, 88, 184))
    rect(img, x+1, y+1, x+4, y+6, (88, 128, 216))
    pset(img, [(x+2, y+2), (x+1, y+3), (x+3, y+3)], (232, 72, 64))
    pset(img, [(x+2, y+3)], WHITE)
    pset(img, [(x+2, y+4)], WHITE)

def deck(img, x, y):
    rect(img, x+1, y+1, x+6, y+8, (40, 56, 120))     # stack edge
    card_back(img, x, y)

def table(img, tx, ty, seed):
    """Turn a glass table (2x2 cells at tx,ty) into a wooden play table with a felt mat and cards."""
    ox, oy = tx*16, ty*16
    remap(img, (ox, oy, ox+32, oy+32), TABLE_FRAME)
    rect(img, ox+3, oy+3, ox+29, oy+22, FELT)
    rect(img, ox+3, oy+3, ox+29, oy+5, FELT_SHADE)
    rect(img, ox+3, oy+5, ox+4, oy+22, FELT_SHADE)
    # play-mat zone lines
    for x in range(ox+6, ox+27):
        pset(img, [(x, oy+12)], FELT_LITE)
    # each side: a deck and a couple of cards
    deck(img, ox+5, oy+6 - 1 if False else oy+5)
    card_up(img, ox+12, oy+5, CARD_ART[seed % 5])
    card_up(img, ox+18, oy+5, CARD_ART[(seed+1) % 5])
    deck(img, ox+22, oy+13)
    card_up(img, ox+8, oy+14, CARD_ART[(seed+2) % 5])
    card_up(img, ox+14, oy+14, CARD_ART[(seed+3) % 5])

def sprite(img, x0, y0, rows, colours):
    px = img.load()
    for dy, row in enumerate(rows):
        for dx, ch in enumerate(row):
            if ch in colours: px[x0+dx, y0+dy] = colours[ch] + (255,)

O = (64, 48, 48)
REGISTER = ["..OOOOOO....",
            "..OSSSLO....",
            "..OSLSSO....",
            "..OOOOOOOO..",
            "OOOBBBBBBOOO",
            "OBBBBBBBBBBO",
            "OBKBKBKBDDBO",
            "OBBBBBBBDDBO",
            "OBKBKBKBBBBO",
            "ODDDDDDDDDDO",
            "OOOOOOOOOOOO"]
REG_C = {"O": O, "B": (216, 208, 192), "D": (160, 150, 140), "S": (96, 160, 112), "L": (176, 232, 176), "K": (112, 104, 120)}

BOOSTERS = [".OOO........",
            ".O11O.......",
            ".O1WOOOO....",
            ".O11O22OOOO.",
            ".O1WO2WO33O.",
            ".O11O22O3WO.",
            "OOOOOOOOOOOO",
            "OXXXXXXXXXXO",
            "OYYYYYYYYYYO",
            "OXXXXXXXXXXO",
            "OOOOOOOOOOOO"]
BOOST_C = {"O": O, "1": (232, 88, 72), "2": (88, 136, 232), "3": (176, 112, 216), "W": (255, 250, 232),
           "X": (184, 128, 72), "Y": (248, 216, 72)}

def binder_shelf(img, x0, y0):
    """30x33 bookcase of binders, top-left at x0,y0, drawn like FireRed furniture:
    the top is seen from above (like the display case beside it), then the front."""
    w, h = 30, 33
    TOP, TOP_L, FR, FR_L, FR_D, BACK = (208, 152, 96), (232, 184, 128), (168, 104, 64), (200, 136, 88), (120, 72, 48), (88, 56, 40)
    rect(img, x0, y0, x0+w, y0+h, O)
    # top surface, seen from above, with a few things lying on it
    rect(img, x0+1, y0+1, x0+w-1, y0+8, TOP)
    rect(img, x0+1, y0+1, x0+w-1, y0+2, TOP_L)
    rect(img, x0+3, y0+3, x0+11, y0+7, O); rect(img, x0+4, y0+4, x0+10, y0+6, (88, 136, 232))      # binders lying flat
    rect(img, x0+4, y0+3, x0+12, y0+5, O); rect(img, x0+5, y0+3, x0+11, y0+4, (232, 88, 72))
    rect(img, x0+20, y0+2, x0+27, y0+7, O); rect(img, x0+21, y0+3, x0+26, y0+6, (248, 216, 72))     # a card box
    pset(img, [(x0+23, y0+4), (x0+24, y0+4)], WHITE)
    # front
    rect(img, x0+1, y0+9, x0+w-1, y0+h-1, FR)
    rect(img, x0+1, y0+9, x0+w-1, y0+10, FR_L)
    cols = [(232, 88, 72), (88, 136, 232), (104, 184, 88), (248, 216, 72), (176, 112, 216), (240, 152, 56), (72, 96, 168)]
    n = 0
    for oy, oh in ((y0+10, 8), (y0+20, 8)):
        rect(img, x0+3, oy, x0+w-3, oy+oh, BACK)
        x = x0+3
        while x+3 <= x0+w-3:
            c = cols[n % len(cols)]; n += 1
            top = oy + (1 if n % 3 else 2)
            rect(img, x, top, x+3, oy+oh, c)
            pset(img, [(x+2, yy) for yy in range(top, oy+oh)], tuple(max(0, v-48) for v in c))
            pset(img, [(x+1, top+2)], WHITE)
            x += 3
            if n % 5 == 0: x += 1
        rect(img, x0+1, oy+oh, x0+w-1, oy+oh+1, FR_L)
        rect(img, x0+1, oy+oh+1, x0+w-1, oy+oh+2, FR)
    rect(img, x0+1, y0+h-3, x0+w-1, y0+h-1, FR_D)       # base on the floor

def poster(img, x0, y0):
    """24x15 poster of three cards on a blue background."""
    rect(img, x0, y0, x0+24, y0+15, O)
    rect(img, x0+1, y0+1, x0+23, y0+14, (56, 72, 152))
    rect(img, x0+1, y0+1, x0+23, y0+2, (88, 112, 200))
    def big(x, y, art, w=7, h=11):
        rect(img, x, y, x+w, y+h, YEL)
        rect(img, x+1, y+1, x+w-1, y+6, art)
        rect(img, x+1, y+7, x+w-1, y+8, WHITE); rect(img, x+1, y+9, x+w-1, y+10, WHITE)
        pset(img, [(x+w//2, y+3)], WHITE)
    big(x0+2, y0+3, (88, 136, 232), 6, 10)
    big(x0+16, y0+3, (104, 184, 88), 6, 10)
    big(x0+8, y0+2, (232, 88, 72), 8, 12)
    pset(img, [(x0+12, y0+3), (x0+11, y0+4), (x0+13, y0+4), (x0+12, y0+5)], (248, 216, 72))

def cabinet_cards(img):
    # fix the gap left by the floor cut, then cards behind the glass and on top
    px = img.load()
    for x in range(33, 63):
        if px[x, 38][3] == 0: px[x, 38] = (248, 240, 216, 255)
    for i, x in enumerate((36, 41, 50, 55)):
        card_up(img, x, 29, CARD_ART[i % 5])
        pset(img, [(x+1, 30), (x+2, 29)], (208, 224, 248))      # glass glint
    for i, x in enumerate((35, 41, 47, 53)):
        card_up(img, x, 15, CARD_ART[(i+2) % 5])

def decorate(img):
    px = img.load()
    # remove the Poke Balls from both counter ends (copy the arm from the cell below);
    # the register and booster display (REGISTER, BOOSTERS) were taken off at the owner's request
    for ax in (112, 160):
        for y in range(33, 48):
            for x in range(ax+1, ax+15):
                px[x, y] = px[x, y+16]
    binder_shelf(img, 65, 14)
    poster(img, 132, 9)
    cabinet_cards(img)
