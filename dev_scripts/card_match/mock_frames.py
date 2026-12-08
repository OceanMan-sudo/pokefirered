#!/usr/bin/env python3
# Run: python3 dev_scripts/card_match/mock_frames.py . OUTPUT_FOLDER (mock-up only; the game does not use it)
"""GBA-size mock-ups of framed text boxes for the Game Corner minigames.
Uses the game's own font (graphics/fonts/latin_normal.png + widths from
src/text.c), card art and felt. Output: 240x160 scaled 3x."""
import re, sys
from PIL import Image

R = sys.argv[1]
OUT = sys.argv[2]

# --- the game's font -------------------------------------------------------
font = Image.open(f"{R}/graphics/fonts/latin_normal.png")
src = open(f"{R}/src/text.c").read()
w = src[src.index("sFontNormalLatinGlyphWidths[] ="):]
w = w[w.index("{") + 1:w.index("}")]
WIDTHS = [int(v) for v in re.findall(r"\d+", w)]
CHARS = {}
for line in open(f"{R}/charmap.txt", encoding="utf-8"):
    m = re.match(r"^'(.)'\s*=\s*([0-9A-F]{2})\s*$", line)
    if m and m.group(1) not in CHARS:
        CHARS[m.group(1)] = int(m.group(2), 16)
CHARS[" "] = 0
SPECIAL = {"▶": 0xEF, "…": 0xB0}

def gid(c):
    return SPECIAL.get(c, CHARS.get(c, 0))

def text_width(s):
    return sum(WIDTHS[gid(c)] for c in s)

