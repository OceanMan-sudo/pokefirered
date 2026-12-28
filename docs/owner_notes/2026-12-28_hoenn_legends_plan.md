# BRENDAN and MAY, then GROUDON, KYOGRE and RAYQUAZA (plan, 28 December 2026)

Status: **being planned. Nothing built.** The owner gave BRENDAN's and MAY's teams 28 December; moves, items and abilities below are Claude's, approved the same day. Legend levels and battles are settled after these two.

## Owner's idea (28 December)
1. Return the RUBY and SAPPHIRE to CELIO. He then says BIRCH is looking for the player on Four Island.
2. BIRCH, in his lab, says BRENDAN and MAY are helping with research on Seven Island.
3. Beating them does two things: each gives a level 5 HOENN starter matching their own, and it unlocks the GROUDON and KYOGRE fights.
4. Open: where BRENDAN and MAY stand (other islands are fine; he suggested ALTERING CAVE, which is empty); where GROUDON and KYOGRE go (he suggested rooms opening deep in MT. EMBER and somewhere else); RAYQUAZA perhaps at SKY PILLAR, sailed to after catching GROUDON and KYOGRE, with parts rebuilt from Emerald's data.

## Claude's suggestions (not approved)
- **Places (his question, 28 December):** the TANOBY RUINS are only reached through SEVAULT CANYON, so MAY would come before BRENDAN. New suggestion: BRENDAN on the beach north of town (TRAINER TOWER map, about (51, 31), no SURF needed), MAY in SEVAULT CANYON to the south: opposite sides, any order. Not decided.
- First idea: **MAY** in SEVAULT CANYON, **BRENDAN** at the TANOBY RUINS. Each opens one legend: BRENDAN GROUDON, MAY KYOGRE.
- **Starters:** BRENDAN has the one that beats the player's BIRCH starter, MAY the remaining one, so all three families are obtained (`VAR_BIRCH_STARTER`). BIRCH must give his starter before he sends the player to them.
- **GROUDON:** the altar room where the RUBY was (`MtEmber_RubyPath_B5F`); a way down opens to a new lava chamber in MT. EMBER's own tiles.
- **KYOGRE:** ALTERING CAVE; its raised, empty east platform (22-30, 9-14) gets a way down to a flooded chamber. Its changing wild HOENN POKeMON stay.
- **RAYQUAZA:** SKY PILLAR, by ferry once both are caught: island, one or two floors, summit.
- **Levels:** GROUDON and KYOGRE 65, RAYQUAZA 70 (the REGIS are 60, DEOXYS 70); boss fights that return after each Hall of Fame until caught, like the others.

## BRENDAN's and MAY's teams (species and levels: owner, 28 December; the rest: Claude's, approved)
Six each: the FIRE, WATER or GRASS one of the starter's own type stays home. BRENDAN's starter is the one strong against the player's, MAY's the one weak against it. "These guys can be challenging since this is postgame."

| BRENDAN | Item | Ability | Moves |
|---|---|---|---|
| SWELLOW 63 | FLAME ORB | GUTS | FACADE, BRAVE BIRD, STEEL WING, QUICK ATTACK |
| SLAKING 64 | LEFTOVERS | TRUANT | GIGA IMPACT, EARTHQUAKE, SHADOW CLAW, SLACK OFF |
| FLYGON 64 | LIFE ORB | LEVITATE | DRAGON CLAW, EARTHQUAKE, FIRE PUNCH, ROCK SLIDE |
| CAMERUPT 62 | QUICK CLAW | SOLID ROCK | ERUPTION, FLAMETHROWER, EARTH POWER, WILL-O-WISP |
| BRELOOM 62 | FOCUS SASH | TECHNICIAN | SWORDS DANCE, SEED BOMB, DRAIN PUNCH, MACH PUNCH |
| WAILORD 62 | MYSTIC WATER | WATER VEIL | WATER SPOUT, SURF, ICE BEAM, AMNESIA |

| MAY | Item | Ability | Moves |
|---|---|---|---|
| BEAUTIFLY 63 | FOCUS SASH | TINTED LENS | QUIVER DANCE, BUG BUZZ, GIGA DRAIN, PSYCHIC |
| SNORLAX 64 | LEFTOVERS | THICK FAT | BODY SLAM, EARTHQUAKE, CRUNCH, YAWN |
| ALTARIA 64 | LUM BERRY | NATURAL CURE | DRAGON DANCE, DRAGON CLAW, EARTHQUAKE, AERIAL ACE |
| ROSELIA 62 | LIFE ORB | POISON POINT | GIGA DRAIN, SLUDGE BOMB, SHADOW BALL, STUN SPORE |
| TORKOAL 62 | ROCKY HELMET | WHITE SMOKE | FLAMETHROWER, EARTH POWER, WILL-O-WISP, IRON DEFENSE |
| MILOTIC 62 | FLAME ORB | MARVEL SCALE | SURF, ICE BEAM, RECOVER, LIGHT SCREEN |

| Starter 65 | Item | Ability | Moves |
|---|---|---|---|
| SCEPTILE | SITRUS BERRY | OVERGROW | LEAF STORM, GIGA DRAIN, DRAGON PULSE, FOCUS BLAST |
| BLAZIKEN | SITRUS BERRY | SPEED BOOST | FLARE BLITZ, SKY UPPERCUT, ROCK SLIDE, SWORDS DANCE |
| SWAMPERT | SITRUS BERRY | TORRENT | WATERFALL, EARTHQUAKE, ICE PUNCH, ROCK SLIDE |

- All moves checked against the hack's own learnsets. No Bag items, like STEVEN (67-70).
- **Teams, moves and items approved (owner, 28 December).** CAMERUPT and BRELOOM got SOLID ROCK and TECHNICIAN as second abilities the same day, for the player too.

## Checked (28 December)
- CELIO's scene variable is 7 once the SAPPHIRE is delivered, so his new line also works on a save that is already past it.
- BRENDAN and MAY on the S.S. ANNE already say they are heading to the SEVII ISLANDS to help BIRCH.
- BRENDAN has Emerald colours on the map; MAY's map sprite and both battle pictures are Ruby/Sapphire's. Emerald has matching ones.
- Emerald has map sprites for all three legends. 40 map sprite numbers are free here.
- **SKY PILLAR fits:** island, two floors and summit use 165 different tiles in all (384 fit in one tileset) and 6 palettes. Emerald's cracked-floor bike puzzle has no counterpart in FireRed, so it would be new code; Claude suggests leaving it out.
- `IsWeatherLockedBattle` (`src/battle_util.c`) needs GROUDON (sun) and KYOGRE (rain) added, or the player's weather moves could replace theirs.
