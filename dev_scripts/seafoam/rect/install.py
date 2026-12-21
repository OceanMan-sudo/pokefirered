raise SystemExit("Seafoam ice-gauntlet rebuild was dropped (21 December 2026); see docs/owner_notes/2026-12-20_seafoam_lin_kuei.md")
"""Write the rebuilt Seafoam rooms into the game (21 December 2026), so the owner
can review and tidy them in Porymap.

- Seafoam 1F-B4F keep their maps; their layouts get the new rooms (size and
  map.bin), their old boulders, items, ARTICUNO and current triggers are
  removed, and B3F/B4F's old map scripts (current-stopped layouts, ARTICUNO)
  are switched off.
- New maps SeafoamIslands_B5F (SUB-ZERO's hall), SeafoamIslands_B6F (ARTICUNO)
  and SeafoamIslands_Pit go at the end of gMapGroup_SpecialArea.
- Every ladder and door is wired. Trainers, items, the thin-ice fall and the
  scenes come later; their places are in the room grids (rooms_rect.py).

Running it again overwrites the rooms' map.bin (and Porymap edits to them).

  python3 dev_scripts/seafoam/rect/install.py
then rebuild the map headers:
  tools/mapjson/mapjson groups firered data/maps/map_groups.json
  tools/mapjson/mapjson layouts firered data/layouts/layouts.json
"""
import sys, os, json, struct, shutil
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(HERE, '..')); sys.path.insert(0, os.path.join(HERE, '..', 'shell'))
import make_rooms as B
import autotile as A
from rooms_rect import ROOMS

MAPS = {  # room -> (map folder, map constant, layout constant, new?)
    '1F':  ('SeafoamIslands_1F',  'MAP_SEAFOAM_ISLANDS_1F',  'LAYOUT_SEAFOAM_ISLANDS_1F',  False),
    'B1F': ('SeafoamIslands_B1F', 'MAP_SEAFOAM_ISLANDS_B1F', 'LAYOUT_SEAFOAM_ISLANDS_B1F', False),
    'B2F': ('SeafoamIslands_B2F', 'MAP_SEAFOAM_ISLANDS_B2F', 'LAYOUT_SEAFOAM_ISLANDS_B2F', False),
    'B3F': ('SeafoamIslands_B3F', 'MAP_SEAFOAM_ISLANDS_B3F', 'LAYOUT_SEAFOAM_ISLANDS_B3F', False),
    'B4F': ('SeafoamIslands_B4F', 'MAP_SEAFOAM_ISLANDS_B4F', 'LAYOUT_SEAFOAM_ISLANDS_B4F', False),
    'B5F': ('SeafoamIslands_B5F', 'MAP_SEAFOAM_ISLANDS_B5F', 'LAYOUT_SEAFOAM_ISLANDS_B5F', True),
    'B6F': ('SeafoamIslands_B6F', 'MAP_SEAFOAM_ISLANDS_B6F', 'LAYOUT_SEAFOAM_ISLANDS_B6F', True),
    'PIT': ('SeafoamIslands_Pit', 'MAP_SEAFOAM_ISLANDS_PIT', 'LAYOUT_SEAFOAM_ISLANDS_PIT', True),
}

def painted(name):
    room = ROOMS[name]
    m, objects, doors = B.paint(room['grid'], room.get('doors', ()), room.get('north', ()))
    if 'paste' in room:
        lay, sx, sy, w, h, gx, gy = room['paste']; src = A.load(lay)
        for dy in range(h):
            for dx in range(w):
                v = src[sy + dy][sx + dx]; m[gy + 2 + dy][gx + 2 + dx] = room.get('paste_map', {}).get(v, v)
    if room.get('water_sides'):
        for r in m:
            if r[2] == B.WATER: r[2] = 0x112A
            if r[-3] in (B.WATER, 0x112B): r[-3] = 0x112C
    find = lambda val: sorted((x, y) for y, r in enumerate(m) for x, v in enumerate(r) if v == val)
    south = sorted(p for p in doors if m[p[1]][p[0]] == B.DOOR)
    north = sorted(p for p in doors if m[p[1]][p[0]] == 0x3294)
    return m, dict(up=find(B.LADDER_UP), down=find(B.LADDER_DOWN), south=south, north=north)

