# BRENDAN and MAY, then GROUDON, KYOGRE and RAYQUAZA (plan, 28 December 2026)

Status: **being planned. Nothing built.** The owner drafts BRENDAN's and MAY's teams.

## Owner's idea (28 December)
1. Return the RUBY and SAPPHIRE to CELIO. He then says BIRCH is looking for the player on Four Island.
2. BIRCH, in his lab, says BRENDAN and MAY are helping with research on Seven Island.
3. Beating them does two things: each gives a level 5 HOENN starter matching their own, and it unlocks the GROUDON and KYOGRE fights.
4. Open: where BRENDAN and MAY stand (other islands are fine; he suggested ALTERING CAVE, which is empty); where GROUDON and KYOGRE go (he suggested rooms opening deep in MT. EMBER and somewhere else); RAYQUAZA perhaps at SKY PILLAR, sailed to after catching GROUDON and KYOGRE, with parts rebuilt from Emerald's data.

## Claude's suggestions (not approved)
- **MAY** in SEVAULT CANYON, **BRENDAN** at the TANOBY RUINS. Each opens one legend: BRENDAN GROUDON, MAY KYOGRE.
- **Starters:** BRENDAN has the one that beats the player's BIRCH starter, MAY the remaining one, so all three families are obtained (`VAR_BIRCH_STARTER`). BIRCH must give his starter before he sends the player to them.
- **GROUDON:** the altar room where the RUBY was (`MtEmber_RubyPath_B5F`); a way down opens to a new lava chamber in MT. EMBER's own tiles.
- **KYOGRE:** ALTERING CAVE; its raised, empty east platform (22-30, 9-14) gets a way down to a flooded chamber. Its changing wild HOENN POKeMON stay.
- **RAYQUAZA:** SKY PILLAR, by ferry once both are caught: island, one or two floors, summit.
- **Levels:** GROUDON and KYOGRE 65, RAYQUAZA 70 (the REGIS are 60, DEOXYS 70); boss fights that return after each Hall of Fame until caught, like the others.

## Checked (28 December)
- CELIO's scene variable is 7 once the SAPPHIRE is delivered, so his new line also works on a save that is already past it.
- BRENDAN and MAY on the S.S. ANNE already say they are heading to the SEVII ISLANDS to help BIRCH.
- BRENDAN has Emerald colours on the map; MAY's map sprite and both battle pictures are Ruby/Sapphire's. Emerald has matching ones.
- Emerald has map sprites for all three legends. 40 map sprite numbers are free here.
- **SKY PILLAR fits:** island, two floors and summit use 165 different tiles in all (384 fit in one tileset) and 6 palettes. Emerald's cracked-floor bike puzzle has no counterpart in FireRed, so it would be new code; Claude suggests leaving it out.
- `IsWeatherLockedBattle` (`src/battle_util.c`) needs GROUDON (sun) and KYOGRE (rain) added, or the player's weather moves could replace theirs.
