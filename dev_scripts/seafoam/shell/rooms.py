"""Room designs for the in-wall Seafoam rebuild (see build.py for the characters).

Rules from the owner (21 December): ice only on plain lower floor, never on the
raised floors or their white rims; every rink ends on open floor and the ladder
stands on that floor, never in the ice; space the design doesn't use is cut out.
Rock-lump positions come from build.search(): puzzles of the wanted length, no
soft-locks; build.py checks them again on the real tiles."""

def fill(cells, ch):
    return {p: ch for p in cells}
def rect(x0, y0, x1, y1):
    return [(x, y) for y in range(y0, y1 + 1) for x in range(x0, x1 + 1)]
def overlay(d):
    return [(y, x, c) for (x, y), c in d.items()]

VOID = 0x291
def cut_east(keep, layout):
    """Cut the map after column keep-1 and close it with the original map's own
    east wall: each row gets the wall pieces that follow its last walkable square
    in the original (rows with none use the nearest row that has one). Floor left
    in the last kept column becomes rock lumps."""
    import autotile as A
    orig = A.load(layout)
    def post(g):
        H = len(g); W = len(orig[0]); starts = {}
        for y in range(H):
            walk = [x for x in range(keep, W) if not (orig[y][x] >> 10) & 3]
            if walk: starts[y] = max(walk) + 1
        for y in range(H):
            if y not in starts: starts[y] = starts[min(starts, key=lambda k: abs(k - y))]
        tails = {y: orig[y][starts[y]:] for y in range(H)}
        width = keep + max(len(t) for t in tails.values())
        out = []
        for y, r in enumerate(g):
            row = r[:keep] + tails[y]
            out.append(row + [VOID] * (width - len(row)))
        for y in range(H):
            if not (out[y][keep - 1] >> 10) & 3: out[y][keep - 1] = 0x683 if y % 2 else 0x682
        return out
    return post

ROOMS = {}

# ---- 1F ----------------------------------------------------------------
# West door -> south hall (SUB-ZERO scene) -> stairs up onto the raised walk ->
# east along it -> stairs down to the north-east rink -> across the ice to the
# floor on its right -> up to the ladder (the original one at (31, 4)).
# Optional: ICE HEAL rink in the middle room. East door: NUGGET rink in the
# walled-off south-east corner.
f1 = {}
f1[(10, 6)] = 'r'                                   # old ladder on the raised walk
f1.update(fill(rect(15, 8, 23, 13), 'I'))           # middle room: ICE HEAL rink
f1.update(fill(rect(15, 14, 23, 14), '.'))
f1.update(fill([(25, 8), (26, 8)], '.'))            # NE rink: landing under the stairs
f1.update(fill(rect(26, 9, 26, 13), '.'))           #   walk down its left side
f1.update(fill(rect(27, 9, 33, 13), 'I'))
f1.update(fill([(27, 8), (29, 8), (30, 8), (31, 8), (32, 8), (33, 8)], 'o'))
f1.update(fill(rect(34, 8, 34, 13), '.'))           #   floor on its right, up to the ladder
f1.update(fill(rect(26, 15, 34, 18), 'I'))          # east door: NUGGET rink
f1.update(fill(rect(26, 19, 34, 19), '.'))
F1_NE_LUMPS = [(27, 9), (28, 9), (28, 12), (29, 10), (29, 11), (30, 13), (31, 10), (33, 12)]
F1_MID_LUMPS = [(15, 12), (16, 12), (19, 8), (20, 8), (21, 9), (22, 13)]
F1_EAST_LUMPS = [(26, 16), (27, 18), (28, 15), (28, 17), (32, 15), (32, 16)]
def f1_overlay(extra=()):
    d = dict(f1); d.update(fill(list(extra), 'o')); return overlay(d)
ROOMS['1F'] = dict(layout='LAYOUT_SEAFOAM_ISLANDS_1F',
                   overlay=f1_overlay(F1_NE_LUMPS + F1_MID_LUMPS + F1_EAST_LUMPS),
                   start=(6, 21), goals=[(31, 4)],
                   objects={(6, 17): ('SUB-ZERO', 'scene'), (21, 8): ('ICE HEAL', 'item'),
                            (26, 15): ('NUGGET', 'item')})

ROOMS['1F_east'] = dict(ROOMS['1F'], start=(32, 21), goals=[], image=False)

# ---- B1F ---------------------------------------------------------------
# Smaller room (owner, 21 December): the shell of Icefall Cave B1F (24x20), whose
# rink already has FireRed's own ice edges. Arrive by the ladder top left, enter
# the rink from the left, slide to the floor under it, past the warrior to the
# ladder down. WATER STONE optional, in the rink's right-hand pocket. Rocks at
# (12, 15) and (13, 15) close the walk from the arrival floor to the bottom.
import autotile as _A
_ice = _A.load('LAYOUT_FOUR_ISLAND_ICEFALL_CAVE_B1F')
B1_RINK = [(x, y) for y in range(2, 14) for x in range(14, 20)
           if _A.beh(_ice[y][x] & 0x3ff) == _A.MB['MB_ICE'] and (x, y) not in [(15, 13), (16, 13)]]
