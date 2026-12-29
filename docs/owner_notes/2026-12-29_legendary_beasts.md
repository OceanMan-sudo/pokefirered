# RAIKOU, ENTEI and SUICUNE (not started: ask the owner for his idea first)

29 December 2026, owner: the beasts are next, in a new chat; "I think this will be particularly difficult".

## What he has said before
- 28 November: the beasts stop roaming and get proper encounters.
- 3 December: a SURF route west of Vermilion to a small beach with a cave holding RAIKOU ([Vermilion notes](2026-12-03_vermilion.md)). An idea for after 1.0.
- 28 December: they never roam, at any point. One already roaming in a save is removed on loading.
- No place has been given for ENTEI or SUICUNE.

## What the game has today (checked 29 December)
- No way to catch any of them. They and CELEBI and JIRACHI are the last POKéMON one save can't get.
- Overworld sprites for all three are there (`OBJ_EVENT_GFX_ENTEI`, `_SUICUNE`, `_RAIKOU`, 141-143), already in the POKéDEX "seen" list.
- Patterns to reuse: boss battles (ZAPDOS, GROUDON, RAYQUAZA), ordinary battle with a scene (MEW), roaming (LATIAS, LATIOS), new areas from Emerald ([SYSTEMS](../../SYSTEMS.md)).
- Limits: only 3 key item places left (57 of 60 used); free flag 0x07F plus the unused ones in [FLAGS](../../FLAGS.md); variables from 0x40B0.
- Testing: `dev_scripts/emulator/emu.py` plays the built game from Python.
