#!/usr/bin/env python3
# Mock-up of the LUCKY NINE screen from the game's real graphics, with text
# placed exactly as src/lucky_nine.c places it (keep the constants below in
# step with PANEL_* and BUTTON_* there). It also prints how evenly the text
# sits in the panel and on the button. The game does not use this.
#     python3 dev_scripts/card_match/mock_l9_screen.py OUT_FOLDER
import sys
from PIL import Image
R = "."
OUT = sys.argv[1]
src = open(f"{R}/dev_scripts/card_match/mock_frames.py").read()
src = src[:src.index("# --- trims")]
ns = {}
sys.argv = ["x", R, OUT]
exec(compile(src, "mock_frames", "exec"), ns)
font, gid, WIDTHS, text_width = ns["font"], ns["gid"], ns["WIDTHS"], ns["text_width"]

# src/lucky_nine.c
PANEL_X, PANEL_Y = 17 * 8, 3 * 8
BUTTON_X, BUTTON_Y = 18 * 8, 15 * 8
PANEL_TEXT_LEFT, PANEL_INK_RIGHT, PANEL_LINE_Y, PANEL_LINE_GAP, PANEL_PAYOUT_Y = 10, 93, 7, 13, 76
BUTTON_LEFT, BUTTON_WIDTH, BUTTON_TEXT_Y = 8, 72, 5

G = f"{R}/graphics/lucky_nine/"
ink = []  # (x0, y0, x1, y1) of each piece of text's main ink, screen pixels


def text(scr, pal, x, y, s, fg, sh):
    x0 = x
    for c in s:
        g = gid(c)
        gx, gy = (g % 16) * 16, (g // 16) * 16
        for r in range(16):
            for cc in range(WIDTHS[g]):
                v = font.getpixel((gx + cc, gy + r))
                if v in (1, 2):
                    scr.putpixel((x + cc, y + r), pal[fg if v == 1 else sh])
                    if v == 1:
                        ink.append((x + cc, y + r))
        x += WIDTHS[g]


def paste(scr, path, x, y, crop=None):
    im = Image.open(path)
    if crop:
        im = im.crop(crop)
    pal = [tuple(im.getpalette()[3 * i:3 * i + 3]) for i in range(16)]
    m = Image.new("L", im.size, 0)
    m.putdata([0 if p == 0 else 255 for p in im.get_flattened_data()])
    scr.paste(im.convert("RGB"), (x, y), m)
    return pal


def bbox(points):
    xs, ys = [p[0] for p in points], [p[1] for p in points]
    return min(xs), min(ys), max(xs), max(ys)


def screen(path, faces, found, payout, button, bulbs_lit=True):
    global ink
    scr = Image.new("RGB", (240, 160))
    felt = Image.open(G + "felt_red.png").convert("RGB")
    for y in range(0, 160, 16):
        for x in range(0, 240, 16):
            scr.paste(felt, (x, y))
    grey, white = (72, 72, 72), (248, 248, 248)
    for y0 in (0, 144):
        for y in range(y0, y0 + 16):
            for x in range(240):
                scr.putpixel((x, y), grey)
    tp = {1: white, 2: (40, 40, 40)}
    text(scr, tp, 4, 1, "COINS 1130   BET 100", 1, 2)
    text(scr, tp, 4, 145, "Pick a card!   START: Cash out", 1, 2)
    for i, f in enumerate(faces):
        paste(scr, G + "card_" + f + ".png", 26 + (i % 3) * 42 - 32, 38 + (i // 3) * 42 - 32)
    if button != 1:
        paste(scr, G + "cursor.png", 26 + 2 * 42 - 32, 38 + 42 - 32)
    pal = paste(scr, G + "panel.png", PANEL_X, PANEL_Y)
    if not bulbs_lit:
        pal[10], pal[11] = pal[11], pal[10]
        im = Image.open(G + "panel.png")
        for y in range(im.height):
            for x in range(im.width):
                v = im.getpixel((x, y))
                if v in (10, 11):
                    scr.putpixel((PANEL_X + x, PANEL_Y + y), pal[v])
    ink = []
    rows = [("MEOWTH", "+3×", 4), ("ARBOK", "+2×", 4), ("KOFFING", "+1×", 4), ("WOBBUFFET", "+0×", 4), ("VOLTORB", "BUST", 8)]
    for i, (n, v, vc) in enumerate(rows):
        y = PANEL_Y + PANEL_LINE_Y + i * PANEL_LINE_GAP
        f = n in found
        text(scr, pal, PANEL_X + PANEL_TEXT_LEFT, y, n, 9 if f else 6, 7)
        text(scr, pal, PANEL_X + PANEL_INK_RIGHT + 2 - text_width(v), y, v, 9 if f else vc, 7)
    text(scr, pal, PANEL_X + PANEL_TEXT_LEFT, PANEL_Y + PANEL_PAYOUT_Y, "PAYOUT", 4, 7)
    text(scr, pal, PANEL_X + PANEL_INK_RIGHT + 2 - text_width(payout), PANEL_Y + PANEL_PAYOUT_Y, payout, 6, 7)
    panel_ink = bbox(ink)
    ink = []
    bpal = paste(scr, G + "cash_out.png", BUTTON_X, BUTTON_Y, (0, button * 24, 88, button * 24 + 24))
    x = BUTTON_X + BUTTON_LEFT + (BUTTON_WIDTH - (text_width("CASH OUT") - 1)) // 2
    text(scr, bpal, x, BUTTON_Y + BUTTON_TEXT_Y, "CASH OUT", 13 if button == 2 else 6, 14 if button == 2 else 7)
    button_ink = bbox(ink)
    scr.resize((720, 480), Image.NEAREST).save(path)
    return panel_ink, button_ink


B = "back"
p, b = screen(f"{OUT}/2026-12-08_lucky_nine_preview.png",
              ["koffing", B, B, B, "arbok", B, "wobbuffet", B, "meowth"], ("MEOWTH", "ARBOK", "KOFFING"), "600", 0)
screen(f"{OUT}/2026-12-08_lucky_nine_cash_out_preview.png",
       ["koffing", B, B, B, "arbok", B, "wobbuffet", B, "meowth"], ("MEOWTH", "ARBOK", "KOFFING"), "600", 1, False)
screen(f"{OUT}/2026-12-08_lucky_nine_start_preview.png", [B] * 9, (), "0", 2)
# Inside of the frames (inside the dark inner line), screen pixels
pi = (PANEL_X + 6, PANEL_Y + 5, PANEL_X + 97, PANEL_Y + 90)
bi = (BUTTON_X + 12, BUTTON_Y + 7, BUTTON_X + 75, BUTTON_Y + 16)
for name, ink_box, inner in (("panel", p, pi), ("button", b, bi)):
    print(f"{name}: space left {ink_box[0] - inner[0]}, right {inner[2] - ink_box[2]}, "
          f"top {ink_box[1] - inner[1]}, bottom {inner[3] - ink_box[3]}")
