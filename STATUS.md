# STATUS.md — where things stand

**Last updated:** 17 December 2026 (night). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Saffron City.** SILPH CO. is done: played through and approved by the owner 15 December ([notes](docs/owner_notes/2026-12-15_silph_co.md)); its last tweaks (music after GIOVANNI, rival one level down, three lines) still need a quick test. The Saffron Gym ([notes](docs/owner_notes/2026-12-15_saffron_gym.md)) and Fighting Dojo ([notes](docs/owner_notes/2026-12-15_fighting_dojo.md)) are done and tested by the owner 15 December. |
| Next step | **Owner tests Silph Co. after the Rockets** (3F card trader, 1F nurse, PC and floor guide, new staff lines; built 16 December; 6F DITTO woman, built 17 December; [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md), steps in [TODO.md](TODO.md#waiting-to-be-tested)), then any other Saffron touch-ups. Everything from 15–16 December is tested and working: Battle Houses, Saffron's new trainers and repeat prizes, the two-floor house, the TVs, the ability changer's house, the nature changer's ¥9,800 price and the gym ghosts' HYPNOSIS ([TODO.md](TODO.md#waiting-to-be-tested)). Optional, unanswered: lines for the PC and game console in the boy's room upstairs at (36, 38). Quick test of the last Silph Co. tweaks ([TODO.md](TODO.md#waiting-to-be-tested)). **Owner tests the VS SEEKER Fuchsia-tier rematches** (30 teams, 7 lines, newest team first; put in 14 December, [notes](docs/owner_notes/2026-12-14_rematches_after_koga.md)). **Owner tests AIR SLASH** and the new OMINOUS WIND animation (put in 14 December, [list](LEARNSETS.md#air-slash-14-december-2026), steps in [TODO.md](TODO.md#waiting-to-be-tested)). Still open from Fuchsia, for later: the move deleter (Fuchsia House 3) and Bill's family house (House 1), each waiting for the owner's lines; homes for TM13 ICE BEAM, TM24 THUNDERBOLT, TM35 FLAMETHROWER and CHOICE SPECS (none can be found yet). The new Bag and its SORT menu were tested 14 December. The SAFARI ZONE (encounters, rest houses, FOCUS SASH) was tested by the owner 14 December; he'll try catching every POKéMON there later. Fuchsia Gym and both TVs tested and working 13 December; the owner found KOGA very beatable at those levels, and his VENOMOTH now holds a SALAC BERRY (gym beaten again by the owner 15 December, works) ([CHANGELOG](CHANGELOG.md)). Fuchsia so far: [plan and notes](docs/owner_notes/2026-12-13_fuchsia_plan.md). Still later in Fuchsia: move deleter (NPC), Bill's family house. |
| Last finished | **Routes 16–18 and Cycling Road** (time trial, BUTCH & CASSIDY, bike gears, CYCLIST CHAD, Route 18 BIRD KEEPERS, DUNSPARCE trade): all tested by the owner 12 December ([Route 18 notes](docs/owner_notes/2026-12-12_route18.md)) |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- **Silph Co. 7F wonder trade** (17 December): owner set three tiers (Silph Co. saved: Generations 1–2; Champion: adds Generation 3; Champion rematch: better POKéMON). Nothing built. Open: the recharge, the odds, and whether Claude drafts the pool ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md#discussed-17-december-second-chat-still-nothing-built)).
- **Silph Co. product lab (16 December):** Claude's idea of one new item after SABRINA, BLAINE, the last badge and the Champion; the owner didn't answer it ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)).
- BLAINE: his best is 46, the same as SABRINA now, so the level cap does not rise after her badge. Raise him?
- Mr. Mime is no longer wild in FireRed (Route 15, 12 December); the owner has a special place planned for it.

## Suggested and not yet answered



- Makefile: make `maps.o` depend on every layout's `map.bin`, so a room edit alone rebuilds the maps (today the fix is `touch data/layouts/layouts.json`; see CLAUDE.md). Offered 2 December.

- Pewter Museum: helper-NPC home suggestion still unanswered. Steven Stone for the museum is a post-game reminder in TODO.md.

## Needs in-game testing

- The 28 November checks passed (TMs, egg moves, starters, evolution moves, Pallet Town, quick escape, Misty, Lance, Sabrina).
- Rebuilt level-up lists: Generation 3 is now done, so they are ready to test.
- Passed 29 November: Lightning Rod, the Route 25 reward, stat round 1 and Noctowl.
- Passed 29 November: route rewards, Pikachu's Lightning Rod, both QoL rounds and their follow-ups, and the helper NPCs.
- New 30 November: Pewter City grass levels, the Viridian school teacher on break and the playthrough fixes (steps in [TODO.md](TODO.md#waiting-to-be-tested)).
- New 1 December: EV berries, PREMIER BALL bonus, the R button last-ball throw, the POKéDEX START/SELECT buttons, and the 1 December afternoon batch (fossil evolution levels, PC order, Rapid Spin, Pewter picnicker and museum old man, HOPPIP line sprites) (QUICK BALL and BASE STATS passed) (steps in [TODO.md](TODO.md#waiting-to-be-tested)).
- Passed 6 December: Route 8 trainers, OFFICER JENNY and the POLICEMAN VS SEEKER frame. Passed 6 December: the Route 8 farmhouse. Passed 6 December: MOO MOO MEADOWS. New 6 December: Route 7 and Route 8 grass tables, the MILTANK and TAUROS farm sprites and the MOO MOO MEADOWS follow-ups and OFFICER JENNY / GROWLITHE (steps in [TODO.md](TODO.md#waiting-to-be-tested)). Shadow Claw has no tutor until a new home is picked.
- Passed 9 December: the Pokémon Tower rework. Passed 9 December: the 7F doppelganger, BUG-21, 7F follow-ups, MAROWAK TM45.
- Passed 5 December: Lavender first changes (Pokémon Tower rival, basement gone) and the debug menu rival battles.
- Passed 5 December: Routes 9 and 10 and Rock Tunnel. New: Rock Tunnel levels +1, KINDLERs JESSE and TILL, HIKER ROCK, BRENT's line, Route 9 Cut tree stays cut, Charmander line Fire Punch for Dragon Breath.
- Passed 4 December: everything up to LT. SURGE in a new game (Vermilion, S.S. ANNE follow-ups, earlier areas). New: the 4 December playthrough batch.
- Passed 3 December: the S.S. ANNE batch and TM21 POISON JAB. New: Route 11 scientist and card trader (4 December); the S.S. ANNE follow-ups; the Vermilion batch (town, gym, dock, trades, fan club, Diglett's Cave, Route 2, VS SEEKER rematches) (steps in [TODO.md](TODO.md#waiting-to-be-tested)).
- Still open: the move relearner with more than 20 moves, Generation 2 and the one-level shifts, Ledian's TM48, the Bulldoze animation after its fix, Fae Voice on the seven Fairy types and the Whismur line, the rebuilt families beyond the spot checks, and BUG-19.
- The full list is every "Not yet tested" row in [CHANGELOG.md](CHANGELOG.md), with steps under "Waiting to be tested" in [TODO.md](TODO.md).

## Later

The roadmap is in [TODO.md](TODO.md); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
