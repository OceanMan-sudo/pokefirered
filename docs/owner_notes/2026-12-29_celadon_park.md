# CELADON PARK

**State:** Celadon's extra rows, the gatehouse and the park are **built and tested by the owner (29 December 2026): "This is incredible."** Next: populating the park (wild POKeMON, people, trainers, items). It comes before the lonely kid's quest ([notes](2026-12-29_jirachi_lonely_kid.md)), which takes place here. ![In the game](2026-12-29_celadon_park_in_game.png)

## The owner's decisions (29 December)
- A gatehouse at Celadon's north end leads to CELADON PARK, heavily inspired by Heart & Soul's National Park.
- The gatehouse is not to be squeezed in: Celadon grows for a proper one.
- The park is **open the whole game** (no Champion lock).
- Wild encounters are settled after it is built. Remember it opens as soon as Celadon does, and he wants no HOENN POKeMON before the Champion.
- **At least two houses later, not yet.** One plays into the gym leader rematches.

## As built
- **Celadon City is 60x44 (was 40): 4 rows more at the top.** Every place in the city is 4 squares further down, so **older notes' Celadon coordinates need +4 on y**. Moved with it: people, doors, signs, both route connections (offset 14 and -14), the FLY spot, the debug warp, the credits scene.
- **Gatehouse outside:** FireRed's full 6x6 one, copied from Route 6 (23-28, 0-5), doors (25, 5) and (26, 5), with a small paved forecourt. The alley (25-26) is paved. The BOY moved to (28, 18), the mansion sign to (28, 16); new park sign (23, 16). Nothing became unreachable (compared by script).
- **Gatehouse room:** `CeladonPark_Gatehouse`, 13x13, existing tiles; an attendant and an old man.
- **Park:** `CeladonPark`, 48x56, one for one with Heart & Soul but for its east gatehouse, now a quiet lawn (38-45, 16-21). Own tileset `gTileset_CeladonPark` (palettes 10-12 and about 250 tiles free). Fountains and flowers move (`src/tileset_anims.c`). Lamps light up at night (`sLamps`, `dev_scripts/day_night/build.py`). The north half is long grass that hides you.
- The pond can't be surfed or fished. The benches and the two far tree nooks (36-41, 1-3 and 8-16, 33-49) can't be entered, as in Heart & Soul.
- On the Town Map it is part of CELADON CITY; the name box says CELADON PARK. Celadon's song plays.
- The BEAUTY's menu (45, 16) has a CELADON PARK entry.
- **All new texts are Claude's drafts** (attendant, old man, three park signs, city sign, BEAUTY's entry): the owner has not reviewed them.
- `dev_scripts/celadon_park/build.py` made the maps: **never run it again**.

## After his first look (29 December)
- **Lamp light** now falls on the lamps, trees and fences too, as at MT. MOON SQUARE (`dev_scripts/celadon_park/light_cells.py`). Nobody can stand behind a lamp any more; the four outer posts (13, 2), (28, 2), (7, 6), (34, 6) stay passable, because the hidden path to the deep grass in the west runs past them: **don't block them**.
- **The rock in the pond is gone.**

## Checked in an emulator
City to park and back through both halves of each door, Route 7 and Route 16 borders, POKeMON CENTER exit, all signs, the BEAUTY's menu, day and night. Not checked: FLY itself, the credits scene.

## Houses later ([spots](2026-12-29_celadon_park_house_spots.png))
Possible: the tileset has room, and FireRed's shared house graphics cost nothing. Claude's suggestion: one each side of the path from the entrance, where there are only trees and fences now. The quiet lawn is a third option.

## Still open
Wild POKeMON, trainers, items, people; Heart & Soul's `mus_hg_national_park.mid` (offered, not answered).
