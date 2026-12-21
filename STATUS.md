# STATUS.md — where things stand

**Last updated:** 21 December 2026 (Seafoam LIN KUEI warriors and SUB-ZERO). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Seafoam Islands rework** (21 December): FireRed's original rooms and Strength puzzle (restored 21 December morning, owner); four LIN KUEI warriors (1F-B3F) are ordinary trainers that vanish when beaten (owner places them in Porymap), SUB-ZERO's opening plays at either door, his B4F battle has locked hail and gives TM14, and a ladder beside him leads to ARTICUNO's room (B5F). All in the game and builds cleanly; sprite fixes in progress (overworld too big, white specks in the battle pictures); **next: the owner places the warriors and plays it** ([steps](TODO.md#waiting-to-be-tested)), then ARTICUNO's boss battle, the Mansion TM14's replacement and the item swaps. [Plan](docs/owner_notes/2026-12-20_seafoam_lin_kuei.md). |
| Reminders | Owner's 12 reminders before 1.0 (Jessie & James at Mt. Moon and S.S. ANNE, Butch and Cassidy, TVs, name rater, berry houses and more): [TODO.md](TODO.md#owners-reminders-before-10-20-december) |
| Next step | Owner tested Route 21 and the Strange Cave (19 December): all good except POWER GEM, which had too few learners. Now 26 (Legends Z-A counts too, no regional forms), and the mimes no longer clap (owner's new lines). Owner retests POWER GEM and the new lines, plus DIVE BALL, AUTO FAST SURF and TRICK and TAILWIND in the prize room (20 December) ([steps](TODO.md#waiting-to-be-tested)); also still the Shadow Claw tutor and the boss music change. Still to test from Saffron: the pre-GIOVANNI Silph Co. check. |
| Last finished | **Power Plant** (ZAPDOS roof and boss battle, ENGINEERS and POLICEMEN, OFFICER JENNY, wild levels): tested by the owner 19 December ([notes](docs/owner_notes/2026-12-17_power_plant_zapdos.md)) |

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
- Homes still to pick: TM13 ICE BEAM, TM24 THUNDERBOLT, TM35 FLAMETHROWER (owner has an idea), and the egg move tutor.
- Lavender Town's full revisit (planned after Route 8 and Celadon; only the first changes are done).

## Suggested and not yet answered


- Makefile: make `maps.o` depend on every layout's `map.bin`, so a room edit alone rebuilds the maps (today the fix is `touch data/layouts/layouts.json`; see CLAUDE.md). Offered 2 December.
- Pewter Museum: Steven Stone is a post-game reminder in TODO.md (the old helper-NPC home suggestion is out of date: the ability and nature changers have homes; only the egg move tutor is left, above).

## Needs in-game testing

Notes review (19 December): everything in the areas played through up to the Power Plant is marked tested or assumed passed. Still open ([TODO.md](TODO.md#waiting-to-be-tested), [CHANGELOG.md](CHANGELOG.md)):
- **Recent:** Route 4 CRISSY at 40, trainer variety pass (STAN, LEX, ADAMUS, ZEEK, ALEX, JEFF, JANICE, S.S. ANNE TYLER, CARTER, DONALD, TILL, Route 3 SALLY and BEN, a Silph Co. 4F grunt), six post-Champion rematches matched to new teams, Shadow Claw tutor, VS SEEKER Fuchsia-tier rematches, BLAINE's ARCANINE (at Cinnabar). (Owner, 19 December: RICH BOY sprite, boss music, all of Silph Co., OMINOUS WIND, AIR SLASH tested.)
- **Battle mechanics** (edge cases not yet seen in play): Shell Smash, Aurora Veil, Wild Charge's animation, multi-hit odds, ability edge cases (Solar Power, weather abilities, Liquid Ooze, Soundproof, Trace), trainer AI rows, the move relearner past 20 moves, BUG-19. (Owner, 19 December: Quiver Dance, Tailwind, Bulldoze, type items +20%, EV berries and the rebuilt learnsets work.)

## Later

The roadmap is in [TODO.md](TODO.md) (reorganised 20 December: [next up](TODO.md#next-up-version-1-in-play-order), [post-game and after 1.0](TODO.md#post-game-after-the-champion)); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
