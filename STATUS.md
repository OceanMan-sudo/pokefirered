# STATUS.md — where things stand

**Last updated:** 19 December 2026 (notes review). Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Routes 19 and 20** (19 December). Route 19: surf table, seven new teams (four SWIMMERS removed) and the SCORCH SAND tutor done; SCORCH SAND animation tidied. Route 20: surf table, new teams (BARRY and ROGER removed), SEAGALLOP boat removed and its rocks restored (the west rock opening that skips Seafoam stays, owner's). Waiting on the owner: DEAN (remove, or SEAKING, STARMIE 40?) and whether MISSY and MELISSA change. Owner tests Routes 19 and 20 together after. Fishing on both waits for the water pass. |
| Next step | Owner tested Route 21 and the Strange Cave (19 December): all good except POWER GEM, which had too few learners. Now 26 (Legends Z-A counts too, no regional forms), and the mimes no longer clap (owner's new lines). Owner retests POWER GEM and the new lines, plus DIVE BALL and AUTO FAST SURF ([steps](TODO.md#waiting-to-be-tested)); also still the Shadow Claw tutor and the boss music change. Still to test from Saffron: the pre-GIOVANNI Silph Co. check. |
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

- SCORCH SAND in the Game Corner prize room (like POWER GEM, 2,000 COINS)? And MATTHEW's post-game rematch (still POLIWHIRL, POLIWRATH 49; his new team is CROCONAW, FERALIGATR 40). Asked 19 December.

- Makefile: make `maps.o` depend on every layout's `map.bin`, so a room edit alone rebuilds the maps (today the fix is `touch data/layouts/layouts.json`; see CLAUDE.md). Offered 2 December.
- Pewter Museum: Steven Stone is a post-game reminder in TODO.md (the old helper-NPC home suggestion is out of date: the ability and nature changers have homes; only the egg move tutor is left, above).

## Needs in-game testing

Notes review (19 December): everything in the areas played through up to the Power Plant is marked tested or assumed passed. Still open ([TODO.md](TODO.md#waiting-to-be-tested), [CHANGELOG.md](CHANGELOG.md)):
- **Recent:** Shadow Claw tutor, VS SEEKER Fuchsia-tier rematches, BLAINE's ARCANINE (at Cinnabar). (Owner, 19 December: RICH BOY sprite, boss music, all of Silph Co., OMINOUS WIND, AIR SLASH tested.)
- **Battle mechanics** (edge cases not yet seen in play): Shell Smash, Aurora Veil, Wild Charge's animation, multi-hit odds, ability edge cases (Solar Power, weather abilities, Liquid Ooze, Soundproof, Trace), trainer AI rows, the move relearner past 20 moves, BUG-19. (Owner, 19 December: Quiver Dance, Tailwind, Bulldoze, type items +20%, EV berries and the rebuilt learnsets work.)

## Later

The roadmap is in [TODO.md](TODO.md); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
