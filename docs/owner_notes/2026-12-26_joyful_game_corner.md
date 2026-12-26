# Two Island: Joyful GAME CORNER

**State (26 December 2026): both games are one-player and built, played start to finish in an emulator, waiting for the owner's test.** Owner's request: playable and operable as single-player games, new berries' sprites in them, all 18 type berries first and the others as normal if everything fits (it does).

## How it works now
- LOSTELLE's daddy asks which game, then which POKéMON, and it starts: no adapter, link, saving or waiting for others. Afterwards you're back in front of him. The game never saves by itself; prizes and records are kept when you save.
- **DODRIO BERRY-PICKING** needs a DODRIO in the party, as before. Left, up and right move the heads. Ten missed berries end the game.
  - All 18 type berries fall, six for each speed, so colour still shows the speed: blue and purple slow (10 points: PASSHO, KASIB, YACHE, COBA, PAYAPA, COLBUR), green medium (30: RINDO, KEBIA, TANGA, BABIRI, WACAN, SHUCA), red and yellow fast (50: OCCA, CHOPLE, CHARTI, HABAN, CHILAN, ROSELI). A miss costs 50. The results screen goes through all of them.
  - 3,000 points (about 100 berries) wins one random berry: any of the 18, or one of the six EV-lowering berries.
- **POKéMON JUMP** needs a small POKéMON, as before. A jumps over the rope. It has no berry pictures.
  - 10 points a jump. The old bonus was for jumping together; alone it is for timing (Claude's design): the nearer the top of the jump when the rope passes, the better: NICE 20, GOOD 50, GREAT 100, EXCELLENT 200. The banners were redrawn with these points.
  - 5,000 / 8,000 / 12,000 / 16,000 / 20,000 points win 1 to 5 of a random berry: LEPPA, LUM, SITRUS, FIGY or any of the 18.
- **Record boards:** both count. "BERRIES picked in a row" no longer needs five players, EXCELLENTS in a row works alone.
- **Changed lines:** the welcome, "Go for a new record!" (was "Don't let the others beat you!"), and the JUMP rules' last sentence (timing instead of jumping together).

## Not decided (Claude's ideas, nothing built)
- Lending a DODRIO or a small POKéMON to a player without one.
- One-time prizes for high scores (PP UP then PP MAX for JUMP; RARE CANDY then STICK for DODRIO: the STICK is nowhere in the game yet).
- Points and prize scores, if he finds them too easy or too hard: `sSoloBonusPoints` and `sPrizeQuantityData` in `src/pokemon_jump.c` (then rerun `bonuses.py`), `PRIZE_SCORE` in `src/dodrio_berry_picking.c` (also written as 3000 in `ShowResults`).

## Original-game bugs fixed on the way
In `src/dodrio_berry_picking.c`: a write outside the game's memory each time a berry was eaten (`playerIdMissed`), memory not freed on leaving, and the difficulty counter overflowing past 255 berries.
