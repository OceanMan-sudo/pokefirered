#!/usr/bin/env python3
"""Write ITEMS.md: where every useful held item and every TM can be found.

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
    # Shop lists: a run of ".2byte ITEM_x" lines ending with ITEM_NONE
    for block in re.findall(r'((?:\s*\.2byte ITEM_\w+\s*\n)+)', text):
        for it in re.findall(r'ITEM_\w+', block):
            if it != 'ITEM_NONE':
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
    'How: item ball, hidden, given or found (script), shop. A script can name an item more than once in one place (for example a shop or a gift with conditions).',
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