def main():
    rooms = {n: painted(n) for n in MAPS}
    W = {n: [] for n in MAPS}            # warp list per room: (x, y, dest room, dest key)
    def link(a, ka, b, kb):
        W[a].append((ka, b, kb)); W[b].append((kb, a, ka))
    # warps keyed by (kind, index) so each side can find the other's warp number
    link('1F', ('down', 0), 'B1F', ('up', 0))
    link('B1F', ('down', 0), 'B2F', ('up', 0))
    link('B2F', ('down', 0), 'B3F', ('up', 0))
    link('B3F', ('down', 0), 'B4F', ('up', 0))
    link('B4F', ('north', 0), 'B5F', ('south', 0))
    link('B5F', ('north', 0), 'B6F', ('south', 0))
    W['PIT'].append((('up', 0), 'B2F', ('up', 0)))           # ladder back up to B2F's arrival
    W['1F'].insert(0, (('south', 0), 'ROUTE20', 0))           # west door (Route 20 warp 0)
    W['1F'].insert(1, (('south', 1), 'ROUTE20', 1))           # east door (Route 20 warp 1)
    index = {n: [k for k, _, _ in W[n]] for n in W}

    layouts = json.load(open('data/layouts/layouts.json'))
    groups = json.load(open('data/maps/map_groups.json'))
    template = json.load(open('data/maps/SeafoamIslands_B4F/map.json'))
    for name, (folder, mapc, layc, new) in MAPS.items():
        m, spots = rooms[name]
        H, Wd = len(m), len(m[0])
        ldir = f'data/layouts/{folder}'
        os.makedirs(ldir, exist_ok=True)
        open(f'{ldir}/map.bin', 'wb').write(b''.join(struct.pack('<H', v) for r in m for v in r))
        entry = next((l for l in layouts['layouts'] if l and l.get('id') == layc), None)
        if entry is None:
            shutil.copy('data/layouts/SeafoamIslands_B1F/border.bin', f'{ldir}/border.bin')
            entry = dict(id=layc, name=f'{folder}_Layout', width=Wd, height=H, border_width=2, border_height=2,
                         primary_tileset='gTileset_General', secondary_tileset='gTileset_SeafoamIslands',
                         border_filepath=f'{ldir}/border.bin', blockdata_filepath=f'{ldir}/map.bin')
            layouts['layouts'].append(entry)
        entry['width'], entry['height'] = Wd, H
        warps = []
        for key, dest, dkey in W[name]:
            x, y = spots[key[0]][key[1]]
            if dest == 'ROUTE20': dmap, did = 'MAP_ROUTE20', dkey
            else: dmap, did = MAPS[dest][1], index[dest].index(dkey)
            warps.append(dict(x=x, y=y, elevation=3, dest_map=dmap, dest_warp_id=str(did)))
        mdir = f'data/maps/{folder}'
        os.makedirs(mdir, exist_ok=True)
        mj = json.load(open(f'{mdir}/map.json')) if not new else dict(template, id=mapc, name=folder, layout=layc)
        mj.update(warp_events=warps, object_events=[], coord_events=[], bg_events=[])
        json.dump(mj, open(f'{mdir}/map.json', 'w'), indent=2); open(f'{mdir}/map.json', 'a').write('\n')
        if new:
            open(f'{mdir}/scripts.inc', 'w').write(f'{folder}_MapScripts::\n\t.byte 0\n')
            open(f'{mdir}/text.inc', 'w').write('')
            if folder not in groups['gMapGroup_SpecialArea']: groups['gMapGroup_SpecialArea'].append(folder)
            ev = open('data/event_scripts.s').read()
            if f'data/maps/{folder}/scripts.inc' not in ev:
                anchor = '\t.include "data/maps/StrangeCave_B4F/scripts.inc"\n'
                ev = ev.replace(anchor, anchor + f'\t.include "data/maps/{folder}/scripts.inc"\n', 1)
                anchor = '\t.include "data/maps/StrangeCave_B4F/text.inc"\n'
                ev = ev.replace(anchor, anchor + f'\t.include "data/maps/{folder}/text.inc"\n', 1)
                open('data/event_scripts.s', 'w').write(ev)
    json.dump(layouts, open('data/layouts/layouts.json', 'w'), indent=2); open('data/layouts/layouts.json', 'a').write('\n')
    json.dump(groups, open('data/maps/map_groups.json', 'w'), indent=2); open('data/maps/map_groups.json', 'a').write('\n')
    # Route 20's two doors lead to 1F's warps 0 (west) and 1 (east)
    r20 = json.load(open('data/maps/Route20/map.json'))
    for w in r20['warp_events']:
        if w['dest_map'] == 'MAP_SEAFOAM_ISLANDS_1F': w['dest_warp_id'] = '0' if w['x'] < 66 else '1'
    json.dump(r20, open('data/maps/Route20/map.json', 'w'), indent=2); open('data/maps/Route20/map.json', 'a').write('\n')
    for name in MAPS: print(name, [(w[0], w[1]) for w in W[name]])

if __name__ == '__main__':
    main()
