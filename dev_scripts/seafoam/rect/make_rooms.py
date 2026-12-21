"""Seafoam rooms from the first concept (owner, 21 December: "option 2").

Each room is the concept's grid (dev_scripts/seafoam/floors.py) placed inside a
plain rectangular cave wall made of FireRed's own wall pieces (copied from how
Icefall Cave B1F draws its walls). Inside the rectangle every rock square of
the grid becomes a single rock lump, which joins with anything. The owner
tidies the walls in Porymap afterwards.

  python3 dev_scripts/seafoam/rect/make_rooms.py [outdir]
writes previews and checks every room with the solver. Nothing goes into the game."""
import sys, os, json, collections
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(HERE, '..')); sys.path.insert(0, os.path.join(HERE, '..', 'shell'))
import draw
import autotile as A
from rooms_rect import ROOMS

# wall pieces (full values: metatile | collision << 10 | elevation << 12)
VOID, TOP, CORNER_TL, CORNER_TR, FACE_L, FACE_R, OUT_L, OUT_R = 0x691, 0x699, 0x69B, 0x69C, 0x692, 0x690, 0x6C7, 0x6C6
BOT, CORNER_BL, CORNER_BR, LADDER_TOP_WALL, LADDER_TOP_ROCK = 0x689, 0x755, 0x756, 0x68F, 0x68E
FLOOR, ICE, THIN, WATER = 0x3281, 0x334B, 0x3359, 0x112B
CUR = {'>': 0x130F, '<': 0x130E, '^': 0x130C, 'v': 0x130D}
LADDER_DOWN, LADDER_UP, DOOR = 0x3285, 0x3296, 0x3287
LUMPS = (0x683, 0x682)
# edges where floor meets ice (Icefall Cave's own pieces)
EDGE_ABOVE, EDGE_BELOW, EDGE_LEFT, EDGE_RIGHT = 0x3343, 0x3353, 0x334A, 0x334C
LUMP_ON_ICE = 0x373F

OBJ = {'o': 'item', 'K': 'warrior', 'G': 'GRANDMASTER', 'A': 'ARTICUNO', 'S': 'landing', 'P': 'landing'}

WATER_ROCK = (0x510, 0x511, 0x518, 0x519)   # 2x2 rock standing in water (Icefall Cave's back)
def paint(grid, door_xs=(), north_xs=()):
    """grid: list of strings, the inside of the room. Returns the metatile map
    (2 squares of wall all round) and the objects found in the grid."""
    h = len(grid); w = max(len(r) for r in grid)
    grid = [r.ljust(w, '#') for r in grid]
    W, H = w + 4, h + 4
    m = [[VOID] * W for _ in range(H)]
    x0, y0, x1, y1 = 2, 2, w + 1, h + 1
    for x in range(x0 - 1, x1 + 2): m[y0 - 2][x] = TOP
    m[y0 - 2][x0 - 2] = CORNER_TL; m[y0 - 2][x1 + 2] = CORNER_TR
    m[y0 - 1][x0 - 2] = OUT_L; m[y0 - 1][x0 - 1] = CORNER_TL
    for x in range(x0, x1 + 1): m[y0 - 1][x] = TOP
    m[y0 - 1][x1 + 1] = CORNER_TR; m[y0 - 1][x1 + 2] = OUT_R
    for y in range(y0, y1 + 1):
        m[y][x0 - 2] = OUT_L; m[y][x0 - 1] = FACE_L; m[y][x1 + 1] = FACE_R; m[y][x1 + 2] = OUT_R
    m[y1 + 1][x0 - 2] = OUT_L; m[y1 + 1][x0 - 1] = CORNER_BL
    for x in range(x0, x1 + 1): m[y1 + 1][x] = BOT
    m[y1 + 1][x1 + 1] = CORNER_BR; m[y1 + 1][x1 + 2] = OUT_R
    m[y1 + 2][x0 - 2] = CORNER_BL
    for x in range(x0 - 1, x1 + 2): m[y1 + 2][x] = BOT
    m[y1 + 2][x1 + 2] = CORNER_BR
    objects = {}; doors = []
    for gy, row in enumerate(grid):
        for gx, c in enumerate(row):
            x, y = gx + x0, gy + y0
            if c in OBJ: objects[(x, y)] = OBJ[c]; c = '.'
            if c == 'X': c = '.'
            if c in 'ED': c = '.'
            m[y][x] = {'.': FLOOR, 'I': ICE, 'T': THIN, 'W': WATER, 'L': LADDER_DOWN, 'U': LADDER_UP,
                       '#': LUMPS[(x + y) % 2], '~': WATER, 'R': WATER}.get(c, CUR.get(c, FLOOR))
    for gy, row in enumerate(grid):            # 2x2 rocks in water: 'R' squares, paired from the top left
        for gx, c in enumerate(row):
            if c == 'R' and m[gy + y0][gx + x0] == WATER:
                x, y = gx + x0, gy + y0
                m[y][x], m[y][x + 1], m[y + 1][x], m[y + 1][x + 1] = WATER_ROCK
    # ladders up need a ladder top above them
    for gy, row in enumerate(grid):
        for gx, c in enumerate(row):
            if c == 'U':
                x, y = gx + x0, gy + y0
                m[y - 1][x] = LADDER_TOP_WALL if y == y0 else LADDER_TOP_ROCK
    # doors open through the bottom wall under the grid's bottom row
    doors = [(dx + x0, y1) for dx in door_xs]
    for (x, y) in doors:
        m[y][x] = FLOOR
        m[y + 1][x - 1] = 0x6A7; m[y + 1][x] = DOOR; m[y + 1][x + 1] = 0x6A7
        m[y + 2][x - 1] = 0x6C8; m[y + 2][x] = 0x6C9; m[y + 2][x + 1] = 0x6CA
    # ice edges and lumps on ice, the way Icefall Cave draws them
    ice = lambda x, y: 0 <= y < H and 0 <= x < W and m[y][x] == ICE
    for gy, row in enumerate(grid):
        for gx, c in enumerate(row):
            x, y = gx + x0, gy + y0
            if m[y][x] == FLOOR:
                if ice(x, y + 1): m[y][x] = EDGE_ABOVE
                elif ice(x, y - 1): m[y][x] = EDGE_BELOW
                elif ice(x + 1, y): m[y][x] = EDGE_LEFT
                elif ice(x - 1, y): m[y][x] = EDGE_RIGHT
            elif m[y][x] in LUMPS and (ice(x - 1, y) or ice(x + 1, y) or ice(x, y - 1) or ice(x, y + 1)):
                m[y][x] = LUMP_ON_ICE
    doors = [(x, y + 1) for x, y in doors]
    for dx in north_xs:                         # cave opening in the top wall (Icefall Cave 1F's)
        x = dx + x0
        m[y0 - 1][x - 1], m[y0 - 1][x], m[y0 - 1][x + 1] = 0x693, 0x3294, 0x68B
        m[y0 - 2][x - 1], m[y0 - 2][x], m[y0 - 2][x + 1] = 0x68B, 0x68C, 0x69A
        doors.append((x, y0 - 1))
    return m, objects, doors

