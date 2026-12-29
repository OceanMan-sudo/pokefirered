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

## CINNABAR BEACH, CINNABAR VOLCANO and ENTEI (built and played 29 December; second round waits for his look)
- **His idea:** a nice beach west or south of Cinnabar (whichever suits the Town Map) with people relaxing and a house like Cinnabar's; a big MT. MOON-like volcano running off the left edge, closed by ROCK SMASH rocks; inside, a climb to the top with MAGMA CAVERN's tiles and flowing lava. West it is: Cinnabar is on the Town Map's bottom row.
- **He approved the pictures** ([beach](cinnabar_beach.png), [volcano](volcano_inside.png)) and chose: the name CINNABAR VOLCANO; ENTEI faces down in its scene; Lv 55 boss with FLAMETHROWER, EXTREMESPEED, CRUNCH, CALM MIND and a LUM BERRY; FIRE STONE and CHARCOAL as the items.
- **The house is empty on purpose:** he wants to see the area before deciding who lives there. Its room is a copy of Cinnabar's left house (`CinnabarBeach_House`, own layout, free to edit in Porymap).
- **ENTEI's scene:** on coming up the first stairs (the only way to the ladder) the ground shakes, the camera pans up, ENTEI appears in a burst of fire, roars, turns and leaps up the wall. "It leapt up toward the crater!"
- **Claude's choices, open to change:** all the beach lines are drafts; Cinnabar's music and water table on the beach; MT. EMBER's cave music inside and its picture on the Town Map guide page; one loose rock moved out of the SURF passage since the picture.
- CHARCOAL can also be had from the Pewter AIDE (free) and in the Celadon Game Corner prize room (1,000 COINS, no limit).
- Not done, to ask: the NPC on Cinnabar who hints at the volcano (part of his first plan).
- Checked in an emulator: SURF from Cinnabar, the rocks, the house, both signs' map, the scene, the climb, both items, the boss caught, let go and run from, its return after a Hall of Fame, evening and night, the Town Map.
- **Never rerun** `dev_scripts/cinnabar_beach/build.py` or `cinnabar_volcano/build.py` once he has edited the maps in Porymap.
- Save space used: `VAR_ENTEI` (0x40B1), flags 0x200 to 0x202. SUICUNE: 0x40B2 and flag 0x203 on; its sprite is at cell (650, 1425).

