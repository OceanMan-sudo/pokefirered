# Day and night seen from indoors: writes src/data/day_night_rooms.h, the window tiles of the rooms with dark glass.
# Run from the project folder: python3 dev_scripts/day_night/rooms.py   Rerun after changing the tiles.png, palettes or
# metatiles of a tileset in WINDOWS. Nothing but these tiles changes at night: no colour is touched while playing.
# The night blues that a palette didn't have yet are in slots that no tile uses (NIGHT_COLORS, written to the .pal files).
# It stops if a window tile is also used by something that isn't a window.
import glob, json, re, struct, sys
from PIL import Image

NUM_PRIMARY = 640
NAVY, SHINE = (40, 48, 96), (72, 88, 144)
# tileset folder: {palette: {colour number that no tile uses: night colour}}
NIGHT_COLORS = {
    "pokemon_center": {8: {5: NAVY}},
    "ss_anne": {8: {15: NAVY}},
    "generic_building_2": {12: {12: NAVY}},
    "fan_club_daycare": {9: {10: NAVY}},
    "museum": {10: {13: NAVY}},
    "battle_house": {10: {13: NAVY}},
    "celadon_gym": {8: {14: NAVY, 7: SHINE}},
    "pokemon_mansion": {8: {7: NAVY, 8: SHINE}},
    "school": {7: {3: NAVY, 8: SHINE}},
}
CURTAIN = {4: 1, 7: 15}
SMALL = {15: 1, 8: 1, 7: 15}
BLUE = {8: 1, 9: 1, 4: 8, 10: 8}
# secondary tileset (None: the shared indoor one): [(metatiles as they stand, palette of the glass, [(x0, y0, x1, y1), ...],
# {colour: night colour})]. The rectangles hold the glass, in pixels from the top left.
WINDOWS = {
    None: [
        ([[0x021, 0x022], [0x029, 0x02A]], 1, [(12, 10, 27, 20)], CURTAIN),
        ([[0x118, 0x160], [0x120, 0x168]], 1, [(12, 10, 27, 20)], CURTAIN),
        ([[0x098], [0x0A0]], 0, [(2, 10, 13, 14), (2, 17, 13, 20)], BLUE),
        ([[0x161], [0x169]], 0, [(2, 10, 13, 14), (2, 17, 13, 20)], BLUE),
        ([[0x0B8], [0x0C0]], 1, [(3, 12, 12, 19)], SMALL),
    ],
    "PokemonCenter": [([[0x2D6], [0x2DE]], 8, [(1, 12, 14, 29)], {12: 5, 11: 5, 10: 1})],
    "SSAnne": [
        ([[0x282]], 7, [(6, 6, 9, 9)], {11: 10, 4: 10, 6: 10}),
        ([[0x33A]], 7, [(6, 6, 9, 9)], {11: 10, 4: 10, 6: 10}),
        ([[0x33B]], 8, [(6, 6, 9, 9)], {2: 15, 3: 15, 4: 15}),
    ],
    "GenericBuilding2": [
        ([[0x298, 0x299], [0x2A0, 0x2A1]], 12, [(3, 11, 20, 20)], {8: 12, 9: 12, 4: 1, 10: 1}),
        ([[0x2FE, 0x2FF], [0x306, 0x307]], 12, [(11, 11, 28, 20)], {8: 12, 9: 12, 4: 1, 10: 1}),
        ([[0x343, 0x344, 0x345], [0x346, 0x347, 0x348]], 1, [(16, 10, 31, 20)], CURTAIN),
    ],
    "FanClubDaycare": [
        ([[0x282], [0x28A]], 9, [(1, 14, 14, 19)], {14: 10, 15: 1}),
        ([[0x285], [0x28D]], 9, [(1, 14, 14, 19)], {14: 10, 15: 1}),
    ],
    "Museum": [([[0x2BF], [0x2C7]], 10, [(3, 9, 12, 23)], {7: 13, 8: 13, 9: 13})],
    "BattleHouse": [([[0x2BF], [0x2C7]], 10, [(3, 9, 12, 23)], {7: 13, 8: 13, 9: 13})],
    "RestaurantHotel": [([[0x282, 0x283], [0x28A, 0x28B]], 1, [(3, 12, 23, 23)], {8: 1, 7: 1, 14: 15, 4: 15})],
    "CeladonGym": [([[0x284], [0x28C]], 8, [(1, 11, 14, 26)], {6: 14, 5: 14, 8: 7})],
    "Condominiums": [([[0x2F8], [0x2F9]], 1, [(3, 12, 12, 19)], SMALL)],
    "GameCorner": [
        ([[0x309], [0x311]], 2, [(3, 14, 12, 21)], {12: 9, 11: 9, 3: 9}),
        ([[0x309], [0x311]], 2, [(3, 17, 12, 17)], {1: 2}),  # the bar across it would vanish in the dark glass
    ],
    "SafariZoneBuilding": [([[0x2C8, 0x2C9], [0x2CA, 0x2CB]], 1, [(12, 10, 27, 20)], CURTAIN)],
    "Lab": [([[0x314], [0x31C]], 1, [(3, 12, 12, 19)], SMALL)],
    "PokemonMansion": [([[0x378, 0x379], [0x380, 0x381]], 8, [(3, 3, 28, 21)], {5: 7, 6: 7, 15: 8})],
    "School": [([[0x285, 0x286, 0x287], [0x28D, 0x28E, 0x28F]], 7, [(8, 14, 39, 20)], {14: 3, 15: 3, 4: 8})],
    "CardShop": [([[0x292]], 10, [(3, 0, 12, 14)], {13: 2, 14: 2, 15: 2})],
}
PRIMARY = {"SSAnne": "general"}

