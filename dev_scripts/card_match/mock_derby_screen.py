#!/usr/bin/env python3
# Mock-up of the POKéMON DERBY screen from the game's real graphics, with the
# board, racers and panel text placed exactly as src/pokemon_derby.c places
# them (keep the constants below in step with BOARD_*, SQUARE_*, PANEL_* there).
# It also prints how evenly the text sits in the panel. The game does not use it.
#     python3 dev_scripts/card_match/mock_derby_screen.py OUT_FOLDER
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

# src/pokemon_derby.c
BOARD_TILE_X, BOARD_TILE_Y = 1, 2
SQUARE_W, SQUARE_H = 32, 32
NUM_COLUMNS, NUM_LANES = 7, 4
PANEL_TILE_X, PANEL_TILE_Y = 5, 2
PANEL_ARROW_X, PANEL_NAME_X = 8, 18
PANEL_WIN_INK_RIGHT, PANEL_PAYS_INK_RIGHT = 120, 182
PANEL_LINE_Y = 9          # capitals' ink rows 3-10: lands on the lane's middle

RACERS = [("RAPIDASH", "40%", "3×"), ("DODRIO", "30%", "4×"),
          ("TAUROS", "20%", "6×"), ("SLOWPOKE", "10%", "13×")]
NAMES = ["rapidash", "dodrio", "tauros", "slowpoke"]
G = f"{R}/graphics/pokemon_derby/"
BANNERS = f"{R}/graphics/card_match/"
ink = []


def pal_of(path):
    im = Image.open(path)
    return [tuple(im.getpalette()[3 * i:3 * i + 3]) for i in range(16)]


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
    m = Image.new("L", im.size, 0)
    m.putdata([0 if p == 0 else 255 for p in im.get_flattened_data()])
    scr.paste(im.convert("RGB"), (x, y), m)


def board(scr, selected):
    strip = Image.open(G + "board.png")
    pals = {"a": pal_of(G + "board.png"), "b": pal_of(G + "board_lane_b.png"), "s": pal_of(G + "board_selected.png")}
    for lane in range(NUM_LANES):
        p = pals["s"] if lane == selected else pals["a" if lane % 2 == 0 else "b"]
        for col in range(NUM_COLUMNS):
            kind = 1 if col == NUM_COLUMNS - 1 else 0
            for ty in range(SQUARE_H // 8):
                for tx in range(SQUARE_W // 8):
                    t = kind * (SQUARE_W // 8) * (SQUARE_H // 8) + ty * (SQUARE_W // 8) + tx
                    for y in range(8):
                        for x in range(8):
                            v = strip.getpixel((t * 8 + x, y))
                            if v:
                                scr.putpixel(((BOARD_TILE_X + col * 4 + tx) * 8 + x,
                                              (BOARD_TILE_Y + lane * (SQUARE_H // 8) + ty) * 8 + y), p[v])


def racer(scr, lane, col):
    x = BOARD_TILE_X * 8 + col * SQUARE_W + SQUARE_W // 2 - 16
    y = BOARD_TILE_Y * 8 + lane * SQUARE_H + SQUARE_H // 2 - 16
    paste(scr, G + f"racer_{NAMES[lane]}.png", x, y)


def screen(path, top, bottom, selected, cols, panel_arrow=None, banner=None):
    global ink
    ink = []
    scr = Image.new("RGB", (240, 160))
    felt = Image.open(G + "felt_purple.png").convert("RGB")
    for y in range(0, 160, 16):
        for x in range(0, 240, 16):
            scr.paste(felt, (x, y))
    for y0 in (0, 144):
        for y in range(y0, y0 + 16):
            for x in range(240):
                scr.putpixel((x, y), (72, 72, 72))
    tp = {1: (248, 248, 248), 2: (40, 40, 40)}
    text(scr, tp, 4, 1, top, 1, 2)
    text(scr, tp, 4, 145, bottom, 1, 2)
    board(scr, selected)
    for lane, col in enumerate(cols):
        racer(scr, lane, col)
    ink = []
    if panel_arrow is not None:
        px, py = PANEL_TILE_X * 8, PANEL_TILE_Y * 8
        paste(scr, G + "panel.png", px, py)
        pal = pal_of(G + "panel.png")
        for i, (name, win, pays) in enumerate(RACERS):
            y = py + PANEL_LINE_Y + i * SQUARE_H
            if panel_arrow >= 0 and i == panel_arrow:
                text(scr, pal, px + PANEL_ARROW_X, y, "▶", 4, 7)
            text(scr, pal, px + PANEL_NAME_X, y, name, 4 if i == panel_arrow else 6, 7)
            for right, label, value in ((PANEL_WIN_INK_RIGHT, "WIN ", win), (PANEL_PAYS_INK_RIGHT, "PAYS ", pays)):
                x = px + right + 2 - text_width(label + value)
                text(scr, pal, x, y, label, 4, 7)
                text(scr, pal, x + text_width(label), y, value, 6, 7)
    if banner:
        for part in range(3):
            paste(scr, BANNERS + banner + ".png", 56 + part * 64 - 32, 80 - 16, (0, part * 32, 64, part * 32 + 32))
    scr.resize((720, 480), Image.NEAREST).save(path)
    panel_ink = ink
    ink = []
    return panel_ink


p = screen(f"{OUT}/2026-12-08_pokemon_derby_pick_preview.png", "COINS 1130   BET 100",
           "Pick a racer!   A: Race   B: Back", 3, [0, 0, 0, 0], panel_arrow=3)
screen(f"{OUT}/2026-12-08_pokemon_derby_race_preview.png", "COINS 1030   BET 100",
       "Go, SLOWPOKE!", 3, [4, 3, 5, 4])
screen(f"{OUT}/2026-12-08_pokemon_derby_result_preview.png", "COINS 2330   BET 100",
       "You won 1300 coins!", 3, [5, 4, 5, 6], banner="banner_jackpot")
# Inside the panel's frame (inside the dark inner line), screen pixels
px, py = PANEL_TILE_X * 8, PANEL_TILE_Y * 8
inner = (px + 4, py + 4, px + 187, py + 123)
xs, ys = [q[0] for q in p], [q[1] for q in p]
print(f"panel: space left {min(xs) - inner[0]}, right {inner[2] - max(xs)}, "
      f"top {min(ys) - inner[1]}, bottom {inner[3] - max(ys)}")
for lane in range(NUM_LANES):
    lane_ys = [y for (x, y) in p if py + lane * SQUARE_H <= y < py + (lane + 1) * SQUARE_H]
    print(f"lane {lane}: ink rows {min(lane_ys) - py - lane * SQUARE_H}-{max(lane_ys) - py - lane * SQUARE_H} of 0-{SQUARE_H - 1}")
