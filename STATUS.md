# STATUS.md — where things stand

**Last updated:** 8 December 2026. Keep this to one screen: replace old entries instead of adding to them. History goes in [CHANGELOG.md](CHANGELOG.md).

## Now

| Item | State |
|---|---|
| Current focus | **Kanto pass: Celadon overhaul.** Part 1, the Dept. Store, done and tested 6 December (details in [CHANGELOG.md](CHANGELOG.md), test steps in [TODO.md](TODO.md#waiting-to-be-tested)). Part 2, the Vitamin Shop: EV berries sold there (300), vitamins and PP UP 4800, PP MAX 9900, three new people and a dialogue pass (6 December, **tested 6 December**). Part 3, the Berry House: the seven pinch berries sold at 2000 and a new SWIMMER♀ line (6 December, not yet tested). Celadon Hotel ROCKER gives a PP MAX and the Restaurant BEAUTY a TWISTEDSPOON (6 December, not yet tested). Poké Ball shop: QUICK BALL added, LUXURY BALL 3000 and last, dialogue pass, new COOLTRAINER♀ at (9, 6) (6 December, **tested 6 December**). City cleanup (6 December, **tested 6 December**): north-east grass and its encounters removed, the three shop signs read when walked into, NPC text fixed, TRAINER TIPS rewritten, the old Soft-Boiled tutor teaches SEED BOMB with a new EXEGGCUTE beside him (Route 13's reward needs a new prize). The ability changer will go in the Poké Ball shop or a new shop instead (owner to decide). Game Corner part 1: **CARD MATCH** on the three left-wall machines (0, 7), (0, 9), (0, 10) (7 December, **tested 7 December**; (0, 7) and (0, 9) added after testing; [notes](docs/owner_notes/2026-12-07_card_match.md)); part 2: **HIGHER OR LOWER** at (5, 6), (5, 9), (5, 10) (7 December, **tested 7 December**; [notes](docs/owner_notes/2026-12-07_higher_or_lower.md)); part 3: **LUCKY NINE** at (6, 6), (6, 7), (6, 9) (8 December, **tested 8 December** with its marquee panel; JACKPOT! now replaces PERFECT! in all three games; [notes](docs/owner_notes/2026-12-08_lucky_nine.md)); part 4: **POKéMON DERBY** at (11, 6), (11, 7), (11, 8) (8 December, **tested 8 December**; [notes](docs/owner_notes/2026-12-08_pokemon_derby.md)); felts swapped (HIGHER OR LOWER orange, DERBY purple, CARD MATCH still green; not yet tested). **Minigames finished** (owner: moving on from the casino games). **Prize room reworked** (8 December, **tested 8 December**; type items then raised to +20%, not yet tested): type items incl. the new FAIRY FEATHER at 1,000, five one-of-a-kind level 30 POKéMON, and a repeat move tutor for COINS ([CHANGELOG](CHANGELOG.md), test steps in [TODO.md](TODO.md#waiting-to-be-tested)). Next: the owner's **Game Corner review** (8 December, **tested 8 December**: column 11 all DERBY, CARD MATCH jackpot 15×, INFO CLERK menu, NPC lines, jackpot quest for a shiny SNORLAX, JAMES in place of the grunt; [notes](docs/owner_notes/2026-12-08_game_corner_review.md)), then the Celadon prize rescue (Hotel WOMAN, **tested 8 December**; [notes](docs/owner_notes/2026-12-08_prize_rescue_npc.md)). Rocket Hideout reworked 8 December (**tested 8 December**). Still to do: rest of the Game Corner, ability changer shop, gift Pokémon, water encounters, new NPCs, the gym, and last Celadon Park (new area to the north). Then a full Lavender revisit |
| Next step | **Celadon wrap-up** (owner tested the gym and the last edits 8 December): test the KOFFING chasing the LITTLE GIRL (steps in [TODO.md](TODO.md#waiting-to-be-tested)); waiting on the owner for the what's-new BEAUTY menu position (screenshot didn't come through) and approval of the pinch berry change (below). Other Celadon items still listed (ability changer shop, gift Pokémon, water encounters, new NPCs, Celadon Park) wait unless the owner brings them up; when CELADON PARK is added, also add it to the BEAUTY's menu at (45, 12). Also still to test: the +20% type items and the felt swap, the 4 December batch and the Rock Tunnel / Route 9 follow-ups. Still open: new homes for TM13, TM24, TM30 and TM35, the egg move / Gen 1–2 TM removal list, the tutor NPC swaps in TODO, and a new home for the EXP. SHARE (Route 15 still gives one). The SHELL BELL is now sold at the Celadon Dept. Store 5F |
| Last finished | **Celadon Gym** (8 December, not yet tested): new teams for the seven trainers and ERIKA (JUMPLUFF, VICTREEBEL, Regenerator TANGELA, VILEPLUME, each with a pinch berry); TANGELA's second ability is Regenerator; new Saffron gate guard TEA lines. Before that, the last Celadon city edits (BEAUTY menu, actor with KING'S ROCK, condo changes, not yet tested). Details in [CHANGELOG.md](CHANGELOG.md), test steps in [TODO.md](TODO.md#waiting-to-be-tested) |

## Learnset progress

| Group | State |
|---|---|
| Generation 1 | Rebuilt and reviewed, except Ditto (original list, which is only Transform) |
| Generation 2 | Rebuilt and reviewed (Unown keeps Hidden Power only) |
| Generation 3 | Rebuilt. After Wurmple the owner approved the rest in one pass; Clamperl, Beldum and Feebas keep their original lists |
| Later relatives already rebuilt | Crobat, Pichu, Cleffa, Igglybuff, Bellossom, Politoed, Espeon, Umbreon, Slowking, Steelix, Scizor, Kingdra, Porygon2, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Blissey |
| All other species | None left (Ditto, Unown, Clamperl and Beldum are original on purpose) |

## Waiting on the owner

- Pinch berries (8 December): they only work at the end of the turn (as in the original game: `ItemBattleEffects` case `ITEMEFFECT_NORMAL`, `src/battle_util.c`; ORAN/SITRUS and the FIGY-type berries too). Proposed: also check them right after a hit (the `ITEMEFFECT_MOVE_END` step), with new battle scripts that return instead of ending; owner to approve and say whether ORAN, SITRUS and the FIGY-type berries change too.
- What's-new BEAUTY (45, 12): her menu (`dynmultichoice` at 13, 0) sits in an awkward spot; owner to resend the screenshot.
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
