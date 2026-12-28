# Six Island (started 27 December 2026)

Status: **everything tested and working (owner, 28 December).** After that test the BERRY HOUSE changed places with the town's house (below; walked through in an emulator). Items stay as they are (owner, 28 December).

## Owner's decisions (27 December)
- Wild tables and levels below approved. Claude drafts the trainer teams, with a focus on HOENN.
- Fix the old man's hint, the HERACROSS lady's prize ("awful": Claude chooses) and ALTERING CAVE (Claude suggests the HOENN POKéMON).
- REGIROCK in the DOTTED HOLE, in a new room, same level and music as REGICE.

## Built (played in an emulator)
| Grass, Lv 46-51 | Table |
|---|---|
| PATTERN BUSH | NINCADA 20%, SURSKIT 20%, SHROOMISH 20%, WURMPLE 10%, VOLBEAT 10%, ILLUMISE 10%, HERACROSS 10% |
| RUIN VALLEY | BALTOY 30%, MEDITITE 30%, LUNATONE 15%, SOLROCK 15%, CLAYDOL 10% |
| WATER PATH | ELECTRIKE 30%, GULPIN 30%, PLUSLE 15%, MINUN 15%, MANECTRIC 10% |

- **REGIROCK, Lv 60** (IRON DEFENSE, ROCK SLIDE, ZAP CANNON, LOCK-ON): once the thief has gone with the SAPPHIRE, the ruins shake and the middle of the back wall breaks open (7, 2; since 28 December, when the Braille tablet there was removed). On a save already past the scene the hole is simply there (`FLAG_LEARNED_YES_NAH_CHANSEY`).
- New map `SixIsland_DottedHole_RegirockRoom` (13x14, last in `gMapGroup_SpecialArea`), made by `python3 dev_scripts/regirock/build.py` (rerunning it loses Porymap edits). Ordinary catch, Regi battle song and Sealed Chamber room music. Run or knock it out and it is gone until the next Hall of Fame. Flags 0x14B-0x14D. Debug menu: LEGENDARY > REGIROCK.
- **STRENGTH puzzle:** push the lower left boulder left, then the upper left one right three times, and walk up through the gap (the right side mirrors it). A search of every position found none that traps the player; leaving resets it.
- **HERACROSS lady:** PP MAX for the first HERACROSS measured, LIFE ORB for one of 65.0 inches or more (about 27% of them). She tells you the size she wants. Flag 0x14E; the old NEST BALL flag now marks the PP MAX.
- **Old man:** some POKéMON evolve when a certain item is used on them, such as METAL COAT on ONIX.

