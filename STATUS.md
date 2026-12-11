# STATUS.md — where things stand

**Last updated:** 10 December 2026. Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Kanto pass: Routes 12 and 13 done (Route 13 grass and the Route 12 follow-ups to test), Route 14 next** (owner, 9 December; Lavender Town and the Pokémon Tower are finished and tested). **Celadon is finished** (all of it tested by 9 December: Dept. Store, Vitamin Shop, Berry House, hotel, restaurant, condos, Game Corner and prize room, gambler and prize-rescue quests, ERIKA's gym, KOFFING, berries right after a hit; details in [CHANGELOG.md](CHANGELOG.md)). Celadon ideas not done (ability changer shop, gift Pokémon, water encounters, CELADON PARK, which would also join the BEAUTY's menu at (45, 12)) wait unless the owner brings them up |
| Next step | **Route 12 and its gatehouse tested 9 December.** To test: the Route 12 follow-ups (new levels, the SWIMMER's STARMIE → TAUROS card trade) and the **nature changer** in Mr. Fuji's house (steps in [TODO.md](TODO.md#waiting-to-be-tested), [notes](docs/owner_notes/2026-12-09_route12.md)). CLAIR becomes battleable in the post-game (TODO). **Route 13 tested 9 December** (new teams, FOCUS BLAST BLACK BELT replacing the Dojo tutor; [notes](docs/owner_notes/2026-12-09_route13.md)); its new grass table is to test. **Route 14 started:** cafe outside built and in the game (10 December); door sound and awning fixes to test ([notes](docs/owner_notes/2026-12-09_route14_cafe.md)). Route 14 trainers and grass tested 10 December; sign, Blastoise and DEXNAV-flash follow-ups to test ([notes](docs/owner_notes/2026-12-10_route14.md)). **Next: the cafe.** GIRAFARIG to the Safari Zone (owner). **ROOST CAFE built and tested (10 December); small follow-ups to test (beeps, SCIENTIST line, defeat picture position, debug CLEARED SILPH CO.; steps in [TODO.md](TODO.md#waiting-to-be-tested), [notes](docs/owner_notes/2026-12-09_route14_cafe.md#built-10-december)).** The tower rework is tested (owner's team after ERIKA and the tower: CHARMELEON, BUTTERFREE, ELECTABUZZ, POLIWRATH, SNEASEL, Lv 33–34; BUTTERFREE falling off here is intended). THE GRAVEYARD east of Lavender is on hold with CELADON PARK and the Vermilion ideas ([plan](docs/owner_notes/2026-12-09_the_graveyard.md)). Earlier Lavender work (Pokémon Tower rival, basement gone) passed 5 December. Also still to test: the +20% type items and the felt swap, the 4 December batch and the Rock Tunnel / Route 9 follow-ups. Still open: new homes for TM13, TM24, TM30 and TM35, the egg move / Gen 1–2 TM removal list, the tutor NPC swaps in TODO, and a new home for the EXP. SHARE (Route 15 still gives one) |
| Last finished | **Pokémon Tower rework** (9 December, tested; follow-ups for the lying-down old man and HOUNDOOM's moves count as tested; [CHANGELOG.md](CHANGELOG.md)). Before that: BUG-20 fixed (tested) |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- Ability changer: repurpose the Celadon Poké Ball shop or make a new shop for it (owner, 6 December).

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
