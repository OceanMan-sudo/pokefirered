# Safari Zone encounters (14 December 2026)

Owner's plan. **Nothing is in the game yet**: waiting for the answers at the bottom.

## Grass (FireRed): species, level, chance
- **Center (100%):** Rhyhorn 28–30 20%, Exeggcute 27–29 20%, Aipom 26–29 20%, Venonat 26–29 15%, Venomoth 31 10%, Yanma 31 5%, Scyther 35 5%, Pinsir 35 5%
- **East (adds up to 75%):** Doduo 26–29 15%, Nidoran♂ 22–25 10%, Nidoran♀ 22–25 10%, Paras 26–29 10%, Nidorino 33 10%, Nidorina 33 10%, Heracross 33 5%, Kangaskhan 35 5%
- **North (100%):** Rhyhorn 29–31 20%, Exeggcute 27–29 20%, Phanpy 26–29 20%, Girafarig 30–32 10%, Paras 26–29 10%, Aipom 26–29 10%, Donphan 33 5%, Chansey 35 5%
- **West (100%):** Doduo 26 20%, Ponyta 26–29 20%, Teddiursa 26–29 20%, Dodrio 31–33 10%, Houndour 26–29 10%, Ursaring 31–33 5%, Parasect 31–33 5%, Venomoth 31–33 5%, Tauros 35 5%

Center, North and West fit the 12 grass slots exactly.

## Water (all four areas)
- **Surf:** Psyduck 20–30 20%, Wooper 20–30 20%, Slowpoke 20–30 20%, Golduck 28–31 10%, Quagsire 28–31 10%, Dratini 15–25 10%, Dragonair 30–35 5%, Seaking 30–35 5%
- **Old Rod:** Magikarp 5–15 100%
- **Good Rod:** Chinchou, Poliwag, Staryu, Shellder, Horsea, each 20–30 20%
- **Super Rod:** Seaking 25–35 40%, Qwilfish 25–25 35%, Dratini 15–25 10%, Seadra 25–35 10%, Dragonair 30–35 5%

Surf (8 species, 5 slots) and the Good Rod (5 species, 3 slots) do not fit, and the Super Rod slot chances (40/40/15/4/1) do not match. Suggested: Safari-only slot lists with their own chances. That touches `src/wild_encounter.c`, `src/dexnav.c`, `src/wild_pokemon_area.c`, and the Safari species lists in `src/field_specials.c` and `src/script_menu.c` (array sizes too).

## Checked (code read only, not run)
- Catch EXP: `Cmd_getexp` skips `BATTLE_TYPE_SAFARI`, so Safari catches give no EXP, level-ups or evolutions, and the rest of the catch script carries on.
- The Safari challenge and the office bookshelf read the tables, so they follow the new list (43 species).
- `safariZoneFleeRate` is used only in the Safari Zone; `catchRate` is used everywhere.
- Chance to catch per encounter throwing only balls (simulated): Chansey 10%, Tauros / Kangaskhan / Scyther / Pinsir / Dragonair 16%, Dratini 20%, Heracross / Aipom / Dodrio / Qwilfish 47%.

## Waiting on the owner
1. East's missing 25%. Suggested: Nidoran♂ 15, Nidoran♀ 15, Doduo 20, Paras 20 (fits the slots exactly).
2. Safari-only slots for surfing and fishing?
3. Flee rates. Suggested: Chansey and Tauros 125 → 75, Heracross 0 → 75.
4. Typos? Qwilfish 25–25 (15–25 or 25–35?), West Doduo 26 only (26–29?).
5. QUICK CLAW item ball in the north area: swap it?
