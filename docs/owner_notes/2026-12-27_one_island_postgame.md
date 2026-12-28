# One Island after the Champion (27 December 2026)

Status: **built; the RUBY quest is tested and good (owner, 27 December).** His one wish, STRENGTH staying on between floors, now applies in every dungeon.

## How it works today (FireRed's quest, opened by `FLAG_SYS_GAME_CLEAR`)
| Step | What happens | State (`VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F`) |
|---|---|---|
| 1 | CELIO: the Network Machine needs a gemstone from ONE ISLAND | 4 |
| 2 | Mt. Ember (37-39, 43): two Rockets dig open a cave, one gives away the first WAREHOUSE password ("GOLDEEN need log"). Fight both, they leave | 4 |
| 3 | Ruby Path: 1F to B5F, ROCK SMASH and STRENGTH, braille on B4F and B5F, RUBY on B5F. No trainers or item balls | `FLAG_GOT_RUBY` |
| 4 | CELIO takes the RUBY and the TRI-PASS, gives the RAINBOW PASS: Islands 4-7 | 5 |
| 5 | Later, SAPPHIRE to CELIO: link with HOENN (no beast roams since 28 December), the CERULEAN CAVE guard leaves, LORELEI is home | 6, then 7 |

- Rockets: new teams, below.
- Ruby Path wild table: same as the other Mt. Ember caves, 37-42. The path can only be entered after CELIO asks, so it can be postgame-only.

## Owner's decisions (27 December)
- **Rockets stay in the late 40s** so they don't overshadow the ELITE FOUR. Built: GRUNT 43 has MAROWAK and SANDSLASH, GRUNT 44 has SNEASEL and MURKROW, all 49, level-up moves.
- **Ruby Path tables, CELIO's lines and four items:** approved with his changes (MAX REVIVE instead of SCOPE LENS, LAIRON 10%, CAMERUPT 5%). Built.

## As built
| Way | Table (all six floors with wild POKéMON) |
|---|---|
| Walking | NUMEL 45-47 30%, ARON 45-47 20%, MAKUHITA 45-47 20%, TORKOAL 47-49 15%, LAIRON 48-50 10%, CAMERUPT 48-50 5% |
| ROCK SMASH | ARON 45-48 60%, NOSEPASS 46-49 30%, LAIRON 48-50 10% |

- NUMEL and ARON were pencilled in for SEVAULT CANYON (Seven Island), which now needs other species.
- CELIO, end of his request: "Of course, I don't actually know anyone far away… / But it's about the journey, not the destination! Right?" After the SAPPHIRE: "What will we use it for? / …I hadn't thought that far ahead."
- Items: 1F (25, 9) MAX ELIXIR, only reachable on the way back out, by the stairs shortcut; B2F (13, 1) LAVA COOKIE; B3F (17, 2) MAX REVIVE; B3F (3, 18) PP MAX. Flags 0x131-0x134. Checked with a search of every boulder position: each ball can be reached and none blocks a boulder puzzle.