def draw_text(img, x, y, s, fg, shadow=None):
    for c in s:
        g = gid(c)
        gx, gy = (g % 16) * 16, (g // 16) * 16
        for r in range(16):
            for cc in range(WIDTHS[g]):
                v = font.getpixel((gx + cc, gy + r))
                px, py = x + cc, y + r
                if 0 <= px < 240 and 0 <= py < 160:
                    if v == 1:
                        img.putpixel((px, py), fg)
                    elif v == 2 and shadow is not None:
                        img.putpixel((px, py), shadow)
        x += WIDTHS[g]

# --- trims -------------------------------------------------------------------
def gba(c):
    return tuple((v >> 3) << 3 for v in c)

TRIMS = {
    # HIGHER OR LOWER: maroon and gold, as in the owner's picture
    "gold": dict(fill=gba((104, 24, 40)), shadow=gba((64, 8, 24)), outline=gba((40, 16, 16)),
                 trim=gba((248, 208, 64)), trim_dark=gba((184, 128, 24)), text=(248, 248, 248),
                 dim=gba((168, 120, 128))),
    # CARD MATCH: navy and silver (matches the blue card backs)
    "silver": dict(fill=gba((24, 40, 96)), shadow=gba((8, 16, 56)), outline=gba((16, 16, 32)),
                   trim=gba((224, 232, 240)), trim_dark=gba((136, 152, 176)), text=(248, 248, 248),
                   dim=gba((128, 144, 176))),
}

def frame(img, x0, y0, w, h, t, ornament=None):
    """A box: dark outline, light trim, darker trim line inside along the
    top and left (a bevel), cut corners, filled with t['fill']."""
    for y in range(h):
        for x in range(w):
            dx, dy = min(x, w - 1 - x), min(y, h - 1 - y)
            if dx + dy == 0:
                continue  # cut corner: the felt shows
            if dx == 0 or dy == 0:
                c = t["outline"]
            elif dx == 1 or dy == 1:
                c = t["trim"]
            elif (x == 2 and 2 <= y < h - 2) or (y == 2 and 2 <= x < w - 2):
                c = t["trim_dark"]
            else:
                c = t["fill"]
            img.putpixel((x0 + x, y0 + y), c)
    if ornament == "studs":
        # a 3x3 stud halfway down each end
        for sx in (x0 + 4, x0 + w - 7):
            sy = y0 + h // 2 - 1
            for yy in range(3):
                for xx in range(3):
                    if (xx, yy) in ((0, 0), (2, 0), (0, 2), (2, 2)):
                        continue
                    img.putpixel((sx + xx, sy + yy), t["trim"])
            img.putpixel((sx + 1, sy + 1), t["trim_dark"])
    elif ornament == "diamonds":
        for sx in (x0 + 4, x0 + w - 9):
            sy = y0 + h // 2 - 2
            for yy in range(5):
                for xx in range(5):
                    if abs(xx - 2) + abs(yy - 2) <= 2:
                        img.putpixel((sx + xx, sy + yy), t["trim"] if abs(xx - 2) + abs(yy - 2) < 2 else t["trim_dark"])
    elif ornament == "swirls":
        # a small S-curl at each end, pointing inwards
        curl = ["..##......",
                ".#..#.....",
                ".#...##..#",
                "..#....##.",
                "...#......"]
        for side in (0, 1):
            for yy, row in enumerate(curl):
                for xx, ch in enumerate(row):
                    if ch == "#":
                        px = x0 + 5 + xx if side == 0 else x0 + w - 6 - xx
                        img.putpixel((px, y0 + h // 2 - 2 + yy), t["trim"])
    elif ornament == "corners":
        # studs in all four corners, for the larger menu box
        for sx, sy in ((x0 + 4, y0 + 4), (x0 + w - 7, y0 + 4), (x0 + 4, y0 + h - 7), (x0 + w - 7, y0 + h - 7)):
            for yy in range(3):
                for xx in range(3):
                    if (xx, yy) in ((0, 0), (2, 0), (0, 2), (2, 2)):
                        continue
                    img.putpixel((sx + xx, sy + yy), t["trim"])
            img.putpixel((sx + 1, sy + 1), t["trim_dark"])

def text_in(img, x0, y0, w, s, t, x=None, y=0, colour=None, centre=False):
    if centre:
        x = (w - text_width(s)) // 2
    draw_text(img, x0 + x, y0 + y, s, colour or t["text"], t["shadow"])

def arrow(img, x, y, t):
    """A gold pointer, 4x7"""
    for yy in range(7):
        for xx in range(4):
            if xx <= min(yy, 6 - yy):
                img.putpixel((x + xx, y + yy), t["trim"] if xx < min(yy, 6 - yy) else t["trim_dark"])

# --- sprites and felt --------------------------------------------------------
def sprite(img, path, cx, cy, frame_h=None, frame_i=0):
    s = Image.open(path)
    if frame_h:
        s = s.crop((0, frame_i * frame_h, s.width, (frame_i + 1) * frame_h))
    pal = s.getpalette()
    for y in range(s.height):
        for x in range(s.width):
            v = s.getpixel((x, y))
            if v:
                px, py = cx - s.width // 2 + x, cy - s.height // 2 + y
                if 0 <= px < 240 and 0 <= py < 160:
                    img.putpixel((px, py), tuple(pal[3 * v:3 * v + 3]))

def felt(path):
    img = Image.new("RGB", (240, 160))
    f = Image.open(path).convert("RGB")
    for y in range(0, 160, 16):
        for x in range(0, 240, 16):
            img.paste(f, (x, y))
    return img

G = f"{R}/graphics"

def hol():
    t = TRIMS["gold"]
    img = felt(f"{G}/higher_or_lower/felt_purple.png")
    # top bar: tiles 0-29, rows 0-1 (as now)
    frame(img, 0, 0, 240, 16, t, "studs")
    text_in(img, 0, 0, 240, "COINS 1130   BET 100", t, x=11)
    frame(img, 0, 144, 240, 16, t, "studs")
    text_in(img, 0, 144, 240, "Higher or lower?   A: Choose", t, x=11)
    # cards
    sprite(img, f"{G}/higher_or_lower/card_pikachu.png", 56, 64)
    sprite(img, f"{G}/card_match/card_back.png", 192, 64)
    # BST plates: tiles 3-9 and 20-26, rows 12-13
    for x0, s in ((24, "BST 320"), (160, "BST ???")):
        frame(img, x0, 96, 64, 16, t, "diamonds")
        text_in(img, x0, 96, 64, s, t, centre=True)
    # menu: tiles 11-18, rows 5-10
    frame(img, 88, 40, 72, 48, t)
    for i, (s, on) in enumerate((("HIGHER", True), ("LOWER", True), ("CASH OUT", True))):
        text_in(img, 88, 40, 72, s, t, x=14, y=1 + i * 16, colour=None if on else t["dim"])
    arrow(img, 88 + 6, 40 + 1 + 16 + 4, t)
    # payout plate: tiles 4-25, rows 15-16
    frame(img, 32, 120, 176, 16, t, "swirls")
    text_in(img, 32, 120, 176, "PAYOUT 100   NEXT 200", t, centre=True)
    for i in range(5):
        sprite(img, f"{G}/card_match/lives.png", 156 + i * 18, 8, 16, 0 if i < 2 else 1)
    return img

def cm():
    t = TRIMS["silver"]
    img = felt(f"{G}/card_match/felt.png")
    frame(img, 0, 0, 240, 16, t, "studs")
    text_in(img, 0, 0, 240, "COINS 1230   BET 100", t, x=11)
    frame(img, 0, 144, 240, 16, t, "studs")
    text_in(img, 0, 144, 240, "Pick another card!", t, x=11)
    faces = ["card_back", "card_krabby", "card_back", "card_venonat",
             "card_poliwag", "card_back", "card_kadabra", "card_back"]
    for i, f in enumerate(faces):
        sprite(img, f"{G}/card_match/{f}.png", 33 + (i % 4) * 58, 49 + (i // 4) * 62)
    sprite(img, f"{G}/card_match/cursor.png", 33 + 58, 49)
    for i in range(3):
        sprite(img, f"{G}/card_match/lives.png", 192 + i * 18, 8, 16, 1 if i == 2 else 0)
    return img

def hol_disabled():
    """The first guess: CASH OUT greyed"""
    t = TRIMS["gold"]
    img = hol()
    frame(img, 88, 40, 72, 48, t)
    for i, (s, on) in enumerate((("HIGHER", True), ("LOWER", True), ("CASH OUT", False))):
        text_in(img, 88, 40, 72, s, t, x=14, y=1 + i * 16, colour=None if on else t["dim"])
    arrow(img, 88 + 6, 40 + 1 + 4, t)
    return img

a, b, c = hol(), hol_disabled(), cm()
for name, im in (("hol", a), ("hol_first", b), ("cm", c)):
    im.save(f"{OUT}/{name}_1x.png")
    im.resize((720, 480), Image.NEAREST).save(f"{OUT}/{name}_3x.png")
