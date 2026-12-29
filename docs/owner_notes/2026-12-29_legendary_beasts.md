# RAIKOU, ENTEI and SUICUNE

29 December 2026, owner: the beasts are next, in a new chat; "I think this will be particularly difficult".

## What he has said before
- 28 November: the beasts stop roaming and get proper encounters.
- 3 December: a SURF route west of Vermilion to a small beach with a cave holding RAIKOU ([Vermilion notes](2026-12-03_vermilion.md)). An idea for after 1.0.
- 28 December: they never roam, at any point. One already roaming in a save is removed on loading.

## What the game has today (checked 29 December)
- No way to catch any of them. They and CELEBI and JIRACHI are the last POKéMON one save can't get.
- Overworld sprites for all three are there (`OBJ_EVENT_GFX_ENTEI`, `_SUICUNE`, `_RAIKOU`, 141-143), already in the POKéDEX "seen" list.
- Patterns to reuse: boss battles (ZAPDOS, GROUDON, RAYQUAZA), ordinary battle with a scene (MEW), roaming (LATIAS, LATIOS), new areas from Emerald ([SYSTEMS](../../SYSTEMS.md)).
- Limits: only 3 key item places left (57 of 60 used); free flag 0x07F plus the unused ones in [FLAGS](../../FLAGS.md); variables from 0x40B0.
- Testing: `dev_scripts/emulator/emu.py` plays the built game from Python.

## The owner's plan (29 December)
- One beast at a time, RAIKOU first. Show a picture of each new area before building it.
- **RAIKOU:** west of Vermilion. **ENTEI:** a new volcano west of Cinnabar, hinted at by an NPC there. **SUICUNE:** a forest with water, maybe near Viridian.
- Suggested by Claude, not settled: a climb to a crater for ENTEI, a misty forest off Viridian's eastern lake for SUICUNE.

## VERMILION SEAPATH (finished and tested 29 December)
- He approved the picture, then asked for: a BATTLE GIRL who talks about training, no gap in the rocks at the join, and its own name sign.
- 37x29 (three more columns west, three rows north and two south since the water rework). SAILOR (17, 17), TUBER (19, 18), BATTLE GIRL (10, 18). The Vermilion dock SAILOR keeps his original S.S. ANNE line. Lines are Claude's drafts.
- **Water (owner, 29 December): dark and light water must look like the other sea routes.** Their rule: rocks stand in light water on both sides, and dark water lies further out in patches whose outer corners are the rounded tiles 464 (NW), 466 (NE), 480 (SW), 482 (SE), never against a rock. `dark_water` in the build script does it; use the same for ENTEI's and SUICUNE's water.
- Claude's choices: Vermilion's water table (nearby places share one), the sea routes' music, ordinary day and night.
- Checked in an emulator: closed before the badge (all four rows), open after it, the name sign, every line, night, the Town Map.

