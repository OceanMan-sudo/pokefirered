"""Seafoam rebuild inside the original walls (21 December 2026).

Every room starts as a copy of an original Seafoam / Icefall Cave layout. Its
walls stay exactly as they are; only the inside is changed with an overlay:

  ' '  keep the original tile      '.'  plain cave floor
  'I'  sliding ice                 'o'  single rock lump (blocks)
  'L'  ladder down (hole)          'U'  ladder up (needs a wall above)

Edge pieces are chosen afterwards, the way Icefall Cave B1F draws them:
floor left of ice 0x34A, right of ice 0x34C, below ice 0x353; lumps on ice
0x33F, lumps beside ice 0x35E / 0x35F / 0x352. Ice must have a wall or lump
directly above it (there is no floor-above-ice piece), which check() reports.

Nothing here writes into the game. `python3 dev_scripts/seafoam/shell/build.py`
draws previews into /home/claude/shots (or the folder given) and runs the solver."""
import sys, os, collections
sys.path.insert(0, os.path.dirname(__file__)); sys.path.insert(0, os.path.dirname(os.path.dirname(__file__)))
import draw, autotile as A

FLOOR, ICE, LUMP_FLOOR, LADDER_DOWN, LADDER_UP = 0x281, 0x34B, 0x2B6, 0x285, 0x296
LUMP_ICE, LUMP_LEFT_OF_ICE, LUMP_RIGHT_OF_ICE, LUMP_BELOW_ICE = 0x33F, 0x35E, 0x35F, 0x35C
EDGE_L, EDGE_R, EDGE_B = 0x34A, 0x34C, 0x353      # floor tiles carrying the ice's edge
MB = A.MB
def pack(mt, col, elev): return mt | (col << 10) | (elev << 12)
def kind(v):
    mt = v & 0x3ff; col = (v >> 10) & 3; b = A.beh(mt)
    if col: return '#'
    if b == MB['MB_ICE']: return 'I'
    if b == MB['MB_LADDER']: return 'L'
    if b in (MB['MB_SOUTH_ARROW_WARP'], MB['MB_FALL_WARP']): return 'D'
    return '.'

def build(room):
    g = A.load(room['layout']); H = len(g); W = len(g[0])
    want = {}
    for y0, x0, lines in room['overlay']:
        for dy, line in enumerate(lines if isinstance(lines, (list, tuple, str)) else []):
            for dx, c in enumerate(line):
                if c != ' ': want[(x0 + dx, y0 + dy)] = c
        if isinstance(lines, int): want[(x0, y0)] = lines
    def elev_near(x, y):
        for r in range(0, 4):
            for dy in range(-r, r + 1):
                for dx in range(-r, r + 1):
                    X, Y = x + dx, y + dy
                    if 0 <= X < W and 0 <= Y < H and not (g[Y][X] >> 10) & 3 and (g[Y][X] >> 12) not in (0,):
                        return g[Y][X] >> 12
        return 3
    E = {p: elev_near(*p) for p in want}
    for (x, y), c in list(want.items()):
        if isinstance(c, int): g[y][x] = c; del want[(x, y)]
    for (x, y), c in want.items():
        e = E[(x, y)]
        g[y][x] = {'.': pack(FLOOR, 0, e), 'r': pack(0x2D9, 0, e), 'T': pack(0x359, 0, e), 'I': pack(ICE, 0, e), 'o': pack(LUMP_FLOOR, 1, 0),
                   'L': pack(LADDER_DOWN, 0, e), 'U': pack(LADDER_UP, 0, e)}[c]
    isice = lambda x, y: 0 <= x < W and 0 <= y < H and kind(g[y][x]) == 'I'
    for (x, y), c in want.items():
        e = E[(x, y)]
        if c == '.':
            if isice(x, y - 1): g[y][x] = pack(EDGE_B, 0, e)
            elif isice(x + 1, y): g[y][x] = pack(EDGE_L, 0, e)
            elif isice(x - 1, y): g[y][x] = pack(EDGE_R, 0, e)
        if c == 'o':
            if isice(x, y + 1) or (isice(x - 1, y) and isice(x + 1, y)): g[y][x] = pack(LUMP_ICE, 1, e)
            elif isice(x, y - 1): g[y][x] = pack(LUMP_BELOW_ICE, 1, e)
            elif isice(x + 1, y): g[y][x] = pack(LUMP_LEFT_OF_ICE, 1, e)
            elif isice(x - 1, y): g[y][x] = pack(LUMP_RIGHT_OF_ICE, 1, e)
    if 'post' in room: g = room['post'](g)
    return g

