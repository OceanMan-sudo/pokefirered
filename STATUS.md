# STATUS.md — where things stand

**Last updated:** 6 December 2026. Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Kanto pass: Route 8** — trainer part made 6 December ([notes](docs/owner_notes/2026-12-06_route8.md)), not built here; the owner's map changes are next, then Celadon City and a full Lavender revisit |
| Next step | Owner builds and tests the 4 December batch and the Rock Tunnel / Route 9 follow-ups (steps in [TODO.md](TODO.md#waiting-to-be-tested)), then answers the open questions below. Still open: the egg move / Gen 1–2 TM removal list, the tutor NPC swaps in TODO, and new homes for the EXP. SHARE (Route 15 still gives one) and the SHELL BELL |
| Last finished | Route 8 farm animals (6 December): MILTANK and TAUROS overworld sprites, now in their exact sheet colours (own palettes in the shared green and white slots), not built here. Scripts for the owner's new farm NPCs come next. Before that, Route 8 farmhouse (6 December; step below the door removed, house at the owner's new spot): the owner's house added to Route 8 with an opening door and a furnished room inside (tested 6 December) ([notes](docs/owner_notes/2026-12-06_route8_farmhouse.md)); not built here. Before that, Route 8 trainers (6 December): five POLICEMEN (new class and picture), OFFICER JENNY teaches WILD CHARGE (power 110) in place of the Shadow Claw tutor, GROWLITHE sprite. Before that: Lavender first changes (5 December), MOVES.md and MOVE_TUTOR_LOCATIONS.md, Rock Tunnel, Routes 9 and 10 |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- Route 8 script and MILTANK quest (owner's plan sent 6 December): cleaned-up lines sent back with questions: who sells MOOMOO MILK (BEAUTY or LASS) and a dozen for ¥5000 or ¥6000; what the Five Island Memorial Pillar gives once TM42 FACADE moves to the farmhouse; whether the sign at (43, 12) is the farm sign; the fainting cry for the sick MILTANK. Not built yet.
- Where to sell the EV-lowering berries: decide at Celadon (the owner's nutrition shop).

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
- Passed 6 December: Route 8 trainers, OFFICER JENNY and the POLICEMAN VS SEEKER frame. Passed 6 December: the Route 8 farmhouse. New 6 December: Route 8 grass table and the MILTANK and TAUROS farm sprites (steps in [TODO.md](TODO.md#waiting-to-be-tested)). Shadow Claw has no tutor until a new home is picked.
- Passed 5 December: Lavender first changes (Pokémon Tower rival, basement gone) and the debug menu rival battles.
- Passed 5 December: Routes 9 and 10 and Rock Tunnel. New: Rock Tunnel levels +1, KINDLERs JESSE and TILL, HIKER ROCK, BRENT's line, Route 9 Cut tree stays cut, Charmander line Fire Punch for Dragon Breath.
- Passed 4 December: everything up to LT. SURGE in a new game (Vermilion, S.S. ANNE follow-ups, earlier areas). New: the 4 December playthrough batch.
- Passed 3 December: the S.S. ANNE batch and TM21 POISON JAB. New: Route 11 scientist and card trader (4 December); the S.S. ANNE follow-ups; the Vermilion batch (town, gym, dock, trades, fan club, Diglett's Cave, Route 2, VS SEEKER rematches) (steps in [TODO.md](TODO.md#waiting-to-be-tested)).
- Still open: the move relearner with more than 20 moves, Generation 2 and the one-level shifts, Ledian's TM48, the Bulldoze animation after its fix, Fae Voice on the seven Fairy types and the Whismur line, the rebuilt families beyond the spot checks, and BUG-19.
- The full list is every "Not yet tested" row in [CHANGELOG.md](CHANGELOG.md), with steps under "Waiting to be tested" in [TODO.md](TODO.md).

## Later

The roadmap is in [TODO.md](TODO.md); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
