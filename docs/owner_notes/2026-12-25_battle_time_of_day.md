# Time of day in battles (25 December 2026)

**Status: tested by the owner and finished 25 December** ("all good"; he calls day and night done). The owner found it jarring to go from night into a bright daytime battle. He chose **option A**: the backdrop and platforms get the map's own tint; POKéMON, trainers, HP boxes and text stay normal.

![From the game: evening and night](2026-12-25_battle_time_of_day_game.png)

## How it works
- `LoadBattleTerrainPalette` (`src/battle_bg.c`) loads the backdrop's three palettes (BG 2-4) and calls `DayNight_TintBattleBackdrop` (`src/day_night.c`). Both colour buffers get the tinted colours, so fades and flashes return to them.
- It uses the tint the map had when the battle began (`sTint` only moves on in the overworld), so a battle never changes colour partway. Time that passes shows on coming out.
- Only where the map is tinted: indoors, caves, Viridian Forest and the boss birds' places stay as they are, as does DAY AND NIGHT: OFF. Left out: Teachy TV's demonstrations, link and TRAINER TOWER battles.
- Full-screen move backgrounds (PSYCHIC, SURF) keep their own colours; the tinted backdrop comes back after.
- The evolution scene uses the same backdrop, so it matches too.
- No new memory used and nothing added to the save.

## Checked in an emulator
- Every colour on screen compared with the daytime battle, at evening, night and sunrise: wild battles in grass, surfing and on a path, two trainer battles. Only the backdrop differs, by exactly the map's tint. Viridian Forest and Rock Tunnel: no change.
- 18 moves with backgrounds, flashes or weather; Bag and party screen in battle; the clock passing into day during a battle, then running away; levelling up and evolving at night; the option off.
- **Not checked:** fishing and Safari Zone battles, double battles, the BATTLE INTRO: NORMAL setting, Teachy TV.

## Options he saw
![Night options](2026-12-25_battle_night_options.png)
![Backdrops, option A](2026-12-25_battle_night_backdrops.png)

(Mockups.) B was a softer night (44, 47, 58 out of 64); C also dimmed POKéMON and trainers (52, 54, 60), with more risk because TRANSFORM, CASTFORM and SUBSTITUTE reload their colours.
