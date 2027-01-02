"""Mirror palette for a sprite with colours of its own: python3 dev_scripts/leader_steps/reflection.py phoebe
Lightens each colour halfway to white, as the game's own mirror palettes do; black becomes dark grey."""
import sys
P = 'graphics/object_events/palettes/%s.pal'
v = list(map(int, open(P % sys.argv[1]).read().split()[3:51]))
cols = [tuple(v[i:i + 3]) for i in range(0, 48, 3)]
new = [(80, 80, 80) if sum(c) < 24 else tuple(min(31, (x // 8 + 31 + 1) // 2 + (1 if k == 2 else 0)) * 8 for k, x in enumerate(c)) for c in cols]
new[0] = cols[0]
with open(P % (sys.argv[1] + '_reflection'), 'w', newline='\r\n') as f:
    f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in new))
