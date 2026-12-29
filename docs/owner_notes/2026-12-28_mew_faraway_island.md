# MEW at FARAWAY ISLAND (idea, 28 December 2026: nothing built yet)

**The owner's idea:** bring MEW's place from Emerald (FARAWAY ISLAND) to FireRed "with the same events playing out". OAK gives the ticket once he is shown the first 150 KANTO POKeMON (MEW not counted).

## Checked by Claude (read from the files, nothing built or played)
- **150 is reachable on one save now:** the rival in PALLET gives the third KANTO starter (built 28 December), the last gap listed in the [Safari notes](2026-12-28_hoenn_safari.md#what-a-single-save-cant-get-today).
- **The check exists:** `HasAllKantoMons` (`src/pokedex.c`) already leaves MEW out. It needs the species caught, not only seen.
- **Ticket:** the original event's OLD SEA MAP isn't an item in FireRed; it needs a new key item (57 key items exist, 60 places). `FLAG_RECEIVED_OLD_SEA_MAP` (0x2A9) exists.
- **Maps:** `FarawayIsland_Entrance` (34x46, Emerald's General + Rustboro tiles) and `FarawayIsland_Interior` (29x26, General + Fortree), so a tileset is made from the tiles used, as for SKY PILLAR (`dev_scripts/sky_pillar/build.py`).
- **Hide and seek:** Emerald's `src/faraway_island.c` is not in FireRed and must be brought over, with its hooks in `MovementType_CopyPlayerInGrass`, the step counter, the grass effects and CUT. MEW's overworld sprite, the movement type, long grass effect and shade weather are already here. It needs one variable and a few flags.
- **Obedience:** MEW only obeys if made with `seteventmon`, which Emerald's script uses.
- **Emerald's battle:** Lv 30, its own song (`MUS_VS_MEW`, not in the hack), a normal catchable battle. Knocked out: back after the next Hall of Fame. Run from: back on the next visit.

## Waiting for the owner
1. Level: Emerald's 30, or higher for the postgame?
2. Emerald's MEW song brought over?
3. Sail from VERMILION only (like NAVEL ROCK and BIRTH ISLAND) or from every ferry (like SKY PILLAR)?
4. OAK's lines (draft first) and the go-ahead to build.
