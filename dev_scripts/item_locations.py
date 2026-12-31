#!/usr/bin/env python3
"""Write ITEMS.md (where every useful held item and every TM can be found) and TM_OVERVIEW.md.

Run from the project folder:  python3 dev_scripts/item_locations.py

It reads the game files (FireRed maps):
  - item balls (map objects whose script is in data/scripts/item_ball_scripts.inc)
  - hidden items (map.json bg_events of type hidden_item)
  - items given or found by map scripts (giveitem, giveitem_msg, finditem)
  - shop lists (pokemart)
Everything below the "Planned (kept by hand)" heading in ITEMS.md is kept as it is.
"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'ITEMS.md')
MARKER = '## Planned (kept by hand)'

items = json.load(open(os.path.join(ROOT, 'src/data/items.json')))['items']
info = {}
for it in items:
    if it['itemId'] != 'ITEM_NONE':
        info[it['itemId']] = it

def is_tm(item):
    return info.get(item, {}).get('pocket') == 'POCKET_TM_CASE' and item.startswith('ITEM_TM')

def is_held(item):
    it = info.get(item)
    if not it:
        return False
    return it['holdEffect'] != 'HOLD_EFFECT_NONE' and it['pocket'] != 'POCKET_BERRY_POUCH'

def map_title(folder):
    # "CeladonCity_DepartmentStore_5F" -> "Celadon City Department Store 5F"
    name = folder.replace('_', ' ')
    name = re.sub(r'(?<=[a-z])(?=[A-Z0-9])', ' ', name)
    return re.sub(r'\s+', ' ', name).strip()

found = {}  # item -> set of (place, how)

def add(item, place, how):
    if is_tm(item) or is_held(item):
        found.setdefault(item, set()).add((place, how))

# Item balls: label -> item
ball_item = {}
label = None
for line in open(os.path.join(ROOT, 'data/scripts/item_ball_scripts.inc')):
    m = re.match(r'(\w+)::', line)
    if m:
        label = m.group(1)
    m = re.search(r'finditem (ITEM_\w+)', line)
    if m and label:
        ball_item[label] = m.group(1)

for mj in sorted(glob.glob(os.path.join(ROOT, 'data/maps/*/map.json'))):
    folder = os.path.basename(os.path.dirname(mj))
    m = json.load(open(mj))
    for o in m.get('object_events', []):
        if o.get('script') in ball_item:
            add(ball_item[o['script']], map_title(folder), 'item ball')
    for b in m.get('bg_events', []):
        if b.get('type') == 'hidden_item':
            add(b['item'], map_title(folder), 'hidden')

# Map scripts: gifts and shops. Use scripts.pory where it exists (scripts.inc is made from it).
for d in sorted(glob.glob(os.path.join(ROOT, 'data/maps/*'))):
    folder = os.path.basename(d)
    src = os.path.join(d, 'scripts.pory')
    if not os.path.exists(src):
        src = os.path.join(d, 'scripts.inc')
    if not os.path.exists(src):
        continue
    text = open(src, encoding='utf-8').read()
    for m in re.finditer(r'(?:giveitem_msg\s+\w+,\s*|giveitem\s*\(?\s*|finditem\s*\(?\s*)(ITEM_\w+)', text):
        add(m.group(1), map_title(folder), 'given or found (script)')
    # Items handed over through a variable: Game Corner prizes, the Celadon roof drink gifts
    for m in re.finditer(r'setvar\s*\(?\s*VAR_\w+\s*,\s*(ITEM_\w+)', text):
        add(m.group(1), map_title(folder), 'Game Corner prize' if 'GameCorner_PrizeRoom' in folder else 'given or found (script)')
    # Gift POKeMON that come holding an item
    for m in re.finditer(r'givemon\s*\(?\s*\w+\s*,\s*\d+\s*,\s*(ITEM_(?!NONE)\w+)', text):
        add(m.group(1), map_title(folder), 'held by a gift POKéMON')
    # Shop lists: a run of ".2byte ITEM_x" lines ending with ITEM_NONE
    for block in re.findall(r'((?:\s*\.2byte ITEM_\w+\s*\n)+)', text):
        for it in re.findall(r'ITEM_\w+', block):
            if it != 'ITEM_NONE':
                add(it, map_title(folder), 'shop')
    # The same in Poryscript: mart Name { ITEM_x ... }
    for block in re.findall(r'^mart \w+ \{(.*?)\}', text, re.S | re.M):
        for it in re.findall(r'ITEM_\w+', block):
            add(it, map_title(folder), 'shop')

# TM number -> move name, from sTMHMMoves (src/data/party_menu.h) and move_names.h
_pm = open(os.path.join(ROOT, 'src/data/party_menu.h')).read()
_pm = _pm[_pm.index('static const u16 sTMHMMoves[]'):]
_pm = _pm[:_pm.index('};')]
TM_MOVES = re.findall(r'(MOVE_\w+)', _pm)
MOVE_NAMES = dict(re.findall(r'\[(MOVE_\w+)\]\s*=\s*_\("([^"]*)"\)', open(os.path.join(ROOT, 'src/data/text/move_names.h')).read()))

def tm_move(item):
    n = int(re.match(r'ITEM_TM(\d+)', item).group(1))
    return MOVE_NAMES.get(TM_MOVES[n - 1], TM_MOVES[n - 1]) if n <= len(TM_MOVES) else '?'

def name(item):
    return info[item]['english']

def row(item):
    places = sorted(found.get(item, []))
    where = '; '.join(f'{p} ({h})' for p, h in places) if places else '**nowhere yet**'
    if is_tm(item):
        return f'| {name(item)} | {tm_move(item)} | {where} |'
    return f'| {name(item)} | {where} |'

held = sorted([i for i in info if is_held(i)], key=lambda i: int(items.index(info[i])))
tms = sorted([i for i in info if is_tm(i)], key=lambda i: int(items.index(info[i])))

kept = '\n' + MARKER + '\n\nDecisions about where items will go, made during the Kanto pass. Update by hand.\n'
if os.path.exists(OUT):
    old = open(OUT, encoding='utf-8').read()
    if MARKER in old:
        kept = '\n' + old[old.index(MARKER):]

lines = [
    '# Items: where useful held items and TMs are',
    '',
    'Made by `python3 dev_scripts/item_locations.py` from the game files (FireRed maps). Do not edit the tables by hand; rerun the script after moving an item. Only the last section is kept by hand.',
    '',
    'How: item ball, hidden, given or found (script), shop, Game Corner prize. A script can name an item more than once in one place (for example a shop or a gift with conditions).',
    '',
    '## Held items',
    '',
    '| Item | Where |',
    '|---|---|',
] + [row(i) for i in held] + [
    '',
    '## TMs',
    '',
    '| TM | Move | Where |',
    '|---|---|---|',
] + [row(i) for i in tms] + ['']

with open(OUT, 'w', encoding='utf-8') as f:
    f.write('\n'.join(lines) + kept)
print(f'Wrote {OUT}: {len(held)} held items, {len(tms)} TMs')

# TM_OVERVIEW.md: every TM now and in the original FireRed. The original columns are fixed
# (read once from the split commit 539ed3616, the same way as above; TM10 came only from Pickup).
VANILLA_TMS = {
    'TM01': ('FOCUS PUNCH', 'Silph Co 5F (item ball)'),
    'TM02': ('DRAGON CLAW', 'Victory Road 1F (item ball)'),
    'TM03': ('WATER PULSE', 'Cerulean City Gym (given or found (script))'),
    'TM04': ('CALM MIND', 'Saffron City Gym (given or found (script))'),
    'TM05': ('ROAR', 'Celadon City Department Store 2F (shop); Route 4 (item ball)'),
    'TM06': ('TOXIC', 'Fuchsia City Gym (given or found (script))'),
    'TM07': ('HAIL', 'Victory Road 2F (item ball)'),
    'TM08': ('BULK UP', 'Silph Co 7F (item ball)'),
    'TM09': ('BULLET SEED', 'Mt Moon 1F (item ball)'),
    'TM10': ('HIDDEN POWER', 'Pickup ability (rare find after battle)'),
    'TM11': ('SUNNY DAY', 'Safari Zone East (item ball)'),
    'TM12': ('TAUNT', 'Rocket Hideout B2F (item ball)'),
    'TM13': ('ICE BEAM', 'Celadon City Game Corner Prize Room (Game Corner prize)'),
    'TM14': ('BLIZZARD', 'Pokemon Mansion B1F (item ball)'),
    'TM15': ('HYPER BEAM', 'Celadon City Department Store 2F (shop)'),
    'TM16': ('LIGHT SCREEN', 'Celadon City Department Store Roof (given or found (script))'),
    'TM17': ('PROTECT', 'Power Plant (item ball)'),
    'TM18': ('RAIN DANCE', 'Route 15 (item ball)'),
    'TM19': ('GIGA DRAIN', 'Celadon City Gym (given or found (script))'),
    'TM20': ('SAFEGUARD', 'Celadon City Department Store Roof (given or found (script))'),
    'TM21': ('FRUSTRATION', 'Rocket Hideout B3F (item ball)'),
    'TM22': ('SOLARBEAM', 'Pokemon Mansion B1F (item ball)'),
    'TM23': ('IRON TAIL', 'Celadon City Game Corner Prize Room (Game Corner prize)'),
    'TM24': ('THUNDERBOLT', 'Celadon City Game Corner Prize Room (Game Corner prize)'),
    'TM25': ('THUNDER', 'Power Plant (item ball)'),
    'TM26': ('EARTHQUAKE', 'Viridian City Gym (given or found (script))'),
    'TM27': ('RETURN', 'Route 12 North Entrance 2F (given or found (script))'),
    'TM28': ('DIG', 'Celadon City Department Store 2F (shop); Cerulean City (given or found (script))'),
    'TM29': ('PSYCHIC', 'Saffron City Mr Psychics House (given or found (script))'),
    'TM30': ('SHADOW BALL', 'Celadon City Game Corner Prize Room (Game Corner prize)'),
    'TM31': ('BRICK BREAK', 'Celadon City Department Store 2F (shop); SSAnne 1F Room 2 (item ball)'),
    'TM32': ('DOUBLE TEAM', 'Safari Zone West (item ball)'),
    'TM33': ('REFLECT', 'Celadon City Department Store Roof (given or found (script))'),
    'TM34': ('SHOCK WAVE', 'Vermilion City Gym (given or found (script))'),
    'TM35': ('FLAMETHROWER', 'Celadon City Game Corner Prize Room (Game Corner prize)'),
    'TM36': ('SLUDGE BOMB', 'Five Island Rocket Warehouse (item ball)'),
    'TM37': ('SANDSTORM', 'Victory Road 2F (item ball)'),
    'TM38': ('FIRE BLAST', 'Cinnabar Island Gym (given or found (script))'),
    'TM39': ('ROCK TOMB', 'Pewter City Gym (given or found (script))'),
    'TM40': ('AERIAL ACE', 'Route 9 (item ball)'),
    'TM41': ('TORMENT', 'Silph Co 4F (item ball)'),
    'TM42': ('FACADE', 'Five Island Memorial Pillar (given or found (script))'),
    'TM43': ('SECRET POWER', 'Celadon City Department Store 2F (shop); Route 25 (item ball)'),
    'TM44': ('REST', 'SSAnne B1F Room 2 (item ball)'),
    'TM45': ('ATTRACT', 'Celadon City Department Store 2F (shop); Route 24 (item ball)'),
    'TM46': ('THIEF', 'Mt Moon B2F (item ball)'),
    'TM47': ('STEEL WING', 'Safari Zone North (item ball)'),
    'TM48': ('SKILL SWAP', 'Route 12 (item ball)'),
    'TM49': ('SNATCH', 'Rocket Hideout B4F (item ball)'),
    'TM50': ('OVERHEAT', 'Victory Road 3F (item ball)'),
}
OVERVIEW = os.path.join(ROOT, 'TM_OVERVIEW.md')
ov = [
    '# TM overview',
    '',
    'Made by `python3 dev_scripts/item_locations.py` together with ITEMS.md. Do not edit by hand: change the game files and rerun the script. The two "Vanilla FireRed" columns are fixed (the original game at the split commit `539ed3616`).',
    '',
    '| TM Number | Current Move | Current Location(s) | Vanilla FireRed Move | Vanilla FireRed Location(s) |',
    '|---|---|---|---|---|',
]
for i in tms:
    places = sorted(found.get(i, []))
    where = '; '.join(f'{p} ({h})' for p, h in places) if places else '**nowhere yet**'
    vm, vw = VANILLA_TMS.get(name(i), ('?', '?'))
    ov.append(f'| {name(i)} | {tm_move(i)} | {where} | {vm} | {vw} |')
with open(OVERVIEW, 'w', encoding='utf-8') as f:
    f.write('\n'.join(ov) + '\n')
print(f'Wrote {OVERVIEW}')
