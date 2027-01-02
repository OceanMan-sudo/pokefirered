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

## Items (owner, 29 December)
He placed two item balls in Porymap: NET BALL at (3, 43), west, and MIRACLE SEED at (39, 29), east. Both picked up in an emulator.

## The two cottages (built 30 December, to test; [in the game](2026-12-30_celadon_park_cottages.png))
Option A of the four below, in new spots because the benches stood in front of the first ones (owner: keep them, they add flavour).
- **Rose**, right of the entrance path: (27-31, 37-40), door (29, 40), `CeladonPark_RoseCottage`. A three-square path centred on the door (owner); for it the two right benches moved one square right and the trash can to (25, 42).
- **Green**, on the quiet lawn: (40-44, 16-19), door (42, 19), `CeladonPark_GreenCottage`. The lone tree is gone. **The owner swapped the roofs on 30 December**: at first green stood by the entrance.
- **Inside:** FireRed's standard house, one own copy each, empty; edit freely in Porymap. **One will be the gym leader rematch house (later), the other perhaps the lonely boy's home** (owner, 30 December); which is which is not said. Claude's suggestion: rose by the entrance for the rematches, green on the lawn for the boy.
- **Colours:** palettes 10 (rose roof) and 11 (the Route 5 card shop's own green); 8 more colours sit in the lamps' palette 7. Palette 12 is the lamp feet's since 30 December. The attic windows light up at night.
- Made once by `dev_scripts/celadon_park/cottages.py`, then `move_lamp_tiles.py`: an opening door is drawn into tiles 1016-1023, where the lamps were, so they flickered. Tiles 1016-1023 must stay unused.
- Checked in an emulator: both doors in and out, day and night, both items and the hidden path still reachable.

## Second round (30 December, to test; [picture](2026-12-30_celadon_park_walk_behind.png))
- **The owner's edits (Porymap), checked:** the green cottage is now at (41-45, 15-18), door (43, 18), with a stone path, thin trees and flowers; its warp moved with it. Benches at (25-26, 42) and (32-35, 42), trash can (24, 42). The actor (KING'S ROCK) moved from Celadon to (33, 4), his script still works. In Celadon the trees behind the POKeMON CENTER's row are gone. All paths, items and doors are fine. Two slips fixed: the thin trees could be walked through, and the trees at (46-47, 22) had the wrong top.
- **Walk behind (owner):** the heads and posts of the lamps by the paths, and the top row of both cottages' roofs. The lamps in the fence line stay blocked, as the fence is.
- **Lamps are above people now, so also above the light:** `LampLights_KeepColors` (`src/lamp_light.c`) puts the light into their own colours (palette 7, numbers 2, 4 to 7). This replaces the covered lamp copies of `light_cells.py`; the trees and fences keep theirs.
- **Vitamin House:** its bottom row, under the door mat, could be walked on. Blocked. `dev_scripts/check_room_edges.py` looks for this in every building: no other one has it (it also names the Champion's room, whose dark corners are FireRed's own).

