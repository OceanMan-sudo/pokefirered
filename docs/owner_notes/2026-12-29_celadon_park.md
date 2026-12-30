# CELADON PARK

**State:** design only, **waiting for the owner's approval** (29 December 2026). No game files changed. It comes before the lonely kid's quest ([notes](2026-12-29_jirachi_lonely_kid.md)), which takes place here.

## The owner's idea (29 December)
A gatehouse at Celadon's north end leads to CELADON PARK, heavily inspired by Heart & Soul's National Park.

## Design (Claude)
Pictures: [gatehouse outside](2026-12-29_celadon_gatehouse.png), [inside](2026-12-29_park_gatehouse_room.png), [park by day](2026-12-29_celadon_park_day.png), [by night](2026-12-29_celadon_park_night.png). People and POKeMON in them are only examples. Redraw: `dev_scripts/celadon_park/mockup.py` (`park.txt` holds the park's metatile numbers).

- **Gatehouse outside:** x 23-28, y 0-3, door at (25-26, 3), at the top of the alley between the two tall buildings. FireRed's grey gatehouse, one roof row and the window row shorter, so the city needs no new rows. The alley is paved (25-26, 5-13). The trees at x 25-28, y 3-5 go. Mansion sign (26, 11) to (28, 12); new CELADON PARK sign at (23, 12); the BOY at (25, 10) moves to about (20, 13). The step on grey paving needs two new metatiles in the Celadon tileset.
- **Back strip:** the gatehouse cuts it at x 23-28. The ETHER (5, 3) is then reached from the alley (row 4, x 24); the Condominiums' back door still from the east gap (38-39, 4).
- **Inside:** 13 wide, 12 rows plus the mat. Route 12 gatehouse's counter and rug, Route 2's tables. All existing tiles, no upstairs.
- **Park:** 48x56, one for one with Heart & Soul except its east gatehouse (it led to Route 36), which becomes a quiet lawn (38-45, 16-21) with a lone tree: Claude's suggestion for the lonely kid. Arrival at (12, 49).

## Checked in the files
- Heart & Soul's `NationalPark_Normal` uses `Kanto_General` + `NationalPark`. `Kanto_General` has the same 640 tiles and 7 palettes as our General, and the 53 shared metatiles the park uses look identical, so **`map.bin` can be copied almost as it is** (unlike MT. MOON SQUARE's).
- Its own tileset: 110 tiles, palettes 7 to 9 in use. It fits. Attributes are Emerald's 2-byte kind: convert to FireRed's; the pond's `0x16` is Emerald's puddle, so choose our own.
- The tall grass in the north half is Emerald's long grass, already in this hack (FARAWAY ISLAND, `MB_LONG_GRASS`).
- Lamps: list them in `sLamps` (`src/lamp_light.c`), as at MT. MOON SQUARE. Fountains and flowers have animation frames in `anim/`.
- Song: `mus_hg_national_park.mid` is there, not tried yet.
- New place name CELADON PARK needs a `MAPSEC_`. Credit Heart & Soul in CREDITS.md when built. The Celadon BEAUTY's what's-new menu gets its entry.

## Open questions (sent 29 December)
1. Does the design get the go-ahead (outside, inside, park, the lawn)?
2. When does it open: after the Champion (Claude's suggestion, with a worker in the gatehouse until then) or on first reaching Celadon?

Later, once the map stands: wild POKeMON, trainers, items, people's lines.
