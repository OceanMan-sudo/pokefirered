# The remaining legends: HO-OH, LUGIA and MEWTWO

**State (1 January 2027): HO-OH, LUGIA and MEWTWO are built as boss battles, waiting for the owner's test. NEXT: CERULEAN CAVE's wild tables (he fills in the blanks) and items.**

## HO-OH and LUGIA as boss battles (owner, built 1 January 2027, waiting for his test)
- Both Lv 75, double omniboost, SAFEGUARD and MIST that never wear off (`IsVeiledBoss`, shared with RAYQUAZA).
- **HO-OH:** CHARTI BERRY; SACRED FIRE, THUNDERBOLT, AIR SLASH, EARTHQUAKE (THUNDERBOLT in place of SOLAR BEAM the same day: the owner asked for another powerful coverage move, Claude chose it). **LUGIA:** COLBUR BERRY; HYDRO PUMP, THUNDER, AEROBLAST, PSYCHIC.
- **No weather:** he first asked for permanent sun and rain, then dropped both the same day ("hard enough without"). So LUGIA's THUNDER has its usual 75% accuracy.
- FireRed's entrance scenes and the song Second Dark Matter Battle stay. They stay if the player runs or loses; worn down but not caught, they fly off until the next Hall of Fame.
- **RAYQUAZA** went from Lv 80 to 75 the same day, nothing else changed.
- Played in an emulator: level, item, moves, boosts, song and no weather for both; MIST and SAFEGUARD after eight turns (HO-OH); back after running; worn down and refused, gone until the Hall of Fame; caught. RAYQUAZA's new level was built, not replayed.
- Debug menu: LEGENDARY > LUGIA / HO-OH.

## MEWTWO as a boss battle (owner, built 1 January 2027, waiting for his test)
- Lv 80, double omniboost, SAFEGUARD and MIST all battle, SITRUS BERRY; PSYCHIC, FIRE BLAST, THUNDERBOLT, ICE BEAM. Its "Mew!" scene and song stay.
- Behaves like the others: stays if the player runs or loses; worn down but not caught, it leaves until the next Hall of Fame (`FLAG_MEWTWO_FLEW_AWAY`; before, a knocked-out MEWTWO was gone for good). `FLAG_FOUGHT_MEWTWO` now means caught.
- Played in an emulator: setup, song, no lasting effects, back after running, refused and gone until the Hall of Fame, caught.
- Found in the test and fixed: worn down to 1 HP in one hit, it still ate its SITRUS BERRY after "It can't fight any longer!". A worn-down boss no longer uses a healing berry (`src/battle_util.c`). The SITRUS BERRY was changed the same day from 30 HP to a quarter of max HP (owner), about 68 HP for MEWTWO.
- Debug menu: LEGENDARY > MEWTWO.

## CERULEAN CAVE (items done, wild tables to come)
- It opens when CELIO gets the SAPPHIRE (`FLAG_HIDE_CERULEAN_CAVE_GUARD`), as in FireRed.
- **Wild tables:** the owner fills in blank tables himself (given to him 1 January). Claude's levels: 1F 52-56, 2F 54-58, B1F 56-62; surfing 50-58; ROCK SMASH 50-58; OLD ROD 30-35, GOOD ROD 40-45, SUPER ROD 45-55. One shared water table for 1F and B1F and one ROCK SMASH table for all three floors were suggested.
- **Items (owner, built 1 January 2027):** 1F MAX ELIXIR (25, 5) is now a WIDE LENS, 2F PP UP (9, 18) a GOLD CAP, both with new flags, so they are there on a save that took the old item. The rest stays. Picked up in an emulator.

## As they were before
- All three were FireRed's own encounters at level 70: no boss fight (omniboost, worn down to 1 HP, then any ball), unlike the birds, the beasts, GROUDON, KYOGRE, RAYQUAZA and DEOXYS. They already share the song Second Dark Matter Battle (not yet reported as tested for LUGIA and HO-OH).
- **HO-OH:** NAVEL ROCK, summit. **LUGIA:** NAVEL ROCK, base. Reached with the MYSTIC TICKET from the Route 5 card shop's quest, once the player has the RAINBOW PASS. NAVEL ROCK has no trainers and no wild POKeMON.
- **MEWTWO:** CERULEAN CAVE B1F. The cave still has FireRed's wild tables (1F 46-61, 2F 49-64, B1F 52-67) and its water waits for this visit ([water notes](2026-12-24_water_encounters.md)). Filler in its item balls: MAX ELIXIR (1F), PP UP (2F).
- Scripts: `NavelRock_Summit`, `NavelRock_Base`, `CeruleanCave_B1F` (all `scripts.inc`).
- Related: MEW is done (FARAWAY ISLAND); Cinnabar's collector and the POKeMON MANSION diaries mention or tie in with MEWTWO, so read their notes before writing lines.
