# STATUS.md — where things stand

**Last updated:** 23 December 2026 (Viridian Gym done and tested; Route 23 and Victory Road next). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Route 23 and Victory Road**, in a new chat (owner, 23 December). The save has beaten GIOVANNI (8 badges, cap 63 for the whole League). QoL round finished and tested 23 December (BATTLE INTRO, TM Case icons, move info box, SELECT party swap, six songs: [CHANGELOG](CHANGELOG.md)). **Day/night cycle** on hold on branch `day-night` until after the League ([plan](docs/owner_notes/2026-12-23_day_night.md)); **follower POKéMON** parked ([notes](docs/owner_notes/2026-12-23_follower_pokemon.md)). Order of play: [TODO](TODO.md#next-up-version-1-in-play-order). |
| Owner's team | Around **level 49–52** after GIOVANNI (his screenshots, 23 December: POLIWRATH 49, BUTTERFREE 52). Use this for test teams and difficulty, and ask if it matters |
| Reminders | Owner's 13 reminders before 1.0 (Jessie & James at Mt. Moon and S.S. ANNE, Butch and Cassidy, TVs, name rater, berry houses and more): [TODO.md](TODO.md#owners-reminders-before-10-20-december) |
| Next step | **Route 23 and Victory Road**, then the League. Wild tables, items and trainers done 23 December (untested); the League is next. No Gen 3 Pokémon before the Champion. The Viridian Gym is done and tested 23 December ([notes](docs/owner_notes/2026-12-23_viridian_gym.md)), with SOLID ROCK and the BUG-24 and BUG-25 fixes (owner's order, 23 December; [TODO](TODO.md#next-up-version-1-in-play-order)). Day/night comes after the League. First ask whether he has any more QoL ideas to do before it. For each new idea, say how big each idea is and what it conflicts with, and build only what he approves. Options page 2 is full: the next new option needs a third page. Older retests still open: POWER GEM learners and the quiet mimes, DIVE BALL, AUTO FAST SURF, TRICK and TAILWIND in the prize room, the Shadow Claw tutor ([steps](TODO.md#waiting-to-be-tested)), and the pre-GIOVANNI Silph Co. check. |
| Last finished | **Viridian Gym**, tested by the owner 23 December ([notes](docs/owner_notes/2026-12-23_viridian_gym.md)). Small offer still open: BUTCH's opening line mentions the BIKE PARTS, odd for a player who skipped that quest |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- **Elite Four** is in, untested ([teams](docs/owner_notes/2026-12-23_elite_four.md)). **Champion draft** sent 23 December: the Route 22 team at 57–60, level cap to 60; waiting for his answer, nothing changed yet (cap still 63).
- **NO GUARD** (PIDGEOT and MACHAMP families, second ability) and REGENERATOR on SLOWPOKE and SLOWBRO are in and built, waiting for his test. He is working on the Elite Four (23 December).
- **The League's levels:** the owner finished Victory Road 23 December with every trainer in the region beaten: CHARIZARD 52, POLIWRATH 53, SNEASEL "FEINT" 53, KANGASKHAN 52, BUTTERFREE 52, ELECTABUZZ 53. He is fine with grinding first (JOY & MEG on Bond Bridge now have two BLISSEY and four CHANSEY for it: 15,732 EXP a fight, about 27 fights for this team to reach 60). Suggested Elite Four 53–58, Champion and level cap 60; waiting for his choice (nothing changed yet).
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
