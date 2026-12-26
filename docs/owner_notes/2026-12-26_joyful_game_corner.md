# Two Island: Joyful GAME CORNER rework

**State: proposal, 26 December 2026. Not approved: the owner wants to talk about it in the next chat first. Nothing is built.** He wants it done before the post-game Sevii Islands.

## Today
POKéMON JUMP (`src/pokemon_jump.c`) and DODRIO BERRY-PICKING (`src/dodrio_berry_picking.c`) only start with wireless adapters and other players (`JoyfulGameCorner_EventScript_MinigameAttendant`, `data/scripts/cable_club.inc`), so a single player can never play them. LOSTELLE's daddy runs the counter once he has the METEORITE; the two boards on the wall show records.

## Plan
1. Both games become one-player, started straight from the counter: no adapter, no saving first.
2. **DODRIO BERRY-PICKING first.** Its tables already hold an unused one-player layout (`sActiveColumnMap`, `sDodrioHeadToColumnMap`, `sDodrioNeighborMap`), so it needs its waiting-for-players steps replaced and its one-player speed and score tuned.
3. **POKéMON JUMP second.** It has no one-player layout (`sMonXCoords[players - 2]`, `sPlayerNameWindowCoords`), and its bonus points only come from jumping together, so it needs a layout and new scoring.
4. The man lends a POKéMON to anyone without a fitting one (DODRIO, or a small one for JUMP).
5. The record boards stay and finally count.
6. Prizes: BERRIES as now, plus one-time prizes for high scores in each game (Claude's idea: PP UP then PP MAX for JUMP; RARE CANDY then STICK for DODRIO, since the STICK is nowhere in the game yet).
7. New lines for the two men, since "come visit with a friend" and the adapter lines no longer fit.