## Trainers (cut from 29 to 12, owner, 27 December)
**Raised on 28 December to Seven Island's range, 57-59 (owner);** rematches 61-63. Not yet played. 29 battles felt like "a trainer battle rush", and he doesn't want to put much into this island. The 17 are gone from the maps, scripts and VS SEEKER list. Teams, moves (Claude's) and rematches were read back out of the built game; not played.

| Place | Kept, with new teams |
|---|---|
| WATER PATH | JUGGLER EDWARD: GRUMPIG 57, KECLEON 58. TWINS MIU & MIA: PLUSLE 57, MINUN 57. HIKER EARL: NOSEPASS 57, HARIYAMA 58 |
| GREEN PATH | PSYCHIC JACLYN: CHIMECHO 57, MEDICHAM 57, KIRLIA 58 (knows TELEPORT, on purpose) |
| OUTCAST ISLAND | ROCKET: MIGHTYENA 57, SWALOT 57, SEVIPER 58. SIS AND BRO AVA & GEB: HUNTAIL 58, GOREBYSS 58 |
| PATTERN BUSH | BUG CATCHER GARRET: HERACROSS 59. YOUNGSTER CORDELL: CACNEA 57, CACTURNE 58. LASS JOANA: NINJASK 57, SHEDINJA 57. RUIN MANIAC LAYTON: TRAPINCH 57, VIBRAVA 58 |
| RUIN VALLEY | RUIN MANIAC FOSTER: AGGRON 59. RUIN MANIAC LARRY: LUNATONE 57, SOLROCK 57 |

- Rematches 4 levels higher once CELIO has the SAPPHIRE, as on Five Island. PATTERN BUSH and the ROCKET have none (FireRed).
- Cut: ROSE, SAMIR, DENISE, TYLOR, MYMO, NICOLE, BETHANY, ALLISON, JONAH, VANCE, NASH, DALIA, RILEY, MARCY, STANLY, DARYL, HECTOR. Four of their numbers (579, 711, 713, 716) are now rematch teams; the other numbers are free.

## ALTERING CAVE and water (approved and built 27 December)
- **ALTERING CAVE:** one of nine each visit, never the same twice in a row, Lv 46-48: WHISMUR, POOCHYENA, SKITTY, SEEDOT, SLAKOTH, SPOINK, CHIMECHO, RALTS, BAGON. Picked in the map's OnTransition (`VAR_ALTERING_CAVE_WILD_SET`, 0-8, the order of its tables). Walked in and out nine times in an emulator: a new one each time.
- **Water** (owner: HUNTAIL and GOREBYSS out, RELICANTH in at 5%):

| Way | Sea (WATER PATH, GREEN PATH, OUTCAST ISLAND) | RUIN VALLEY pond |
|---|---|---|
| Surfing, 45-50 | WAILMER 40%, LUVDISC 20%, PELIPPER 20%, SHARPEDO 15%, WAILORD 5% | SURSKIT 40%, BARBOACH 40%, WHISCASH 15%, MASQUERAIN 5% |
| OLD ROD, 15-20 | GOLDEEN 70%, REMORAID 30% | the same |
| GOOD ROD, 30-35 | WAILMER 60%, LUVDISC 40% | BARBOACH 60%, CORPHISH 40% |
| SUPER ROD, 45-50 | LUVDISC 40%, SHARPEDO 40%, WAILORD 15%, RELICANTH 5% | WHISCASH 40%, CRAWDAUNT 40%, BARBOACH 15%, FEEBAS 5% |

- RELICANTH is no longer saved for the HOENN SAFARI (it was on Claude's list in the postgame plan).

## Rival in the POKéMON CENTER (approved and built 27 December)
New lines (`SixIsland_PokemonCenter_1F_Text_RivalImpossibleToGetAllMonsAroundHere`): the HOENN POKéMON on these islands, his five minutes as CHAMPION, heading back to PALLET for a while (OAK and DAISY), "So come find me in PALLET sometime." The owner kept that line knowing he isn't there yet: **he must be placed outside his house in PALLET** ([TODO](../../TODO.md)). Same scene and movements.

## ROCKER in the POKéMON CENTER (owner's line, built 28 December)
`SixIsland_PokemonCenter_1F`, (14, 7), moved there by the owner: the islands are boring, but maybe something is worthwhile once your quest is done.

## SEVII ISLANDS BERRY HOUSE (owner, built 28 December)
- **In the town itself** (owner, 28 December, after his test; it was first built on the WATER PATH): map `SixIsland_House`, door (16, 17), with its own copy of the Berry House room (`LAYOUT_SIX_ISLAND_BERRY_HOUSE`, free to edit in Porymap). Sign at (14, 17), beside the door.
- Sells all 18 type damage reduction berries at 500 each. ROSELIA stands beside the lady, like HOPPIP, SKIPLOOM and JUMPLUFF (the owner said ROSERADE, which is Generation 4 and not in the game).
- SCIENTIST: what the berries do. FISHERMAN: gives his WHISCASH a RINDO BERRY to soften GRASS moves (owner's idea). Lines are Claude's.
- The town's old man now lives in WATER PATH House 2 with the 67-inch man, across the table from each other (owner, 28 December). Same lines.
- Both WATER PATH houses now play the island song (they still had Fuchsia's).
- Sign, shop, ROSELIA and all lines seen in an emulator.

- Also noted: OUTCAST ISLAND's ROCKET (9, 24) leaves with the WAREHOUSE Rockets.

## Items (reviewed 28 December; the owner keeps them all as they are, the suggestions below are dropped)
| Place | Now | Claude's suggestion |
|---|---|---|
| WATER PATH (17, 87) | DRAGON SCALE (sold in Celadon) | RARE CANDY |
| RUIN VALLEY (43, 32), behind STRENGTH boulders | SUN STONE (sold in Celadon) | PP MAX |
| WATER PATH (17, 19) | ELIXIR | MAX ELIXIR |
| RUIN VALLEY | FULL RESTORE (19, 11), HP UP (5, 33) | keep |
| OUTCAST ISLAND | PP UP (11, 16) | keep |
| Hidden | LEPPA, ULTRA BALL, STAR PIECE, NET BALL, ASPEAR, ORAN, COBA | keep |
| MART | ULTRA BALL, FULL RESTORE, MAX POTION, REVIVE, FULL HEAL, ESCAPE ROPE, MAX REPEL, DREAM MAIL | keep |
