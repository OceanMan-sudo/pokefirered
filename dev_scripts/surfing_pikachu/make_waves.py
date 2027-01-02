"""Writes src/data/surfing_pikachu_waves.h from Pokemon Yellow's source, so no wave is typed by hand.
python3 dev_scripts/surfing_pikachu/make_waves.py <pokeyellow folder>"""
import re, sys
s = open(sys.argv[1] + '/engine/minigame/surfing_pikachu.asm').read()
hx = lambda l: [int(x, 16) for x in re.findall(r'\$([0-9a-f]{2})', l.split(';')[0])]
dbs = lambda t: [hx(l) for l in t.split('\n') if l.strip().startswith('db')]
meta = dbs(s[s.index('SurfingMinigame_BGMetatileTable: ;'):s.index('SurfingMinigameWavePattern00:\n')])
pat = dbs(s[s.index('SurfingMinigameWavePattern00:\n'):])[:29]
H = []
for n in range(29):
    l = re.search(r'LoadWavePattern%02XAndAdvance:\n\tlb bc, (.*)\n' % n, s).group(1)
    H.append([int((re.search(r'- (\d)', p) or [0, 0])[1]) for p in l.split(',')])
steps = []
for l in re.findall(r'dw SurfingMinigame_(\w+) ; [0-9a-f]{2}', s[s.index('.WaveFunctions:'):s.index('SurfingMinigame_ChooseNextWaveSequence:\n')]):
    m = re.match(r'LoadWavePattern(\w\w)AndAdvance', l)
    steps.append('0x' + m[1] if m else {'ChooseNextWaveSequence': 'STEP_CHOOSE', 'LoadFlatWaveAndReset': 'STEP_RESET', 'LoadFlatWave': 'STEP_FLAT'}.get(l))
steps = steps[:0x72]; assert None not in steps and len(steps) == 0x72 and len(meta) == 22
w = lambda a: '{' + ', '.join('0x%02X' % v for v in a) + '}'
o = '// Written by dev_scripts/surfing_pikachu/make_waves.py from pret/pokeyellow; don\'t edit by hand\n\n// 2x2 tiles each\nstatic const u8 sSeaMetatiles[][4] = {\n' + ''.join('    %s,\n' % w(m) for m in meta) + '};\n\n'
o += '// Slices of sea, 16 pixels wide: eight metatiles from top to bottom\nstatic const u8 sWavePatterns[][8] = {\n' + ''.join('    %s, // %02X\n' % (w(p), i) for i, p in enumerate(pat)) + '};\n\n'
o += '// How many tiles the water stands above flat sea at the start of a slice\'s two columns\nstatic const u8 sWaveHeights[][2] = {\n' + ''.join('    {%d, %d}, // %02X\n' % (*h, i) for i, h in enumerate(H)) + '};\n\n'
o += '// Which slice comes next; each wave sequence is a run of these\nstatic const u8 sWaveSteps[] = {\n' + ''.join('    ' + ', '.join(steps[i:i + 8]) + ', // %02X\n' % i for i in range(0, len(steps), 8)) + '};\n'
open('src/data/surfing_pikachu_waves.h', 'w').write(o)
