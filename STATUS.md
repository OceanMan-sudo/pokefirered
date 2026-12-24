# STATUS.md — where things stand

**Last updated:** 23 December 2026 (QoL additions: BATTLE INTRO tested, TM Case icons and six new songs, move info box and SELECT party swap tested; follower POKéMON assessed). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **QoL additions** (owner, 23 December: under way, before GIOVANNI). **BATTLE INTRO** option done and tested. **TM Case party icons** done and tested. **Move info box** (START in the FIGHT menu) and **SELECT party swap** done and tested. **Day/night cycle**: prototype tested and liked 23 December, on hold on its own branch `day-night` until the League is done ([plan](docs/owner_notes/2026-12-23_day_night.md)). **Follower POKéMON**: assessed and parked, not built ([notes](docs/owner_notes/2026-12-23_follower_pokemon.md)). **Music**: six new songs done and tested ([list](docs/owner_notes/2026-12-23_custom_music.md#owners-picks-23-december)). He has more to discuss, one at a time, including custom music ([what to know about adding MIDIs](docs/owner_notes/2026-12-23_custom_music.md)). Then the **Viridian Gym**. The save is on the Sevii Islands, after LOSTELLE's rescue (7 badges, cap 55). Order of play: [TODO](TODO.md#next-up-version-1-in-play-order). |
| Owner's team | Around **level 47–48** after Cinnabar (owner, 22 December). Use this for test teams and difficulty, and don't assume lower levels because he hasn't sent an update; ask if it matters |
| Reminders | Owner's 13 reminders before 1.0 (Jessie & James at Mt. Moon and S.S. ANNE, Butch and Cassidy, TVs, name rater, berry houses and more): [TODO.md](TODO.md#owners-reminders-before-10-20-december) |
| Next step | **Viridian Gym** (started 23 December): the owner decided its trainers become a mix of male and female ROCKETs, with one BUTCH and one CASSIDY (each needs a single battle picture; only the combined one is in the game, the owner's separate ones are in `dev_scripts/butch_cassidy/source/`). He was given the current teams; **waiting for his list of who changes and their teams**. Nothing built yet. Still to do: redo GIOVANNI's gym and set the 7-badge cap, then Victory Road and the League (owner's order, 23 December; [TODO](TODO.md#next-up-version-1-in-play-order)). Day/night comes after the League. First ask whether he has any more QoL ideas to do before it. For each new idea, say how big each idea is and what it conflicts with, and build only what he approves. Options page 2 is full: the next new option needs a third page. Older retests still open: POWER GEM learners and the quiet mimes, DIVE BALL, AUTO FAST SURF, TRICK and TAILWIND in the prize room, the Shadow Claw tutor ([steps](TODO.md#waiting-to-be-tested)), and the pre-GIOVANNI Silph Co. check. |
| Last finished | **Sevii Islands 1–3**: Three Island tested by the owner 23 December ("all tested and work"), One and Two Island 22 December ([notes](docs/owner_notes/2026-12-22_sevii_islands.md)) |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- **Cinnabar collector sprite:** where the image came from, for [CREDITS.md](CREDITS.md).
- **Silph Co. product lab:** owner (17 December) isn't sure about items (he has an idea for the remaining TMs); maybe the lab offers move tutors instead. Later ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)).
- GIOVANNI's gym is still FireRed's, except his ace RHYHORN is 55 (was 50) so the cap after BLAINE is 55 while testing (owner, 22 December). Set both properly when he is redone.
- Lavender Town's full revisit (planned after Route 8 and Celadon; only the first changes are done).

## Suggested and not yet answered


- Makefile: make `maps.o` depend on every layout's `map.bin`, so a room edit alone rebuilds the maps (today the fix is `touch data/layouts/layouts.json`; see CLAUDE.md). Offered 2 December.
- Pewter Museum: Steven Stone is a post-game reminder in TODO.md (the old helper-NPC home suggestion is out of date: the helpers all have homes now).

## Needs in-game testing

Notes review (19 December): everything in the areas played through up to the Power Plant is marked tested or assumed passed. Still open ([TODO.md](TODO.md#waiting-to-be-tested), [CHANGELOG.md](CHANGELOG.md)):
- **Recent:** Kindle Road FISHERMAN, SHARON's new opening line, the "linked with KANTO" lines after LOSTELLE's rescue, BILL back in his cottage after the Sevii trip (22 December); Route 4 CRISSY at 40, trainer variety pass (STAN, LEX, ADAMUS, ZEEK, ALEX, JEFF, JANICE, S.S. ANNE TYLER, CARTER, DONALD, TILL, Route 3 SALLY and BEN, a Silph Co. 4F grunt), six post-Champion rematches matched to new teams, Shadow Claw tutor, VS SEEKER Fuchsia-tier rematches. (Owner, 19 December: RICH BOY sprite, boss music, all of Silph Co., OMINOUS WIND, AIR SLASH tested.)
- **Battle mechanics** (edge cases not yet seen in play): Shell Smash, Aurora Veil, Wild Charge's animation, multi-hit odds, ability edge cases (Solar Power, weather abilities, Liquid Ooze, Soundproof, Trace), trainer AI rows, the move relearner past 20 moves, BUG-19. (Owner, 19 December: Quiver Dance, Tailwind, Bulldoze, type items +20%, EV berries and the rebuilt learnsets work.)

## Later

The roadmap is in [TODO.md](TODO.md) (reorganised 20 December: [next up](TODO.md#next-up-version-1-in-play-order), [post-game and after 1.0](TODO.md#post-game-after-the-champion)); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
