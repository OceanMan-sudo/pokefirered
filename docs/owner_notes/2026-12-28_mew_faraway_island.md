# MEW at FARAWAY ISLAND (built 28 December 2026, tested by the owner 29 December)

**The owner (29 December):** "spectacular", "genuinely incredible translation of faraway island into firered". His one change, OAK's order of talk (step 1), is in and played in an emulator.

**The owner's idea:** MEW's place from Emerald, "with the same events playing out". OAK gives the ticket once he is shown the first 150 KANTO POKéMON (MEW not counted). His answers (28 December): Lv 30, Emerald's battle song, sails from VERMILION only, his own rewrite of OAK's and the sailor's lines (in the game word for word).

## How it goes
1. **OAK** (Lab, after the Champion, first 150 caught): the owner's scene and the OLD SEA MAP. One matter per talk (owner, 29 December): while the last starter is on the desk he only talks about that, and the quest can't start; from the map until he is told about MEW he only talks about the quest. No POKéDEX rating in either case (the PC and the pay phones still rate).
2. **VERMILION sailor:** sees the map once; FARAWAY ISLAND is then in the ferry list, only there. The island's sailor goes back to VERMILION only.
3. **The island:** Emerald's two maps, sign, clouds (they show only in the ponds, as in Emerald) and song. No FLY, TELEPORT, DIG, ESCAPE ROPE, bike or SURF.
4. **MEW:** seen for a moment on entering, then hides in the long grass. It moves whenever the player steps, shakes the grass every 4th step and shows itself every 8th. Press A facing it. An ordinary battle, catchable, Lv 30: POUND, TRANSFORM, MEGA PUNCH, METRONOME.
5. **After:** caught: OAK's last scene, once. Ran or lost: back on the next visit. Knocked out: back after the next Hall of Fame. CUT in the woods while it hides: "The feeling of being watched faded…", back on the next visit.

## For later chats
- `VAR_MEW_QUEST` (0x40AF): 1 OAK gave the map, 2 the sailor saw it, 3 MEW caught, 4 OAK was told. `FLAG_FOUGHT_MEW` (0x078). Code and scripts: [SYSTEMS](../../SYSTEMS.md).
- `ITEM_OLD_SEA_MAP` is the old SCANNER slot, so there are still 57 key items for 60 places: OAK's full-BAG line is in but can't come up today.
- 150 can be reached on one save since the rival gives the third KANTO starter.
- Debug menu: PROGRESS > KANTO 150 DONE (BULBASAUR to MEWTWO caught) to test OAK; BATTLE > LEGENDARY > MEW goes straight to the woods.
- Found on the way: a script's `fadescreen` in shaded maps (`WEATHER_SHADE`) darkens the colours twice until the next battle or map. FARAWAY ISLAND avoids it (`SavePalettesBeforeFade`). The original game has it too; NAVEL ROCK's summit may show it when HO-OH flies off (not checked).

**Played in an emulator (28 December):** OAK before 150, at 150, the reminder, after MEW; the sailor, sailing both ways; the sign; walking into the woods; finding MEW eight times (11 to 145 steps); caught, ran, knocked out, lost, and the next visit after each; back after the Hall of Fame script; CUT; saving, resetting and continuing in the woods; night on the island; the region map; MEW's summary (met in FARAWAY ISLAND); both debug entries. **Not played:** a real League run, a real 150 POKéDEX, the bike, real hardware, LeafGreen. The songs were checked to start, not listened to.
