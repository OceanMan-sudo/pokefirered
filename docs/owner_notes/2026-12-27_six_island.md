# Six Island (started 27 December 2026)

Status: **wild grass tables, REGIROCK, the HERACROSS lady's prizes and the old man's hint are built, waiting for the owner's test. Trainer teams, ALTERING CAVE and the water tables are drafts waiting for his answer.** The rival's POKéMON CENTER scene stays as it is.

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

- **REGIROCK, Lv 60** (IRON DEFENSE, ROCK SLIDE, ZAP CANNON, LOCK-ON): once the thief has gone with the SAPPHIRE, the ruins shake and the wall right of the Braille tablet breaks open (9, 2). On a save already past the scene the hole is simply there (`FLAG_LEARNED_YES_NAH_CHANSEY`).
- New map `SixIsland_DottedHole_RegirockRoom` (13x14, last in `gMapGroup_SpecialArea`), made by `python3 dev_scripts/regirock/build.py` (rerunning it loses Porymap edits). Ordinary catch, Regi battle song and Sealed Chamber room music. Run or knock it out and it is gone until the next Hall of Fame. Flags 0x14B-0x14D. Debug menu: LEGENDARY > REGIROCK.
- **STRENGTH puzzle:** push the lower left boulder left, then the upper left one right three times, and walk up through the gap (the right side mirrors it). A search of every position found none that traps the player; leaving resets it.
- **HERACROSS lady:** PP MAX for the first HERACROSS measured, LIFE ORB for one of 65.0 inches or more (about 27% of them). She tells you the size she wants. Flag 0x14E; the old NEST BALL flag now marks the PP MAX.
- **Old man:** some POKéMON evolve when a certain item is used on them, such as METAL COAT on ONIX.

## Drafts waiting for the owner
### Trainers, 51-54 (rematches 4 levels higher, as on Five Island)
**Owner, 27 December: 29 battles is far too many ("a trainer battle rush"), and he does not want to put much into this island.** Claude's suggestion, waiting for his answer: cut 17 and keep 12: EDWARD, MIU & MIA, EARL; JACLYN; the ROCKET, AVA & GEB; GARRET, CORDELL, JOANA, LAYTON; FOSTER, LARRY. Cut trainers are removed from the maps and from the VS SEEKER list.
| Place | Teams |
|---|---|
| WATER PATH | ROSE: BRELOOM 52, ROSELIA 53. EDWARD: GRUMPIG 52, KECLEON 53. SAMIR: WHISCASH 52, CRAWDAUNT 53. DENISE: LUVDISC 52, MILOTIC 53. MIU & MIA: PLUSLE 52, MINUN 52. EARL: NOSEPASS 52, HARIYAMA 53 |
| GREEN PATH | JACLYN: CHIMECHO 51, MEDICHAM 52, KIRLIA 53 |
| OUTCAST ISLAND | ROCKET: MIGHTYENA 52, SWALOT 52, SEVIPER 53. TYLOR: FEEBAS 51, FEEBAS 51, WHISCASH 53. MYMO: PELIPPER 52, SHARPEDO 53. NICOLE: WALREIN 54. AVA & GEB: HUNTAIL 53, GOREBYSS 53 |
| PATTERN BUSH | BETHANY: DELCATTY 52, ALTARIA 53. ALLISON: NUZLEAF 51, LINOONE 52, BRELOOM 53. GARRET: HERACROSS 54. JONAH: MASQUERAIN 52, BEAUTIFLY 52, DUSTOX 52. VANCE: VOLBEAT 52, ILLUMISE 52. NASH: SPINDA 52, SPINDA 52. CORDELL: CACNEA 51, CACTURNE 53. DALIA: CASTFORM 51, TROPIUS 53. JOANA: NINJASK 52, SHEDINJA 52. RILEY: MIGHTYENA 52, DUSCLOPS 52. MARCY: SWELLOW 52, VIGOROTH 53. LAYTON: TRAPINCH 51, VIBRAVA 53 |
| RUIN VALLEY | STANLY: BALTOY 51, CLAYDOL 53. FOSTER: AGGRON 54. LARRY: LUNATONE 52, SOLROCK 52. DARYL: TORKOAL 52, CAMERUPT 53. HECTOR: SHELGON 52, EXPLOUD 53 |

### ALTERING CAVE
One of nine each visit, equal chances, Lv 46-48: WHISMUR, POOCHYENA, SKITTY, SEEDOT, SLAKOTH, SPOINK, CHIMECHO, RALTS, BAGON. None is wild anywhere yet. Uses the nine tables and `VAR_ALTERING_CAVE_WILD_SET`, picked on entering.

### Water
| Way | Sea (WATER PATH, GREEN PATH, OUTCAST ISLAND) | RUIN VALLEY pond |
|---|---|---|
| Surfing, 45-50 | WAILMER 40%, LUVDISC 20%, PELIPPER 20%, SHARPEDO 15%, WAILORD 5% | SURSKIT 40%, BARBOACH 40%, WHISCASH 15%, MASQUERAIN 5% |
| OLD ROD, 15-20 | GOLDEEN 70%, REMORAID 30% | the same |
| GOOD ROD, 30-35 | WAILMER 60%, LUVDISC 40% | BARBOACH 60%, CORPHISH 40% |
| SUPER ROD, 45-50 | LUVDISC 40%, SHARPEDO 40%, WAILORD 15%, HUNTAIL 4%, GOREBYSS 1% | WHISCASH 40%, CRAWDAUNT 40%, BARBOACH 15%, FEEBAS 5% |

- Also noted: OUTCAST ISLAND's ROCKET (9, 24) leaves with the WAREHOUSE Rockets.