## SEASIDE CAVERN and RAIKOU (finished and tested 29 December)
- **Tested by the owner: "tested and works".** He fixed the cave's edges himself in Porymap (29 December): never rerun `dev_scripts/thunder_cavern/build.py`.
- His idea: a simple cave where RAIKOU appears and runs off deeper; an entrance room, then a second room that isn't just a hallway; NAVEL ROCK's tileset; a few wild POKeMON; a **boss battle** (Lv 50, raised to **55** the same day after his test) with CALM MIND, THUNDERBOLT, EXTREMESPEED and SHADOW BALL. He approved the picture and may make the rooms bigger himself in Porymap.
- **The lock (owner, 29 December):** three ROCK SMASH rocks in front of the cave, like STRANGE CAVE; the beach itself is open to anyone with SURF. This replaced sea rocks that vanished with a badge, and the dock SAILOR's lightning line. HM06 comes from the Ember Spa, so in practice the cave opens after BLAINE (level cap 52).
- The front room's scene (owner, 29 December): RAIKOU doesn't walk through the door; there are a few thunder cracks first, and it vanishes in the last one, then "It disappeared further into the cave!"
- **No wild POKeMON** (owner, 29 December, after trying a table of GOLBAT, ELECTRODE, MAGNETON and RAICHU at 44-48).
- **Name and Town Map (owner, 29 December):** SEASIDE CAVERN (Claude had first called it THUNDER CAVERN; the files and constants still say `ThunderCavern`). The beach and cave have their own square one step west of VERMILION on the Town Map, showing VERMILION SEAPATH with SEASIDE CAVERN under it; the cave's guide page (A) opens once the cave has been entered, like other dungeons (fixed 29 December: it needed RAIKOU's scene at first).
- Claude's choices: LUM BERRY, a RARE CANDY in the back room's top-left corner (a THUNDER STONE since 29 December, owner: for flavour), no weather of its own.
- Checked in an emulator: the scene, wild battles, the safe platform, the boss caught, let go, run from, its return after a Hall of Fame, the item, the exits and the Town Map.
- **RAIKOU's overworld sprite** (29 December): from the owner's Johto sheet (project file `26795.png`), 32x32 with running frames. ENTEI and SUICUNE are on the same sheet, so use those for their areas.
- RAIKOU stays at Lv 55, above the level cap of 52 that applies between BLAINE and GIOVANNI ("55 is fine", owner, 29 December).

## ENTEI (next)
- Known: a new volcano west of Cinnabar, reached by a small water passage with a beach, hinted at by an NPC on Cinnabar. Cinnabar Island had no map joined on its west side when checked on 29 December.
- Not decided (ask him): the volcano's rooms, the lock, ENTEI's scene, level, moves and item, whether there are wild POKeMON, the names. Claude's idea, not answered: a short climb to the crater, with ENTEI's own version of RAIKOU's chase.
- **What worked for RAIKOU:** a picture first, made from the game's own tiles; a small sea map on the town's tileset, then two small rooms; ROCK SMASH rocks as the lock (STRANGE CAVE's layout); the beast appears, vanishes in a flash and waits in the next room; boss rules as ZAPDOS, no weather; a flavour item; no wild POKeMON.
- **Get right from the start:** the water rule above (`dark_water` in `dev_scripts/vermilion_seapath/build.py`); no gaps in the rocks at the join; its own name and Town Map square, with "visited" set on **entering** the cave; new map names last in `region_map_sections`; the sprite from the Johto sheet, cell (585, 1425).
- Save space: `VAR_RAIKOU` (0x40B0) holds all of RAIKOU's stages in one variable; 0x40B1 is next.

### The owner's idea and the first mockups (29 December, waiting for his answer; nothing built)
- **His idea:** CINNABAR BEACH west or south of Cinnabar, whichever is easier for the Town Map: a nice beach with people relaxing and maybe a house like Cinnabar's. The volcano is a big mountain like MT. MOON's that runs off the left edge, its entrance blocked by ROCK SMASH rocks as at RAIKOU's cave. Inside, a climb to the top with MAGMA CAVERN's kind of tiles and flowing lava. Mockups before anything is built.
- **West, not south:** Cinnabar is on the Town Map's bottom row, so there is no square below it; the one to the west is free.
- **Pictures:** [beach](cinnabar_beach.png), [volcano](volcano_inside.png), drawn by `dev_scripts/cinnabar_beach_mockup/` from the game's tiles. Beach 44x34 on Cinnabar's tileset (joined with offset 4), two sea rocks on Cinnabar's west side removed, (0, 10) and (1, 12). Three rooms: foot (20x16), climb (22x19), crater (23x17).
- New art needed: the lava falls and one mirrored wall corner (MAGMA CAVERN's tileset has neither).
- **Claude's suggestions, not answered:** ENTEI appears by the first ladder, roars and leaps up the volcano, then waits in the crater; Lv 55 boss with the usual rules; the volcano's name; who lives in the house; the two items; no wild POKeMON, as for RAIKOU.
