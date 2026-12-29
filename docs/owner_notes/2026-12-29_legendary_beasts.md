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

## VERMILION SEAPATH (built 29 December, waiting for the owner's test)
- He approved the picture, then asked for: a BATTLE GIRL who talks about training, the way opening with the **7th badge** (the sailor says lightning destroyed the rocks), no gap in the rocks at the join, and its own name sign.
- 34x24. SAILOR (14, 14), TUBER (16, 15), BATTLE GIRL (7, 15). The Vermilion dock SAILOR has the lightning line from the 7th badge on, instead of the S.S. ANNE one. Lines are Claude's drafts.
- Claude's choices: Vermilion's water table (nearby places share one), the sea routes' music, ordinary day and night.
- Checked in an emulator: closed before the badge (all four rows), open after it, the name sign, every line, night, the Town Map.

## THUNDER CAVERN and RAIKOU (built 29 December, waiting for the owner's test)
- His idea: a simple cave where RAIKOU appears and runs off deeper; an entrance room, then a second room that isn't just a hallway; NAVEL ROCK's tileset; a few wild POKeMON; a **boss battle at Lv 50** with CALM MIND, THUNDERBOLT, EXTREMESPEED and SHADOW BALL. He approved the picture and may make the rooms bigger himself in Porymap.
- Open from the 7th badge, like the beach.
- Wild (both rooms, not on RAIKOU's platform): GOLBAT 40-42 (40%), ELECTRODE 41-43 (30%), MAGNETON 41-43 (20%), RAICHU 43-44 (10%).
- Claude's choices: the name THUNDER CAVERN, LUM BERRY, a RARE CANDY in the back room's top-left corner, no weather of its own.
- Checked in an emulator: the scene, wild battles, the safe platform, the boss caught, let go, run from, its return after a Hall of Fame, the item, the exits and the Town Map.
- **Next: a RAIKOU overworld sprite of our own** (owner). FireRed's is 16x16 with a single pose. He has reference sprites in a "context folder" that the chat of 29 December couldn't see: ask him to attach them.
