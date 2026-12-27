# ICEFALL CAVE (Four Island), as it is today (27 December 2026)

Status: **the Rocket has the owner's new team (built 27 December); so are the owner's wild tables for the cave and the town.** Waiting for his test. The rest is FireRed's original.

## Route (coordinates checked with a search of the ice puzzle)
1. **Entrance:** from (17, 30) SURF to the ledge and door (10, 21). The waterfall needs WATERFALL.
2. **1F:** walk to the thin ice (8, 14). Thin ice cracks on the first step and breaks on the second; it resets on re-entering. Cross the ice at (8-9, 9-10) to the middle room: ULTRA BALL (11, 7).
3. Step on (8, 3), off and on again: fall to B1F's upper-left ledge. Ladder (12, 3) up to 1F's east strip. (Falling anywhere else in the middle lands in B1F's west room; ladder (12, 12) leads back.)
4. 1F east strip: break (15, 5) and fall onto B1F's big ice slide; slide down, then right to NEVERMELTICE (21, 7). (Breaking (16, 9) also reaches the way out, without it.)
5. Walk down the right side of B1F to the bottom. FULL RESTORE (10, 14) is to the left; ladder (15, 16) up.
6. 1F south-east room: HM07 WATERFALL (12, 16). Jump the ledge west, leave.
7. Entrance: SURF up the waterfall, ladder (9, 7) to 1F's grass (2, 8), door (3, 6) to the back.
8. **Back:** LORELEI and three Rockets (scene at row 18). One battle, GRUNT 45. The Rockets name the ROCKET WAREHOUSE on Five Island and leave; LORELEI is then in her house. Sets `VAR_MAP_SCENE_ICEFALL_CAVE_BACK` 1.

## Trainer
`TRAINER_TEAM_ROCKET_GRUNT_45` (owner, 27 December): PILOSWINE 55 (ICICLE CRASH, BLIZZARD, EARTHQUAKE, AMNESIA) and GLALIE 55 (ICE BEAM, HAIL, CRUNCH, BLIZZARD; CRUNCH instead of ICICLE CRASH, owner), no items. Was ZUBAT 38, ZUBAT 38, GOLBAT 38.

## Wild tables: the owner's (in the game 27 December, waiting for his test)
- **Walking, whole cave:** SNORUNT 45-48 30%, SPHEAL 45-48 30%, SWINUB 45-47 20%, SEALEO 47-49 10%, PILOSWINE 48-50 10% (slots 20/20/10/10/10/10/5/5/4/4/1/1: SNORUNT 45-47, SPHEAL 45-47, SWINUB 45-47 x2, SNORUNT 46-48, SPHEAL 46-48, SEALEO 47-49 x2, PILOSWINE 48-50 x2, PILOSWINE 50 x2).
- **Surfing, whole cave:** SPHEAL 45-47 40%, SEALEO 45-47 20%, SEEL 46-48 20%, DEWGONG 47-49 15%, LAPRAS 48-50 5% (it lives there in LORELEI's story).
- **Surfing, town** (owner's change, later on 27 December; was WINGULL and PELIPPER): LOTAD 45-47 40%, SPHEAL 45-47 20%, LOMBRE 46-49 35%, SPHEAL 48-50 5%.
- **OLD ROD everywhere (15-20):** GOLDEEN 70%, REMORAID 30%.
- **GOOD ROD (30-35):** whole cave SPHEAL 60%, SEEL 40%; town LOTAD 60%, LOMBRE 20%, SPHEAL 20%.
- **SUPER ROD everywhere (45-50):** SEALEO 40%, DEWGONG 40%, LUVDISC 15%+4%+1%.

## REGICE
Owner, 27 December: REGICE behind a new door above the waterfall, an ordinary catch (no boss battle) with HOENN legendary music, a ROCKET GRUNT blocking the door until LORELEI's scene. Built the same day; **tested by the owner ("works perfectly"), and so is the rest of the cave.** The room was then redone (below), to test.
- Door on the Entrance map at (19, 5). The guard (19, 6) shares `FLAG_HIDE_ICEFALL_CAVE_ROCKETS` with the back room's Rockets, so he leaves with them (a save past the scene never sees him).
- New map `FourIsland_IcefallCave_RegiceRoom` (13x15, last in `gMapGroup_SpecialArea`), no wild POKeMON; edit it freely in Porymap. REGICE at (6, 3).
- **Room redone (owner, 27 December):** symmetrical, crystal pillars with both halves (tile 0x29F above 0x2A7), and a small ice puzzle: seven rocks at (3, 6), (4, 9), (5, 7), (6, 10), (7, 9), (8, 5), (9, 8). Solution: from the door 2 right, slide up, left, up. Checked with a search: every column is blocked, and you can always get back out and always reach REGICE.
- Lv 60 (owner; AMNESIA, ICE BEAM, ZAP CANNON, LOCK-ON). If you run (owner; "REGICE vanished into the ice!") or it faints, it is gone until the next Hall of Fame, like the birds (`EventScript_RespawnRegice`). Flags 0x137-0x139.
- Music: Emerald's `mus_vs_regi` as `MUS_RSE_VS_REGI` (354) with `voicegroup193`; `StartLegendaryBattle` already plays it for REGIROCK and REGISTEEL too.
- **Cave music (owner asked for Emerald's):** ICEFALL CAVE plays Emerald's Mt. Pyre song (`MUS_RSE_MT_PYRE`), which Emerald also uses for its own ice cave, Shoal Cave; REGICE's room plays the Regi caves' song (`MUS_RSE_SEALED_CHAMBER`). Waiting for his ears.
- Debug menu: LEGENDS list > REGICE warps there and brings it back.