def walk(m, objects):
    """Movement on the painted map: slide on ice, push along currents, walk elsewhere."""
    H = len(m); W = len(m[0]); MB = A.MB
    def beh(v): return A.beh(v & 0x3ff)
    def blocked(p):
        x, y = p
        return not (0 <= x < W and 0 <= y < H) or (m[y][x] >> 10) & 3 or p in objects
    cur = {MB['MB_EASTWARD_CURRENT']: (1, 0), MB['MB_WESTWARD_CURRENT']: (-1, 0),
           MB['MB_NORTHWARD_CURRENT']: (0, -1), MB['MB_SOUTHWARD_CURRENT']: (0, 1)}
    def move(p, d):
        n = (p[0] + d[0], p[1] + d[1])
        if blocked(n): return None
        visited = {n}
        for _ in range(400):
            b = beh(m[n[1]][n[0]])
            if b == MB['MB_ICE']: dd = d
            elif b in cur: dd = cur[b]
            else: break
            q = (n[0] + dd[0], n[1] + dd[1])
            if blocked(q): break
            if q in visited: raise RuntimeError('endless current loop at %s' % (q,))
            visited.add(q); n = q
        return n
    return move

def explore(m, objects, start, stop=()):
    move = walk(m, objects); seen = {start: ''}; q = collections.deque([start])
    while q:
        p = q.popleft()
        if p in stop and p != start: continue
        for k, d in (('U', (0, -1)), ('D', (0, 1)), ('L', (-1, 0)), ('R', (1, 0))):
            n = move(p, d)
            if n and n not in seen: seen[n] = seen[p] + k; q.append(n)
    return seen

def thin_routes(m, start_cells, exit_cell, item):
    """Count the routes over thin ice that never step on a tile twice."""
    THINB = A.MB['MB_THIN_ICE']; H = len(m); W = len(m[0]); out = []
    def thin(p): return 0 <= p[1] < H and 0 <= p[0] < W and A.beh(m[p[1]][p[0]] & 0x3ff) == THINB and p != item
    def dfs(p, seen, trail):
        for d in ((0, -1), (0, 1), (-1, 0), (1, 0)):
            n = (p[0] + d[0], p[1] + d[1])
            if n == exit_cell: out.append(trail + [n]); continue
            if thin(n) and n not in seen: dfs(n, seen | {n}, trail + [n])
    for s in start_cells:
        if thin(s): dfs(s, {s}, [s])
    return out