## The first four house options ([four options](2026-12-29_celadon_park_house_options.png))
He wants something nicer than the blue-roofed house, as with Cinnabar's, **before anything else goes in**. Two houses, one for the gym leader rematches (which one is open). All are FireRed's own buildings, recoloured, one each side of the path (left at x 10-14, right at x 27-31, bottom row y 40):
- **A Garden cottages:** the Route 5 card shop's building twice, green and rose. Fits with the most room to spare.
- **B Storybook houses:** Route 5 Day Care's building twice, blue and rose.
- **C Clubhouse and lodge:** Sevii house in teal, VERMILION FAN CLUB building in blue (same building as Cinnabar's Battle House). The tightest fit: three near-identical colours must be merged.
- **D One of each:** green cottage and rose storybook house. Exactly fills the third palette.

Limits: 274 free tiles, palettes 10 to 12. The arcs in front of the houses (row 41) and some trees go; the benches, lamps and hidden path stay. Each needs its door animation (`src/field_door.c`) and lit windows (`dev_scripts/day_night/build.py`). Mockup: `dev_scripts/celadon_park/house_mockup/opt.py`.

## People, wild POKeMON and the BERRY HOUSE (30 December)
Built and played in an emulator; **waiting for the owner's test.**
- **People (owner's spots and dialogue):** OLD MAN (34, 42), ROCKER (19, 4), LASS (26, 32), BUG CATCHER (29, 12), BEAUTY (29, 46), COOLTRAINER (9, 19), WOMAN (13, 42) and her son (12, 42); a BUG CATCHER in the gatehouse (3, 7). Claude's fixes: "either patches" is "either patch"; the park's BUG CATCHER says **"most of the"** BUG POKeMON only show up during the contest, because VENONAT is in the grass now.
- **Grass table** (both kinds of grass; rate 21, as on Routes 7, 8 and 16): VENONAT 20% 18-20, SUNKERN 20% 18-20, SNUBBULL 20% 19-21, SKIPLOOM 20% 20-22, HOOTHOOT 10% 19-21, SUNFLORA 10% 22-24. The contest keeps its own table.
- **The Celadon BERRY HOUSE is the green cottage now**, same shop and people, with a sign at (45, 19) (also in the contest's copy of the park). Maps renamed: `CeladonCity_BerryHouse` is `CeladonPark_BerryHouse`, and the cottage's empty room, `CeladonPark_GreenCottage`, is `CeladonCity_House2`, the old BERRY HOUSE left of the GYM. Its sign is gone. What went in there: below.
- Nothing in Celadon said the BERRY HOUSE was by the GYM. Three lines now say it is in CELADON PARK: Celadon's TRAINER TIPS sign, the BEAUTY's menu, Route 8's nurse (SITRUS BERRY).
- **Rose cottage:** worked on with the gym leader rematches (owner).
- **Room for more people:** 16 objects of 64 on the map, never more than 8 near the player at once (the game's limit is 15 besides the player). A sprite with its own palette would clash with PLUSLE and MINUN near the fountain.

## Last fixes (30 December)
Owner: once these are in, **CELADON PARK is good and the gym leader rematches are next.** Checked in an emulator; he has not seen them yet.
- **White circles before a battle:** the grey flash turned each light into a bright circle, on Cycling Road and MT. MOON SQUARE too. The lights now go out in the flash ([lamp notes](2026-12-25_lamp_lights.md#fixes-of-30-december)).
- **Long grass by a lamp:** the rustling square was drawn over the light and stayed dark. Now the lit grass shows.
- **Light brown specks on both cottage doors at night:** the door posts shared two colours with the lamps; they use palette 12 now.
- **TRAINER TIPS sign (14, 4):** opens by walking up to it, like other signs (its tile had no sign behaviour). Last line: "Don't get lost in it!"
- **Gatehouse OLD MAN:** the owner's new line.

## The old BERRY HOUSE and a scientist (30 December)
- **`CeladonCity_House2`** (left of the GYM) is a standard Celadon home now: its own copy of FireRed's room (`LAYOUT_HOUSE5`, as in the Rocket chief's house), with a LASS (4, 4) and a BEAUTY (7, 4) at the table, owner's dialogue. He may use the house for something else one day; nothing is planned.
- **Park:** the owner's "scientist" at (10, 33), his dialogue (GOLBAT, stretch goals). The sprite he placed is the SUPER NERD.
- **CELADON PARK is finished** (owner), but for his look at the last fixes above.

## Still open
1. ~~Wild POKeMON and people~~: in (above).
*Owner, 1 January 2027: the park is good as it is; nothing below is wanted now.*
2. **Trainers, a few more items,** if he wants them, and his review of the draft texts (attendant, the other signs, BEAUTY).
3. **Gym leader rematches** in one cottage. TORY no longer needs the other one, so its use is open.
4. **Idea: a bug-catching contest,** as in the National Park: **built and approved 30 December** ([notes](2026-12-30_bug_contest.md)).
5. Heart & Soul's `mus_hg_national_park.mid` (offered earlier, not answered; Celadon's song plays now).

## Bug-catching contest: assessed and approved 30 December
**Built the same day: [its own page](2026-12-30_bug_contest.md) has the final rules, table and prizes. What follows is the assessment before that.**
**Owner (30 December):** the park opens after Lavender, about a third of the way in, so scale it for that. Talk to the receptionist by day to enter a copy of the park with no people, closed houses and its own encounters. Not set on it: only if it is easy work. Asked for Johto's scoring and whether Heart & Soul's can be used.

**Verdict: medium, low risk**, roughly the size of the Cycling Road time trial. Read, not built or tested:
- **Second map:** can use the park's own layout (`LAYOUT_CELADON_PARK`), so Porymap tile edits reach both and the lamps work (they go by tileset). No people; no cottage warps, so the doors stay shut.
- **Heart & Soul (`src/bug_contest.c`, `data/scripts/bug_contest.inc`, `Gate_NationalPark`):** good pattern for the flow (entry, one POKeMON, balls, timer, RETIRE, whiting out). **Don't copy its judging:** it only looks at max HP plus a dice roll, always against the same two rivals (SHAUN, BELINDA), at fixed levels.
- **Real scoring:** pret/pokeheartgold `src/overlay_bug_contest.c`. Score = species points (60, 80 or 100) + level x 100 / that species' top contest level + IV total x 100 / 186 + HP left x 100 / max HP; at most 400. Five rivals drawn from ten, each a base score plus or minus a random amount (`files/data/mushi/mushi_trainer.csv`; encounters in `mushi_encount.csv`). Level is relative, so our levels can be higher without touching the formula.
- **Already in the hack:** SAFARI BALLS and the Safari's RETIRE menu, `SavePlayerParty`/`LoadPlayerParty` (space in the save block, no new memory), the time trial's timer box, day/night.
- **Needs care:** the party must always come back (time up, balls gone, RETIRE, fainting, no catch); no saving inside; keeping one catch or swapping it; a full party and PC; night falling mid-contest; balls only from the contest.
- **Songs:** Heart & Soul has the contest's five as MIDI (`mus_hg_bug_catching_contest`, `_contest_prep`, `_1st_place`, `_2nd_place`, `_3rd_place`).
- **Claude's suggestions, not answered:** levels about 18-24; 20 balls; 10 minutes instead of 20; once per in-game day; the park's normal grass then need not lean towards Bug types.

**The owner said yes (30 December).** His worry: the prizes won't be worth it, he can't think of anything left to give. Claude's proposal, **not answered yet**:
- **1st:** the judge raises one stat's IV of any party POKeMON to 31 (the player picks the POKeMON and the stat). Nothing in the hack can raise IVs; natures and abilities already have a changer. Repeatable, once per in-game day. Changing IVs can change HIDDEN POWER's type.
- **2nd:** RARE CANDY. **3rd:** SITRUS BERRY. **Below that:** ORAN BERRY. Everyone keeps the catch.
- Stones are out: the Celadon Dept. Store sells all six.
- **Table** (the game's normal 12 slots give exactly these chances): LEDYBA 20% 18-22, SPINARAK 20% 18-22, METAPOD 10% 18-22, KAKUNA 10% 18-22, BUTTERFREE 10% 20-23, BEEDRILL 10% 20-23, VENONAT 5% 19-23, PARAS 5% 19-23, SCYTHER 5% 22-24, PINSIR 5% 22-24. Species points: 60 for the first four, 80 for the next four, 100 for the last two. BUTTERFREE and BEEDRILL are in no wild table today.
- **Simulated with HeartGold's rivals (20,000 tries each), chance of 1st:** SCYTHER 95% at full HP, 17% at half; BUTTERFREE 65% and 4%; a 60-point bug 24% and 1%. HP left matters most, so sleep and paralysis beat hitting it.
