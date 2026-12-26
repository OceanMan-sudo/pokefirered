# Safari Zone encounters (14 December 2026)

Owner's plan, put in by Claude the same night. **Tested by the owner 14 December.** Items are settled too (below).

## Grass (FireRed): species, level, chance
- **Center (100%):** Rhyhorn 28–30 20%, Exeggcute 27–29 20%, Aipom 26–29 20%, Venonat 26–29 15%, Venomoth 31 10%, Yanma 31 5%, Scyther 35 5%, Pinsir 35 5%
- **East (100%; the list had 75%, the owner agreed to the rest):** Doduo 26–29 20%, Paras 26–29 20%, Nidoran♂ 22–25 15%, Nidoran♀ 22–25 15%, Nidorino 33 10%, Nidorina 33 10%, Heracross 33 5%, Kangaskhan 35 5%
- **North (100%):** Rhyhorn 29–31 20%, Exeggcute 27–29 20%, Phanpy 26–29 20%, Girafarig 30–32 10%, Paras 26–29 10%, Aipom 26–29 10%, Donphan 33 5%, Chansey 35 5%
- **West (100%):** Doduo 26–29 20%, Ponyta 26–29 20%, Teddiursa 26–29 20%, Dodrio 31–33 10%, Houndour 26–29 10%, Ursaring 31–33 5%, Parasect 31–33 5%, Venomoth 31–33 5%, Tauros 35 5%

All four fit the 12 grass slots exactly.

## Water (all four areas)
- **Surf:** Psyduck 20–30 20%, Wooper 20–30 20%, Slowpoke 20–30 20%, Golduck 28–31 10%, Quagsire 28–31 10%, Dratini 15–25 10%, Dragonair 30–35 5%, Seaking 30–35 5%
- **Old Rod:** Magikarp 5–15 100%
- **Good Rod:** Chinchou, Poliwag, Staryu, Shellder, Horsea, each 20–30 20%
- **Super Rod:** Seaking 25–35 40%, Qwilfish 25–35 35%, Dratini 15–25 10%, Seadra 25–35 10%, Dragonair 30–35 5%

The normal tables have too few surfing and fishing slots, so the Safari Zone has its own lists in `src/data/safari_water_encounters.h` (edit species, levels and chances there). `wild_encounters.json` keeps its standard size so Porymap's encounter editor isn't upset; **its Safari surfing and fishing lists are only a rough copy the game doesn't use**. The Safari grass is still edited there (or in Porymap).

## Checked (code read only, not run)
- Catch EXP: `Cmd_getexp` skips `BATTLE_TYPE_SAFARI`, so Safari catches give no EXP, level-ups or evolutions, and the rest of the catch script carries on.
- The Safari challenge and the office bookshelf read the tables, so they follow the new list (43 species).
- `safariZoneFleeRate` is used only in the Safari Zone; `catchRate` is used everywhere.
- Flee rates changed (owner, 14 December): Chansey and Tauros 125 → 75, Heracross 0 → 75 (25% a turn). Chance to catch per encounter throwing only balls (simulated): Chansey 17%, Tauros and Heracross 26%, Kangaskhan / Scyther / Pinsir / Dragonair 16%, Dratini 20%, Aipom / Dodrio / Qwilfish 47%.
- The real pick code was run 400,000 times per list: every chance matches the plan.

## Items (owner, 14 December)
All item balls stay as they were. The north PROTEIN was briefly a FOCUS SASH; the owner undid it and had a rest house NPC give it instead (below). The QUICK CLAW is the only one that can be picked up. Item balls:
- **Center:** NUGGET (24, 15); hidden LEAF STONE (27, 15)
- **East:** MAX POTION (13, 12), FULL RESTORE (37, 15), TM36 SLUDGE BOMB (31, 18), LEAF STONE (36, 17)
- **North:** PROTEIN (33, 5), TM47 STEEL WING (28, 9), QUICK CLAW (29, 17)
- **West:** GOLD TEETH (28, 14), TM32 DOUBLE TEAM (17, 13), TOXIC ORB (16, 27; was a MAX POTION until 26 December), MAX REVIVE (27, 24); hidden REVIVE (13, 11)

## Rest houses (owner's dialogue, tested 14 December)
Text in `data/maps/SafariZone_*_RestHouse/text.inc`.
- **Focus Sash:** the BALDING MAN in the east house (7, 3) gives one FOCUS SASH (`FLAG_GOT_SAFARI_FOCUS_SASH`); afterwards "You hanging in there?". The full-Bag line ("Oh, your BAG is full. Hang on until you've made room!") is Claude's.
- **New lines:** Center SCIENTIST, the whole east house, North GENTLEMAN, SCIENTIST and FISHERMAN, and the whole west house.
- **Kept:** SARA (pairs with ERIK in Fuchsia) and the north BALDING MAN (KOGA; his script in `data/scripts/fame_checker.inc` fills the FAME CHECKER).