D4 = [(0, -1), (0, 1), (-1, 0), (1, 0)]
def solver(g, objects):
    """Moves of the player: walk on floor; on ice slide until the next square is
    blocked or not ice. Different elevations only meet at elevation 0 (stairs)."""
    H = len(g); W = len(g[0])
    def ok(a, b):
        x, y = b
        if not (0 <= x < W and 0 <= y < H) or b in objects: return False
        v = g[y][x]
        if kind(v) == '#': return False
        ea = g[a[1]][a[0]] >> 12; eb = v >> 12
        return ea == eb or ea == 0 or eb == 0
    def move(p, d):
        n = (p[0] + d[0], p[1] + d[1])
        if d == (0, 1) and 0 <= n[1] < H and A.beh(g[n[1]][n[0]] & 0x3ff) == MB['MB_JUMP_SOUTH']:
            m = (n[0], n[1] + 1)                     # hop down the ledge
            return m if kind(g[m[1]][m[0]]) != '#' and m not in objects else None
        if not ok(p, n): return None
        while kind(g[n[1]][n[0]]) == 'I':
            m = (n[0] + d[0], n[1] + d[1])
            if not ok(n, m): break
            n = m
        return n
    return move

def explore(g, objects, start):
    move = solver(g, objects); warps = set()
    seen = {start: None}; q = collections.deque([start])
    while q:
        p = q.popleft()
        if kind(g[p[1]][p[0]]) in 'LD' and p != start: warps.add(p); continue
        for d in D4:
            n = move(p, d)
            if n and n not in seen: seen[n] = (p, d); q.append(n)
    return seen, warps

def path(seen, t):
    out = []
    while seen[t]: p, d = seen[t]; out.append({(0, -1): 'U', (0, 1): 'D', (-1, 0): 'L', (1, 0): 'R'}[d]); t = p
    return ''.join(reversed(out))

def check(name, room, g):
    print(f'== {name}')
    H = len(g); W = len(g[0]); bad = []
    for y in range(1, H):
        for x in range(W):
            if kind(g[y][x]) == 'I' and kind(g[y - 1][x]) not in '#I': bad.append((x, y - 1))
    if bad: print('  floor above ice (no edge piece):', bad)
    objs = room.get('objects', {}); start = room['start']
    blockers = {p for p, (lab, _) in objs.items()}
    seen, warps = explore(g, blockers, start)
    for p, (lab, _) in objs.items():
        adj = [s for s in seen if abs(s[0] - p[0]) + abs(s[1] - p[1]) == 1]
        if adj:
            best = min(adj, key=lambda s: len(path(seen, s)))
            print(f'  {lab} {p}: reachable, {len(path(seen, best))} moves ({path(seen, best)})')
        else: print(f'  {lab} {p}: UNREACHABLE')
    # goals reached with the gate trainers gone
    gates = {p for p, (lab, kind_) in objs.items() if kind_ == 'gate'}
    seen2, warps2 = explore(g, blockers - gates, start)
    for t in room.get('goals', []):
        print(f'  goal {t}:', f'{len(path(seen2, t))} moves ({path(seen2, t)})' if t in seen2 else 'UNREACHABLE')
    stray = sorted(w for w in warps2 if w not in room.get('goals', []))
    if stray: print('  other warps reachable:', stray)
    stuck = []
    for p in seen2:
        if p in warps2: continue
        s3, _ = explore(g, blockers - gates, p)
        if start not in s3: stuck.append(p)
    if room.get('one_way'): stuck = [p for p in stuck if p not in room['one_way']]
    print('  soft-locks:', sorted(stuck) or 'none')

def search(room, lump_cells, krange, target, item_cell=None, tries=4000, seed=1):
    """Try random rock-lump sets on room's ice; keep layouts whose shortest route to
    room['goals'] (or to the item when there is no goal) has a length in target."""
    import random; random.seed(seed)
    base = dict(room); found = []
    for t in range(tries):
        lumps = random.sample(lump_cells, random.randint(*krange))
        r = dict(base); r['overlay'] = base['overlay'] + [(y, x, 'o') for x, y in lumps]
        g = build(r); objs = set(room.get('objects', {}))
        seen, warps = explore(g, objs, room['start'])
        if room.get('goals'):
            hit = [path(seen, t_) for t_ in room['goals'] if t_ in seen]
        else:
            hit = [path(seen, s) for s in seen if abs(s[0] - item_cell[0]) + abs(s[1] - item_cell[1]) == 1]
        if not hit: continue
        best = min(hit, key=len)
        if not (target[0] <= len(best) <= target[1]): continue
        if any(room['start'] not in explore(g, objs, p)[0] for p in seen if p not in warps): continue
        found.append((len(best), sorted(lumps), best))
    found.sort(key=lambda f: (-f[0], len(f[1])))
    return found[:5]

def main(outdir):
    from rooms import ROOMS
    os.makedirs(outdir, exist_ok=True)
    for name, room in ROOMS.items():
        g = build(room); check(name, room, g)
        if room.get('image') is False: continue
        marks = {p: (lab, (255, 0, 0) if k == 'gate' else (255, 160, 0)) for p, (lab, k) in room.get('objects', {}).items()}
        marks[room['start']] = ('IN', (0, 160, 0))
        img = draw.render(g, 2, marks)
        if 'crop' in room:
            x0, y0, x1, y1 = room['crop']; img = img.crop((x0 * 32, y0 * 32, x1 * 32, y1 * 32))
        img.save(f'{outdir}/{name}.png')

if __name__ == '__main__':
    main(sys.argv[1] if len(sys.argv) > 1 else '/home/claude/shots')
