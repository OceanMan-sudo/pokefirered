#!/usr/bin/env python3
# Mock-up of the HIGHER OR LOWER screen from the game's real graphics, with
# text placed exactly as src/higher_or_lower.c places it (keep the constants
# below in step with it), and the space left around the text in each box.
# The game does not use this.
#     python3 dev_scripts/card_match/mock_hol_screen.py OUT_FOLDER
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

# src/higher_or_lower.c: windows (tile x, tile y) and text positions
WINDOWS = {"bst_left": (2, 12), "bst_right": (19, 12), "menu": (10, 5), "payout": (4, 15)}
BOX_TEXT_Y, BST_INNER = 5, (8, 56)
PAYOUT_INNER = (6, 164)
MENU_ARROW_X, MENU_TEXT_X, MENU_LINE_Y, MENU_LINE_GAP = 12, 20, 5, 12
# Inside each box's frame (make_gfx.py HOL_BOXES, 4 pixels in from the frame)
INNER = {"bst": (8, 5, 63, 17), "menu": (9, 5, 70, 42), "payout": (6, 5, 169, 17)}
H = f"{R}/graphics/higher_or_lower/"
C = f"{R}/graphics/card_match/"
ink = []


def text(scr, pal, x, y, s, fg, sh):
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


def pieces(scr, pal, wx, wy, inner, parts):
    total = sum(text_width(t) for t, _ in parts)
    x = wx + inner[0] + (inner[1] - (total - 1)) // 2
    for t, c in parts:
        text(scr, pal, x, wy + BOX_TEXT_Y, t, c, 7)
        x += text_width(t)


def report(name, box, wx, wy):
    global ink
    xs, ys = [p[0] for p in ink], [p[1] for p in ink]
    x0, y0, x1, y1 = INNER[box]
    print(f"{name}: space left {min(xs) - wx - x0}, right {wx + x1 - max(xs)}, "
          f"top {min(ys) - wy - y0}, bottom {wy + y1 - max(ys)}")
    ink = []


def screen(path, left, right, right_up, streak, option, cash_ok, do_report=False):
    global ink
    scr = Image.new("RGB", (240, 160))
    felt = Image.open(H + "felt_purple.png").convert("RGB")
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
    text(scr, tp, 4, 145, "Higher, lower or cash out?", 1, 2)
    for i in range(5):
        paste(scr, C + "lives.png", 156 + i * 18 - 8, 0, (0, 0 if i < streak else 16, 16, 16 if i < streak else 32))
    paste(scr, H + "card_" + left[0] + ".png", 52 - 32, 64 - 32)
    paste(scr, (H + "card_" + right[0] + ".png") if right_up else (C + "card_back.png"), 188 - 32, 64 - 32)
    ink = []
    for slot, (mon, bst), up in (("bst_left", left, True), ("bst_right", right, right_up)):
        wx, wy = (v * 8 for v in WINDOWS[slot])
        pal = paste(scr, H + "box_bst.png", wx, wy)
        pieces(scr, pal, wx, wy, BST_INNER, [("BST ", 4), (str(bst) if up else "???", 6)])
        if do_report:
            report(slot, "bst", wx, wy)
    wx, wy = (v * 8 for v in WINDOWS["menu"])
    pal = paste(scr, H + "box_menu.png", wx, wy)
    for i, t in enumerate(["HIGHER", "LOWER", "CASH OUT"]):
        text(scr, pal, wx + MENU_TEXT_X, wy + MENU_LINE_Y + i * MENU_LINE_GAP, t, 6 if (i < 2 or cash_ok) else 9, 7)
    text(scr, pal, wx + MENU_ARROW_X, wy + MENU_LINE_Y + option * MENU_LINE_GAP, "▶", 4, 7)
    if do_report:
        report("menu", "menu", wx, wy)
    wx, wy = (v * 8 for v in WINDOWS["payout"])
    pal = paste(scr, H + "box_payout.png", wx, wy)
    pieces(scr, pal, wx, wy, PAYOUT_INNER, [("PAYOUT ", 4), ("100", 6), ("   NEXT ", 4), ("200", 6)])
    if do_report:
        report("payout", "payout", wx, wy)
    scr.resize((720, 480), Image.NEAREST).save(path)


screen(f"{OUT}/2026-12-07_higher_or_lower_preview.png", ("pikachu", 320), ("gloom", 395), False, 2, 2, True, True)
screen(f"{OUT}/2026-12-08_higher_or_lower_first_guess.png", ("pikachu", 320), ("gloom", 395), False, 0, 0, False)
