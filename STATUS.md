# STATUS.md — where things stand

**Last updated:** 23 December 2026 (Three Island teams and wild tables built). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Sevii Islands 1–3**, One and Two Island tested 22 December; Three Island teams, wild tables and HYPNO built 23 December, to test ([notes and open questions](docs/owner_notes/2026-12-22_sevii_islands.md)). Owner wants to move through them quickly, one island and its routes at a time. The save is on One Island, after BLAINE (7 badges, cap 55). Order of play: [TODO](TODO.md#next-up-version-1-in-play-order). |
| Owner's team | Around **level 47–48** after Cinnabar (owner, 22 December). Use this for test teams and difficulty, and don't assume lower levels because he hasn't sent an update; ask if it matters |
| Reminders | Owner's 13 reminders before 1.0 (Jessie & James at Mt. Moon and S.S. ANNE, Butch and Cassidy, TVs, name rater, berry houses and more): [TODO.md](TODO.md#owners-reminders-before-10-20-december) |
| Next step | Owner tested Route 21 and the Strange Cave (19 December): all good except POWER GEM, which had too few learners. Now 26 (Legends Z-A counts too, no regional forms), and the mimes no longer clap (owner's new lines). Owner retests POWER GEM and the new lines, plus DIVE BALL, AUTO FAST SURF and TRICK and TAILWIND in the prize room (20 December) ([steps](TODO.md#waiting-to-be-tested)); also still the Shadow Claw tutor and the boss music change. Still to test from Saffron: the pre-GIOVANNI Silph Co. check. |
| Last finished | **Cinnabar Island**, with the gym and BILL's boat scene: tested by the owner 22 December |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- **Three Island:** the rival event draft (battle or talk, team, wording: [notes](docs/owner_notes/2026-12-22_sevii_islands.md#rival-on-three-island-owners-idea-23-december-draft-not-approved-nothing-built)) and the [BIKER sprites](docs/owner_notes/2026-12-22_sevii_islands.md#asked-not-yet-answered). He is adding house NPCs himself.
- **Cinnabar collector sprite:** where the image came from, for [CREDITS.md](CREDITS.md).
- **Silph Co. product lab:** owner (17 December) isn't sure about items (he has an idea for the remaining TMs); maybe the lab offers move tutors instead. Later ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)).
- GIOVANNI's gym is still FireRed's, except his ace RHYHORN is 55 (was 50) so the cap after BLAINE is 55 while testing (owner, 22 December). Set both properly when he is redone.
- Lavender Town's full revisit (planned after Route 8 and Celadon; only the first changes are done).

## Suggested and not yet answered


- Makefile: make `maps.o` depend on every layout's `map.bin`, so a room edit alone rebuilds the maps (today the fix is `touch data/layouts/layouts.json`; see CLAUDE.md). Offered 2 December.
- Pewter Museum: Steven Stone is a post-game reminder in TODO.md (the old helper-NPC home suggestion is out of date: the helpers all have homes now).

## Needs in-game testing

Notes review (19 December): everything in the areas played through up to the Power Plant is marked tested or assumed passed. Still open ([TODO.md](TODO.md#waiting-to-be-tested), [CHANGELOG.md](CHANGELOG.md)):
- **Recent:** Three Island teams, wild tables and HYPNO 50 (23 December); Kindle Road FISHERMAN, SHARON's new opening line, the "linked with KANTO" lines after LOSTELLE's rescue, BILL back in his cottage after the Sevii trip (22 December); Route 4 CRISSY at 40, trainer variety pass (STAN, LEX, ADAMUS, ZEEK, ALEX, JEFF, JANICE, S.S. ANNE TYLER, CARTER, DONALD, TILL, Route 3 SALLY and BEN, a Silph Co. 4F grunt), six post-Champion rematches matched to new teams, Shadow Claw tutor, VS SEEKER Fuchsia-tier rematches. (Owner, 19 December: RICH BOY sprite, boss music, all of Silph Co., OMINOUS WIND, AIR SLASH tested.)
- **Battle mechanics** (edge cases not yet seen in play): Shell Smash, Aurora Veil, Wild Charge's animation, multi-hit odds, ability edge cases (Solar Power, weather abilities, Liquid Ooze, Soundproof, Trace), trainer AI rows, the move relearner past 20 moves, BUG-19. (Owner, 19 December: Quiver Dance, Tailwind, Bulldoze, type items +20%, EV berries and the rebuilt learnsets work.)

## Later

The roadmap is in [TODO.md](TODO.md) (reorganised 20 December: [next up](TODO.md#next-up-version-1-in-play-order), [post-game and after 1.0](TODO.md#post-game-after-the-champion)); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
