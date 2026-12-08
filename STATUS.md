# STATUS.md — where things stand

**Last updated:** 8 December 2026. Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Kanto pass: Celadon overhaul.** Part 1, the Dept. Store, done and tested 6 December (details in [CHANGELOG.md](CHANGELOG.md), test steps in [TODO.md](TODO.md#waiting-to-be-tested)). Part 2, the Vitamin Shop: EV berries sold there (300), vitamins and PP UP 4800, PP MAX 9900, three new people and a dialogue pass (6 December, **tested 6 December**). Part 3, the Berry House: the seven pinch berries sold at 2000 and a new SWIMMER♀ line (6 December, not yet tested). Celadon Hotel ROCKER gives a PP MAX and the Restaurant BEAUTY a TWISTEDSPOON (6 December, not yet tested). Poké Ball shop: QUICK BALL added, LUXURY BALL 3000 and last, dialogue pass, new COOLTRAINER♀ at (9, 6) (6 December, **tested 6 December**). City cleanup (6 December, **tested 6 December**): north-east grass and its encounters removed, the three shop signs read when walked into, NPC text fixed, TRAINER TIPS rewritten, the old Soft-Boiled tutor teaches SEED BOMB with a new EXEGGCUTE beside him (Route 13's reward needs a new prize). The ability changer will go in the Poké Ball shop or a new shop instead (owner to decide). Game Corner part 1: **CARD MATCH** on the three left-wall machines (0, 7), (0, 9), (0, 10) (7 December, **tested 7 December**; (0, 7) and (0, 9) added after testing; [notes](docs/owner_notes/2026-12-07_card_match.md)); part 2: **HIGHER OR LOWER** at (5, 6), (5, 9), (5, 10) (7 December, **tested 7 December**; [notes](docs/owner_notes/2026-12-07_higher_or_lower.md)); part 3: **LUCKY NINE** at (6, 6), (6, 7), (6, 9) (8 December, **tested 8 December** with its marquee panel; JACKPOT! now replaces PERFECT! in all three games; [notes](docs/owner_notes/2026-12-08_lucky_nine.md)); part 4: **POKéMON DERBY** at (11, 6), (11, 7), (11, 8) (8 December, **not yet tested**; [notes](docs/owner_notes/2026-12-08_pokemon_derby.md)); next: Game Corner NPC dialogue. Still to do: rest of the Game Corner, Rocket Hideout, ability changer shop, gift Pokémon, water encounters, new NPCs, the gym, and last Celadon Park (new area to the north). Then a full Lavender revisit |
| Next step | Owner builds and tests POKéMON DERBY (steps in [TODO.md](TODO.md#waiting-to-be-tested)). Also still waiting: owner builds and tests the 4 December batch and the Rock Tunnel / Route 9 follow-ups (steps in [TODO.md](TODO.md#waiting-to-be-tested)), then answers the open questions below. Still open: the egg move / Gen 1–2 TM removal list, the tutor NPC swaps in TODO, and a new home for the EXP. SHARE (Route 15 still gives one). The SHELL BELL is now sold at the Celadon Dept. Store 5F |
| Last finished | Game Corner part 4, **POKéMON DERBY**: bet on RAPIDASH, DODRIO, TAUROS or SLOWPOKE racing across a 7×4 board (8 December, not yet tested; steps in [TODO.md](TODO.md#waiting-to-be-tested)). Next (owner, new chat): Game Corner NPC dialogue. Before that: Game Corner part 3, **LUCKY NINE**, with its marquee panel; HIGHER OR LOWER's boxes in the same marquee style and a purple felt; JACKPOT! in place of PERFECT! in all three games (8 December, **all tested 8 December**). Next (owner, new chat): the next Game Corner item (more minigames: 10 slot machines still free; or the Game Corner NPC dialogue). Before that: LUCKY NINE marquee side panel and machine text (8 December, **tested 8 December**). Before that: Game Corner **LUCKY NINE** at (6, 6), (6, 7) and (6, 9), and the JACKPOT! banner in place of PERFECT! in CARD MATCH and HIGHER OR LOWER (8 December, not yet tested; steps in [TODO.md](TODO.md#waiting-to-be-tested)). Before that: Game Corner CARD MATCH minigame and follow-ups (7 December, tested); now on all three left-wall machines with a felt that scrolls up and to the right (not yet tested). **HIGHER OR LOWER**, the second minigame, on the slot machines (5, 6), (5, 9) and (5, 10), sharing the new `src/game_corner_minigame.c` with CARD MATCH (7 December, **tested 7 December** after a menu fix; CARD MATCH retested after the shared-code move, works; steps in [TODO.md](TODO.md#waiting-to-be-tested), [notes](docs/owner_notes/2026-12-07_higher_or_lower.md)). Next (owner, new chat): **more Game Corner minigames** (checklist in [the CARD MATCH notes](docs/owner_notes/2026-12-07_card_match.md#adding-another-minigame-checklist); 10 slot machines still free), then Game Corner NPC dialogue. Before that: Celadon City cleanup (6 December, tested). Before that: Celadon Dept. Store (6 December, tested). Before that: Route 8 MOO MOO MEADOWS (6 December; **tested 6 December**) and its follow-ups (NURSE's first visit and last line, GROWLITHE's line and petting with the healing tune, OFFICER JENNY always giving her request first, the SILK SCARF ball moved into the farmhouse, no click before the milk menu, LASS JULIA restored), not built here ([notes](docs/owner_notes/2026-12-06_route8.md)). Before that: MILTANK and TAUROS overworld sprites, the Route 8 farmhouse, Route 8 trainers and OFFICER JENNY |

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
- Passed 5 December: Lavender first changes (Pokémon Tower rival, basement gone) and the debug menu rival battles.
- Passed 5 December: Routes 9 and 10 and Rock Tunnel. New: Rock Tunnel levels +1, KINDLERs JESSE and TILL, HIKER ROCK, BRENT's line, Route 9 Cut tree stays cut, Charmander line Fire Punch for Dragon Breath.
- Passed 4 December: everything up to LT. SURGE in a new game (Vermilion, S.S. ANNE follow-ups, earlier areas). New: the 4 December playthrough batch.
- Passed 3 December: the S.S. ANNE batch and TM21 POISON JAB. New: Route 11 scientist and card trader (4 December); the S.S. ANNE follow-ups; the Vermilion batch (town, gym, dock, trades, fan club, Diglett's Cave, Route 2, VS SEEKER rematches) (steps in [TODO.md](TODO.md#waiting-to-be-tested)).
- Still open: the move relearner with more than 20 moves, Generation 2 and the one-level shifts, Ledian's TM48, the Bulldoze animation after its fix, Fae Voice on the seven Fairy types and the Whismur line, the rebuilt families beyond the spot checks, and BUG-19.
- The full list is every "Not yet tested" row in [CHANGELOG.md](CHANGELOG.md), with steps under "Waiting to be tested" in [TODO.md](TODO.md).

## Later

The roadmap is in [TODO.md](TODO.md); open moveset and balance topics are at the end of [LEARNSETS.md](LEARNSETS.md).