# (15, 13)-(16, 13) is the top of the big ice rock whose base is in row 14: kept
b1 = fill(B1_RINK, 'I')
b1[(12, 12)] = '.'; b1[(12, 11)] = '.'              # Icefall's second ladder and its top
b1[(15, 16)] = 'L'; b1[(15, 15)] = 'o'              # ladder down (a hole, not Icefall's up-ladder)
b1.update(fill([(12, 15), (13, 15)], 'o'))
b1.update(fill([(17, 16), (18, 16)], 'o'))          # the warrior's gap at (16, 15)
B1_LUMPS = [(14, 5), (14, 8), (14, 9), (14, 10), (15, 4), (15, 5), (16, 2), (16, 9), (17, 6), (18, 5), (18, 10), (18, 13), (19, 11)]
def b1_overlay(extra=()):
    d = dict(b1); d.update(fill(list(extra), 'o')); return overlay(d)
ROOMS['B1F'] = dict(layout='LAYOUT_FOUR_ISLAND_ICEFALL_CAVE_B1F', overlay=b1_overlay(B1_LUMPS),
                    start=(12, 3), goals=[(15, 16)],
                    objects={(21, 7): ('W.STONE', 'item'), (16, 15): ('WARRIOR', 'gate')})

# ---- B2F ---------------------------------------------------------------
# Thin ice (owner, 21 December: FireRed's own thin ice, a little trickier than
# the first draft). Shell: Icefall Cave 1F (20x20), cut after column 11.
# Arrive by the ladder top left, hop down the ledge, cross the thin ice:
# exactly one safe route (13 steps, passing the REVIVE); stepping on a cracked
# tile drops you to the pit room. The exit goes up past the warrior's gap to
# the ladder down. Icefall's door to the back cave and the outside door are
# walled over.
b2 = {}
b2.update(fill([(2, 6), (3, 6), (3, 5)], 0x68B))    # door to Icefall's back cave
b2.update(fill([(2, 18), (3, 18), (4, 18)], 0x689)) # outside door's mat
b2.update(fill(rect(2, 14, 4, 14), '.'))            # landing under the ledge
B2_THIN_ROCKS = [(2, 15), (2, 17), (4, 15), (4, 17), (7, 15), (8, 16)]
b2.update(fill(rect(2, 15, 9, 17), 'T'))
b2.update(fill(B2_THIN_ROCKS, 'o'))
b2[(8, 14)] = 'T'; b2[(9, 14)] = 'o'
b2.update(fill([(8, 11), (9, 11), (8, 13), (9, 13)], '.'))
b2[(9, 10)] = 'o'; b2.update(fill([(7, 9), (8, 9), (9, 9), (10, 9), (8, 10)], '.'))   # warrior's gap at (8, 10)
b2.update(fill([(7, 8), (9, 8)], 'o')); b2.update(fill([(8, 8), (10, 8)], '.'))
b2.update(fill([(7, 3), (8, 3), (9, 4), (9, 5), (10, 5)], '.'))
b2[(8, 4)] = 'L'
b2.update(fill([(11, 5), (10, 6), (11, 6)], 'o'))
def b2_cut(g):
    """Drop Icefall's two unreachable rooms on the right: the east wall face
    (0x290) runs down column 12 beside the ladder room and column 11 beside the
    ice, with the outside (0x291) beyond."""
    out = []
    for y, r in enumerate(g):
        b = 12 if y < 10 else 11
        row = r[:b] + [0x690] + [VOID] * 2
        if y in (0, 1): row = r[:b] + [r[b], VOID, VOID]
        if y == 18: row = r[:b] + [0x688, 0x756, VOID]
        if y == 19: row = [VOID if x > b else v for x, v in enumerate(r[:b + 3])]
        out.append(row + [VOID] * (15 - len(row)))
    out[2][12] = 0x69C                       # top corner
    out[10][12] = 0x688; out[10][13] = 0x756  # step in from column 12 to 11
    return out
ROOMS['B2F'] = dict(layout='LAYOUT_FOUR_ISLAND_ICEFALL_CAVE_1F', overlay=overlay(b2),
                    start=(2, 8), goals=[(8, 4)], post=b2_cut,
                    one_way=set(rect(2, 14, 11, 17)) | set(rect(6, 3, 11, 13)),
                    objects={(6, 16): ('REVIVE', 'item'), (8, 10): ('WARRIOR', 'gate')})