def main(outdir):
    os.makedirs(outdir, exist_ok=True)
    for name, room in ROOMS.items():
        m, objects, doors = paint(room['grid'], room.get('doors', ()), room.get('north', ()))
        if 'paste' in room:                     # a block copied from an original map
            lay, sx, sy, w, h, gx, gy = room['paste']; src = A.load(lay)
            for dy in range(h):
                for dx in range(w):
                    v = src[sy + dy][sx + dx]
                    m[gy + 2 + dy][gx + 2 + dx] = room.get('paste_map', {}).get(v, v)
        if room.get('water_sides'):             # still water against the side walls gets its edge pieces
            for y, r in enumerate(m):
                if r[2] == WATER: r[2] = 0x112A
                if r[-3] == WATER: r[-3] = 0x112C
            for y, r in enumerate(m):
                if r[-3] == 0x112B: r[-3] = 0x112C
        blockers = {p for p, k in objects.items() if k not in ('landing',)}
        gates = {p for p, k in objects.items() if k == 'warrior'}
        start = room.get('start') or doors[0]
        start = (start[0] + 2, start[1] + 2) if 'start' in room else start
        print(f'== {name} ({len(m[0])}x{len(m)})')
        seen = explore(m, blockers - gates, start)
        for p, k in sorted(objects.items()):
            if k == 'landing': continue
            adj = [s for s in seen if abs(s[0] - p[0]) + abs(s[1] - p[1]) == 1]
            print(f'  {k} {p}:', f'{min(len(seen[s]) for s in adj)} moves' if adj else 'UNREACHABLE')
        ladders = [(x, y) for y, r in enumerate(m) for x, v in enumerate(r) if v in (LADDER_DOWN,)]
        for t in ladders:
            print(f'  ladder down {t}:', f'{len(seen[t])} moves ({seen[t]})' if t in seen else 'UNREACHABLE')
        for t in doors:
            if t != start: print(f'  door {t}:', 'reachable' if t in seen else 'UNREACHABLE')
        if room.get('thin'):
            ent, ex, it = room['thin']
            r = thin_routes(m, [(x + 2, y + 2) for x, y in ent], (ex[0] + 2, ex[1] + 2), (it[0] + 2, it[1] + 2))
            print(f'  thin-ice routes: {len(r)}', ['->'.join(f'{x-2},{y-2}' for x, y in rt) for rt in r][:3])
        marks = {p: (k[:8].upper(), (255, 0, 0) if k == 'warrior' else (255, 160, 0)) for p, k in objects.items()}
        marks[start] = ('IN', (0, 160, 0))
        if room.get('image') is not False:
            img = draw.render(m, 2, marks)
            from PIL import ImageDraw
            d = ImageDraw.Draw(img); arrows = {v: k for k, v in CUR.items()}
            for y, r in enumerate(m):              # arrows on currents, for the preview only
                for x, v in enumerate(r):
                    c = arrows.get(v)
                    if c:
                        cx, cy = x * 32 + 16, y * 32 + 16
                        pts = {'>': [(cx - 6, cy - 6), (cx + 7, cy), (cx - 6, cy + 6)], '<': [(cx + 6, cy - 6), (cx - 7, cy), (cx + 6, cy + 6)],
                               '^': [(cx - 6, cy + 6), (cx, cy - 7), (cx + 6, cy + 6)], 'v': [(cx - 6, cy - 6), (cx, cy + 7), (cx + 6, cy - 6)]}[c]
                        d.polygon(pts, fill=(255, 255, 255))
            img.save(f'{outdir}/{name}.png')
        room['map'] = m

if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else '/home/claude/shots/rect')

def search_ice(room, goal, item, cells, krange, target, tries=3000, seed=1):
    """Rock layouts for a room's ice: shortest route to goal (grid coords) in
    target, item reachable, and from everywhere reachable the start can be
    reached again (no soft-locks)."""
    import random; random.seed(seed); found = []
    base = [list(r) for r in room['grid']]
    st = (room['start'][0] + 2, room['start'][1] + 2); gl = (goal[0] + 2, goal[1] + 2); it = (item[0] + 2, item[1] + 2)
    for t in range(tries):
        rocks = random.sample(cells, random.randint(*krange))
        g = [r[:] for r in base]
        for x, y in rocks: g[y][x] = '#'
        m, objects, _ = paint([''.join(r) for r in g])
        block = {p for p, k in objects.items() if k != 'landing' and k != 'warrior'}
        seen = explore(m, block, st)
        if gl not in seen or not (target[0] <= len(seen[gl]) <= target[1]): continue
        adj = [s for s in seen if abs(s[0] - it[0]) + abs(s[1] - it[1]) == 1]
        if not adj: continue
        if any(st not in explore(m, block, p) for p in seen if p != gl): continue
        found.append((len(seen[gl]), min(len(seen[s]) for s in adj), sorted(rocks), seen[gl]))
    found.sort(key=lambda f: (-f[0], len(f[2])))
    return found[:5]
