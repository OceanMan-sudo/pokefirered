# The remaining legends: HO-OH, LUGIA and MEWTWO

**State (1 January 2027): HO-OH and LUGIA are built as boss battles, waiting for the owner's test. NEXT: MEWTWO ("we'll tackle in a second"): ask for his ideas first; nothing changed there yet.**

## HO-OH and LUGIA as boss battles (owner, built 1 January 2027, waiting for his test)
- Both Lv 75, double omniboost, SAFEGUARD and MIST that never wear off (`IsVeiledBoss`, shared with RAYQUAZA).
- **HO-OH:** CHARTI BERRY; SACRED FIRE, THUNDERBOLT, AIR SLASH, EARTHQUAKE (THUNDERBOLT in place of SOLAR BEAM the same day: the owner asked for another powerful coverage move, Claude chose it). **LUGIA:** COLBUR BERRY; HYDRO PUMP, THUNDER, AEROBLAST, PSYCHIC.
- **No weather:** he first asked for permanent sun and rain, then dropped both the same day ("hard enough without"). So LUGIA's THUNDER has its usual 75% accuracy.
- FireRed's entrance scenes and the song Second Dark Matter Battle stay. They stay if the player runs or loses; worn down but not caught, they fly off until the next Hall of Fame.
- **RAYQUAZA** went from Lv 80 to 75 the same day, nothing else changed.
- Played in an emulator: level, item, moves, boosts, song and no weather for both; MIST and SAFEGUARD after eight turns (HO-OH); back after running; worn down and refused, gone until the Hall of Fame; caught. RAYQUAZA's new level was built, not replayed.
- Debug menu: LEGENDARY > LUGIA / HO-OH.

## MEWTWO and CERULEAN CAVE (talked about 1 January 2027, nothing changed yet)
- Owner: "I think we just need to look at the encounter tables and items." Waiting for his answers: wild tables and levels, which items to swap, and whether MEWTWO becomes a boss battle.
- The cave opens when CELIO gets the SAPPHIRE (`FLAG_HIDE_CERULEAN_CAVE_GUARD`, One Island POKeMON CENTER), as in FireRed.
- Found: knocking MEWTWO out sets `FLAG_FOUGHT_MEWTWO` and nothing clears it (not in `EventScript_ResetLegendaries`), so it is gone for good, unlike the other legends. Told to the owner.

## As they were before (MEWTWO still is)
- All three were FireRed's own encounters at level 70: no boss fight (omniboost, worn down to 1 HP, then any ball), unlike the birds, the beasts, GROUDON, KYOGRE, RAYQUAZA and DEOXYS. They already share the song Second Dark Matter Battle (not yet reported as tested for LUGIA and HO-OH).
- **HO-OH:** NAVEL ROCK, summit. **LUGIA:** NAVEL ROCK, base. Reached with the MYSTIC TICKET from the Route 5 card shop's quest, once the player has the RAINBOW PASS. NAVEL ROCK has no trainers and no wild POKeMON.
- **MEWTWO:** CERULEAN CAVE B1F. The cave still has FireRed's wild tables (1F 46-61, 2F 49-64, B1F 52-67) and its water waits for this visit ([water notes](2026-12-24_water_encounters.md)). Filler in its item balls: MAX ELIXIR (1F), PP UP (2F).
- Scripts: `NavelRock_Summit`, `NavelRock_Base`, `CeruleanCave_B1F` (all `scripts.inc`).
- Related: MEW is done (FARAWAY ISLAND); Cinnabar's collector and the POKeMON MANSION diaries mention or tie in with MEWTWO, so read their notes before writing lines.
