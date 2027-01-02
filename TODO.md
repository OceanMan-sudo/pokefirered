# TODO — roadmap and outstanding tasks

Last updated: 20 December 2026 (full review: finished work moved out, stale rows fixed against the game files; the owner set everything post-game and every expansion to after 1.0). Scope set 27 November 2026. What was done and when is in [CHANGELOG.md](CHANGELOG.md); this file only lists what is still to do, plus the decisions that steer it.

## Version 1 goal

A quality-of-life upgrade and a new difficulty curve with fresh teams, across a freshened-up Kanto, with rules that suit Nuzlocke play. Bigger new adventures (expansions, new post-game features) come [after 1.0](#after-version-10).

**Guiding rule for the Kanto pass (owner, 29 November):** FireRed should still feel like FireRed, and Kanto like Kanto, but spiced up with QoL and interesting new things (new graphics, NPCs and features are welcome where they fit).

## Postgame order (owner, 27 December)

Islands 4-7, every POKéMON in one playthrough, legendary encounters and areas, gym leader and Elite Four quests, Cerulean Cave, HOENN SAFARI ZONE, Battle Frontier if we can: [plan](docs/owner_notes/2026-12-27_postgame_plan.md). This replaces older lines below that put these after 1.0. Seafoam Resort is on hold.

## Next up (version 1, in play order)

**Order from here (owner, 24 December):** the water sweep (9) first, then the final pass through Kanto with his reminders and day/night (8).

1. **Test Routes 19 and 20** (owner testing now) and the Route 21 retests (POWER GEM learners, the quiet mimes, DIVE BALL, AUTO FAST SURF), plus the Shadow Claw tutor: steps under [Waiting to be tested](#waiting-to-be-tested).
2. ~~**Seafoam Islands**~~ ✅ done and tested 21 December: wild tables done 21 December (owner's tables, Lv 28–42, fishing to 50); items (BLIZZARD TM on B4F, DIVE BALL on B1F), ARTICUNO boss battle and four trainers done the same day. The west rock opening past Seafoam stays (owner, 19 December).
3. **Cinnabar Island** (the legends house first; BLAINE and his gym last, once the rest of Cinnabar is done: owner, 21 December): ~~redo BLAINE and his gym~~ (tested 22 December; [notes](docs/owner_notes/2026-12-22_cinnabar_gym.md)), ~~the Battle House~~ ✅ (tested 21 December), ~~the wrong door at (8, 16)~~ (fixed 21 December with the two new houses), ~~the legends quest in the left house~~ ✅ ([notes](docs/owner_notes/2026-12-21_cinnabar.md)), ~~a POKéMON LAB NPC who mentions the collector looking for the birds~~ ✅ (21 December), ~~the SEEL "SEELOR" trade~~ ✅ (now STEELIX "THUMPER" for a SKARMORY, 22 December), teams and encounters. The POWER GEM HIKER already waits in the POKéMON CENTER.
4. **Pokémon Mansion** (started 21 December, [notes](docs/owner_notes/2026-12-21_pokemon_mansion.md)): ~~all doors open~~ and ~~MR. FUJI's diaries quest~~ and ~~encounters~~, ~~trainers~~ and ~~items~~: ✅ done and tested 21 December (last touch-ups to retest).
5. ~~**Sevii Islands 1–3**~~ ✅ done and tested 22–23 December ([notes](docs/owner_notes/2026-12-22_sevii_islands.md)). Next, before GIOVANNI: the owner's **QoL additions**, including custom music ([MIDI notes](docs/owner_notes/2026-12-23_custom_music.md)).
6. ~~**Viridian Gym**~~ ✅ done and tested 23 December ([notes](docs/owner_notes/2026-12-23_viridian_gym.md)); 7-badge cap 52.
7. **Route 23, Victory Road, the League**: Route 22's second rival fight, Route 23 and Victory Road are in (23 December); the Elite Four and the Champion are in too. **All done and tested 24 December.**
8. ✅ **Finished and tested 25 December** (battle backdrops included). **Day/night cycle** (owner, 23 December: after the League, as part of the final Kanto pass): round 1 (colours on every outdoor map, on/off option) is done and tested (24 December). Round 2 (windows in Pallet, Viridian, Pewter, Cerulean, and lit glass doors) is done and tested (25 December). Round 3 is done and tested. Round 4 (Fuchsia, Cinnabar, Indigo Plateau), the last for Kanto, is done and tested (25 December); Sevii's windows come with the islands ([rounds](docs/owner_notes/2026-12-23_day_night.md#rounds-owner-approved-24-december)).
9. ~~**Water sweep**~~ in the game 24 December, to test ([notes](docs/owner_notes/2026-12-24_water_encounters.md)). Postgame: Cerulean Cave and Islands 4–7.
10. **Finish version 1** (Phase 7 below).

## Decisions

| Topic | Decision |
|---|---|
| Code base | Stay on the current code. Do not switch to the pokeemerald-expansion toolkit (artwork or ideas may still be borrowed, with credit) |
| Audience | Only you |
| Game version | FireRed first. A redone LeafGreen maybe later |
| Pokémon | Focus on the original 386. **No Generation 3 before the Champion** (owner, 17 December); the Fuchsia FEEBAS and the Pewter Museum fossils (LILEEP, ANORITH) are deliberate exceptions. Generation 3, evolutionary relatives and more legends come [after 1.0](#after-version-10) |
| Fairy type | Follow Generation 6, including the type chart |
| Learnsets | Rebuilt for all three generations (see [LEARNSETS.md](LEARNSETS.md)). Move tutors are placed area by area (see [MOVE_TUTOR_LOCATIONS.md](MOVE_TUTOR_LOCATIONS.md)) |
| Trainers | Every trainer gets updated. AI stepped up by trainer type, not brutally hard: early trainers stay simple, stronger route trainers learn to go for knockouts, bosses keep their full logic with small tweaks |
| Level cap | Hard cap: no EXP and no Rare Candies at the cap. Goes by badge count (numbers in the level curve), one cap for the whole League, lifts after the first Champion clear. Pokémon at the cap still earn EVs, and the Day Care stops at the cap. The cap before each gym equals the leader's highest level |
| Default rules | No difficulty mode. Set battle style, no Bag items in trainer battles and level cap on by default, each switchable in the Options menu at any time |
| Enemy trainers | Never use items |
| Trainer AI | Three levels by trainer class. Bosses (Level 3) save the last Pokémon in their team for last. No class-specific moves |
| VS SEEKER rematches | Follow vanilla (owner, 14 December): only trainers who get a new team at a stage in vanilla get one, unlock points stay vanilla, and rematch teams follow each trainer's new team. Trainers may skip older tiers |
| Eggs | Hatch at level 1 (owner, 13 December) |
| Shiny odds | 1/4096; the SHINY CHARM (Safari challenge) makes it about 3/4096 and affects every encounter |
| Rare Candies | Keep the house that gives them. They can't be sold (owner, 22 December): a refilled batch of 99 was worth ¥237,600 |
| Shiny SNORLAX jackpot quest | Stays hard: a CARD MATCH jackpot still needs a perfect game, about 1 in 105 (owner, 22 December) |
| Saffron Battle House repeat prize | Stays a FRESH WATER, for flavour: the ¥100 fee buys rematches and EXP (owner, 22 December) |
| Routes 19–21 trainer levels | Fine as they are (owner, 22 December) |
| Repels | Infinite repels dropped. Prompt to use another when one runs out. Prices 10, 20, 30 |
| QoL turned down | Faster EXP and HP bars (he likes the Gen 3 feel), swapping a catch into a full party (soft lock worry), item descriptions on pickup, simpler fishing, FLY from the TOWN MAP, poison stopping at 1 HP, move effectiveness in battle (owner, 23 December) |
| Running | Run from the start (no shoes needed), allowed everywhere. Auto-run switchable, off at first |
| Wild battles | Hold B as the wild Pokémon slides in to get an escape prompt (usual escape checks; a failed escape costs the turn) |
| All 386 obtainable | Not required for version 1; some can wait |
| Unfinished areas | Seafoam Resort and `NewMap1` are part of version 1 |
| Friendship evolutions | Keep as they are (owner, 29 November) |
| Move relearner | The FAT MAN in the Fuchsia SAFARI ZONE office, free and unlimited once a TAUROS is caught (13 December) |
| Egg moves without a parent, Gen 1–2-only TM entries | Drop them (owner, 29 November). List to be shown before removal |
| Missing Pokémon | Give them sources during the Kanto pass |
| Visual style | Stay consistent with FireRed: repurpose existing assets rather than a different art style |
| Prize room tutors | Every tutor move is also sold in the Celadon Game Corner prize room once its tutor has taught it, unless that causes a problem (owner, 20 December). Trick and Tailwind added 20 December at 1,000 COINS |

## Owner's reminders before 1.0 (20 December)

Added by the owner as reminders; each needs its plan agreed before building.

- [x] **JESSIE & JAMES** first fight at Mt. Moon ([plan and dialogue](docs/owner_notes/2026-12-25_mt_moon_jessie_james.md), ✅ built and tested 25 December), another on the S.S. ANNE ([notes](docs/owner_notes/2026-12-26_ss_anne_jessie_james.md), ✅ built and tested 26 December)
- [x] **BUTCH and CASSIDY earlier:** BUTCH replaces the Nugget Bridge ROCKET (Route 24, `Route24_EventScript_Rocket`); CASSIDY replaces the ROCKET at the Cerulean dig house. **BUTCH is in (26 December)**, tested the same day ([CHANGELOG](CHANGELOG.md)); losing to him and coming back for another NUGGET stays, as in the original (owner). **CASSIDY is in too (26 December)**, tested the same day. **Rematch after the Champion** on the Route 18 gatehouse 2F built 26 December ([notes](docs/owner_notes/2026-12-12_butch_cassidy.md#rematch-after-the-champion-owner-26-december-2026))
- [x] **TVs:** every TV that can be read in Kanto has its own lines (25 December; the last six were Viridian's SPEARY house, Vermilion's PIDGEY letter house, Lavender's three houses and the Route 16 FLY house). The Sevii Islands have no TVs, and upstairs TVs are blocked by their consoles. `CeladonCity_House1`'s TV keeps the stock line: the Rocket chief stands in front of it and never leaves (no flag, even after the Rockets are beaten), so the owner chose to skip it. **Format for every TV (owner, 25 December):** the scene, then "…It's a X!" as the last box, with the genre in lower case unless it has a proper noun. No "There's a show on TV." opener. The existing TVs were changed to this 25 December; exceptions (owner): the player's house and the Celadon Dept. Store games stay as they were, and the Cerulean horror movie ends "…Goodness! This is some sort of horror movie!"
- [x] **Route 9:** A.J., the anime's SANDSHREW trainer, as in Yellow: built and tested 26 December ([notes](docs/owner_notes/2026-12-04_route9.md))
- [x] **Name rater** moved to Cerulean City (`CeruleanCity_House1`), tested 26 December ([CHANGELOG](CHANGELOG.md))
- [x] **Nature changer** moved into the name rater's old house (`LavenderTown_House2`), tested 26 December ([CHANGELOG](CHANGELOG.md))
- [x] **Johto starter gift NPC in Silph Co.** (built 26 December, 4F, [notes](docs/owner_notes/2026-12-26_celadon_saffron.md)) after the Rocket mission (today one Johto starter comes from the Celadon Hotel rescue or the ROOST CAFE: decide how the two fit together)
- [x] **Berry houses** (Pewter, Celadon, Vermilion) restyled as Emerald's Pretty Petal Flower Shop, built and tested 25 December ([CHANGELOG](CHANGELOG.md))
- [x] **Review the gatehouse east of Vermilion** (26 December: AIDE and trade updated) (Route 11's east gatehouse, `Route11_EastEntrance`), (its upstairs AIDE gives the LUCKY EGG since 26 December)
- [x] ~~New place for TM30 SHADOW BALL~~: MR. FUJI's diaries quest in the Pokémon Mansion (21 December); the Route 15 AIDE gives the CHOICE BAND instead
- [x] **HARD STONE in Rock Tunnel:** B1F (9, 2) since 21 December (was a MAX ETHER)
- [x] **SOFT SAND in Diglett's Cave:** (45, 40) since 26 December
- [ ] **Notes by location** (owner: wait until the hack is complete, 26 December) (23 December): organise the notes so each location has its own page listing everything changed there
- [x] **Female PSYCHICS in the Saffron Gym** (built 26 December: AMANDA, STACY and TASHA) (owner, 25 December, during the final checkups): the picture `TRAINER_PIC_PSYCHIC_F` is only used on the Sevii Islands now; the gym's four PSYCHICS (JOHAN, CAMERON, PRESTON, TYRON) are all male
- [x] **Island trainer classes earlier in the game** (owner, 25 December, during the final checkups): sprinkle some of them into Kanto. Only on the islands now: AROMA LADY, PAINTER, LADY, TUBER, female PSYCHIC, male PKMN RANGER. One battle in Kanto: female PKMN RANGER (Victory Road), CRUSH GIRL (Route 14), CRUSH KIN (Route 15), COOL COUPLE (Victory Road). **The rest are skipped, TUBERS and male RANGERS included (owner, 26 December), so this is finished.** **Decided 25 December, Route 25:** BREEDER HALEY becomes an AROMA LADY (SUNFLORA, TANGELA 18) and HIKER WAYNE an AROMA LADY with a matching team; everyone else there stays. PAINTER goes on **Route 11, east of Vermilion** (owner, 26 December); {PKMN} RANGER doesn't fit Route 25 (owner). **Built 25 December** (WAYNE is now IVY), tested 26 December ([CHANGELOG](CHANGELOG.md)). **LADY:** ANN and ELEANOR on the S.S. ANNE, tested 26 December
- [ ] **Champion lines, town by town** (owner, 25 December: the postgame feels lifeless because hardly anyone acknowledges you're the CHAMPION): in each town of the final pass, give a few existing NPCs a line that changes after the Champion (`FLAG_SYS_GAME_CLEAR`, no new flags). Nothing big. Progress: **Pallet Town** is in (25 December: MOM, OAK, Cheri Berry kid, sign lady, head scientist, town sign), tested 26 December; Pallet is good for now (owner, 25 December), with two things for later: the rival by his door ([Part 8](#part-8-after-the-champion)) and OAK's FARAWAY ISLAND ticket ([Expansions](#expansions-new-areas)) and turned down a line for the lab's female aide ("a bit much"). **Viridian City:** no other clean-up (owner, 25 December); the coffee old man's CHAMPION line is in (25 December), tested 26 December. **Gym guy:** one shared line after the Champion is in (25 December, `data/scripts/gym_guy.inc`) at the Pewter, Cerulean, Vermilion, Fuchsia, Saffron and Cinnabar gyms and the Indigo Plateau, tested 26 December; the Viridian Gym and Celadon Game Corner keep their own lines (owner). **Pewter City:** no new lines for now (owner, 25 December). He likes the draft for the man outside who calls trainers jabronis ("They're all like BUG CATCHERS, you know, just jabro… / Wait. You're the CHAMPION! / …You didn't hear that jabroni stuff, did you?"), kept here in case. **Cerulean, Saffron, Fuchsia, Cinnabar:** one NPC each, approved and in (26 December), not yet tested: Cerulean YOUNGSTER (34, 22) "A TRAINER's life is tough, isn't it? / …Wait, you're the CHAMPION?! / I guess it paid off for one of us!"; Saffron POKéMON CENTER YOUNGSTER "I used to wish the ELITE FOUR would come and stomp TEAM ROCKET. / But you stomped TEAM ROCKET, and then you stomped the ELITE FOUR! / That's way better!"; Fuchsia POKéMON CENTER COOLTRAINER♀ "There's a narrow trail west of VIRIDIAN CITY. It goes to the POKéMON LEAGUE HQ… / Oh! You're the CHAMPION! I guess you know the way."; Cinnabar POKéMON CENTER COOLTRAINER♀ "I finally got into the CINNABAR GYM, but BLAINE's quiz stumped me. / He said the new CHAMPION got through it. / …Wait. That's you, isn't it?" **Gym leaders' after-Champion lines** (and rival and gym leader rematches, new lines or places): once the postgame is done (owner, 26 December); BROCK's still sends the CHAMPION to the CERULEAN GYM. Route 3 and Mt. Moon are done (25 December). **Routes 24 and 25:** no Champion lines needed (owner, 26 December). **Vermilion City:** one person in the Fan Club (owner, 26 December); the CHAIRMAN, once he has given the BIKE VOUCHER, approved and built 26 December: "{PLAYER}! Our CHAMPION returns!" / "I've been telling everyone that you're our most famous member!" / "…What? You never joined? But I already had the plaque engraved!" / "Well, since you're here, surely you have time to hear about my RAPIDASH! / No? Too bad!" **Lavender:** none for now (owner).
- [x] **OAK's last starter** (owner, 25 December): built 25 December, tested 26 December ([CHANGELOG](CHANGELOG.md))
- [x] **OAK and his AIDES count the whole POKéDEX** (owner, 25 December): built 25 December, tested 26 December ([CHANGELOG](CHANGELOG.md))
- [x] **Remove OAK's rare POKéMON scene** (owner, 25 December): done 25 December, tested 26 December ([CHANGELOG](CHANGELOG.md))
- [x] **OAK's CHAMPION line never played** (found 25 December): fixed 25 December, plays once after the next Hall of Fame; waiting for the owner's test ([CHANGELOG](CHANGELOG.md))
- [x] **TOXIC ORB:** Safari Zone West (16, 27), in place of a MAX POTION (26 December; the owner left the item to Claude)

## Open questions

### Waiting on the owner
- ~~**TM homes**~~ ✅ TM13, TM24 and TM35 come from the Cinnabar legends house (21 December).
- ~~**Egg move tutor's home**~~ ✅ Two Island's MOVE MANIAC (owner, tested 22 December, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)).
- ~~**Silph Co. product lab**~~ scrapped (owner, 26 December): nothing useful for it to give.

### To discuss later

- [x] **Every item sold only at the Celadon Game Corner or Dept. Store should also be found somewhere in the overworld** (owner, 1 January 2027): done 1 January 2027 ([notes](docs/owner_notes/2027-01-01_celadon_only_items.md)). The FAIRY FEATHER is done (Celadon Condominiums roof). Don't replace items that don't need it, and no PP MAXES.

- **HIDDEN POWER setter** (owner, 31 December; **next up since 1 January, in a new chat**): an NPC who sets a POKeMON's HIDDEN POWER type whatever its IVs. There are 7 unused bits in each saved POKeMON (`unusedBits`, `unusedRibbons` in `include/pokemon.h`), enough for the type. To settle with him: who and where, the price, whether the power becomes fixed too (today IVs give 30-70), whether FAIRY is allowed (today it can't be), and whether it can be undone. The type is read in several places, which must agree: `GetHiddenPowerType` and `GetHiddenPowerPower` (`src/battle_script_commands.c`; damage, move menu, AI) and `GetMonHiddenPowerType` (`src/pokemon_summary_screen.c`). A GOLD CAP makes every IV 31, which today always means DARK, so the setter matters most for those POKeMON. **Owner's plan (1 January 2027, being discussed; nothing built):** PROF. IVY on Seven Island sets it for one UNOWN (any), taken only when a swap really happens; the power is then always the maximum (70). She replaces the OLD WOMAN in the e-Reader battle house (`SevenIsland_House_Room1`): boxes and back door go, plain wall instead, and the hidden battle room (`Room2`) is no longer reachable. He has a custom IVY overworld sprite; it did not come through in the chat, so ask for it. Open: maximum power for every HIDDEN POWER or only ones she has set (Claude suggests only hers: MR. NUZLOCKE gives TM10 at the start of the game), and FAIRY (Claude suggests yes, only through her).
- **EVs for trainers** (owner, 31 December, maybe later): no trainer's POKeMON has any, as in the original game; the special challenges at the BATTLE PAVILION were the first to get them (`.evs`, 31 December); only teams with both items and moves can have them.
- [ ] **House selling the type damage reduction berries** on the post-game Sevii Islands (owner, 26 December; the berries are built): island, look, lines and prices to be planned; trainers holding them to be discussed later ([notes](docs/owner_notes/2026-12-26_resist_berries.md))
- **Two Island's Joyful GAME CORNER:** both minigames are one-player (built 26 December, to test); lending a POKéMON and one-time prizes not decided ([notes](docs/owner_notes/2026-12-26_joyful_game_corner.md))
- **Level caps and gym order (Erika, Koga, Sabrina).** The cap counts badges, so taking on Koga before Erika means a cap of 34 against a team of up to level 43 (the cap can be switched off in Options meanwhile).
- **Variable gym teams by the order played.** Possible: a gym can check your badges and start a different trainer entry. Each variant needs a trainer slot.
- **Trainer slots.** 3 numbers are unused (765–767; 748–752 belong to the dropped LIN KUEI battles and could be reused), and about 130 existing entries (mostly Ruby/Sapphire leftovers) are not referred to by name anywhere, so could be reused after checking each. Going past 768 needs new save space for the extra "defeated" flags; simply raising `MAX_TRAINERS_COUNT` would shift the badge flags and break saves.
- **Move tutor slots.** All 32 tutor numbers are in use (28 December, Superpower took the last); 3 of those (Counter, Soft-Boiled, Dream Eater) were removed and can be reused, so 3 are free for the post-game tutor moves. The Route 13 BEAUTY (Seed Bomb's old tutor) needs a new prize.
- **Permanent Cut trees** (owner, 1 December): choose case by case which other "significant or in the way" trees stay cut, to save flags (45 trees in all; Cerulean's and Vermilion Gym's are done).
- **Battle items to phase out** (owner, 1 December; useless with no Bag in trainer battles). Still in the game (checked 20 December): no item balls left (Mt. Ember's DIRE HIT became TM50 on 22 December, Victory Road 2F's GUARD SPEC. a THICK CLUB on 23 December); customers' tips in the Lavender and Cinnabar Marts. Swap each as its area comes up.
- **Water encounter plans** (owner, 12 December): MANTINE on a water route (done: Route 21), GIRAFARIG in the Safari Zone (done), STARYU as an earlier fishing encounter (done: Cerulean region's GOOD ROD, 24 December).

## Phases 1–5 (done apart from these)

Phases 1–4 (serious bugs, easy features, rules and battle features, Fairy type) are done and tested; Phase 5's learnset and ability rebuild is done (see [LEARNSETS.md](LEARNSETS.md) and [CHANGELOG.md](CHANGELOG.md)). The legendary beasts moved to [after 1.0](#after-version-10). Left over:
- [x] BUG-03 Cinnabar Battle House (done and tested 21 December)
- [ ] Drop egg moves that have no parent and the Generation 1–2-only TM entries (decided 29 November; show the list first)
- [ ] Plan where each missing Pokémon will come from ([list](#pokémon-without-a-source))

### Level curve

The cap goes by how many badges you have, so gym order does not matter to it. The numbers live in `src/data/level_caps.h` (and the table in DESIGN.md).

| Badges | Next boss | Cap now | Notes |
|---|---|---|---|
| 0 | Brock | 14 | |
| 1 | Misty | 23 | |
| 2 | Lt. Surge | 27 | |
| 3 | Erika | 34 | |
| 4 | Koga | 43 | |
| 5 | Sabrina | 46 | |
| 6 | Blaine | 49 | BLAINE redone 22 December (ARCANINE 49) |
| 7 | Giovanni | 52 | GIOVANNI redone 23 December (NIDOQUEEN and NIDOKING 52) |
| 8 | Lorelei, Bruno, Agatha, Lance, Champion | 60 | All redone 23 December, tested 24 December; one cap for the whole League |
| Champion beaten | — | none | |

## Phase 6: Kanto pass, town by town and route by route

For each area:
1. **Clean-up and updates:** you walk through it and list what to change (map, doors, people, signs, text, items, test content).
2. **Encounters:** wild Pokémon, rates and levels, including places for missing Pokémon.
3. **Teams and levels:** every trainer's team, moves and levels, fitted to the level curve.
4. **Test** in game, then change ☐ to ✅.

Each area's full write-up is in its [owner notes](docs/owner_notes/) and in [CHANGELOG.md](CHANGELOG.md); the "Now" column only keeps what is still open or worth remembering. Surfing and fishing wait for the water sweep unless noted.

### Parts 1–4: to Erika (done)

| Area | Still open or worth remembering | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Pallet Town | | ✅ | ✅ | ✅ |
| Route 1 | | ✅ | ✅ | — |
| Viridian City | Old Rod hint (BUG-07) | ✅ | ✅ | — |
| Route 22 | Second rival fight redone 23 December (Lv 49–52) | ✅ | ✅ | — |
| Route 2 | | ✅ | ✅ | ✅ |
| Viridian Forest | | ✅ | ✅ | ✅ |
| Pewter City | | ✅ | ✅ | ✅ |
| Route 3 | | ✅ | ✅ | ✅ |
| Mt. Moon | | ✅ | ✅ | ✅ |
| Route 4 | Lass CRISSY (Lv 31) is only reachable after Surf | ✅ | ✅ | ✅ |
| Cerulean City | | ✅ | ✅ | ✅ |
| Route 24 | | ✅ | ✅ | ✅ |
| Route 25 | | ✅ | ✅ | ✅ |
| Route 5 | Card trading quest: all trades placed; the last one (MEWTWO CARD → CHARIZARD CARD) is at the Cinnabar legends house, after all three birds (21 December, to test) ([plan](docs/owner_notes/2026-12-02_route5_and_card_shop.md)) | ✅ | ✅ | — |
| Route 6 | | ✅ | ✅ | ✅ |
| Underground Paths | | ✅ | — | — |
| Vermilion City | Later: the truck itself; rename `NewMap1` (the SURGE hype house) if wanted | ✅ | ✅ | ✅ |
| S.S. Anne | | ✅ | ✅ | ✅ |
| Route 11 | | ✅ | ✅ | ✅ |
| Diglett's Cave | | ✅ | ✅ | — |
| Route 9 | | ✅ | ✅ | ✅ |
| Route 10 | | ✅ | ✅ | ✅ |
| Rock Tunnel | | ✅ | ✅ | ✅ |
| Lavender Town | Full revisit dropped (owner, 26 December: it works as it is). Done: Pokémon Tower rival, basement removed, nature changer (in her own house since 26 December), Shadow Claw CHANNELER in the tower | ☐ | — | — |
| Route 8 | | ✅ | ✅ | ✅ |
| Route 7 | | ✅ | ✅ | — |
| Celadon City | TM13, TM24 and TM35 homes (above); CELADON PARK is after 1.0 | ✅ | ✅ | ✅ |
| Rocket Hideout | | ✅ | — | ✅ |

### Part 5: Koga, Sabrina and Blaine

| Area | Still open or worth remembering | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Pokémon Tower | | ✅ | ✅ | ✅ |
| Route 12 | | ✅ | ✅ | ✅ |
| Route 13 | | ✅ | ✅ | ✅ |
| Route 14 | ROOST CAFE | ✅ | ✅ | ✅ |
| Route 15 | | ✅ | ✅ | ✅ |
| Route 16 | | ✅ | ✅ | ✅ |
| Route 17 | | ✅ | ✅ | ✅ |
| Route 18 | | ✅ | ✅ | ✅ |
| Fuchsia City | VS SEEKER Fuchsia-tier rematches still to test (owner, 20 December: the rest of Fuchsia is good for now) | ✅ | ✅ | ✅ |
| Safari Zone | | ✅ | ✅ | — |
| Saffron City | Pre-GIOVANNI check of the new Silph Co. people on the next playthrough | ✅ | — | ✅ |
| Silph Co. | | ✅ | — | ✅ |
| Power Plant | | ✅ | ✅ | — |
| Route 19 | Reworked 19 December (7 trainers, 4 removed; surfing; SCORCH SAND tutor); **owner testing** | ✅ | ✅ | ✅ |
| Route 20 | Reworked 19 December (7 trainers, 3 removed; surfing; SEAGALLOP boat removed, west rock opening kept); **owner testing** | ✅ | ✅ | ✅ |
| Seafoam Islands | Done 21 December (wild tables, items, ARTICUNO boss and platform scene, 4 trainers); tested | ✅ | ✅ | ✅ |
| Cinnabar Island | See "Next up" above (BLAINE, Battle House, door, GARETT's trade); Mart customer's battle-item tip | ☐ | ☐ | ☐ |
| Pokémon Mansion | Done 21 December (doors, diaries, wild tables Lv 35–42, trainers Lv 42–45, items); tested, last touch-ups to retest | ✅ | ✅ | ✅ |
| Route 21 | Reworked 19 December (7 trainers; grass and surfing; STRANGE CAVE); retests waiting | ✅ | ✅ | ✅ |

### Part 6: Sevii Islands 1–3 and Giovanni

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| One Island | Teams redone 22 December (Lv 46–48, TOMMY removed, tested; post-Champion rematches matched 23 December); wild tables redone 22 December (Lv 37–42, tested; fishing waits for the water sweep) | ✅ | ✅ | ✅ |
| Mt. Ember | Teams redone 22 December (Lv 47–48, tested; the 2 Rockets are post-game); wild tables redone 22 December (Lv 37–42, tested); MOLTRES boss battle built 22 December (tested); DIRE HIT ball became TM50 OVERHEAT (22 December, tested) | ✅ | ✅ | ✅ |
| Two Island | Cape Brink wild table redone 22 December (Lv 37–42, tested; fishing waits for the water sweep); MOVE MANIAC became the egg move tutor (tested) | ✅ | ✅ | — |
| Three Island | Teams (gang Lv 46–47, the rest 47–48; post-Champion rematches matched 23 December), wild tables (Lv 37–42; fishing waits for the water sweep), rival scene, houses and music: done and tested 23 December | ✅ | ✅ | ✅ |
| Viridian Gym | Trainers are now ROCKETs with BUTCH and CASSIDY (Lv 45–48), GIOVANNI Lv 48–52 (23 December; [notes](docs/owner_notes/2026-12-23_viridian_gym.md)), tested | ✅ | — | ✅ |

### Part 7: the League

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Route 23 | Wild tables redone 23 December (grass and surf), Lv 42–48 | ☐ | ☐ | — |
| Victory Road | Teams redone 12/12 (23 December), Lv 49–53; wild tables redone 3/3 (23 December), Lv 45–50; items swapped 23 December (THICK CLUB, PP MAX, NUGGET) | ☐ | ☐ | ☐ |
| Indigo Plateau and League | Elite Four done (Lv 51–58) and tested 24 December; Champion done (57–60, cap 60); rematch teams (post-game) still FireRed's | ☐ | — | ☐ |

### Part 8: after the Champion

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Cerulean Cave | Wild tables (Lv 50–62), surfing, rods and two items in the game and tested 1 January 2027 ([notes](docs/owner_notes/2027-01-01_last_legends.md)) | ☐ | ☐ | — |
| Four Island | Rocket Lv 55 and all wild tables in 27 December, to test; the old Body Slam tutor teaches Iron Head for a WALREIN (27 December); Day Care replaced by BIRCH's lab 27 December | ☐ | ☐ | ☐ |
| Five Island | Quests tested; trainers (50-56), wild tables (45-51) and items built and tested 27 December; ROCKET WAREHOUSE teams (57-61), police, music and REGISTEEL built 28 December, his fixes in, tested 28 December | ☐ | ☐ | ☐ |
| Six Island | Grass tables (46–51), 12 trainers (17 cut, Lv 51–54), REGIROCK, the HERACROSS prizes, ALTERING CAVE and water tables built 27 December, tested 28 December, the rival's new lines and the BERRY HOUSE (28 December) ([notes](docs/owner_notes/2026-12-27_six_island.md)) | ✅ | ✅ | ✅ |
| Seven Island | 14 trainers (57-59, rematches 61-63) tested 28 December; wild tables (46-51) and the Superpower tutor built, to test; BRENDAN and MAY tested, finished ([notes](docs/owner_notes/2026-12-28_hoenn_legends_plan.md)); BRAWLY to come ([notes](docs/owner_notes/2026-12-28_seven_island.md)) | ☐ | ☐ | ☐ |
| Trainer Tower | On hold until the Battle Frontier question is settled; may become a standard Battle Tower (owner, 28 December). No trainers or wild Pokémon | ☐ | — | — |
| Navel Rock and Birth Island | No trainers or wild Pokémon; LUGIA and HO-OH: MYSTIC TICKET from the Route 5 card shop; DEOXYS: AURORATICKET from STEVEN | ☐ | — | — |

**Right after the post-game Sevii Islands:**
- [ ] **Rival outside his house in Pallet Town** (owner, 25 December; since 27 December his Six Island scene tells the player to come find him there): he stands by his front door after the Champion and can be talked to. Dialogue not written yet: draft it for the owner first. Watch for OAK's one-time scene outside the player's house

### Unfinished new areas

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Seafoam Resort | 1 new map; no entrance, wrong exits, people without scripts (BUG-08). Its MANTINE table is no longer the only MANTINE (Route 21 has it) | ☐ | ☐ | — |
| `NewMap1` | Vermilion's SURGE hype house (3 December); needs a proper name | ✅ | — | — |

## Phase 7: finish version 1
- [ ] Finish the unfinished areas: Seafoam Resort (BUG-08; left alone for now, owner, 27 December), name `NewMap1`
- [x] After-Champion VS SEEKER teams follow the new teams (done 20–23 December; BEN, TIMMY, CHAD, KELSEY, RICKY, JEFF and ISABELLE rechecked in the files 26 December)
- [ ] Check every NPC line, sign and hint against the changed game (includes BUG-07 and BUG-18); list first
- [ ] Remaining bugs in [BUGS.md](BUGS.md) (rechecked 20 December): BUG-03 and 08 come with Cinnabar and Seafoam (09 fixed 21 December); BUG-07 (Vermilion GOOD ROD hint) with the water sweep; BUG-15 to decide; small leftovers in BUG-14, 16 and 18; BUG-21 to test
- [x] **Card quest ending** (owner, 22 December: revisit in the final cleanup before 1.0): the Route 5 card shop owner gives the MYSTIC TICKET and sends the player straight to the VERMILION ferry, but the ferry only offers NAVEL ROCK once the player has the RAINBOW PASS (after the Champion and the RUBY). Give him a line saying the ship sails later, or change when the ferry accepts the ticket (LUGIA and HO-OH there are level 70). Files: `data/maps/Route5_LocalCardShop/scripts.pory`, `data/maps/VermilionCity/scripts.pory` **Done 26 December:** without the RAINBOW PASS the owner says the ferry won't go that far yet and that someone in the SEVII ISLANDS hands passes out; talking to him again asks about the pass. With it, his lines are unchanged. Getting the ticket early breaks nothing (played with no pass, TRI-PASS and RAINBOW PASS, then sailed to NAVEL ROCK).
- [ ] Full playthrough to the Hall of Fame and the Sevii Islands quest
- [ ] **Remove the debug menu** (only when the owner says so, no reminders, 27 December; steps under [Removing the debug menu](#removing-the-debug-menu))
- [ ] Remove test content ([table](#test-content-to-remove))
- [ ] Decide when to merge `claude-edits` into `master`

## After version 1.0

**Owner, 20 December:** everything below waits until after version 1.0, and more will be added. Version 1 is the Kanto pass, the Sevii Islands pass and the finishing list above; the post-game areas that already exist (Part 8) still get their pass for version 1.

### Expansions (new areas)

| Plan | Notes |
|---|---|
| **Vermilion west expansion** | Owner, 3 December: a Surf route west of Vermilion to a small beach with a cave holding RAIKOU. **Built 29 December (VERMILION SEAPATH, SEASIDE CAVERN, RAIKOU's sprite)** ([notes](docs/owner_notes/2026-12-29_legendary_beasts.md)) |
| **Lavender: THE GRAVEYARD** | Owner, 9 December: a gatehouse between the Pokémon Tower and the Mart (Lavender widened 24 → 32) leads to a misty forest burial ground for people. Assessment and mockups: [plan](docs/owner_notes/2026-12-09_the_graveyard.md) |
| **Cinnabar expansion** | Owner, 20 December: a beach with a volcano. **Built 29 December (CINNABAR BEACH, CINNABAR VOLCANO)** ([notes](docs/owner_notes/2026-12-29_legendary_beasts.md)) |
| **CELADON PARK** | Owner (named 8–9 December). The Celadon BEAUTY's what's-new menu gets a CELADON PARK entry when it exists. **Built and tested 29 December**; bug-catching contest built and approved 30 December ([notes](docs/owner_notes/2026-12-30_bug_contest.md)); wild POKéMON, people and at least two houses (one for the gym leader rematches) to come ([notes](docs/owner_notes/2026-12-29_celadon_park.md)) |
| **Saffron Hoenn expansion** | Owner, 20 December: a Hoenn area reached from Saffron, including all the Hoenn legendaries. The Hoenn Safari idea (13 December) may belong here. Nothing designed yet |
| **FARAWAY ISLAND (MEW)** | **Built 28 December, tested by the owner 29 December.** Owner, 25 December: do this when new areas start. Once the player has caught the original 150 (MEW not counted), OAK either gives a ticket to FARAWAY ISLAND or offers another way to meet MEW; which one is still open. FireRed has no FARAWAY ISLAND map (it's from Emerald), so it would be a new area. Settled 28 December: OAK gives a ticket, and 150 can be reached on one save since the rival gives the third KANTO starter ([notes](docs/owner_notes/2026-12-28_mew_faraway_island.md)) |
| **Silph Co. rooftop** | Owner, 17 December: PIKACHU and JIGGLYPUFF to talk to, lots of SMASH BROS. references (the 11F worker already complains about the noise) |
| **Battle Island and secret boss** | From the original roadmap. Waiting on ideas |

### Pokémon

| Plan | Notes |
|---|---|
| **Generation 3 Pokémon** | Owner, 17 December: they arrive after the Champion. The Silph Co. wonder trade already adds Generation 3 to its pool after the Champion. The Saffron Hoenn expansion is a natural home |
| **Legendary boss battles** | Owner, 17 December: certain legendaries become boss fights like the Power Plant ZAPDOS (built and tested in version 1), respawning after each Elite Four win until caught. Still to choose: which others. Open from the ZAPDOS notes: whether the thunderclaps play again when ZAPDOS respawns |
| **Legendary beasts** | **All three built; SUICUNE (SERENE WOODS, CRYSTALMERE) waits for the owner's test (29 December, [notes](docs/owner_notes/2026-12-29_legendary_beasts.md)).** They no longer roam (28 December), so none can be caught until each gets a proper encounter (owner, 28 November). RAIKOU is done; ENTEI (CINNABAR VOLCANO) is done 29 December; for later, undecided: who lives in the beach house, and a quest after ENTEI to stop the volcano erupting (nod to Gold and Silver); SUICUNE is next |
| **Evolutionary relatives** | About 30 extra Pokédex entries should fit without changing the save layout, with one adjustment (read from code, untested): the 29 Generation 4 relatives plus Sylveon |
| More legends, your own new Pokémon | After the 386; new Pokémon need original art and sounds |

### Post-game features and characters

| Plan | Notes |
|---|---|
| **Silph Co. virtual reality battle machine** | Owner, 17 December: non-canon, just-for-fun battles against unlockable out-there opponents (ASH KETCHUM, characters from other franchises) ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)) |
| **Post-game tutor house** | An all-moves tutor (reusable, price to discuss), the egg move tutor, the move relearner's copy and a move deleter. Post-game-only tutor moves: ENERGY BALL, HEAT WAVE, EARTH POWER, DRAGON PULSE, plus picks from IRON HEAD, FLASH CANNON, POISON JAB, SUPERPOWER, DRAIN PUNCH, PLAY ROUGH, KNOCK OFF (6 tutor slots free). Each also goes in the Game Corner prize room |
| **Portable PC from BILL** | **Next after the Routes 24 and 25 trainers (owner, 25 December), so before 1.0.** Owner, 1 December: a key item that opens BILL's PC (boxes only) from the Bag; BILL gives it at the Sea Cottage after the Champion; the GO-GOGGLES slot is freed for it. BILL already mentions working on it. **26 December:** also needs BILL back in his cottage; not usable while surfing or in caves; no soft locks. **Built 26 December** ([notes](docs/owner_notes/2026-12-26_portable_pc.md)), tested the same day |
| **Steven Stone in the Pewter Museum** | Owner's plan, 25 December: battle after the RAINBOW PASS, AURORATICKET for winning, BELDUM for showing him DEOXYS, then he changes its FORME. ✅ Built and tested by the owner 25 December ([notes](docs/owner_notes/2026-12-25_steven_stone.md)) |
| **CLAIR battle** | Owner, 9 December: CLAIR in the Route 12 north gatehouse 2F becomes battleable. Needs a battle picture and team (overworld sprite is in) |
| **Fighting Dojo rematches** | ✅ Built 26 December ([notes](docs/owner_notes/2026-12-26_celadon_saffron.md)). Owner, 15 December: rematch the Dojo to win the other two of HITMONLEE, HITMONCHAN and HITMONTOP ([notes](docs/owner_notes/2026-12-15_fighting_dojo.md)) |
| **Callable pay phones** | Owner, 6 December: the pay phones (Celadon Dept. Store 1F and others) call NPCs. Celadon's are built, 26 December ([notes](docs/owner_notes/2026-12-26_pay_phones.md)) |
| **Area catch rewards** | Owner, 1 December: catching every Pokémon in an area's wild tables earns a reward (the Safari challenge's SHINY CHARM is the first; the DEXNAV's CAUGHT count already tracks it) |
| **Rework the post-game Sevii Islands** | Owner finds them boring (28 November). Includes the Four Island Day Care (shares storage with Route 5's) |
| **Four Island rival line** | Done 27 December: he now talks about visiting PROF. BIRCH ([notes](docs/owner_notes/2026-12-27_four_island_birch.md)) |
| ~~**Replace the post-game Rocket quest**~~ | Dropped (owner, 27 December): the Rockets and their quest stay ([plan](docs/owner_notes/2026-12-27_postgame_plan.md)) |
| **BUTCH & CASSIDY earlier in the game** | Owner, 12 December |
| **Overworld sprites** | EXPERT M/F (Emerald; not needed for Victory Road 2F's DAWSON and VINCENT, the owner likes the old man there); BREEDER needs a sheet from the owner (Emerald has none) |
| Day/night | Moved into version 1: item 8 of [Next up](#next-up-version-1-in-play-order) ([notes](docs/owner_notes/2026-12-23_day_night.md)) |
| Battle Frontier | Very large. On hold until the end, if the owner still wants to try it (owner, 25 December); assessed, nothing to be implemented until he directly says to ( [notes](docs/owner_notes/2026-12-25_battle_frontier.md)) |
| LeafGreen | After FireRed |

## Waiting to be tested

Only untested items are listed; tested ones have been moved out (they are in [CHANGELOG.md](CHANGELOG.md) and the git history).

### Recent
- [ ] Team swaps (22 December): Silph Co. 2F JERRY (KABUTOPS), Rock Tunnel 1F LENNY (OMANYTE, KABUTO, new defeat line). Needs a save where they aren't beaten yet.
- [ ] Cinnabar follow-ups elsewhere (22 December): Cerulean's Battle House sign reads itself when you walk up into it; the VERMILION lab worker (3, 5) has his new line.
- [ ] TM17 PROTECT on Route 2 (17, 4), behind DIGLETT's CAVE: pick it up, leave and come back, it stays gone. On a save that hasn't collected them: HARD STONE in Rock Tunnel B1F (9, 2), PARALYZE HEAL in the Power Plant (40, 22) (was the MAGNET, now in SEASIDE CAVERN).
- [ ] Seafoam Islands (21 December): back to FireRed's original. Check: STRENGTH used once stays on after every ladder and fall inside Seafoam and turns off after leaving; ARTICUNO is back on B4F; the old Seafoam puzzle works as in FireRed.
- [ ] Routes 19 and 20 (19 December, owner testing now; [CHANGELOG](CHANGELOG.md#still-to-test)). Team around the level 46 cap (e.g. CHARIZARD 44, JOLTEON 44, LAPRAS 44, ALAKAZAM 43, SNORLAX 43, DUGTRIO 43). Route 19: the seven trainers' teams (up to level 40), TONY, DOUGLAS, AXLE and ALICE gone; the beach SWIMMER at (9, 12) gives her full speech, then her short line until every Route 19 trainer is beaten, then teaches SCORCH SAND once (try MAGCARGO, SANDSLASH, ARCANINE); SCORCH SAND's animation is one hot-sand burst with the target shaking; the prize room then lists SCORCH SAND for 2,000 COINS. Surfing: TENTACOOL 25–40, SHELLDER and STARYU 34–38, HORSEA 31–35, SEADRA 41–43. Route 20: the seven trainers' teams, BARRY, ROGER and DEAN gone, no SEAGALLOP boat (the rocks are back) and the west opening past Seafoam still open. Surfing: REMORAID 25–40, TENTACOOL and SEEL 30–40, HORSEA and DRATINI 31–34.
- [ ] Strange Cave (19 December; ladders fixed the same night, B1F's led to Silph Co. 8F; [notes](docs/owner_notes/2026-12-19_route21.md#mr-mime-cave)). Run `touch data/layouts/layouts.json` before `make`. Team around 43–46 with a STRENGTH user, ROCK SMASH and FLASH (e.g. CHARIZARD 45, LAPRAS 44 with STRENGTH, SNORLAX 44, JOLTEON 44 with FLASH, DUGTRIO 43 with ROCK SMASH, HYPNO 43). (1) Route 21 South: the old island (5–10, 21–26) is plain sand again. Halfway down, surf along the east rock barrier: there's a 2-square gap at (21–22, 26–27) leading into a rock-walled lagoon with the cave island; no other way east, and you can't surf off the east side anywhere. On the island you can't walk over the cave's rock; you can land from every shore; the three rocks in front of the door break with Rock Smash and come back when you leave. (2) Strange Cave: 1F to B3F ladders work both ways, no wild Pokémon; the name STRANGE CAVE pops up on 1F; B3F and B4F play the Pokémon Tower music; B4F is dark until Flash; wild MR. MIME 38–43 there. (3) The nine MR. MIME turn to face you as you move; each plays its cry and has its own line. (4) HIKER: talk without a STRENGTH user ("come back for me"), then with one: No ("PLEASE change your mind!"), then Yes: you both appear on the sand left of the cave (in the lagoon), he thanks you and offers POWER GEM (try a Pokémon that can learn it, e.g. SLOWBRO, AMPHAROS, GOLDUCK, STARYU, ESPEON, TYRANITAR). (5) Leave and come back: he's gone from the cave and the beach; he sits in the Cinnabar POKéMON CENTER at (14, 7) with his new lines. (6) Celadon Game Corner prize room lists POWER GEM for 2,000 COINS.
- [ ] DIVE BALL x3 when surfing (19 December): throw DIVE BALLS at surfing encounters (should catch noticeably more often) and on land (normal); the DIVE BALL's Bag description; the Celadon Poké Ball shop man's new line.
- [ ] AUTO FAST SURF (19 December): OPTIONS page 2 shows AUTO FAST SURF: ON on your current save. Surf: you move at bicycle speed; hold B for the old speed. Set it OFF: normal speed, hold B to go fast. Check encounters, trainers spotting you and stopping at the shore still work at the fast speed.
- [ ] Shadow Claw tutor (19 December). Pokémon Tower 1F: before MR. FUJI is rescued there is no CHANNELER at the back wall; after, she stands at (12, 2) facing down. Talk: her freed-from-the-ghosts lines, then "shall I teach one of your POKéMON SHADOW CLAW?". NO: "I'll be right here". YES, then the "only once" question, then pick a POKéMON that can learn it (e.g. GENGAR, MAROWAK, SNEASEL, CHARIZARD) and teach it; afterwards she only says "May the spirits watch over you…". Then the Celadon Game Corner prize room's right cashier lists SHADOW CLAW for 1,000 COINS.
- [ ] VS SEEKER Fuchsia-tier rematches (14 December, [list](docs/owner_notes/2026-12-14_rematches_after_koga.md)). Suggested team (cap 43, or 44 after KOGA): CHARIZARD 41, ELECTABUZZ 41, POLIWRATH 41, SNEASEL 40, PIDGEOT 40, BUTTERFREE 40. Check: on Route 3 BEN has RATICATE, ARBOK 40 straight away, even if his Lv 22 team was never beaten; CALVIN still has SPEAROW 14; CHAD (Route 25) is a {PKMN} BREEDER; RICH (Route 8) only uses METRONOME; GIA & JES (Route 12) and RON & MYA (Route 15) are double battles; JACOB (Route 18) is at 42; the new lines of EDDIE, DILLON, JASPER, DIRK, DARIAN (Route 11), TIMMY (Route 24) and HIDEO (Route 16) fit the text box.
- [ ] TRICK and TAILWIND in the Celadon Game Corner prize room (20 December). With 1,000+ COINS, talk to the right cashier: once the Silph Co. 2F tutor has taught TRICK it's listed (1,000 COINS) after SHADOW CLAW, and once the ROOST CAFE YOUNGSTER has taught TAILWIND it's listed too (debug menu or a save past both). Teach each to a Pokémon that can learn it (TRICK: ALAKAZAM, SLOWBRO; TAILWIND: PIDGEOT, BUTTERFREE) and check the COINS go down by 1,000; the rest of the list and NO THANKS still work.
- [ ] BUG-21 fix (9 December): catch a POKéMON whose catch EXP makes one of yours try to learn a move (e.g. a PIDGEOTTO one EXP short of 32 catching anything). After the move screen, the caught POKéMON and its ball are both gone from the battle screen.
- [ ] Later (owner): try to catch every POKéMON in the Safari Zone (43) for the SHINY CHARM.

### Battle mechanics (edge cases not yet seen in play)
From the 27–29 November batches; check them when they come up naturally or with the debug menu.
- [ ] Sceptile can have Lightning Rod, Blaziken Speed Boost, Swampert Damp (the earlier stages keep one ability)
- [ ] Drain Kiss against a Pokémon with Liquid Ooze (some Tentacool have it): the user loses HP instead
- [ ] Fae Voice against a Pokémon with Soundproof (some Voltorb and Mr. Mime have it): no effect
- [ ] Dazzle Gleam and Fae Voice used by an opponent look right too
- [ ] Multi-hit moves, such as Fury Swipes (154) or Pin Missile (42): mostly 2 or 3 hits, sometimes 4 or 5
- [ ] Wild Charge (389): reworked animation; the charge is smooth
- [ ] Move relearner with a Pokémon that has more than 20 level-up moves (Ariados above level 51): all are listed, CANCEL works, and the screen looks normal
- [ ] Fae Voice TM15: Mr. Mime, Togepi, Togetic, Snubbull, Granbull, Azurill, Mawile and the Whismur line can learn it
- [ ] Moves 387 to 396 used by an opponent look right too
- [ ] Shell Smash (398): reworked shell break (one burst, pieces arc down and blink out); Defense and Sp. Def fall, then Attack, Sp. Atk and Speed rise sharply
- [ ] Shell Smash while holding a White Herb: the lowered stats come back
- [ ] Aurora Veil (399) with no hail: "But it failed!"
- [ ] Aurora Veil in hail: animation and message; damage taken drops; "wore off" after five turns
- [ ] Brick Break removes an opponent's Aurora Veil
- [ ] Moves 397 to 400 used by an opponent look right too
- [ ] Switching that Pokémon out and back in after the weather is gone starts it again
- [ ] Switching it back in while its weather is still up shows no message and does not add turns
- [ ] Solar Power in sun: the user takes damage with a message at the end of each turn, and none once the sun fades
- [ ] Solar Power fainting from that damage: the battle carries on correctly, including when it is the last Pokémon
- [ ] Snow Cloak or Ice Body copied by Trace: no hail damage on a Pokémon that is not Ice type
- [ ] After the new abilities update, ordinary battles still behave: knocking out a Pokémon, switching, Hidden Power and Solar Beam
- [ ] A Slugma or Magcargo caught earlier shows MAGMA ARMOR

## Pokémon without a source

Moved and rechecked 28 December: [what a single save can't get](docs/owner_notes/2026-12-28_hoenn_safari.md#what-a-single-save-cant-get-today).

## Useful items the game never hands out (rechecked 20 December)

Candidates for rewards. **Owner (30 November): the Trainer Tower prizes and the wild-held items are good prizes to hand out.** Most now have a home (see [ITEMS.md](ITEMS.md), regenerated by `python3 dev_scripts/item_locations.py`). Still nowhere: METAL POWDER, THICK CLUB, STICK, SOUL DEW, PREMIER BALL and the flutes.

## Test content to remove
Removed on 27 November 2026: the Pallet Town Giovanni and chef, the nine warp doors, the added starting PC items, the Pallet Town grass battles and the unused Route 2 `Tester` script. The items below are still in the game. "Likely" ones need your confirmation. Keep any you still use for testing until Phase 7.

| Item | Where | Added by |
|---|---|---|
| Unused original Fishing Guru script | `data/maps/VermilionCity_House1/scripts.pory` | You |
| Screenshots and save states | Repository root | You |
| **Debug menu** (hold B, press SELECT) | See below | Claude, at your request |

### Removing the debug menu

> **Warning:** keep the 16-bit slot in `PokemonSubstruct0` that holds `debugAbility` and `natureOverride`. Only `debugAbility` goes (becomes spare bits); deleting the whole slot breaks the nature changer and shifts saved Pokémon data.

Before version 1 is finished. To only switch it off, set `DEBUG_MENU` to `FALSE` in `include/config.h` (the button combination stops working). To remove it completely:

1. Delete `src/debug_menu.c`, `data/scripts/debug_menu.inc` and `include/constants/debug_menu.h`.
2. Remove the `#if DEBUG_MENU` blocks in `src/field_control_avatar.c` and `src/field_player_avatar.c` (walk through walls) and `src/wild_encounter.c` (wild encounters off), and the `DEBUG_MENU` lines in `include/config.h`.
3. Remove the two `.include` / `#include` lines in `data/event_scripts.s`.
4. Remove the sixteen `DebugMenu_` lines in `data/specials.inc`, and `DebugMenu_SetTimeOfDay`, `sDebugSeconds` and the `DEBUG_TIME_` list in `src/day_night.c` and `include/day_night.h`.
5. Remove `EventScript_DebugMenu` from `include/event_scripts.h`.
6. Remove the two `debug_menu.o` lines in `ld_script.ld`.
7. Remove the `#if DEBUG_MENU` blocks in `GetMonAbility` (`src/pokemon.c`) and `Cmd_get_ability` (`src/battle_ai_script_commands.c`), the `MON_DATA_DEBUG_ABILITY` cases and constant, and remove `debugAbility` from `include/pokemon.h`, **keeping `natureOverride`** (the nature changer uses it): replace the 8 bits with `unusedBits2:8`. Pokémon given an ability in the debug menu go back to their usual one.


## Your original roadmap outline

Kept as you first wrote it. The decisions above replace it where they differ.

**New Features:**
- ~~Reusable TMs~~
- Infinite rare candies
- ~~Infinite repels~~ (dropped)
- ~~Remove need for HMs~~
- Updated evolution methods
- Increase Pokémon availability
- Trainer Roster updates
- Level caps
- Auto-Run, run in doors
- Allow trainers to run from battles immediately
- ~~Remove cycling music~~
- Hard mode (no items in trainer battles, level cap)
- Physical/Special split
- New items, moves, and potentially new areas
- Fairy Type

**Stretch Goals:**
- Day/Night cycle
- New Pokémon
- Battle Frontier
- New areas for legend encounters
- Battle Island w/Secret Boss