### After his first test (29 December)
- ENTEI's scene is "jaw-dropping good"; he likes all the beach dialogue. He moved the beach people in Porymap and took some out; only the TUBER girl was an accident, so she is back.
- **Edges redone** after his screenshots, following Emerald's TERRA CAVE (rules at the top of `dev_scripts/cinnabar_volcano/build.py`): rounded pool corners one square in from the rim, ENTEI's island with rounded cliffs over lava (Emerald's cliffs made for water), brown ledges only against straight purple wall.
- **Lava falls removed** (he didn't love them): plain MAGMA CAVERN lava.
- **Wild POKeMON** in the first two rooms, his species and chances, levels by Claude (MT. EMBER's range): SLUGMA 30% (36-38), MAGMAR 20% (39-41), HOUNDOUR 20% (37-39), RHYHORN 20% (38-40), MAGCARGO 10% (41-43). None in the crater.
- **Drink stall** with Two Island's awning (his idea): FRESH WATER, CASTELIACONE, RAWST BERRY, ¥200 each. The CASTELIACONE (UNOVA's ice cream, his idea in place of LAVA COOKIE) is a new item that cures any status problem. Drawn by `dev_scripts/cinnabar_beach/stall.py`; the vendor's last line is the owner's.
- Cinnabar's SWIMMER already hinted at the volcano; her last line is gone (you can get there now).
- **CHARCOAL, MYSTIC WATER and MIRACLE SEED:** don't count the Game Corner as a source of any item (owner: it is a failsafe). Besides OAK's AIDE they are not to be had, so they are good items for new areas. CHARCOAL stays in the volcano; MYSTIC WATER and MIRACLE SEED suggested for SUICUNE's forest (not answered).
- **Finished for now** ("this is incredible", 29 December). The house stays empty as a place to come back to.
- **Idea for later, undecided (owner):** a quest after ENTEI is defeated in which you stop the volcano from erupting, a nod to the eruption in Gold and Silver. Don't build it until he brings it up.
- **Next: SUICUNE.** His first idea: a forest with water, maybe near Viridian. Ask for his plan, then mockups before building.

## SUICUNE (plan settled 29 December; pictures wait for the owner's answer, nothing built)
- **The owner's plan (29 December, third round; replaces the east-edge idea, which was Claude's misreading):** a bit of land **north of the pond he added in Viridian** (46-59, 18-22) leads into the woods through an entrance like Six Island's Green Path / PATTERN BUSH. The woods are a winding, misty path with water to cross and an eerie forest look; the shrine moves here from the lake, to its own secluded spot off the path. SUICUNE stands on water along the path, its scene plays and it leaves. Then on to CRYSTALMERE, which "looks pretty fine as is".
- **His earlier notes still hold:** no water leading into or out of an area; forest-style trees throughout; plain shores; the lake's entrance on its middle line; he places the item balls himself. **Build nothing until he approves the pictures.**
- **Pictures now:** [Viridian](viridian_entrance.png) (land at 48-57, 14-17; dark gap in the trees, a warp, at 52-53, 13, using tiles 768-787 of `sevii_islands_67`), the woods (42x44, in at the bottom left, out at the top right, two waters that must be crossed, the shrine's glade reached by a one-tile passage at the lower right) and the lake without the shrine. SURF is needed to reach any of it. No item balls drawn.
- **No lock (owner):** no ROCK SMASH rocks. SURF is enough; SUICUNE may be fought early, "they gotta fight for it".
- **Names:** SERENE WOODS (owner) for the forest; CRYSTALMERE (owner's suggestion, instead of CRYSTAL LAKE) for the lake.
- **Mood (owner):** quiet, eerie, misty. **Scene (approved):** the mist thins, SUICUNE stands on the water, looks at you, then runs off across the surface: "It vanished toward the lake!"
- **Boss (approved):** Lv 55, LUM BERRY, SURF, ICE BEAM, EXTREMESPEED, CALM MIND, and **mist shrouds it** (owner). Claude's reading: MIST stays up all battle, as for RAYQUAZA (`IsRayquazaBoss`), with a line when the battle starts. Told to him, not answered.
- **Items (owner):** MYSTIC WATER and WATER STONE (no MIRACLE SEED).
- **Wild POKeMON, SURF only (owner):** POLIWAG, POLIWHIRL, MISDREAVUS, SKIPLOOM, and MURKROW if there is room (there is: five slots). Suggested, not answered: POLIWAG 40% (30-33), POLIWHIRL 20% (34-37), MISDREAVUS 20% (34-37), SKIPLOOM 15% (33-36), MURKROW 5% (35-38). No long grass; rods share Viridian's table unless he says otherwise.
- **CELEBI (owner):** this would be a great place for it later. The shrine (original art, `shrine()` in the script) is only scenery until CELEBI's quest.
- **Pictures:** [SERENE WOODS](serene_woods.png) ([mist](serene_woods_mist.png)), [CRYSTALMERE](crystalmere.png) ([mist](crystalmere_mist.png)), drawn by `dev_scripts/serene_woods/mockup.py`.
- **For the build:** the entrance is a warp, so Viridian City keeps its own tileset plus the forest gap's tiles, and the woods and lake share a new one: Viridian Forest's plus the shrine and two water corners (`BL`, `BR`; only the lake needs them). Woods to lake is a connection: the woods' top opening is columns 33-38, the lake's bottom one 15-20.
- SUICUNE's sprite is on his sheet (project file 26795.png); facing down is cell (650, 1489).
- Save space: variable 0x40B2, flags from 0x204.

### MAGNET (owner, 29 December; built, not tested by him)
- MAGNET is now also in SEASIDE CAVERN's back room, top right (18, 3), opposite the THUNDER STONE. Its old Power Plant ball (40, 22) is a PARALYZE HEAL. A save that already took the Power Plant's ball keeps that MAGNET and can find a second one.
