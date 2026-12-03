# STATUS.md — where things stand

**Last updated:** 2 December 2026. Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Route 6 and Route 11** ([plan](docs/owner_notes/2026-12-02_route6_route11.md)): built 2 December, waiting for the owner's test (steps in [TODO.md](TODO.md#waiting-to-be-tested)). The nurse's dialogue was drafted by Claude (owner gave only the idea). Rematch teams for every area so far get updated at Vermilion with the VS SEEKER (owner). Route 5 is done and tested; the Five Island PP UP is checked when we get there. Next: Vermilion |
| Next step | Owner tests Pallet Town (TODO "Waiting to be tested"). Then Route 1 in the Kanto pass. Still open: the egg move / Gen 1–2 TM removal list, and the tutor NPC swaps listed in TODO |
| Last finished | Mt. Moon wild levels, teams and Ruin Maniacs MOONY and REMUS (tested 1 December) |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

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
- Still open: the move relearner with more than 20 moves, Generation 2 and the one-level shifts, Ledian's TM48, the Bulldoze animation after its fix, Fae Voice on the seven Fairy types and the Whismur line, the rebuilt families beyond the spot checks, and BUG-19.
- The full list is every "Not yet tested" row in [CHANGELOG.md](CHANGELOG.md), with steps under "Waiting to be tested" in [TODO.md](TODO.md).

## Later

The roadmap is in [TODO.md](TODO.md); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