def folder(name):
    metatiles = open("src/data/tilesets/metatiles.h").read()
    return re.search(r'gMetatiles_%s\[\] = INCBIN_U16\("([^"]+)/metatiles\.bin"' % name, metatiles).group(1)

def read_metatiles(path):
    data = open(path + "/metatiles.bin", "rb").read()
    return [struct.unpack_from("<8H", data, i) for i in range(0, len(data), 16)]

def read_tiles(path):
    image = Image.open(path + "/tiles.png")
    wide = image.width // 8
    return [[[image.getpixel((i % wide * 8 + x, i // wide * 8 + y)) & 15 for x in range(8)] for y in range(8)]
            for i in range(wide * (image.height // 8))]

def write_night_colors():
    for name, palettes in NIGHT_COLORS.items():
        for number, colors in palettes.items():
            path = "data/tilesets/secondary/%s/palettes/%02d.pal" % (name, number)
            lines = open(path, newline="").read().split("\r\n")
            assert lines[0] == "JASC-PAL", path
            for color, rgb in colors.items():
                lines[3 + color] = "%d %d %d" % rgb
            open(path, "w", newline="").write("\r\n".join(lines))

def rows_of(tile):
    return "{" + ", ".join("0x%08X" % sum(tile[y][x] << (4 * x) for x in range(8)) for y in range(8)) + "}"

layouts = [l for l in json.load(open("data/layouts/layouts.json"))["layouts"] if "id" in l]
in_rooms = {}  # secondary tileset: the metatiles that its rooms use
for l in layouts:
    blocks = {v & 1023 for (v,) in struct.iter_unpack("<H", open(l["blockdata_filepath"], "rb").read())}
    in_rooms.setdefault((l["primary_tileset"], l["secondary_tileset"]), set()).update(blocks)

out, table, problems = [], [], []

def is_window(sec, m):
    return any(m in row for name in (None, sec[9:]) for window in WINDOWS.get(name, []) for row in window[0])

for name, windows in WINDOWS.items():
    primary = "data/tilesets/primary/" + PRIMARY.get(name, "building")
    metatiles = read_metatiles(primary), read_metatiles(folder(name or "GenericBuilding1"))
    tiles = read_tiles(primary), read_tiles(folder(name or "GenericBuilding1"))
    def metatile(m): return metatiles[0][m] if m < NUM_PRIMARY else metatiles[1][m - NUM_PRIMARY]
    def tile(t): return tiles[0][t] if t < NUM_PRIMARY else tiles[1][t - NUM_PRIMARY]
    night = {}
    for grid, palette, rects, colors in windows:
        found = 0
        for x0, y0, x1, y1 in rects:
            for y in range(y0, y1 + 1):
                for x in range(x0, x1 + 1):
                    m = grid[y // 16][x // 16]
                    for layer in (4, 0):
                        entry = metatile(m)[layer + y % 16 // 8 * 2 + x % 16 // 8]
                        tx, ty = x % 8, y % 8
                        if entry & 0x400: tx = 7 - tx
                        if entry & 0x800: ty = 7 - ty
                        color = tile(entry & 1023)[ty][tx]
                        if color:
                            break
                    if color not in colors or entry >> 12 != palette:
                        continue
                    found += 1
                    t = entry & 1023
                    night.setdefault(t, [row[:] for row in tile(t)])[ty][tx] = colors[color]
        assert found, (name, grid)
    # The same tile anywhere else?
    for (prim, sec), used in in_rooms.items():
        if name is None and prim != "gTileset_Building" or name and sec != "gTileset_" + name:
            continue
        for m in used:
            if is_window(sec, m) or m >= NUM_PRIMARY + len(metatiles[1]) and name:
                continue
            entries = metatile(m) if m < NUM_PRIMARY or name else read_metatiles(folder(sec[9:]))[m - NUM_PRIMARY:][:1]
            entries = entries if m < NUM_PRIMARY or name else (entries[0] if entries else ())
            for entry in entries:
                if entry & 1023 in night:
                    problems.append("%s: tile %d of %s is also in metatile 0x%03X" % (sec, entry & 1023, name, m))
    if name and [t for t in night if t < NUM_PRIMARY]:
        # Tiles of the shared tileset are already swapped by its own entry, and must come out the same there
        shared = {t for t in night if t < NUM_PRIMARY}
        for t in shared:
            if all_shared.get(t) != night[t]:
                problems.append("%s: shared tile %d comes out differently" % (name, t))
            del night[t]
    if name is None:
        all_shared = night
        if [t for t in night if t >= NUM_PRIMARY]:
            problems.append("the shared windows use tiles of GenericBuilding1")
    if not night:
        continue
    label = name or "Building"
    ids = sorted(night)
    out.append("static const u16 sRoomTileIds_%s[] = {%s};" % (label, ", ".join(map(str, ids))))
    for kind, source in (("Night", night), ("Day", {t: tile(t) for t in ids})):
        out.append("static const u32 sRoomTiles_%s_%s[][8] =\n{" % (label, kind))
        out += ["    %s," % rows_of(source[t]) for t in ids]
        out.append("};")
    out.append("")
    table.append("    {&gTileset_%s, sRoomTileIds_%s, sRoomTiles_%s_Night, sRoomTiles_%s_Day, ARRAY_COUNT(sRoomTileIds_%s)}," % ((label,) * 5))
    print(label, len(ids), "tiles")

if problems:
    sys.exit("\n".join(sorted(set(problems))))
write_night_colors()
with open("src/data/day_night_rooms.h", "w") as f:
    f.write("// Made by dev_scripts/day_night/rooms.py: do not edit\n\n")
    f.write("".join("extern const struct Tileset gTileset_%s;\n" % (name or "Building") for name in WINDOWS) + "\n" + "\n".join(out))
    f.write("\n// The first entry is the shared indoor tileset\nstatic const struct RoomWindows sRoomWindows[] =\n{\n" + "\n".join(table) + "\n};\n")
