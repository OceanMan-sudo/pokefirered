# STATUS.md — where things stand

**Last updated:** 24 December 2026 (League beaten: first full run done; final Kanto pass next). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **The first full run is finished** (24 December): the owner beat the Champion and calls the League well balanced ([notes](docs/owner_notes/2026-12-23_elite_four.md)). Next is the final Kanto pass; ask which part he wants first. QoL round finished and tested 23 December (BATTLE INTRO, TM Case icons, move info box, SELECT party swap, six songs: [CHANGELOG](CHANGELOG.md)). **Day/night cycle** on hold on branch `day-night` until after the League ([plan](docs/owner_notes/2026-12-23_day_night.md)); **follower POKéMON** parked ([notes](docs/owner_notes/2026-12-23_follower_pokemon.md)). Order of play: [TODO](TODO.md#next-up-version-1-in-play-order). |
| Owner's team | All at **58** when he beat the Champion, 24 December (CHARIZARD, POLIWRATH, SNEASEL, KANGASKHAN, BUTTERFREE, ELECTABUZZ before the League). He plays by Nuzlocke rules |
| Reminders | Owner's 13 reminders before 1.0 (Jessie & James at Mt. Moon and S.S. ANNE, Butch and Cassidy, TVs, name rater, berry houses and more): [TODO.md](TODO.md#owners-reminders-before-10-20-december) |
| Next step | Owner's order (24 December), in a new chat: **1. Water encounters** (every surfing, OLD, GOOD and SUPER ROD table; Routes 19–21 and the Fuchsia pond surfing are done, and Route 23's surfing 23 December). **Started 24 December:** the owner wants nearby places to share one water table per region (e.g. CERULEAN, Routes 4, 24 and 25); regions and level bands agreed ([notes](docs/owner_notes/2026-12-24_water_encounters.md)); Viridian, Cerulean, Vermilion, East coast, South sea, Celadon's pond, Route 23, and all of Islands 1–3 in the game: the water sweep is finished until the postgame (Cerulean Cave, Islands 4–7), waiting for his test. Cerulean Cave waits until we get there (owner). Before that: listing the current water tables with levels and when each spot is first reachable, plus the MANTINE, GIRAFARIG and STARYU plans ([TODO](TODO.md#next-up-version-1-in-play-order)); no Gen 3 before the Champion. **2. Final pass through the first Kanto run**, adding his [reminders](TODO.md#owners-reminders-before-10-20-december) and the **day/night cycle** (branch `day-night`, [how to pick it up](docs/owner_notes/2026-12-23_day_night.md)), with one notes page per location as we go. Older retests still open: [steps](TODO.md#waiting-to-be-tested). Remind him to remove the debug menu before 1.0 |
| Last finished | **The Pokémon League**, tested by the owner 24 December ([notes](docs/owner_notes/2026-12-23_elite_four.md)). Small offers still open: BUTCH's opening line mentions the BIKE PARTS, odd for a player who skipped that quest; postgame lines for the League's BLACK BELT (AGATHA's new team) and COOLTRAINER (LANCE's cousin CLAIR is on Route 12) |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- **NO GUARD** (PIDGEOT and MACHAMP families, second ability) and REGENERATOR on SLOWPOKE and SLOWBRO are in and built, waiting for his test. He is working on the Elite Four (23 December).
- **Cinnabar collector sprite:** where the image came from, for [CREDITS.md](CREDITS.md).
- **Silph Co. product lab:** owner (17 December) isn't sure about items (he has an idea for the remaining TMs); maybe the lab offers move tutors instead. Later ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)).
- Lavender Town's full revisit (planned after Route 8 and Celadon; only the first changes are done).

## Suggested and not yet answered


- Makefile: make `maps.o` depend on every layout's `map.bin`, so a room edit alone rebuilds the maps (today the fix is `touch data/layouts/layouts.json`; see CLAUDE.md). Offered 2 December.
- Pewter Museum: Steven Stone is a post-game reminder in TODO.md (the old helper-NPC home suggestion is out of date: the helpers all have homes now).

## Needs in-game testing

Notes review (19 December): everything in the areas played through up to the Power Plant is marked tested or assumed passed. Still open ([TODO.md](TODO.md#waiting-to-be-tested), [CHANGELOG.md](CHANGELOG.md)):
- **Recent:** JANINE's and CLAIR's side views, beaten trainers' position and Viridian's old man (23 December); Kindle Road FISHERMAN, SHARON's new opening line, the "linked with KANTO" lines after LOSTELLE's rescue, BILL back in his cottage after the Sevii trip (22 December); Route 4 CRISSY at 40, trainer variety pass (STAN, LEX, ADAMUS, ZEEK, ALEX, JEFF, JANICE, S.S. ANNE TYLER, CARTER, DONALD, TILL, Route 3 SALLY and BEN, a Silph Co. 4F grunt), six post-Champion rematches matched to new teams, Shadow Claw tutor, VS SEEKER Fuchsia-tier rematches. (Owner, 19 December: RICH BOY sprite, boss music, all of Silph Co., OMINOUS WIND, AIR SLASH tested.)
- **Battle mechanics** (edge cases not yet seen in play): Shell Smash, Aurora Veil, Wild Charge's animation, multi-hit odds, ability edge cases (Solar Power, weather abilities, Liquid Ooze, Soundproof, Trace), trainer AI rows, the move relearner past 20 moves, BUG-19. (Owner, 19 December: Quiver Dance, Tailwind, Bulldoze, type items +20%, EV berries and the rebuilt learnsets work.)

## Later

The roadmap is in [TODO.md](TODO.md) (reorganised 20 December: [next up](TODO.md#next-up-version-1-in-play-order), [post-game and after 1.0](TODO.md#post-game-after-the-champion)); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
