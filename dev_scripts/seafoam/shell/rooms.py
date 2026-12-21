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
# Arrive on the raised ledge (10, 6) -> its stairs drop onto the west rink ->
# slide to the floor by the central stairs (WATER STONE optional, top left) ->
# walk the raised floor north -> stairs down -> warrior in the gap -> ladder.
# The right third is cut off; the unreachable pocket at the bottom is filled
# with rocks.
b1 = {}
b1.update(fill(rect(3, 12, 10, 19) + rect(3, 3, 4, 11) + rect(5, 3, 13, 4), 'I'))
b1.update(fill(rect(11, 17, 16, 19), '.'))          # floor beside the rink, to the stairs
b1.update(fill([(21, 9), (22, 9), (24, 9), (25, 9)], 'o'))   # the warrior's gap
b1[(23, 8)] = '.'; b1[(23, 11)] = 'L'; b1[(17, 9)] = 'r'   # old hole, old ladder
b1.update(fill(rect(18, 17, 25, 19), 'o'))          # pocket nobody can reach
B1_LUMPS = [(4, 5), (4, 10), (4, 12), (4, 14), (5, 4), (5, 18), (5, 19), (6, 12), (6, 13), (9, 4), (9, 17), (9, 19), (10, 15)]
def b1_overlay(extra=()):
    d = dict(b1); d.update(fill(list(extra), 'o')); return overlay(d)
ROOMS['B1F'] = dict(layout='LAYOUT_SEAFOAM_ISLANDS_B1F', overlay=b1_overlay(B1_LUMPS),
                    start=(10, 6), goals=[(23, 11)], post=cut_east(27, 'LAYOUT_SEAFOAM_ISLANDS_B1F'),
                    objects={(3, 3): ('W.STONE', 'item'), (23, 9): ('WARRIOR', 'gate')})
