# STATUS.md — where things stand

**Last updated:** 17 December 2026 (night). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Power Plant** (started 17 December): plan agreed for ZAPDOS on a new rainy roof, reached by stairs and an elevator, as a boss fight (+2 to all five stats, no balls until it is worn down to 1 HP, then a guaranteed catch; respawns after the Hall of Fame until caught), then two ELECTRICIANs and three Oblivion-quoting police officers ([plan](docs/owner_notes/2026-12-17_power_plant_zapdos.md)). Saffron City is done (owner, 17 December). |
| Next step | **Owner tests the Power Plant stairs, elevator room and roof** ([steps](TODO.md#waiting-to-be-tested)); then the boss-battle code, then the officers and ELECTRICIANs. Still to test from Saffron: on a save before GIOVANNI, none of the 18 December Silph Co. people (or the WOMAN outside) are there and the staff keep their scared lines; with GIOVANNI beaten, the new people and the RICH BOY trainers drawn with the BOY sprite ([TODO.md](TODO.md#waiting-to-be-tested)). |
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

- **Silph Co. product lab:** owner (17 December) isn't sure about items (he has an idea for the remaining TMs); maybe the lab offers move tutors instead. Later ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)).
- BLAINE: ARCANINE raised to 50 for now (owner, 17 December), so the cap after SABRINA is 50; BLAINE is redone at Cinnabar. GIOVANNI's gym is still FireRed's (best 50), so the cap after BLAINE is also 50 until he is redone.
- Mr. Mime is no longer wild in FireRed (Route 15, 12 December); the owner will pick its special place soon (17 December).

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
