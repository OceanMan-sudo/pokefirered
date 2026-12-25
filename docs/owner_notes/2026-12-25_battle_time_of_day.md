# Time of day in battles (25 December 2026)

**Status: proposed, waiting for the owner's choice. Nothing is built.** The owner finds it jarring to go from night into a bright daytime battle and asked for the battle to be tinted by the time of day.

![Night options](2026-12-25_battle_night_options.png)
![Backdrops, option A](2026-12-25_battle_night_backdrops.png)

(Mockups drawn from the game's own graphics and tint numbers, not screenshots.)

## Options for night
- **A (Claude's suggestion):** backdrop and platforms get the map's own tint; POKéMON, trainers, HP boxes and text stay normal.
- **B:** the same, with a softer night (44, 47, 58 out of 64).
- **C:** A, with POKéMON and trainers dimmed a little too (52, 54, 60). More places to change and more risk: their colours are reloaded by TRANSFORM, CASTFORM, SUBSTITUTE and others.

## Plan for A or B
- Tint BG palettes 2-4 right after the backdrop's palette loads: `LoadBattleTerrainGfx` and case 5 of `LoadChosenBattleElement` (`src/battle_bg.c`). Both buffers get the tinted colours, so fades and flashes return to them.
- Use the tint the map had when the battle began (`sTint`, `src/day_night.c`), so a battle never changes colour partway and matches the map even mid-sunset.
- Only where the map is tinted: indoors, caves, Viridian Forest and the boss birds' places stay as they are, as does DAY AND NIGHT: OFF. Leave out Teachy TV's demonstration battles and link battles.
- Full-screen move backgrounds (PSYCHIC and so on) keep their own colours; the tinted backdrop comes back after (`LoadDefaultBg`).
- Test: wild, trainer, surfing and fishing battles, Bag and party screen mid-battle, moves with their own background, weather, evolution after a battle.
