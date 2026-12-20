# TODO — roadmap and outstanding tasks

Last updated: 19 December 2026 (notes review: tested and played-through items marked off). Scope set 27 November 2026. Items are not started unless marked done.

## Version 1 goal

A quality-of-life upgrade and a new difficulty curve with fresh teams, across a freshened-up Kanto, with rules that suit Nuzlocke play. Bigger new adventures are a stretch goal.

**Guiding rule for the Kanto pass (owner, 29 November):** FireRed should still feel like FireRed, and Kanto like Kanto, but spiced up with QoL and interesting new things (new graphics, NPCs and features are welcome where they fit).

## Decisions

| Topic | Decision |
|---|---|
| Code base | Stay on the current code. Do not switch to the pokeemerald-expansion toolkit (artwork or ideas may still be borrowed, with credit) |
| Audience | Only you |
| Game version | FireRed first. A redone LeafGreen maybe later |
| Pokémon | Focus on the original 386. Evolutionary relatives, and maybe more legends, later |
| Fairy type | Follow Generation 6, including the type chart |
| Learnsets | Modernize a bit without upsetting balance or making Pokémon feel alike. TM list, TM/HM compatibility and egg moves started; level-up moves reset to the original for a rebuild; tutors are **on hold until you start them** |
| Trainers | Every trainer gets updated. AI stepped up by trainer type, not brutally hard: early trainers stay simple, stronger route trainers learn to go for knockouts, bosses keep their full logic with small tweaks |
| Level cap | Hard cap: no EXP and no Rare Candies at the cap. Goes by badge count (numbers in the level curve), one cap for the whole League, lifts after the first Champion clear. Pokémon at the cap still earn EVs, and the Day Care stops at the cap. Must be easy to change later |
| Default rules | No difficulty mode. Set battle style, no Bag items in trainer battles and level cap on by default, each switchable in the Options menu at any time |
| Enemy trainers | Never use items |
| Trainer AI | Three levels by trainer class. Bosses (Level 3) save the last Pokémon in their team for last. No class-specific moves |
| Rare Candies | Keep the house that gives them |
| Repels | Infinite repels dropped. Prompt to use another when one runs out. Prices 10, 20, 30 |
| Running | Run from the start (no shoes needed), allowed everywhere. Auto-run switchable, off at first |
| Pewter City aide | Gives a starter type booster as a gift from Mom, in place of the Running Shoes |
| Wild battles | Holding B as the wild Pokémon slides in shows a Yes/No box asking whether to escape, right after "Wild ___ appeared!" and before your Pokémon comes out. The usual escape checks apply, and a failed escape costs the turn like a failed Run. The box starts on Yes. If an ability traps you, no turn is lost |
| All 386 obtainable | Not required for version 1; some can wait |
| Unfinished areas | Seafoam Resort, `NewMap1` and Cinnabar Battle House are part of version 1, tackled later |
| New areas | Both after the story and woven into it. Ideas later |
| Friendship evolutions | Keep as they are (owner, 29 November) |
| Move relearner | Decided: the FAT MAN in the Fuchsia SAFARI ZONE office, unlocked by catching a TAUROS (13 December) |
| Egg moves without a parent, Gen 1–2-only TM entries | Drop them (owner, 29 November). List to be shown before removal |
| Missing Pokémon | Give them sources during the Kanto pass |

## Open questions

None blocking right now.

### To discuss later
- **A new early home for SWINUB** (owner, 3 December): it left Diglett's Cave and is now only in Seafoam and Icefall Cave.
- **TM locations** for the seven swapped TMs, and Fae Voice's price (still 7500, Hyper Beam's old price). Include Sludge Bomb (TM36, Five Island Rocket Warehouse): it is the Gastly line's only Poison attack from a TM, and they learn none by level.
- **Move tutors (decided 29 November):**
  - Tutors stay one use each. The House of Elements punch tutors stay unlimited ("it's fun"). Pre-game tutors are free.
  - Removed as tutor moves entirely: Dream Eater, Counter, Soft-Boiled, Thunder Wave. Mega Punch and Mega Kick stay on Route 4 (iconic).
  - Moved, during the Kanto pass (dialogue rewritten then): Body Slam goes to the Counter tutor (Celadon Dept. Store 3F; **done 6 December**); Swords Dance goes to the Dream Eater tutor (Viridian City); Tailwind went to the Route 14 ROOST CAFE instead (10 December); the Silph Co. 2F tutor teaches Trick (15 December). Each area's row in Phase 6 has a reminder.
  - New before the post-game: Focus Blast, Shadow Claw, Tailwind, Seed Bomb, Icy Wind. Icy Wind is the first **route reward**: an NPC teaches it once every trainer on Route 25 is beaten (built and tested 29 November). Route rewards (a TM, a rare Pokémon or a tutor move for clearing a route) are the owner's idea; Route 25 is the test.
  - Post-game: one house with an all-moves tutor (reusable, price to discuss), the egg move tutor, the move relearner and a move deleter. Post-game-only moves: Wild Charge, Energy Ball, Heat Wave, Earth Power, Draco Meteor, Dragon Pulse; the 7 spare slots (of 32) are chosen then (candidates Iron Head, Flash Cannon, Poison Jab, Superpower, Drain Punch, Play Rough, Knock Off). Discuss in Part 8.
  - Compatibility: any Pokémon that can learn the move in a main-series game (same rule and source as TMs). Draco Meteor: 14 Pokémon. Counts: Focus Blast 84, Shadow Claw 62, Tailwind 62, Seed Bomb 73, Icy Wind 165, Wild Charge 47, Energy Ball 76, Heat Wave 58, Earth Power 82, Dragon Pulse 43.
  - Placed 29 November as route rewards: Shadow Claw (Route 8 Channeler, with Pokémon Tower flavour), Seed Bomb (Route 13 Beauty; moved to the Celadon City old man on 6 December), Focus Blast (Black Belt in the Fighting Dojo; moved 9 December to a Black Belt on Route 13 for beating the maze trainers). Tutor slots used: 23 of 32 (Wild Charge added 6 December as the Route 8 reward from OFFICER JENNY, for any Pokémon that learns it in Scarlet/Violet; Shadow Claw lost its Route 8 tutor; since 19 December the freed CHANNELER on Pokémon Tower 1F teaches it after MR. FUJI is rescued, setting `FLAG_TUTOR_SHADOW_CLAW` for the prize room). Swords Dance moved to Viridian City (30 November). All placed: Tailwind at the ROOST CAFE (10 December), Shadow Claw on Pokémon Tower 1F (19 December).
- **Who gets the newest abilities.** Sap Sipper: Girafarig, from 28 November.
- **Level caps and gym order (Erika, Koga, Sabrina).** The cap counts badges. Taking on Koga before Erika means a cap of 34 against a team of up to level 43 (until this is settled, the cap can be switched off in Options).
- **Variable gym teams by the order played.** Possible: a gym can check your badges and start a different trainer entry. Each variant needs a trainer slot.
- **Trainer slots.** 20 numbers are unused (748–767; 743–747 went to the Power Plant trainers, 19 December), and about 130 existing entries (mostly Ruby/Sapphire leftovers) are not referred to by name anywhere, so could be reused after checking each. Going past 768 is possible but needs new space in the save file for the extra "defeated" flags; simply raising `MAX_TRAINERS_COUNT` would shift the badge and other system flags and break saves.

## Order of work

Serious bugs, then easy features, then Fairy type and teams. Day/night and new Pokémon come later. Difficulty ratings are estimates, and every change needs your in-game test.

### Phase 1: fix serious bugs
Details are in [BUGS.md](BUGS.md).
- [x] BUG-01 Wild battles in Pallet Town before you have a Pokémon (grass battles removed)
- [x] BUG-02 Magneton's level-up order
- [ ] BUG-03 Cinnabar Battle House free Choice Band (**deferred:** to be changed later)
- [x] BUG-04 Route 15 punch compatibility (newer games' lists)
- [x] BUG-05 Confusion and disobedience self-hit damage
- [x] BUG-06 Victory music
- [x] BUG-12 TM use reads past the item effect table

Checked items are fixed in the code. Test them using the list under [Waiting to be tested](#waiting-to-be-tested).

### Phase 2: easy features
- [x] Running from the start, with no shoes needed
- [x] Running allowed indoors and everywhere else it was blocked
- [x] Enemy trainers never use items
- [x] Prompt to use another Repel when one runs out
- [x] Repel prices set to 10, 20 and 30
- [x] Remove the cycling music
- [x] Pewter City aide gives Mom's starter gift
- [x] Nature colours on the stats page, Instant text speed, shorter battle message pauses, START in the move menu shows power and accuracy, low-HP warning beeps three times, saving skips the overwrite question, holding B speeds up Pokémon Center healing (29 November)
- [x] Ability changer, nature changer and egg move tutor NPCs (29 November). Tested, and the Pallet Town test copies are removed; **choose their real homes during the Kanto pass** (nature changer placed 9 December: OLD WOMAN in Mr. Fuji's house, ¥9,800 donation since 16 December; ability changer placed 16 December in its own house in Saffron for 1,000 COINS; egg move tutor still to place) (any NPC can use `EventScript_AbilityChanger`, `EventScript_NatureChanger` or `EventScript_EggMoveTutor`) (the egg move tutor and nature changer could join the post-game house)

Checked items are in the code. Test them using the list under [Waiting to be tested](#waiting-to-be-tested).

### Phase 3: rules and battle features
Build the rules and their menu switches together.

| Done | Feature | Difficulty |
|---|---|---|
| ✅ | Hard level cap, blocks EXP and Rare Candies, lifts after Champion | Easy to medium |
| ✅ | Set battle style by default | Easy |
| ✅ | No items in trainer battles by default (your side; enemy trainers already never use items) | Easy |
| ✅ | Menu switches for Set, items and level cap | Medium |
| ✅ | Auto-run switch | Easy to medium |
| ✅ | Hold B as a wild Pokémon slides in to get an escape prompt (usual escape checks) | Medium |
| ✅ | AI update: three levels by trainer class, better replacement choice, small fixes | Easy to medium |

✅ means the feature is in the code. Test it using the list under [Waiting to be tested](#waiting-to-be-tested). The caps themselves are in `src/data/level_caps.h`.

### Phase 4: Fairy type (medium)
- [x] Add the type and include it everywhere types are listed
- [x] Generation 6 type chart (includes Steel no longer resisting Ghost and Dark)
- [x] Retype the 18 Pokémon that become Fairy
- [x] Retype Charm, Sweet Kiss and Moonlight
- [x] Stop Hidden Power from rolling Fairy
- [x] Type label, colours and TM disc colour
- [x] Clefable's stats set to Generation 6
- [x] Moonblast and Play Rough, with animations
- [x] Fairy Wind, Drain Kiss, Dazzle Gleam and Fae Voice, with animations

Checked items are in the code. Test them using the list under [Waiting to be tested](#waiting-to-be-tested).

### Phase 5: groundwork for the Kanto pass
Do these before changing teams area by area, so work is not redone.
- [x] Agree the level caps (below); revisit when teams change
- [x] TM list: seven moves swapped, TM/HM compatibility rebuilt from Generations 1–9
- [x] Egg moves updated from the same games (some have no parent until level-up lists change)
- [x] Level-up learnsets reset to the original FireRed lists
- [x] Rebuild level-up learnsets from your old lists, group by group (all three generations done 29 November) (show each group before adding it). Teams without hand-picked moves use level-up moves
  - [x] Bulbasaur, Charmander and Squirtle families
  - [x] Caterpie, Weedle and Pidgey families
  - [x] Rattata, Spearow and Ekans families
  - [x] Pikachu, Sandshrew and Nidoran♀ families
  - [x] Nidoran♂, Clefairy and Vulpix families
  - [x] Jigglypuff, Zubat and Oddish families
  - [x] Paras, Venonat and Diglett families
  - [x] Meowth, Psyduck and Mankey families
  - [x] Growlithe, Poliwag and Abra families
  - [x] Machop, Bellsprout and Tentacool families
  - [x] Geodude, Ponyta and Slowpoke families
  - [x] Magnemite, Farfetch'd and Doduo families
  - [x] Seel, Grimer and Shellder families
  - [x] Gastly, Onix and Drowzee families
  - [x] Krabby, Voltorb and Exeggcute families
  - [x] Cubone, Tyrogue and Lickitung families
  - [x] Koffing, Rhyhorn and Chansey families
  - [x] Tangela, Kangaskhan and Horsea families
  - [x] Goldeen, Staryu and Mr. Mime families
  - [x] Scyther, Jynx and Electabuzz families
  - [x] Magmar, Pinsir and Tauros families
  - [x] Magikarp, Lapras and Eevee families
  - [x] Porygon, Omanyte and Kabuto families
  - [x] Aerodactyl, Snorlax and the legendary birds
  - [x] Dratini family, Mewtwo and Mew (Generation 1 complete)
  - [x] Review Generation 1 and agree on design rules before Generation 2 (see [LEARNSETS.md](LEARNSETS.md))
  - [x] Chikorita, Cyndaquil and Totodile families
    - [x] Gaps of more than 10 levels before 50 filled
    - [x] Earlier attacks of their own type, reviewed one family at a time
  - [x] Sentret, Hoothoot and Ledyba families
  - [x] No moves one level apart in the rebuilt lists
  - [x] Spinarak, Chinchou and Togepi families
  - [x] Natu, Mareep and Marill families
  - [x] Sudowoodo, Hoppip and Aipom families
  - [x] Sunkern, Yanma and Wooper families
  - [x] Murkrow, Misdreavus and Wobbuffet families (Unown keeps Hidden Power only, like Ditto)
  - [x] Girafarig, Pineco and Dunsparce families
  - [x] Gligar, Snubbull and Qwilfish families
  - [x] Shuckle, Heracross and Sneasel families
  - [x] Teddiursa, Slugma and Swinub families
  - [x] Corsola, Remoraid and Delibird families (plus Aurora Veil for Lapras)
  - [x] Mantine, Skarmory and Houndour families (plus Quiver Dance for Butterfree)
  - [x] Quiver Dance for Venomoth (47) and Bellossom (42)
  - [x] Scorch Sand for Magcargo (on evolving); later Gen 3 candidates: Numel line, Baltoy line, Trapinch line, Groudon
  - [x] Phanpy, Stantler and Smeargle families
  - [x] Miltank and the legendary beasts
  - [x] Larvitar family, Lugia, Ho-Oh and Celebi (Generation 2 complete)
  - [x] Review everything so far with the owner
  - [x] Treecko, Torchic and Mudkip families (Generation 3)
  - [x] Poochyena, Zigzagoon and Wurmple families
  - [x] All remaining Generation 3 families, in one pass at the owner's request (29 November)
  - Clamperl, Beldum and Feebas keep their original lists (owner, 29 November)
  - Philosophy: weak Pokémon such as Butterfree and Beedrill get stronger moves earlier, to make up for low stats and stay fun to use
  - Philosophy: when in doubt, compare the old list with the current games. Changes should make sense, keep each Pokémon recognizable and keep its flavor
- [ ] Move relearner: make it available later or harder to use, so strong level 1 moves are not free right after evolving (details to agree). Plan on it not being free in Cerulean City
- [x] Evolution moves (learned on evolving at any level); first used by Butterfree and Beedrill
- [x] Review abilities group by group alongside the learnsets (done with the learnsets)
  - [x] Starters (no change), Caterpie and Weedle families (Butterfree: Tinted Lens; Beedrill: Adaptability), Pidgey family (keeps Keen Eye only; Technician judged too strong)
  - [x] Rattata and Ekans families (no change), Spearow family (Fearow: Sniper in place of Keen Eye)
  - [x] Pikachu family (no change), Sandshrew family (second ability Sand Rush), Nidoran♀ family (Nidoqueen: Sheer Force in place of Rough Skin)
  - [x] Nidoran♂ family (Nidoking: Sheer Force in place of Rough Skin), Clefairy family (Serene Grace declined), Vulpix family (no change)
  - [x] Jigglypuff and Zubat families (no change), Oddish family (Effect Spore for Bellossom declined)
  - [x] Paras family (Regenerator declined), Venonat family (second ability Tinted Lens), Diglett family (no change)
  - [x] Meowth and Psyduck families (no change), Mankey family (Primeape: second ability Moxie)
  - [x] Growlithe, Poliwag and Abra families (no change)
  - [x] Machop family (Machamp: second ability Iron Fist), Bellsprout and Tentacool families (no change)
  - [x] Geodude, Ponyta and Slowpoke families (later: Slowking given Regenerator in place of Oblivious)
  - [x] Magnemite, Farfetch'd and Doduo families (no change)
  - [x] Seel family (no change), Grimer family (Poison Point replaces Stench), Shellder family (Cloyster: second ability Skill Link)
  - [x] Gastly, Onix and Drowzee families (no change)
  - [x] Krabby, Voltorb and Exeggcute families (no change)
  - [x] Cubone, Tyrogue and Lickitung families (no change)
  - [x] Koffing, Rhyhorn and Chansey families (no change)
  - [x] Tangela and Kangaskhan (no change), Horsea family (second ability Sniper)
  - [x] Goldeen, Staryu, Mr. Mime, Scyther, Jynx and Electabuzz families (no change)
  - [x] Magmar family (no change), Pinsir (second ability Moxie), Tauros (second ability Sheer Force)
  - [x] Magikarp family and Lapras (no change), Eevee (second ability Adaptability; its evolutions keep theirs)
  - [x] Porygon line (second ability Download), Omanyte and Kabuto families (no change)
  - [x] Aerodactyl, Snorlax and the legendary birds (no change)
  - [x] Dratini family (Dragonite: second ability Multiscale), Mewtwo and Mew (no change)
  - [x] Chikorita, Cyndaquil and Totodile families (no change)
  - [x] Sentret, Hoothoot and Ledyba families (no change)
  - [x] Spinarak, Chinchou and Togepi families (no change)
  - [x] Natu, Mareep and Marill families (no change)
  - [x] Sudowoodo, Hoppip and Aipom families (no change)
  - [x] Sunkern, Yanma and Wooper families (no change)
  - [x] Murkrow (second ability Moxie), Misdreavus and Wobbuffet families (no change)
  - [x] Girafarig (Sap Sipper in place of Early Bird), Pineco and Dunsparce families (no change)
  - [x] Gligar and Qwilfish (no change), Granbull (second ability Sheer Force)
  - [x] Shuckle and Sneasel (no change), Heracross (Moxie in place of Swarm)
  - [x] Teddiursa, Slugma and Swinub families (no change)
  - [x] Corsola and Delibird (no change), Remoraid and Octillery (Sniper in place of Super Luck)
  - [x] Mantine, Skarmory and Houndour families (no change)
  - [x] Phanpy (Cute Charm), Donphan (Sand Veil), Stantler (Sap Sipper), Smeargle (no change)
  - [x] Miltank (second ability Sap Sipper), legendary beasts (no change)
  - [x] Sceptile (Lightning Rod), Blaziken (Speed Boost), Swampert (Damp); Cubone and Marowak Battle Armor in place of Lightning Rod
  - [x] Mightyena (Moxie), Beautifly (Tinted Lens); Zigzagoon, Linoone and Dustox no change
- [x] A generated `pokedex/` folder (index plus one page per Pokémon) with types, base stats, abilities, evolution, level-up, TM/HM, tutor and egg moves, locations, and what changed from the original game (29 November). Rebuilt by `python3 dev_scripts/make_pokedex.py` after each change
- [ ] Drop egg moves that have no parent and the Generation 1–2-only TM entries (decided 29 November; show the list first)
- [x] Add Scorch Sand, Aura Sphere, the Fairy moves and moves 387 to 400 to learnsets as part of that work (Dazzle Gleam and Fae Voice are TM/level-up only where they fit; see LEARNSETS.md)
- [x] Energy Ball: planned as a post-game tutor move (29 November); Celebi and Ludicolo also learn it by level. Originally: no level-up spot for now; consider it as a move tutor move (owner, 28 November). Celebi learns it at 35. Candidates later: Vileplume, Bellossom, Ludicolo, Cradily
- [x] Egg move tutor: built and tested 29 November (`EventScript_EggMoveTutor`); its home is chosen during the Kanto pass
- [ ] Legendary beasts: stop them roaming and give them a proper encounter instead (owner, 28 November; later)
- [x] Friendship evolutions stay as they are (29 November)
- [ ] Plan where each missing Pokémon will come from (list at the end)

#### Level curve

The cap goes by how many badges you have, so gym order does not matter to it. **Keep the numbers in one place in the code** so they are easy to change when teams are redone.

| Badges | Next boss | Highest enemy level now | Level cap |
|---|---|---|---|
| 0 | Brock | 14 | 14 |
| 1 | Misty | 23 | 23 |
| 2 | Lt. Surge | 26 | 26 |
| 3 | Erika | 34 | 34 |
| 4 | Koga | 43 | 43 |
| 5 | Sabrina | 46 | 46 |
| 6 | Blaine | 46 | 46 |
| 7 | Giovanni | 50 | 50 |
| 8 | Lorelei, Bruno, Agatha, Lance, Champion | 54, 56, 58, 60, 63 | 63 for the whole League |
| Champion beaten | — | — | No cap |

### Phase 6: Kanto pass, town by town and route by route

For each area:
1. **Clean-up and updates:** you walk through it and list what to change (map, doors, people, signs, text, items, test content).
2. **Encounters:** wild Pokémon, rates and levels, including places for missing Pokémon.
3. **Teams and levels:** every trainer's team, moves and levels, fitted to the level curve.
4. **Test** in game, then change ☐ to ✅.

"Teams changed 1/8" means 1 of 8 trainers differs from the original. Levels are what the code has now. Wild levels cover grass and cave floors only; surfing, fishing and Rock Smash need checking too. Rival and Champion fights are noted but not counted. The order is a suggested play order.

#### Part 1: to Brock

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Pallet Town | Rival fight; wild tables same as the original; 3 new maps | ✅ | ✅ | ✅ |
| Route 1 | Wild tables changed 1/1, Lv 2–5 | ✅ | ✅ | — |
| Viridian City | Wild tables changed 0/1; 1 new map; Nuzlocke house; Old Rod hint (BUG-07); Dream Eater tutor now teaches Swords Dance with new dialogue (done 30 November) | ✅ | ✅ | — |
| Route 22 | Rival fight; wild tables changed 1/1, Lv 2–5. **Owner (30 November): grass table stays as is (Jigglypuff 1% on purpose); surf and fishing later; both rival fights wait for the rival overhaul. Hidden item above the top-east ledges: a PECHA BERRY (was a POKé BALL until 30 November, which let you catch before the POKéDEX)** | ✅ | ✅ | — |
| Route 2 | Teams changed 1/1, Lv 5; wild tables changed 1/1, Lv 3–5. **Owner (30 November): Sally sees 3 tiles and her defeat line is split (tested); grass table stays as is; Mr. Mime trade goes with the in-game trades review**. **3 December ([Vermilion plan](docs/owner_notes/2026-12-03_vermilion.md)), to test:** REYLEY trades his SUDOWOODO "CHUCK" for a SUNKERN, with his MR. MIME "MIMIEN" (new sprite) standing in the house; the east building's ROCKER says FLASH needn't be taught; the ETHER and PARLYZ HEAL balls are a MOON STONE and a NET BALL | ✅ | ✅ | ✅ |
| Viridian Forest | Teams changed 5/5, Lv 7–10 (Sammy's lone Pinsir 7 is the closer, tested 30 November with Bulbasaur 10 and Vulpix 4 entering: right difficulty; no trainer Pineco with Self-Destruct here; owner's first test: Lv 8 trainers were too hard for a Lv 9 Squirtle and Lv 4 Vulpix, Pinsir 6 too easy for a Lv 11 Squirtle); wild tables changed 1/1, Lv 3–8 (Spinarak and Ledyba now 4–5); gatehouses: south fine as is, north has the Bug Catcher leader who gives SILVER POWDER for beating all 5 (done 30 November, to test) | ✅ | ✅ | ✅ |
| Pewter City | Teams changed 1/2, Lv 10–14; wild tables changed 1/1, Lv 3–6; 1 new map; **30 November:** text fixes done, city sign moved to the south entrance, POLIWAG out of the grass (to test). Brock's Zubat stays (anime reference); Liam stays. BERRY prices set and ENIGMA BERRY removed from Celadon; OLD ROD POLIWAG 70% / GOLDEEN 30% in Viridian and Pallet with new fisherman line (to test). **Brock tested 30 November:** CHARMANDER 14 + SUNKERN 11 lost (fine), adding POLIWAG 10 won losing one Pokémon: right difficulty for the CHARMANDER route. Grass 3 levels above the earlier table (RATTATA 6–7, HOOTHOOT 7, SUNKERN 6–8, VULPIX 7–9, to test); the rest tested. Owner: Onix (Sturdy, stronger Rock Tomb) should be tough even for BULBASAUR and SQUIRTLE | ✅ | ✅ | ✅ |

**Permanent Cut trees (owner, 1 December):** choose case by case which other "significant or in the way" trees stay cut, to save flags (45 trees in all; Cerulean's is done).

**Water sweep (owner, 1 December):** revise every Good Rod, Super Rod and surfing table together in one later pass (Route 4 showed they are still mostly the original ones; OLD ROD tables were already done).

**Rival overhaul (owner, 30 November):** rework every rival fight together in one pass later, not area by area. *In practice each fight was redone with its area: Route 22 (first) and Cerulean (1 December), S.S. ANNE (3 December), Pokémon Tower (5 December) and Silph Co. (15 December). Still FireRed's: the second Route 22 fight (before the League) and the Champion.*

**Battle items to phase out (owner, 1 December):** X ATTACK, X DEFEND, X SPEED, X SPECIAL, X ACCURACY, DIRE HIT and GUARD SPEC. are useless now (no Bag in trainer battles), so swap them out as each area comes up and flag any new ones found. Found so far:
- Sold: Celadon Dept. Store 5F (all seven): **removed 6 December**; the clerk now explains
- Item balls: S.S. Anne 2F room 4 (X ATTACK), Route 11 (X DEFEND), Silph Co. 6F (X SPECIAL), Victory Road 2F (GUARD SPEC.), Mt. Ember outside (DIRE HIT)
- Mentioned in text: Celadon City (X ACCURACY, DIRE HIT, GUARD SPEC. tips), Lavender Mart, Fuchsia Mart, Cinnabar Mart customers
- No trainer or hidden item uses them

#### Part 2: to Misty

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Route 3 | Teams changed 5/6 (Colton and Greg removed), Lv 10–14; wild tables changed 1/1, Lv 5–10: Spearow 8–10, Pidgey 8, Nidoran♂ 8–9, Teddiursa 9, Mankey 9, Phanpy 9, Jigglypuff 5–9, Nidoran♀ 8 (30 November; tested with SQUIRTLE 14, NIDORAN 13, HOPPIP 13: felt good; owner moved CALVIN to x 23, y 6). VS SEEKER (3 December): BEN's and JANICE's first rematches follow the new teams; COLTON's and GREG's rematch entries removed (both trainers were removed). JANICE's is VULPIX 23 ×2 (owner, 3 December) | ✅ | ✅ | ✅ |
| Mt. Moon | **Tested 1 December** (owner, with about WARTORTLE 16, NIDORAN♂ 15, HOPPIP 14): wild 1F 8–15, B1F 5–10 (unchanged, PARAS 99%), B2F 9–12; teams changed 10/12, Lv 11–14 (IRIS Clefairy 14 and the first Rocket Grunt unchanged; Grunt 2 stays at 11 on purpose); JOSH and ROBBY are now Ruin Maniacs MOONY and REMUS | ✅ | ✅ | ✅ |
| Route 4 | **Reviewed 1 December: no changes.** Grass Lv 10–13 kept; Lass CRISSY (Lv 31) stays, she's only reachable after Surf; Mega Punch and Mega Kick tutors stay. Good Rod, Super Rod and surfing tables wait for the water sweep below | ✅ | ✅ | ✅ |
| Cerulean City | **Tested 1 December** (owner, about Lv 16: NIDORINA, SPEAROW, WARTORTLE, SUNKERN) except Misty, who is meant to be fought after BILL. Small follow-ups added afterwards (to check next time): Picnicker faces up, Battle House clerk double-battle line and SUPER NERD, POKéMON CENTER COOLTRAINER (hold B tip), LOLA's husband after the trade, herb shop old woman on the chair; SHELLDER now Water/Ice | ✅ | ✅ | ✅ |

#### Part 3: to Lt. Surge

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Route 24 | **Tested 1 December:** Nugget Bridge back to single battles with new teams (CALE, ALI, TIMMY, RELI, ETHAN, Rocket), SHANE a double battle (Mareep, Snubbull 16), TM15 Fae Voice instead of TM45 in the item ball, new wild table (Lv 10–14). VS SEEKER first rematches (3 December): TIMMY (SANDSLASH, ARBOK, FURRET 23–24) and RELI (NIDORINO, NIDORINA 24) | ✅ | ✅ | ✅ |
| Route 25 | **Tested 1 December:** FRANKLIN removed (8 trainers); new teams for all; DAN is a RICH BOY, CHAD and HALEY are {PKMN} BREEDERS (MAN and WOMAN sprites); FLINT a double battle; new wild table (Lv 10–14, rare FLAAFFY); Sun Stone SCIENTIST at (60, 10) (`FLAG_GOT_SUN_STONE_ROUTE25`); OCTILLERY one tile above him (added 1 December); route reward tutor moved to (10, 3) by the owner. Reward tutor's dialogue kept as is (owner, 1 December). VS SEEKER (3 December): CHAD's first rematch is a {PKMN} BREEDER again (PIKACHU, CLEFAIRY, JIGGLYPUFF 23, HITMONTOP 24), KELSEY's is SKIPLOOM, GLOOM, SKIPLOOM 24–25; FRANKLIN's rematch entry removed | ✅ | ✅ | ✅ |
| Route 5 | SAIGE's trade (Underground Path north entrance) is now her SEEL "PIER" for a MARILL (owner, 2 December); **remind at Cinnabar: adjust the later SEEL trade (SEELOR for a PONYTA)**. Wild tables changed 1/1, Lv 10–16; Wrong door (BUG-09) now leads to the card shop (owner, 2 December); **local card shop** (owner's new map `Route5_LocalCardShop`, 2 December): room and its own `card_shop` tileset done (cozy hobby shop: plain wooden counter, three play tables, binder shelf, display case, poster, brighter floor; the owner had the register and booster display taken off the counter, 2 December); the door at (23, 11) and the exit mat at (6, 9) are linked (owner, 2 December), and the owner added two stools at the right-hand table; still to do: its people (a shopkeeper goes behind the counter at (8, 3) or (9, 3), talked to across it). **Owner's full plan for Route 5, the card shop and the card trading quest (2 December): [docs/owner_notes/2026-12-02_route5_and_card_shop.md](docs/owner_notes/2026-12-02_route5_and_card_shop.md)** (his shopkeeper sprite sheet is beside it; the Flareon comes from the Kanto overworld sheet by Dragoon, re-sent the same day). Owner's answers are at the end of that file. Built so far: Cerulean TM11, the Safari TM36, the Route 5 wild table, CHAD's line, the Route 5 PICNICKER, BEAUTY and QUICK BALL boy (he walks; real running would need a new movement type), breeding at the Route 5 DAY CARE (lady outside at (21, 26)), the card shop people, the WIDE LENS scientist, and the card quest's start and end (RATTATA CARD from the shop owner; CHARIZARD card for the MYSTIC TICKET). Tested 2 December. Trade partners placed: Route 11 (RATTATA→STARMIE), Route 12 (→TAUROS), Route 8 (→GYARADOS), ROOST CAFE (→HITMONCHAN), Silph Co. 3F (→MEWTWO); **still to place: the last one (MEWTWO→CHARIZARD), late, once the Sevii Islands open** The second TM36 ball (Five Island Rocket Warehouse) became a PP UP | ✅ | ✅ | — |
| Route 6 | **Tested 2 December** (owner's plan, [notes](docs/owner_notes/2026-12-02_route6_route11.md)): new grass table (Lv 13–19), new teams (Lv 18–20), Fat Man TM44 reward, ELIJAH's BUTTERFREE; S.S. Anne TM44 ball became a PP UP. VS SEEKER first rematches updated 3 December: RICKY (WARTORTLE 25), JEFF (FURRET, GRANBULL 24, RATICATE 25), ISABELLE (NOCTOWL, NATU 24, PIDGEOTTO 25); KEIGO, ELIJAH and NANCY rematch with their own teams | ✅ | ✅ | ✅ |
| Underground Paths | No trainers or wild Pokémon | ✅ | — | — |
| Vermilion City | **Done 3 December, to test** ([plan](docs/owner_notes/2026-12-03_vermilion.md)): dock past the ticket gate open once the S.S. ANNE has left (SEAGALLOP boarding unchanged); GOOD ROD guru mentions CHINCHOU; ELYSSA trades SNEASEL "FEINT" (QUICK CLAW) for a FARFETCH'D; SURGE advice man in the hype house (`NewMap1`); the truck woman says it's hard to reach; fan club friendship checker (BEAUTY, TEDDIURSA) gives TM27; fossil scientist cleaned up; typos fixed in the owner's NPCs; gym: Cut tree stays cut, found switches stay found, new Gym Guy, DWAYNE, BAILY lines and teams for all four. **Later:** fishing tables (CHINCHOU here); the truck itself; rename `NewMap1` if wanted | ✅ | ✅ | ✅ |
| S.S. Anne | **Tested 3 December** (small follow-ups to test) ([plan](docs/owner_notes/2026-12-03_ss_anne.md)): 11 new teams (Lv 18–20), 5 trainers now plain NPCs, new rival teams (Lv 19–24, held items, set moves), 5 item swaps, new lines, BRENDAN and MAY talk; TM21 is now POISON JAB | ✅ | ✅ | ✅ |

#### Part 4: to Erika

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Route 11 | **Tested 2 December** (owner's plan): new grass table (Lv 14–16, MAGNETON removed), DAVE and YASU removed, new teams (Lv 19–21; HUGO and JASPER METRONOME only), DIRK in YASU's spot, SUPER POTION and QUICK BALL balls, survey nurse with the LUCKY EGG (grass only). VS SEEKER: Route 11's trainers rematch with their own teams until Fuchsia (BERNIE and DARIAN get new teams there); their rematch intros are still the original ones (the owner gave none) | ✅ | ✅ | ✅ |
| Diglett's Cave | Wild tables changed 1/1, Lv 15–31. **3 December:** back to the original table (DIGLETT 15–22, DUGTRIO 29/31; PHANPY and SWINUB gone); the OLD MAN at the Vermilion-side entrance gives a SMOKE BALL | ✅ | ✅ | — |
| Route 9 | **Tested 5 December** (owner's plan, [notes](docs/owner_notes/2026-12-04_route9.md)): new grass table (Lv 16–20), new teams (Lv 22–25), CONNER removed, BRENT's BEEDRILL; ALICIA, CHRIS and JEREMY rematches follow the new teams. Not yet tested | ✅ | ✅ | ✅ |
| Route 10 | **Tested 5 December** (owner's plan, [notes](docs/owner_notes/2026-12-04_route10.md)): new grass table (Lv 16–24), new teams (Lv 23, MARK 31 behind Surf), TRENT removed; MARK and HERMAN rematches follow the new levels. Not yet tested | ✅ | ✅ | ✅ |
| Rock Tunnel | **Tested 5 December** (owner's plan, [notes](docs/owner_notes/2026-12-05_rock_tunnel.md)): new floor tables (Lv 15–23 after +1, SNEASEL removed), new teams (Lv 24–29 after +1), two RUIN MANIACs and two KINDLERs (JESSE, TILL), OLIVER, DUDLEY and STEVE removed, TM37 and TM23 balls on 1F. follow-ups (+1 levels, names) to test | ✅ | ✅ | ✅ |
| Lavender Town | No trainers or wild Pokémon. **Full revisit after Route 8 and Celadon City** (owner, 5 December); first changes **tested 5 December** (Pokémon Tower rival, basement removed) | ☐ | — | — |
| Route 8 | Trainer part done 6 December (9 trainers, Lv 25–26, five POLICEMEN, OFFICER JENNY's WILD CHARGE); farmhouse added 6 December (outside and room); the owner's other map changes are next; grass table redone 6 December, Lv 18–22 | ✅ | ✅ | ✅ |
| Route 7 | Grass table redone 6 December (FireRed), Lv 18–24 | ✅ | ✅ | — |
| Celadon City | Teams changed 1/9, Lv 20–34; wild tables changed 1/1, Lv 19–24; 3 new maps; Dept. Store done 6 December (Counter tutor now Body Slam, SMOKE BALL off 5F); city cleanup done 6 December (grass, signs, dialogue; the old Soft-Boiled tutor now teaches SEED BOMB); TM45 WILL-O-WISP now in Pokémon Tower 4F (done); **still open: new homes for TM13 ICE BEAM, TM24 THUNDERBOLT and TM35 FLAMETHROWER** (TM30 SHADOW BALL is now in the Route 15 west gatehouse);  VS SEEKER rematch teams were updated area by area and in the Fuchsia-tier pass (14 December), and trainers now skip older tiers; MOOMOO MILK taken off the Vitamin House seller (done) | ✅ | ✅ | ✅ |
| Rocket Hideout | Reworked 8 December ([notes](docs/owner_notes/2026-12-08_rocket_hideout.md)): every grunt, JESSIE at the B4F gate, GIOVANNI; Lv 21–30 | ✅ | — | ✅ |

#### Part 5: Koga, Sabrina and Blaine

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Pokémon Tower | **Reworked 9 December, tested 9 December**; special event planned next (owner): 13 trainers (HOPE, JANAE, JENNIFER removed), all teams changed, Lv 27–32; MAROWAK ghost 35; new people on 1F and 2F; wild tables Lv 15–28; TM45 and SPELL TAG item balls. Rival fight changed 5 December (Lv 26–29, Element 1 added); basement (B1F) removed 5 December. 7F hidden SOOTHE BELL removed (3 December: the Viridian school teacher gives it) | ✅ | ✅ | ✅ |
| Route 12 | Teams changed 8/8 (9 December, tested; follow-ups 9 December, [notes](docs/owner_notes/2026-12-09_route12.md)), Lv 25–32; wild tables changed 1/1, Lv 22–33. North gatehouse done 9 December (LASS gives a LAVA COOKIE instead of TM27; CLAIR, BLACKBELT, BATTLE GIRL, second guard; to test) | ✅ | ✅ | ✅ |
| Route 13 | Teams changed 10/10 (9 December, [notes](docs/owner_notes/2026-12-09_route13.md)), Lv 32–34; ALMA, GWEN, VICTOR (was VALERIE) and JARED are {PKMN} BREEDERS, SEBASTIAN a PSYCHIC, SUSIE a BATTLE GIRL (Crush Girl picture); SHEILA, LOLA and VICTOR double battles; tested 9 December; new grass table 9 December (Lv 24–33); reward is the Focus Blast BLACK BELT (maze trainers only) | ✅ | ✅ | ✅ |
| Route 14 | Teams changed 0/11, Lv 26–33; wild tables changed 1/1, Lv 22–29 | ✅ | ✅ | ✅ |
| Route 15 | Teams changed 0/11, Lv 25–33; wild tables changed 1/1, Lv 22–30; 1 new map | ✅ | ✅ | ✅ |
| Route 16 | Teams changed 4/5 (12 December, [notes](docs/owner_notes/2026-12-12_route16.md)), Lv 29–33; LAO and KOJI removed; new grass table (Lv 18–25); AMULET COIN for 20 species; gatehouses wait for the Cycling Road extras | ✅ | ✅ | ✅ |
| Route 17 | Teams changed 8/8 (12 December, [notes](docs/owner_notes/2026-12-12_route17.md)), Lv 30–33; five CYCLISTS; RAUL and COREY removed; obstacle course; new grass (Lv 24–27) | ✅ | ✅ | ✅ |
| Route 18 (tested 12 December) | Teams changed 3/3, Lv 35–37; wild tables changed 1/1, Lv 24–30 ([notes](docs/owner_notes/2026-12-12_route18.md)); trade DUNSPARCE for GRANBULL | ✅ | ✅ | ✅ |
| Fuchsia City | Move relearner moved to the SAFARI ZONE office FAT MAN, unlocked by catching a TAUROS (13 December). Round 2 (zoo GIRAFARIG, Safari challenge, SHINY CHARM, fishing guru, JANINE sprite): [plan](docs/owner_notes/2026-12-13_fuchsia_plan.md). Still to do: gym, move deleter, Bill's family house, TVs, the SAFARI ZONE (add GIRAFARIG to it), JANINE's battle. Teams changed 1/7, Lv 31–43; wild tables changed 0/1 VS SEEKER rematches that open on reaching Fuchsia: updated 14 December ([list](docs/owner_notes/2026-12-14_rematches_after_koga.md)), not yet tested. | ✅ | ✅ | ✅ |
| Safari Zone | Wild tables changed 4/4 (14 December, [notes](docs/owner_notes/2026-12-14_safari_zone.md)), Lv 22–35; items settled 14 December (all stay as they were); rest house dialogue done, the east BALDING MAN gives a FOCUS SASH | ✅ | ✅ | — |
| Saffron City | Teams changed 5/17, Lv 31–44; 1 new map; SILPH CO., Saffron Gym (Lv 38–46, cap 46, [notes](docs/owner_notes/2026-12-15_saffron_gym.md)) and Fighting Dojo ([notes](docs/owner_notes/2026-12-15_fighting_dojo.md)) done and tested 15 December; **all of Saffron done and tested 17 December** (only a pre-GIOVANNI check of the new Silph Co. people is left, on the owner's next playthrough) | ✅ | — | ✅ |
| Silph Co. | **Reworked 15 December ([notes](docs/owner_notes/2026-12-15_silph_co.md)), tested by the owner 15 December:** trainers Lv 36–40, JESSIE & JAMES 41–43, GIOVANNI 41–44. 7F rival put in the same evening (Lv 40–43 after a tweak). 5F TM01 ball is a FULL RESTORE (15 December) | ✅ | — | ✅ |
| Power Plant | **Done and tested 19 December** ([notes](docs/owner_notes/2026-12-17_power_plant_zapdos.md)): ZAPDOS roof and boss battle, 5 trainers (Lv 39–42), OFFICER JENNY on Route 10, wild Lv 32–38, ELECTRODE 40, TM25 on the roof | ✅ | ✅ | — |
| Route 19 | Teams changed 0/11, Lv 27–30; wild tables changed 0/1 | ☐ | ☐ | ☐ |
| Route 20 | Teams changed 0/10, Lv 28–35; wild tables changed 0/1 | ☐ | ☐ | ☐ |
| Seafoam Islands | Wild tables changed 5/5, Lv 22–34 | ☐ | ☐ | — |
| Cinnabar Island | Teams changed 1/8, Lv 34–46; wild tables changed 0/1; 1 new map; Battle House and a door (BUG-03, 09) | ☐ | ☐ | ☐ |
| Pokémon Mansion | Teams changed 0/7, Lv 29–38; wild tables changed 4/4, Lv 28–42 | ☐ | ☐ | ☐ |
| Route 21 | Teams changed 7/7 (19 December, Lv 30–43; CLAUDE and JACK removed); Strange Cave added (19 December); grass redone 19 December (North, Lv 31–37; South's unused grass table removed) and surfing redone (North and South, Lv 25–40) | ☐ | ☐ | ☐ |

#### Part 6: Sevii Islands 1–3 and Giovanni

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| One Island | Teams changed 0/13, Lv 33–39; wild tables changed 2/3, Lv 27–40 | ☐ | ☐ | ☐ |
| Mt. Ember | Teams changed 0/5, Lv 35–40; wild tables changed 10/10, Lv 29–42 | ☐ | ☐ | ☐ |
| Two Island | Wild tables changed 1/1, Lv 30–40 | ☐ | ☐ | — |
| Three Island | Teams changed 0/10, Lv 34–39; wild tables changed 3/3, Lv 5–44 | ☐ | ☐ | ☐ |
| Viridian Gym | Teams changed 0/9, Lv 37–50; Giovanni’s team is unchanged | ☐ | — | ☐ |

#### Part 7: the League

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Route 23 | Wild tables changed 1/1, Lv 32–44 | ☐ | ☐ | — |
| Victory Road | Teams changed 0/12, Lv 40–48; wild tables changed 3/3, Lv 33–55 | ☐ | ☐ | ☐ |
| Indigo Plateau and League | Teams changed 0/8, Lv 51–72; Champion fight; Highest levels include rematch teams | ☐ | — | ☐ |

#### Part 8: after the Champion

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Cerulean Cave | Wild tables changed 0/3, Lv 46–67 | ☐ | ☐ | — |
| Four Island | Teams changed 0/1, Lv 38; wild tables changed 0/5, Lv 23–53; **remind: Body Slam tutor moves to Celadon (new role for this NPC)** | ☐ | ☐ | ☐ |
| Five Island | Teams changed 0/23, Lv 46–55; wild tables changed 0/19, Lv 6–52 | ☐ | ☐ | ☐ |
| Six Island | Teams changed 0/29, Lv 45–50; wild tables changed 0/14, Lv 3–52 | ☐ | ☐ | ☐ |
| Seven Island | Teams changed 0/18, Lv 47–52; wild tables changed 0/11, Lv 10–54; **remind: Swords Dance tutor moves to Viridian (new role for this NPC)** | ☐ | ☐ | ☐ |
| Trainer Tower | No trainers or wild Pokémon | ☐ | — | — |
| Navel Rock and Birth Island | No trainers or wild Pokémon | ☐ | — | — |

#### Unfinished new areas

| Area | Now | Clean-up | Encounters | Teams |
|---|---|---|---|---|
| Seafoam Resort | Wild tables changed 1/1; 1 new map; No entrance, wrong exits (BUG-08) | ☐ | ☐ | — |
| `NewMap1` | 1 new map; Needs a name and purpose | ☐ | — | — |

There are 455 placed trainers in these tables (22 changed), not counting rival and Champion fights. Rematch versions are extra. This replaces my earlier estimate of "about 740", which counted unused trainer slots.

### Phase 7: finish version 1
- [ ] Finish the unfinished areas: Seafoam Resort (BUG-08), `NewMap1`, Cinnabar Battle House (BUG-03)
- [ ] Full playthrough to the Hall of Fame and the Sevii Islands quest
- [ ] **Remove the debug menu** (you asked to be reminded; steps under "Removing the debug menu")
- [ ] Remove test content (table below)
- [ ] Remaining bugs and typos in [BUGS.md](BUGS.md) (BUG-10, 11, 13, 14, 15, 16, 17, 18)
- [x] Rename the `SeaFoamResort` folders to `SeafoamResort` and mark `poryscript` as runnable (28 November)
- [ ] Decide when to merge `claude-edits` into `master`

## Later and stretch goals

Bulk jobs offered 14 December; the owner said they can wait:
- Check every NPC line, sign and hint against the changed game (includes BUG-07 and BUG-18); list first
- Suggest a place and level for each missing Pokémon
- After-Champion VS SEEKER teams (26 trainers, 29 teams; BEN, TIMMY, CHAD, KELSEY, RICKY, JEFF and ISABELLE still have FireRed's)
- List the egg moves with no parent (decided 29 November)
- BUG-14, BUG-15 and BUG-16

| Goal | Notes |
|---|---|
| EXP. SHARE and SHELL BELL homes (4 December) | The Cerulean BATTLE HOUSE now gives the EXP. SHARE; Route 15's aide still gives one too ("we'll change the EXP. SHARE location later"). The SHELL BELL has no home now |
| New areas, legend areas | Easy for buildings, medium for routes and towns. Waiting on your ideas |
| Battle Island and secret boss | Waiting on your ideas |
| Rework the post-game Sevii Islands | Beyond version 1. The owner finds them boring (28 November) |
| **Portable PC from BILL** | Post-game, after the Kanto run-through (owner, 1 December). A key item that opens BILL's PC (Pokémon boxes only) from the BAG; BILL gives it at the Sea Cottage after the Champion; remove the GO-GOGGLES item to free its slot (can be added back). BILL already mentions working on it after the S.S. Ticket (done 1 December) |
| **DexNav (area guide with icons)** | **Step 1 (text screen, item, R button) done and tested 1 December; floor labels and an ALL FLOORS view on SELECT tested 2 December; step 2 (icons) tested 2 December; next: step 2 icons, then step 3 BILL's Vermilion event.** Moved up from after Kanto (owner, 1 December, late). Option 2 chosen: a key item opens a screen for the current map; LEFT/RIGHT switch method (grass or cave, surfing, Old/Good/Super Rod, Rock Smash; only methods the map has); each Pokémon with its menu icon, level range, total chance, and a caught (Poké Ball mark) or seen mark; unseen ones as ?????; a one-line hint per method; a CAUGHT X/Y count (also useful for the area catch reward idea). Reads the wild tables from ROM; screen memory comes from the heap only while open and icons go in VRAM, so no permanent EWRAM or save space. Still to decide: who gives it (BILL at Vermilion was the owner's earlier idea) |
| **Callable pay phones** | Near the endgame/post-game (owner, 6 December): make the pay phones (Celadon Dept. Store 1F and others) interactive so the player can call NPCs |
| **Steven Stone in the Pewter Museum** | Post-game. **Remind the owner when the post-game work starts** (asked 1 December). He fits beside the HOENN fossil researcher on 1F; he would need a new overworld sprite (copy the Cynthia pattern in CLAUDE.md) |
| **Silph Co. virtual reality battle machine** | **After version 1.0** (owner, 17 December; first raised 16 December as a battle simulator): non-canon, just-for-fun battles where the player unlocks out-there opponents, like ASH KETCHUM or even characters from other franchises ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)) |
| **Silph Co. rooftop** | **After version 1.0** (owner, 17 December): a rooftop area where PIKACHU and JIGGLYPUFF can be talked to, with lots of SMASH BROS. references. The 11F worker already complains about the SMASH BROS. making a racket on the roof |
| **Fighting Dojo rematches** | Post-game (owner, 15 December): rematch the Dojo to win the other two of HITMONLEE, HITMONCHAN and HITMONTOP ([notes](docs/owner_notes/2026-12-15_fighting_dojo.md)) |
| **CLAIR battle** | Post-game (owner, 9 December): CLAIR in the Route 12 north gatehouse 2F becomes battleable. For now she is standoffish and only gives the DRAGON SCALE. Needs a battle picture and team; her overworld sprite is in (173) |
| Evolutionary relatives | About 30 extra Pokédex entries should fit without changing the save layout, with one adjustment (read from code, untested). Enough for the 29 Generation 4 relatives plus Sylveon. Toolkit artwork could be adapted, with credit |
| Day/night | Medium to hard. An in-game clock is simpler than real-world time |
| Battle Frontier | Hard. Would have to be ported from Emerald |
| Your own new Pokémon | Needs original art and sounds |
| More legends | After the 386 |
| LeafGreen | After FireRed |
| **Raikou beach west of Vermilion** | Owner's idea (3 December), post-game after 1.0: a Surf route west of Vermilion to a small beach with a cave holding RAIKOU |
| **THE GRAVEYARD east of Lavender** | Owner's idea (9 December), **on hold** (like CELADON PARK and the Vermilion ideas). A gatehouse between the Pokémon Tower and the Mart (Lavender widened 24 → 32) leads to a misty forest burial ground for people: Viridian Forest trees, grey Pokémon Tower gravestones, a Lavender house, Lavender's music, "THE GRAVEYARD" name on entry. Needs a new tileset and a toned-down copy of the Tower mist. Assessment, decisions and mockups: [plan](docs/owner_notes/2026-12-09_the_graveyard.md) |
| **Area catch rewards** | Owner's idea (1 December): catching every Pokémon in an area's wild tables earns a reward, like the route rewards for beating every trainer. Design later; not part of the Mt. Moon pass |

## Already done

- Reusable, unique TMs
- HM field moves without teaching them
- Physical/Special split
- 46 new moves and 8 new abilities
- Evolution changes with no trade evolutions (7 friendship evolutions remain)
- House that gives Rare Candies

## Cycling Road extras (agreed 12 December)

Owner, 12 December: do the basic pass of Routes 16–18 (trainers, items, wild tables) first, then these. Details still open are marked.

- **Time trial**: built 12 December ([notes](docs/owner_notes/2026-12-12_time_trial.md)); waiting to be tested. Tier times are provisional until the owner's test runs.
- **BUTCH & CASSIDY theft** and **bike gears**: done 12 December ([notes](docs/owner_notes/2026-12-12_butch_cassidy.md)): they steal the CLERK's BIKE PARTS in the Route 16 gatehouse, double battle on Route 18, the CLERK fits the gears (B switches gear off the slope).
- Next: the time trial (the CLERK hints at it after the gears).

## Cyclist sprites (Route 17, 12 December)

- Done 12 December (owner chose male option C and the name CYCLIST): `OBJ_EVENT_GFX_CYCLIST_M` and `_F` are in the game for Porymap (details in [SYSTEMS.md](SYSTEMS.md)). Next: the owner places them on Route 17 and sends the Route 17 changes; each trainer given a cyclist sprite then gets class `TRAINER_CLASS_TRIATHLETE` (shown CYCLIST) and the matching `TRAINER_PIC_CYCLING_TRIATHLETE_M`/`_F`.
- RICH BOY sprite done 12 December (see SYSTEMS.md). BREEDER: Emerald has no BREEDER overworld; needs a sheet from the owner. Later: Emerald's EXPERT M/F and NINJA BOY sprites, probably for KOGA's gym (owner, 12 December).
- **Route 17 obstacle course** (owner, 12 December: Claude drafts it): **applied 12 December as drafted** (owner will tidy it in Porymap; [picture](docs/owner_notes/2026-12-12_route17_course_draft.png), generator `dev_scripts/route17_course/course.py`: don't rerun it over a tidied map). Rows 30–122 only (top and bottom kept, map size and connections unchanged): (1) four fence gates alternating right/left gaps, rows 33–51; (2) pond chicane, three bands with a 3-wide channel shifting centre → left → right, rows 55–79; (3) fork around a centre pond, rows 82–101: left lane all tall grass (straight, but wild battles) vs right lane with three fence gates; (4) a U-shaped pond pocket, rows 105–120 (owner, 12 December: reworked in Porymap: brown fence boxes instead of the chicane's lower ponds, bushes, hedged water in the pocket with an open row 115 so it no longer dead-ends; RARE CANDY moved to (11, 115)). Collision fix 12 December: the generator kept old elevations (old pond squares turned into invisible walls) and Porymap-painted bushes, fences, hedges and signs had no collision; rows 30–122 now use ground 3, water 1, walls 0 with collision. Fastest downhill line is about 200 steps instead of 126. Hidden items moved: RARE CANDY (11, 116), FULL RESTORE (2, 34), PP UP (3, 90); MAX REVIVE (4, 125) and MAX ELIXIR (14, 157) stay. Signs moved: ITEMS NOTICE (12, 53), TRAINER TIPS 1 (2, 62), TRAINER TIPS 2 (13, 81), ROUTE SIGN (20, 103); BALLS NOTICE (12, 125) stays. Trainers are placed afterwards by the owner.

## Waiting to be tested
- [ ] Strange Cave (19 December, [notes](docs/owner_notes/2026-12-19_route21.md#mr-mime-cave)). Run `touch data/layouts/layouts.json` before `make`. Team around 43–46 with a STRENGTH user, ROCK SMASH and FLASH (e.g. CHARIZARD 45, LAPRAS 44 with STRENGTH, SNORLAX 44, JOLTEON 44 with FLASH, DUGTRIO 43 with ROCK SMASH, HYPNO 43). (1) Route 21 South: the old island (5–10, 21–26) is plain sand again. Halfway down, surf along the east rock barrier: there's a 2-square gap at (21–22, 26–27) leading into a rock-walled lagoon with the cave island; no other way east, and you can't surf off the east side anywhere. On the island you can't walk over the cave's rock; you can land from every shore; the three rocks in front of the door break with Rock Smash and come back when you leave. (2) Strange Cave: 1F to B3F ladders work both ways, no wild Pokémon; the name STRANGE CAVE pops up on 1F; B3F and B4F play the Pokémon Tower music; B4F is dark until Flash; wild MR. MIME 38–43 there. (3) The nine MR. MIME turn to face you as you move; each plays its cry and has its own line. (4) HIKER: talk without a STRENGTH user ("come back for me"), then with one: No ("PLEASE change your mind!"), then Yes: you both appear on the sand left of the cave (in the lagoon), he thanks you and offers POWER GEM (try a Pokémon that can learn it, e.g. AMPHAROS, GOLDUCK, ESPEON, TYRANITAR). (5) Leave and come back: he's gone from the cave and the beach; he sits in the Cinnabar POKéMON CENTER at (14, 7) with his new lines. (6) Celadon Game Corner prize room lists POWER GEM for 2,000 COINS.
- [ ] Route 21 (19 December, [notes](docs/owner_notes/2026-12-19_route21.md)). Team around 43–46 (e.g. CHARIZARD 45, JOLTEON 44, LAPRAS 44, SNORLAX 44, DRAGONAIR 43, HYPNO 43). (1) Grass at the top right of Route 21 North: POLIWAG 31–34, POLIWHIRL, TANGELA, SKIPLOOM, FURRET 34–37. (2) Surf North and South: TENTACOOL 25–40, TENTACRUEL 37–40, REMORAID and QWILFISH 34–38, MANTINE 37–40 (rare). (3) Trainers: RONALD, WADE (new lines), SPENCER, LIL & IAN (double), NOLAN, JEROME, ROLAND with the new teams; no FISHERMAN at (11, 8) or SWIMMER at (15, 24) on Route 21 South. (4) Fuchsia pond surfing: only GOLDEEN.
- [ ] DIVE BALL x3 when surfing (19 December): throw DIVE BALLS at surfing encounters (should catch noticeably more often) and on land (normal); the DIVE BALL's Bag description; the Celadon Poké Ball shop man's new line.
- [ ] AUTO FAST SURF (19 December): OPTIONS page 2 shows AUTO FAST SURF: ON on your current save. Surf: you move at bicycle speed; hold B for the old speed. Set it OFF: normal speed, hold B to go fast. Check encounters, trainers spotting you and stopping at the shore still work at the fast speed.
- [ ] Shadow Claw tutor (19 December). Pokémon Tower 1F: before MR. FUJI is rescued there is no CHANNELER at the back wall; after, she stands at (12, 2) facing down. Talk: her freed-from-the-ghosts lines, then "shall I teach one of your POKéMON SHADOW CLAW?". NO: "I'll be right here". YES, then the "only once" question, then pick a POKéMON that can learn it (e.g. GENGAR, MAROWAK, SNEASEL, CHARIZARD) and teach it; afterwards she only says "May the spirits watch over you…". Then the Celadon Game Corner prize room's right cashier lists SHADOW CLAW for 1,000 COINS.
- [x] **Tested (owner, 19 December).** Power Plant wild levels (19 December): same team as below. In the Power Plant, wild VOLTORB, MAGNEMITE and PIKACHU are 32–34, MAGNETON, MUK and ELECTABUZZ 36–38; both ELECTRODE item balls are level 40.
- [x] **Tested (owner, 19 December).** Power Plant trainers, OFFICER JENNY and items (19 December, [notes](docs/owner_notes/2026-12-17_power_plant_zapdos.md#19-december-electricians-officers-and-items)). Team around the level 43 cap (e.g. DUGTRIO 42, LAPRAS 42, JOLTEON 42, ALAKAZAM 42, SNORLAX 41, ARCANINE 42). On Route 10 it rains (and battles there start in rain); OFFICER JENNY at (10, 41) talks about the maintenance. Inside, the five trainers spot you and battle: ENGINEER VIRGIL by the entrance (3, 31), POLICEMAN LEX (9, 16, walks up and down), POLICEMAN ADAMUS (25, 8), POLICEMAN ULRICH (46, 20, walks up and down), ENGINEER RICHIE (32, 4, spots you from 8 squares below). Check their names, class (ENGINEER / POLICEMAN), teams, all three lines each, and that the walkers don't block a path for good. The ball at (46, 37) gives a FULL RESTORE (if you already took the THUNDER TM there on this save, it stays gone: use an earlier save to check it). On the roof, the ball at the top-left corner (2, 6) gives TM25 THUNDER.
- [x] **Tested (owner, 19 December).** Boss battle music (18 December): on the Power Plant roof, the ZAPDOS battle plays the Deoxys battle theme; when it's worn down the music keeps playing (no fade, 19 December); catching it still plays the catch music; saying NO ends the battle normally. Other legendary battles (e.g. ARTICUNO or MOLTRES, via the debug menu if needed) still use their usual theme.
- [x] **Tested (owner, 18 December).** ZAPDOS boss battle, second version (18 December, [notes](docs/owner_notes/2026-12-17_power_plant_zapdos.md#18-december-boss-battle-changes-owners-test)). Save on the roof first. Team at the level 50 cap (e.g. JOLTEON 48, LAPRAS 48, DUGTRIO 47, ALAKAZAM 48, SNORLAX 47, ARCANINE 48: a Ground type now matters, it has THUNDER), some balls and potions. Check: it uses THUNDER (never misses in the rain), DRILL PECK, DETECT, CHARGE, and its LUM BERRY cures the first status. Wear it down: "exhausted", "It can't fight any longer!", then instead of the menu "Throw a POKé BALL at ZAPDOS?" (B does nothing). YES: the Bag opens on POKé BALLS and can't change pocket; B goes back to the question; pick a ball: caught first time, EXP. Reload, NO: EXP, battle ends, "fled into the stormy sky", gone. Reload with every ball in the PC: flies off when worn down. Also check the Old Man's bag at the start of the game, if you have a save there, still behaves (it shares the pocket-lock code). A wild battle elsewhere afterwards is normal.
- [x] **Tested (owner, 17 December).** Power Plant stairs, elevator room and roof, second version (17 December, [plan](docs/owner_notes/2026-12-17_power_plant_zapdos.md)). Run `touch data/layouts/layouts.json` before `make`. Team around the level 50 cap (e.g. JOLTEON 48, DUGTRIO 47, LAPRAS 48, ALAKAZAM 48, SNORLAX 47, ARCANINE 48) and some POKé BALLS. In the Power Plant, go north from ZAPDOS's old corner into the room above: steel-blue stairs are in its top-left corner; step onto the right-hand step and press LEFT. Upstairs, walk into the elevator door: it opens, you walk in, it closes, then "Go up to the ROOF?" NO: the door opens and you walk back out. Pressing A at the door does the same. YES: shake, elevator sound, chime, then you walk out of the roof's elevator. Roof: rain with lightning; walking left, three thunderclaps stop you (the third with ZAPDOS's cry); ZAPDOS is at the far left between the lightning rods, original battle, should start in rain. Also check: the lightning flash fades back and the storm keeps flashing normally afterwards; going down and back up, the thunderclaps don't happen again (they play once ever); walking into the roof's elevator opens it, you walk in, "Go back down?" (NO walks you out, YES rides down and you walk out of the elevator downstairs); the elevator room has no wall bits hanging off its bottom corners or vents on the top wall; the stairs down (press RIGHT on the step) return you to the Power Plant; the old corner by the back door is back to its yellow floor.
- [x] **Tested (owner, 19 December).** RICH BOY trainers drawn with the BOY sprite (17 December): DAN on Route 25 (22, 4), CHESTER on Route 15 (37, 14), JUSTIN on Route 12 (10, 99) and the rich boy in the Route 18 east gatehouse 2F (10, 6) all look like the BOY, and the trainers still spot you and walk up.
- [x] **Tested (owner, 19 December).** Silph Co. staff and visitors (18 December, [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md#more-people-18-december)). With GIOVANNI beaten, leave Silph Co. and come back. Outside, a WOMAN at (31, 31) by the door says SILPH CO. is back to normal (not there before GIOVANNI). Talk to everyone new: 1F MUSIC FAN (around (19, 6)), girl at the fountain (17, 15), WONDER TRADE fan at the tables (29, 12), job seeker (3, 15); 2F (19, 15), (20, 5); 3F (4, 13), (19, 4); 4F (28, 14), (32, 18); 5F (24, 11), (24, 15); 7F receptionist behind the counter (talk from (13, 5)) and the worried worker (5, 14); 8F (4, 8), (25, 12); 9F (9, 10), (25, 10); 10F (2, 8), (15, 15); 11F SMASH BROS. complainer (14, 5) and board member (6, 12). Check none of them blocks a way through, and the 1F guide's 7F entry now talks about the WONDER TRADE MACHINE. Before GIOVANNI none of them is there.
- [x] **Tested (owner, 17 December).** Normal in-game trade after the wonder trade change (17 December): the DUNSPARCE "DRILLER" trade in the Route 18 gatehouse shows its usual names and works (the wonder trade itself is tested).
- [x] **Tested (owner, 17 December).** Silph Co. 7F wonder trade (17 December, [notes](docs/owner_notes/2026-12-17_wonder_trade.md)). Bring a party of mixed levels with a held item on one, an EGG if handy, and a spare low-level POKéMON or two (e.g. PIDGEY 10, RATTATA 12, BUTTERFREE 30, KADABRA 40, PIDGEOTTO 33, and your team at the cap, 46). Check: before GIOVANNI the machine at (2, 11) says it's switched off and there's no SCIENTIST; after (debug PROGRESS: CLEARED SILPH CO.) the SCIENTIST at (3, 12) gives the tier 1 lines; at the machine: NO says good-bye, cancelling the party menu says good-bye, an EGG and your only non-EGG POKéMON are refused with a buzz; a POKéMON holding an item: the item comes back to the BAG; the ka-chunk, the sparks crackle, the trade animation shows WONDER and a sensible POKéMON at the same level (PIDGEY 10 gets a first stage; a level 40 often gets an evolved one); talking again says how many steps are left and walking brings it down. Debug PROGRESS: WONDER TRADE READY to trade again. Save in front of the machine, trade, reload, trade again: the same POKéMON. Then debug BEAT THE CHAMPION: the SCIENTIST's tier 2 line, the machine's HOENN line on the next trade only, Generation 3 can appear. Then SEVII HOENN LINK DONE: tier 3 lines with the puff of smoke. Also do one normal NPC trade (e.g. Route 18 gatehouse) to check the usual names still show.
- [x] **Tested (owner, 19 December).** Silph Co. 6F DITTO woman, new spot (17 December, [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)), with GIOVANNI beaten. Bring a DITTO (Route 15, Lv 25, or the debug menu's wild battle) holding an item, plus other POKéMON. **Tested by the owner 17 December** at her old spot. Retest after the owner moved her to (7, 4) (17 December): give the DITTO while standing on her right, at (8, 4): DITTO should appear in front of her at (7, 5); from below, it appears at (8, 4). Before GIOVANNI she isn't there.
- [x] **Tested (owner, 17 December).** Silph Co. after the Rockets (16 December, [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)). Run `touch data/layouts/layouts.json` before `make`, and load a save made outside Silph Co. With GIOVANNI beaten: 1F NURSE heals (and NO works), the PC at (10, 3) opens and closes cleanly, the receptionist's guide lists 11 floors and leaves with EXIT or B. 3F trader at (14, 13): answer NO; answer YES without the HITMONCHAN CARD; trade it (HITMONCHAN CARD gone, MEWTWO CARD in Key Items); talk again. Talk to the staff on every floor; 9F woman heals. On a save before GIOVANNI: no trader, no NURSE, the PC is locked, and the staff still have their scared lines.
- [x] **Tested (owner, 16 December).** Saffron Gym ghosts (16 December, [notes](docs/owner_notes/2026-12-15_saffron_gym.md)): CHANNELERS AMANDA (top middle) and STACY (middle left) use HYPNOSIS, then DREAM EATER. Beaten already? Use an earlier save. Suggested team (cap 46): CHARIZARD 43, SNEASEL 43, BUTTERFREE 42, ELECTABUZZ 42, POLIWRATH 42, KANGASKHAN 42.
- [x] **Tested (owner, 16 December).** Ability changer's house (16 December, [notes](docs/owner_notes/2026-12-16_ability_changer.md)). Bring 1,000+ COINS, a POKéMON with two ABILITIES (e.g. FURRET: PICKUP / TECHNICIAN), one with only one (GYARADOS) and, if handy, an EGG. Check: sign at (20, 15); door in and out; stairs both ways; NO at either question costs nothing; GYARADOS and the EGG are turned down and you choose again; backing out of the party screen ends it politely; YES takes 1,000 COINS once and the summary shows the new ABILITY; under 1,000 COINS he refuses; the TV shows the bounty hunters; the bed and its pillow look right, and you can't walk over it. Also glance at another house with the same furniture (the player's bedroom).
- [x] **Tested (owner, 16 December).** Saffron TVs (16 December, [notes](docs/owner_notes/2026-12-16_saffron_house2.md)). Face each from below: Copycat's house 1F, the PIDGEY house, Mr. Psychic's house, the TRAINER FAN CLUB and the new house 1F; five different lines, ending in the kind of show.
- [x] **Tested (owner, 16 December).** Saffron two-floor house (16 December, [notes](docs/owner_notes/2026-12-16_saffron_house2.md)). Check: the door at (36, 38) leads in and back out to the same door; the stairs work both ways; all four people talk; the boy's line shows "plumber in red" in red and "swordsman in a green tunic" in green; the LASS in the Battle House talks.
- [x] **Tested (owner, 16 December).** Nature changer price (16 December). In Mr. Fuji's house the OLD WOMAN should ask for ¥9,800 and take that much; with less, she should refuse.
- [x] **Tested (owner, 16 December).** Saffron Battle House trainers and repeat prizes (16 December, [notes](docs/owner_notes/2026-12-15_battle_houses.md)). Suggested team (double battles at Lv 34–35): CHARMELEON 34, ELECTABUZZ 34, POLIWHIRL 34, BUTTERFREE 34, PIDGEOTTO 34, KADABRA 34. Check: all four battle two against two, with their lines before, during and after; LINDSAY's NINETALES brings sun and MIKEY's GLIGAR a sandstorm; VETERAN THOMAS shows that class name and the white-bearded picture; with one POKéMON able to battle, each gives a "two POKéMON" line instead. First prize: BRIGHT POWDER, then talking again gives nothing more that visit. Next visit: beat all four, get one FRESH WATER, and only one. Same in Cerulean with a SITRUS BERRY.
- [x] **Tested (owner, 16 December).** Battle Houses (15 December, [notes](docs/owner_notes/2026-12-15_battle_houses.md)). Save outside the houses first, then `touch data/layouts/layouts.json` before `make`. Suggested teams: Cerulean (Lv 15–16 doubles) NIDORINA, SPEAROW, WARTORTLE, SUNKERN about 16; Saffron: see the 16 December item. Check: walking left from the door asks for ¥100 right in front of the cashier, from both rows; NO walks you back, and so does having under ¥100; YES takes the money once and you stop in front of the cashier; the trainers wander around the court; no second charge after a battle or a save and reload inside, but a new charge after leaving; the prize giver answers over the counter; without the prize, beaten trainers stay beaten after leaving; with it, they all battle again on the next visit; the mat leads back outside; Cinnabar shows the new room with no fee.
- [x] **Tested (owner, 15 December).** Fighting Dojo (15 December, [notes](docs/owner_notes/2026-12-15_fighting_dojo.md)). Run `touch data/layouts/layouts.json` before `make`. Suggested team: for the early visit (cap 34) CHARMELEON 33, PIDGEOTTO 33, KADABRA 33, BUTTERFREE 32, ELECTABUZZ 32, SNEASEL 32; now (cap 46) the team from the Saffron Gym test. Check: the five teams, all with BLACK BELT; HIDEKI, HITOSHI, MIKE and AARON's new lines before and after the battle; KOICHI has HITMONTOP; three balls in a row and no flower vase; each ball shows the right POKéMON, NO gives nothing; take HITMONTOP (Lv 30, holding a BLACK BELT): its ball goes (also after leaving and coming back) and the other two say "Better not get greedy…".
- [x] **Tested (owner, 15 December).** Saffron Gym (15 December, [notes](docs/owner_notes/2026-12-15_saffron_gym.md)). Suggested team (cap 46): CHARIZARD 43, SNEASEL 43, BUTTERFREE 42, ELECTABUZZ 42, POLIWRATH 42, KANGASKHAN 42. Check: OPTIONS shows cap 46 with 5 badges; each gym trainer has the new team; SABRINA has MR. MIME 43, ESPEON 42, HAUNTER 43, GIRAFARIG 43 (HYPER VOICE; ARMOR TAIL stops QUICK ATTACK and other priority moves), ALAKAZAM 46 (TWISTEDSPOON, DAZZLE GLEAM). Is it too hard?
- [x] **Tested (owner, 17 December).** Silph Co. last tweaks (15 December, [notes](docs/owner_notes/2026-12-15_silph_co.md)). With GIOVANNI beaten: step outside and go back in; every floor and the elevator now play Saffron City's music, also after saving and loading inside. (If you load a save already standing in the city, go through any door and back out once first.) On a new visit before GIOVANNI it is still the Silph theme. 2F "Get a job" grunt's first line says "he" (boy) or "she" (girl); 3F worker's and the 5F report's new lines; the rival at PIDGEOT 42, ALAKAZAM 41, Eeveelution 41, Element 1 40, starter 43.
- [x] **Tested (owner, 15 December).** Silph Co. (15 December, [notes](docs/owner_notes/2026-12-15_silph_co.md)). Suggested team (cap 44 after KOGA): CHARIZARD 41, ELECTABUZZ 41, POLIWRATH 41, SNEASEL 40, PIDGEOT 40, BUTTERFREE 40. Check: each floor's teams and lines; 2F tutor teaches TRICK (e.g. ALAKAZAM can, RATICATE can't); 3F SPLODES only uses SELF-DESTRUCT; 6F TAYLOR just talks, SCOPE LENS ball; 7F LAPRAS is Lv 35; JOSHUA, the 7F grunt at (13, 4) and the 11F grunt at (2, 19) are gone. 11F, from the 7F teleporter: walk down to row 10: "!", the first two lines from off screen with the floor's music still playing, JESSIE and JAMES walk up from below, then MEOWTH between them. Try it **with one healthy POKéMON first**: they refuse and stay there, also after taking the teleporter away and back (no motto the second time, talk to them). Heal, talk to them, and the double battle starts. After winning they leave upwards round the player; try it from the left, middle or right column. Then the door and GIOVANNI still work, and they stay gone after leaving the floor. WOBBUFFET's summary shows IMMUNITY. 7F rival: PIDGEOT 43, ALAKAZAM 42, Eeveelution 42, Element 1 41, starter 44 (teams in the notes; the debug menu can start each version).
- [ ] VS SEEKER Fuchsia-tier rematches (14 December, [list](docs/owner_notes/2026-12-14_rematches_after_koga.md)). Suggested team (cap 43, or 44 after KOGA): CHARIZARD 41, ELECTABUZZ 41, POLIWRATH 41, SNEASEL 40, PIDGEOT 40, BUTTERFREE 40. Check: on Route 3 BEN has RATICATE, ARBOK 40 straight away, even if his Lv 22 team was never beaten; CALVIN still has SPEAROW 14; CHAD (Route 25) is a {PKMN} BREEDER; RICH (Route 8) only uses METRONOME; GIA & JES (Route 12) and RON & MYA (Route 15) are double battles; JACOB (Route 18) is at 42; the new lines of EDDIE, DILLON, JASPER, DIRK, DARIAN (Route 11), TIMMY (Route 24) and HIDEO (Route 16) fit the text box.
- [x] **Tested (owner, 19 December).** OMINOUS WIND animation (14 December): teach it with the debug menu (move 371) or use a MISDREAVUS 22+. The screen goes to the ghost background, purple streaks blow from the user to the foe, the foe shakes and flashes purple, and the normal background comes back cleanly. Check it used by you and by an opponent (the wind should blow the other way).
- [x] **Tested (owner, 19 December).** AIR SLASH (14 December): teach it with the debug menu (move 401) or level a PIDGEOT 37 to 38 or a CHARIZARD 35 to 36. Suggested team (cap 44): PIDGEOT 40, CHARIZARD 41, GOLBAT 40. Check the name, description (Flying, 75, 95, 15 PP), the animation (blade of air, then two crossing cuts) used by you and by an opponent, in a single and a double battle, and that it sometimes makes the foe flinch.
- [x] **Tested (owner, 14 December).** Bag SORT menu (14 December): in each pocket press START; NAME, TYPE and AMOUNT (no AMOUNT in KEY ITEMS) reorder the list and go to its top; B or CANCEL changes nothing; amounts stay right; SELECT still moves an item by hand; using and giving an item right after sorting picks the right one; MEDICINE opens the same flap as KEY ITEMS.
- [x] **Tested (owner, 14 December).** New Bag (14 December, [notes](docs/owner_notes/2026-12-14_bag_space.md)). First, on the OLD build: save in game and copy the `.sav`. Then build, start the game normally and choose CONTINUE (no save state). Check: (1) the Bag has ITEMS, MEDICINE, KEY ITEMS, POKé BALLS and nothing is missing; (2) use, give and toss a medicine; pick up or buy one ("MEDICINE POCKET"); (3) use one in battle, throw a ball; (4) sell a medicine; (5) PC, DEPOSIT ITEM: left/right switches Items and MEDICINE, then withdraw it; (6) SELECT and L items still work; (7) save, reset, CONTINUE: everything still there; (8) TEACHY TV: the catching and registering lessons pick the right items; in a new game, the Viridian OLD MAN throws a POKé BALL.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). DEXNAV footer (14 December): in the Safari Zone SELECT says ALL AREAS, then THIS AREA; in Mt. Moon or another cave it still says ALL FLOORS / THIS FLOOR.
- [ ] Later (owner): try to catch every POKéMON in the Safari Zone (43) for the SHINY CHARM.
- [x] **Tested (owner, 14 December).** Safari Zone rest houses (14 December): talk to everyone in all four; the east BALDING MAN gives a FOCUS SASH once (then "You hanging in there?"), and with a full Items pocket he keeps it until there is room; the north BALDING MAN still talks about KOGA.
- [x] **Tested (owner, 14 December).** Safari Zone encounters (14 December, [notes](docs/owner_notes/2026-12-14_safari_zone.md)). Suggested team (cap 44 after KOGA): POLIWRATH 40 with SURF in front, CHARIZARD 41, ELECTABUZZ 40, SNEASEL 40, PIDGEOT 40, BUTTERFREE 39. Check: the DEXNAV in each area (grass; SURFING with 8 POKéMON; OLD ROD only MAGIKARP; GOOD ROD 5 at 20%; SUPER ROD SEAKING 40%, QWILFISH 35%) and SELECT for ALL FLOORS (27 in the grass); a few grass, surf and rod battles; a catch gives no EXP and carries on as normal; POKéDEX area page of CHINCHOU and TAUROS shows the Safari Zone; the office bookshelf says "N of 43". Also fish and surf once outside the Safari Zone.
- [x] Fuchsia fixes (13 December, late; **tested by the owner 13 December**). Check: (00) SAFARI office left bookshelf (stand below it at (0, 2) or (1, 2), face up): "SAFARI ZONE POKéMON RECORD / Caught: N of M", then a scrolling list of every Safari species in POKéDEX order with a red-and-white POKé BALL beside caught ones; scroll it (balls stay beside the right names), A or B closes it. (0) The nephew is in the SAFARI office from the start; before the GIRAFARIG is donated he says his uncle wants one; after, the challenge as before. JANINE stands centred on her platform after being beaten. (1) JANINE stands one square higher, at (40, 5). (2) Her battle picture is smaller (85%; say if 75% is better). (3) SAFARI office FAT MAN: after the TAUROS line (first time) or "Ah, my favorite TAUROS wrangler!…" (later), he asks "Do you want me to teach a move…?" himself; YES goes straight to choosing a POKéMON, NO ends with the usual goodbye. The shared "I'm a POKéMON MOVE RELEARNER" introduction no longer plays.
- [x] Fuchsia round 2 and the dialogue pass (13 December): **tested by the owner 13 December**, all working apart from the three fixes above. The "obtained the LUXURY BALL!" message for 10 balls is how the original game words it.
- [x] Route 18 (12 December, [notes](docs/owner_notes/2026-12-12_route18.md)). Suggested team (cap 43): CHARMELEON 36, ELECTABUZZ 35, POLIWRATH 35, SNEASEL 35, PIDGEOTTO 34, BUTTERFREE 34. Check: JACOB (MURKROW, FEAROW 35), RAMIRO (DODRIO 37) and WILTON (NOCTOWL, XATU, DODRIO 35) and their SCRAW lines; VS SEEKER: JACOB 2 at 47 (debug badges as needed); grass (Doduo, Raticate, Koffing, Fearow, Ariados, Dodrio; Lv 24–30); gatehouse 2F: HADEN trades DUNSPARCE "DRILLER" for a GRANBULL (catch one on Route 16), then "isn't my old POKéMON great" line; RICH BOY, LASS and YOUNGSTER lines fit their boxes.
- [x] Time trial six tiers and CYCLIST CHAD (12 December, evening). Same team as below. Check: the small paper note on the counter at (2, 9) in the Route 18 gatehouse sits on the counter top only, and reads the prize list from (2, 8); the other gatehouses' counters are unchanged; TRIAL RESET then TRIAL BEST 0:18 and talk to the clerk: all six prizes one after another (SALAC BERRY, 10 QUICK BALLS, ROCKY HELMET, NINJASK, CHOICE SCARF, MASTER BALL), then "Nice job!"; a slow run handed in afterwards gets a TIMER BALL and the "best time" line. CHAD at Route 17 (19, 26) looks around, spots you from up to 6 squares away; his lines fit; the clock pauses during his battle. Note: an old save that beat RAUL (same trainer number) shows CHAD as already beaten.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Timer box fix (12 December, late): after loading a save mid-run the box no longer shows cut off at the top for a moment, and backing out of the POKéMON screen to the start menu no longer draws the box over the menu: the box now appears once you have control again (still during the countdown).
- [x] Cycling Road time trial (12 December, [notes](docs/owner_notes/2026-12-12_time_trial.md); **tested by the owner 12 December**, including save and reload). Suggested team (cap 43): CHARMELEON 36, ELECTABUZZ 35, POLIWRATH 35, SNEASEL 35, PIDGEOTTO 34, BUTTERFREE 34. Debug menu PROGRESS > BIKE QUEST DONE first if the save has not finished the BUTCH & CASSIDY quest (it also gives the BICYCLE if missing). (1) Route 18 gatehouse clerk behind the south counter, before and during the BUTCH & CASSIDY quest (TRIAL RESET then quest stages): his line fits each stage. (2) Route 16 CLERK: offer, NO, then YES: walk to the west door, out on the bike facing left, 3-2-1-GO with a box showing 0:00.00 top right, no ROUTE 16/17 name popups. (3) The clock: stops during a trainer battle and its speech, the start menu and the Bag; the box comes back after each. (4) Finish: jingle on Route 17's last row, time frozen until you go into the Route 18 gatehouse. (5) Hand in: time, "new personal best", prizes for the tiers beaten (try a full Bag once), "Nice job!". (6) The CLERK refuses a new run while a time waits. (7) Cancel: start a run, then Fly away, or go back into the Route 16 gatehouse: the box goes, and the CLERK offers a new run. (8) Save mid-run, turn off, load: the clock carries on from the saved time after the "previously" replay. (9) PROGRESS > TRIAL BEST 0:20 and talk to the Route 18 clerk: all prizes not yet given, NINJASK level 30 with a nickname prompt. Send your best times so the tiers can be set.
- [x] BUTCH & CASSIDY and bike gears (12 December, reworked the same evening, [notes](docs/owner_notes/2026-12-12_butch_cassidy.md)). Suggested team (cap 43): CHARMELEON 36, ELECTABUZZ 35, POLIWRATH 35, SNEASEL 35, PIDGEOTTO 34, BUTTERFREE 34. Use a save that has not seen the scene (`VAR_BIKE_PARTS_QUEST` 0) and load it **outside** the Route 16 gatehouse. Check: the CLERK behind the upper counter, BUTCH and CASSIDY facing him, the guard behind the lower counter facing up; they always run out of the west door, whether you walk in from the east (crossing x 9) or the west (crossing x 3, try rows 10 and 12); the CLERK's "!" and the player ends at (6, 10) facing him; without a bike the guard's turn-back walks you down to him. Route 18: they face down, "!" when you cross row 3, turn up, you ride to the nearer one; BUTCH says "that kid who keeps wrecking our plans!"; CASSIDY's intro starts "Get lost!"; the combined picture (BUTCH in front) is centred when they slide back in after losing; afterwards they run down, then east. Gears: B switches (bell = fast) except on the slope. Music: the cycling theme starts as you step out of the Route 16 gatehouse heading west and stops when you go back into a gatehouse; ordinary biking elsewhere keeps the area's music.
- [x] Cycling Road fixes (12 December, **tested by the owner 12 December**): (1) walk from Celadon to Route 16: the Cut tree at the east end is a tree, no stray JED; LEA & JED stand on the north path and battle as a pair. (2) Gate without a BICYCLE in the bag: the guard turns you back. With one: walk through and you are put on the bike as you step out (try with AUTO RUN on and off, from both gates). (3) On the slope, steering left or right is as fast as riding down; going up (B + up) is still slow. (4) Debug menu PROGRESS > BEAT RTE 16-17 TRAINERS: no trainer on Routes 16 and 17 stops you.
- [x] Route 17 trainers and grass (12 December, **tested by the owner 12 December**, [notes](docs/owner_notes/2026-12-12_route17.md)). Same suggested team as Route 16. Check: RAUL and COREY gone; the five CYCLISTS show the cyclist sprites and battle pictures with class CYCLIST (VIRGINIA, BIANCA and NIKKI female, with the girls' encounter music); every new line fits its box; JAMAL, ZEEK, JAXON and WILLIAM teams; grass species and levels.
- [x] Route 17 course (12 December, **tested by the owner 12 December**): after `git pull`, run `touch data/layouts/layouts.json` then `make` (only the map's tiles changed). Ride down from the Route 16 gate: fence gates, pond chicane, the grass/fence fork, and the dead-end pocket (RARE CANDY at (11, 116); hold B and press up to get out). Check you can't get stuck, ponds, fences, bushes and hedges block, the moved signs and hidden items work (RARE CANDY now at (11, 115)). Trainers are still FireRed's until the owner places the cyclists.
- [x] RICH BOY sprite (12 December, **tested by the owner 12 December**): DAN on Route 25 (22, 4), JUSTIN on Route 12 (10, 99) and CHESTER on Route 15 (37, 14) look like Emerald's RICH BOY (khaki jacket), walk and turn normally, and a VS SEEKER rematch with CHESTER shows him stopping, not a broken frame. Load a save outside those routes.
- [x] Route 16 (12 December, **tested by the owner 12 December**, [notes](docs/owner_notes/2026-12-12_route16.md)). Load a save **outside** Route 16 (its people changed). Suggested team (after the POKé FLUTE, cap 43): CHARMELEON 36, ELECTABUZZ 35, POLIWRATH 35, SNEASEL 35, PIDGEOTTO 34, BUTTERFREE 34 (Psychic or Ground for LUKE's MUK and HIDEO's poison five, Electric or Fighting for RUBEN's CLOYSTER, Fire or Fighting for CAMRON's SNEASEL and MAGNETON). Check: LAO and KOJI gone; LUKE, RUBEN, HIDEO and CAMRON teams and all three lines each (no text running off the box, HIDEO's three-part after-battle line); grass species and levels (no DODUO, PONYTA or PINSIR); gatehouse 2F AIDE asks for 20 kinds and gives the AMULET COIN at 20. VS SEEKER: RUBEN 2 SHELLDER/CLOYSTER 48, CAMRON 2 SNEASEL/MAGNETON 49 with the new rematch intros.
- [x] Route 15 (12 December, **tested by the owner 12 December**, [notes](docs/owner_notes/2026-12-12_route15.md)). After `git pull`, run `touch data/layouts/layouts.json` then `make`. Suggested team (after ERIKA, cap 43): CHARMELEON 36, BUTTERFREE 35, ELECTABUZZ 35, POLIWRATH 35, SNEASEL 35, PIDGEOTTO 34 (Fire for YAZMIN's grass, Electric for GRACE's DEWGONG, watch ALEX's GOLEM and OLIVIA's DRAGONAIR 36). Trainers tested by the owner 12 December. Check: ALEX's new last line; (CHESTER RICH BOY, ALEX HIKER, JOE CAMPER); GRACE refuses with one POKéMON and fights a double battle; EDWIN, KINDRA and ERNEST gone; grass species and levels. BUG CATCHER (20, 6): the challenge and the number of kinds left, then TM48 once all seven are caught (DITTO too). BATTLE GIRL (64, 6) new line. HOUSE OF ELEMENTS: the sign outside looks and reads like the other signs; the door mat is whole (grey edge, no blue strip; fixed again 12 December) and you can walk out; read all five people; teach a punch twice. Route 12 ball (18, 36) gives TM18; Route 12 grass has SCYTHER; Route 7 has AIPOM instead of SCYTHER. Gatehouse 2F COOLTRAINER: first speech, then the count (try with a few beaten), then the ASSAULT VEST (the debug menu can help) and his last line. 2F: PICNICKER and left binoculars before and after catching ARTICUNO; the AIDE gives TM30.
- [x] Route 12 (9 December, tested 9 December, [notes](docs/owner_notes/2026-12-09_route12.md)). Suggested team (after ERIKA, cap 43; Route 12 is reached after the tower): your starter's second form 34 (CHARMELEON), ELECTABUZZ 34, POLIWRATH 33, SNEASEL 33, a Grass or Flying type 32 (GLOOM/WEEPINBELL or PIDGEOTTO). It rains here, so Water moves are stronger and Fire moves weaker. North part (from Lavender): NED, CHIP, HANK, ELLIOT and GIA & JES with their new teams (NED and HANK with new lines; CHIP and ELLIOT keep FireRed's). A PSYDUCK reaching level 24 should evolve into GOLDUCK and learn AQUA JET. South part (after SNORLAX): LUCA, ANDREW, and JUSTIN now a RICH BOY double battle (try him once with only one POKéMON able to fight: he should refuse). The BATTLE GIRL by the fishing house: before all five FISHERMEN are beaten she gives her challenge; after, the EXPERT BELT, then her EXPERT BELT line. The ball at (9, 101) (past the Cut tree) is a DRAGON FANG. Grass: POLIWAG, POLIWHIRL, MARILL, GOLDUCK, YANMA, PINSIR at Lv 22–33.
- [x] Route 12 and the north gatehouse: tested 9 December.
- [x] Route 13 (9 December): trainers and the FOCUS BLAST BLACK BELT tested 9 December.
- [x] Route 14 follow-ups (10 December): the cafe sign reads when you walk up into it; LUKAS's BLASTOISE uses Yawn, Protect, Water Pulse, Body Slam; opening the DEXNAV several times shows no red flash. After `git pull`, run `touch data/layouts/layouts.json` before `make` (only the route's tiles changed). **Tested (owner, 11 December).**
- [x] Route 14 trainers and grass (10 December, tested 10 December, [notes](docs/owner_notes/2026-12-10_route14.md)). Suggested team (after ERIKA, cap 43): your team after the tower: CHARMELEON, BUTTERFREE, ELECTABUZZ, POLIWRATH, SNEASEL at 34–35 (ELECTABUZZ and SNEASEL handle the birds; watch RIPLEY's HERACROSS and LUKAS's BLASTOISE). Check RIPLEY's CRUSH GIRL picture and music, JANICE and LUKAS's breeder pictures, the twins' double battle, the SHARP BEAK ball disappearing once taken, the cafe sign, and that ISAAC, MALIK and MARLON are gone.
- [x] ROOST CAFE (10 December, tested 10 December, [notes](docs/owner_notes/2026-12-09_route14_cafe.md#built-10-december)): talk to everyone; buy each new drink and use it; the MILKSHAKE with and without ¥200; trade the GYARADOS CARD; TAILWIND on e.g. PIDGEOTTO; take the EGG, hatch it, show TOGEPI (starter weak to yours, Lv 5; try a full party too). Rockets: before SILPH CO. they argue and shove you one step left (talk from the left and from below MEOWTH); after SILPH CO. they're gone; after the 8th badge a double battle each visit (leave and come back for the rematch), then the "That's good!" exchange. Suggested team after the 8th badge (cap 63): your team at about 50, e.g. CHARIZARD 50, ELECTABUZZ 49, POLIWRATH 49, SNEASEL 48, BUTTERFREE 47, plus one more; after the Champion, the same team at about 60.
- [x] Route 14 last bits (10 December): after `git pull`, run `touch data/layouts/layouts.json` then `make` (the map's tiles changed). Read the ROOST sign from below and the sides, and walk up into it; talk to the PICNICKER at (11, 25); the cafe PIDGEY says "This PIDGEY…". **Tested (owner, 11 December).**
- [x] ROOST CAFE follow-ups (10 December, tested): beep on each ROCKET line; SCIENTIST's "it hatched into a TOGEPI!"; after beating JESSIE & JAMES their picture stands centred; debug PROGRESS > CLEARED SILPH CO. on a save **without the 8th badge**: the ROCKETS are gone from the cafe (and Saffron's grunts are gone).
- [x] ROOST CAFE JAMES colours (10 December, tested): JAMES has blue hair and white uniform again, JESSIE still looks right; also check JESSIE in Rocket Hideout B4F, and both after a battle in the cafe.
- [x] Debug menu PC (10 December): open the debug menu (hold B, press SELECT), choose PC; move POKéMON in the boxes, withdraw an item, then LOG OFF: you're back in the debug menu and nothing in front of you changed. **Tested (owner, 11 December).**
- [x] GIRAFARIG in the Safari Zone (owner; north area, 30–32, 10%, 14 December).
- [x] Route 14 cafe door follow-ups (10 December): walking in plays the stairs sound (not the Pokémon Center door), and standing in the archway your head is hidden under the awning, going in and coming out. **Tested (owner, 11 December).**
- [x] Route 14 cafe outside: in the game 10 December (door fixes above).
- [x] Route 14 cafe outside (9 December, [notes](docs/owner_notes/2026-12-09_route14_cafe.md)): the building looks right next to the trees, you can't walk through its walls, you can walk in at the archway (9, 22) into an empty restaurant room and back out, and the rest of Route 14 looks unchanged (including the joins with Routes 13 and 15). **Tested (owner, 11 December).**
- [x] Route 13 grass (9 December): STANTLER 26–29 30%, YANMA 25–29 20%, GOLDUCK 24–28 20%, TANGELA 25–30 20%, PINSIR 29–33 10%. **Tested (owner, 11 December).**
- [x] Route 12 follow-ups (9 December): NED's "worm" and HANK's "lobster" in lower case; ELLIOT LANTURN 28 + SEAKING 28; GIA & JES Lv 30; LUCA ELECTABUZZ 32 + JYNX 32; JUSTIN Lv 32. VS SEEKER rematches: NED "hooked", HANK "lobster", ANDREW shanty intros. SWIMMER at (19, 49): asks about MISTY, YES without a STARMIE CARD gives the "not as common" line, NO the "keep looking" line, YES with it takes the STARMIE CARD and gives the TAUROS CARD, then only the "coolest" line. **Tested (owner, 11 December).**
- [x] Mr. Fuji's house nature changer (9 December; owner: "everything else is good", 12 December; confirmation reworded 12 December to "Its nature will be …" after the owner saw "a ADAMANT"): the OLD WOMAN at (7, 4) is missing before MR. FUJI is rescued and there after. First talk: long speech with the money box; later talks "Hello again, dear!". NO: "That's quite all right"; YES with under ¥1,000: "Oh, dear…"; YES: pick a POKéMON, her NATURE line, raise/lower menus, confirm; ¥1,000 is taken only on the final YES, then "There we are!". Cancelling anywhere gives "That's quite all right".
- [x] Catch EXP move-learning fix (BUG-21, 9 December, **tested 9 December** except the last change): after a catch, the move-replace screen no longer brings the caught POKéMON back. Last change: the ball isn't put back either (it fades away as normal), so the spot is empty.
- [x] Pokémon Tower 7F follow-ups (9 December, **tested 9 December**; the doppelganger's first line was then split into "…" and "…I… remember…"): before rescuing MR. FUJI, 7F still has the tower music; after the rescue, going back up to 7F plays Lavender Town's music, and going down to 6F brings the tower music back; while being walked to the doppelganger and while it talks, your character stands still facing up instead of being frozen mid-step. MAROWAK: TM45 WILL-O-WISP now works on it.
- [x] Pokémon Tower 7F doppelganger (9 December, **tested 9 December**). Load a save that has rescued MR. FUJI (or one before the tower and rescue him first; after the rescue you are sent to his house, then walk back up). On 7F a copy of your character stands at the top of the aisle, back to you. Walk up the aisle: on the row about six steps below it you stop, "You feel strange…", and you are walked one slow step at a time to just below it (try once from the far left or right of the aisle too: you are first pulled sideways to the middle). It turns, says its lines with your starter's name, then three white flashes, each with a heavy thud: it turns grey-purple and flickers, it's gone, a POKé BALL is in its place with the LIFE ORB. Your own character must keep its normal colours. Leave and come back: no copy, no trigger; the ball stays until picked up. Try with a girl save too if you have one (the copy should be LEAF).
- [x] Pokémon Tower rework (9 December, **tested 9 December**; follow-ups: lying-down old man no longer turns, HOUNDOOM's set moves). Suggested team: your starter's second form 32 (CHARMELEON, IVYSAUR or WARTORTLE), PIDGEOTTO 30, KADABRA 30, ELECTABUZZ 30, MURKROW or GROWLITHE 29 (3 badges, cap 34). 1F: GENTLEMAN and OLD MAN talk (the gentleman wanders). 2F: the OLD MAN lying down and the DELIVERYMAN at the bottom talk; the rival fight still starts from both trigger squares and he walks out normally. Every channeler and grunt has the team and lines in [CHANGELOG.md](CHANGELOG.md) (Pokémon Tower, 9 December); HOPE (3F), JANAE (5F) and JENNIFER (6F) are gone; 6F ANGELICA is called SONNY. Item balls: 4F gives TM45 WILL-O-WISP, 6F a SPELL TAG. MAROWAK ghost with the SILPH SCOPE: level 35, uses WILL-O-WISP, SHADOW PUNCH, BONEMERANG, FACADE; without the scope you still can't fight it. Walk the grass on each floor for the new species and levels.
- [x] Farm colours in Lavender Town (BUG-20, 9 December, **tested 9 December**). Walk from Lavender Town west to the Route 8 farm until MILTANK and TAUROS are on screen, then walk back: the BOY at (10, 7) and the WORKER at (12, 12) keep their normal colours. Repeat a few times, once after a battle on Route 8. On Route 8, MILTANK and TAUROS still show their own colours.
- [x] Berries right after a hit (8 December, **tested 9 December** with ERIKA's pinch berries; the what's-new BEAUTY's menu tested too). Not yet tried: a holder behind a SUBSTITUTE, a holder knocked out, a FIGY-type berry with a disliked flavour, and poison taking a holder into range; check these if they come up.
- [x] Celadon KOFFING (8 December, **tested 9 December**). Load a save outside Celadon City. A KOFFING follows the LITTLE GIRL round the fountain, one side behind her, without catching up; talk to it (cry, "It's chasing the little girl around the fountain!"). Stand where both it and the EXEGGCUTE at (25, 19) are on screen: both keep their own colours. Block their path for a moment and check they carry on. Also the actor's speech now says "MACHIAVEL".
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Celadon Gym and gate guards (8 December). Suggested team at the level 34 cap: a Fire type 33 (CHARMELEON, or GROWLITHE/PONYTA), PIDGEOTTO 32, a level 31 Electric or Ice type, KADABRA 31. Each gym trainer has the new team with level-up moves (MARY's five at 26, LORI's lone EXEGGCUTE 30). ERIKA: JUMPLUFF leads; check each berry fires (STARF raises a random stat at 1/4 HP, APICOT Sp. Def, SALAC Speed, PETAYA Sp. Atk); TANGELA shows REGENERATOR and heals when ERIKA switches it out; VILEPLUME uses DAZZLE GLEAM. Badge, TM and level cap afterwards as before. Gates: on a save before giving the TEA, walk into any Saffron gate: the new "Whoa, boy!…" and "Glug, glug…" lines; then talk to that guard and another gate's guard: the "very small cup of TEA" line.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Last Celadon city edits (8 December). Celadon City: the BEAUTY at (45, 12) (by the POKéMON CENTER): NO gives "Enjoy your stay in CELADON!"; YES opens the menu, each of the four topics shows its line and the menu comes back, EXIT ends. The actor at (55, 9) (the grassy dead end north-east of the POKéMON CENTER): NO gives "let me know if you change your mind"; YES plays the whole soliloquy (one verse per box), then the KING'S ROCK and the POKéSTAR STUDIOS line; talking again gives only "Today, CELADON CITY! Tomorrow…". Condominiums: 1F TEA lady's new 8oz. line after the TEA; roof room ball gives a level 25 SMEARGLE that knows SKETCH; the BLACK BELT's vanilla-trading line; the chalkboard shows the one line and no menu.
- [x] Rocket Hideout follow-ups (8 December, **tested 8 December**): B1F GRUNT at (6, 32) says "TEAM ROCKET's rockin'!!", "Double trouble!" when beaten, then "Walking trouble! Talking trouble! Double trouble!". JESSIE: stepping on the gate square gives a "!" with its sound over you and you turn south, then she walks in; her text is red; after the scene, other people's text colours are normal. Still to finish from the first batch: GIOVANNI.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Game Corner JAMES (8 December): a save before beating him; his WEEZING 28 holds a SITRUS BERRY and uses Sludge, Smokescreen, Dark Pulse and Poison Gas.
- [x] Rocket Hideout rework (8 December, **tested 8 December**; [notes](docs/owner_notes/2026-12-08_rocket_hideout.md)). Build, then load a save from **before** the hideout (a save that already beat the B4F gate grunts counts JESSIE as beaten). Suggested team, about the level cap of 34 before ERIKA: IVYSAUR 32, PIKACHU 30, PIDGEOTTO 30, plus a level 28–30 Water or Ground type. **Items:** B1F (1, 22) POISON BARB, B2F (15, 3) WISE GLASSES, B2F (0, 14) HYPER POTION. **Grunts:** each team and its three lines as in the notes, every line fits its box; B1F GRUNT 2's RATTATA only uses DIG; B1F GRUNT 3 shows the female battle picture; B1F GRUNT 5 (PRIMEAPE) still opens the door. **JESSIE:** on B4F walk up to the gate square (17, 14), and on another try (18, 14): she walks in from the south and stops behind you, you turn with a "!", her lines, the Rocket music starts on "Prepare for trouble!", battle (LICKITUNG's SILK SCARF, ARBOK eats its SITRUS BERRY at half HP), "Oh! How humiliating!", her after-battle lines, the gate unlocks with the sound, and she walks off south. Leave and come back: no JESSIE, gate open. Lose to her once: after the PC you can trigger her again. **GIOVANNI:** PERSIAN (Technician, SCOPE LENS), RHYHORN 29, KANGASKHAN (Iron Fist, SILK SCARF) with the set moves.
- [x] Debug menu ITEMS > MAX COINS (8 December, **tested 8 December**): COINS go to 9,999; on a save with no COIN CASE you also get one and the Game Corner machines work.
- [x] Celadon prize rescue (8 December, **tested 8 December**; [notes](docs/owner_notes/2026-12-08_prize_rescue_npc.md)). Celadon Hotel, the WOMAN at (15, 8): first talk asks you to rescue the prize POKéMON; talking again says how many are left ("still one POKéMON… lonely all by itself" with one left). Buy all five at the prize room (debug coins: CLEFAIRY 180, DELIBIRD 500, SHUCKLE 1,200, WOBBUFFET 5,500, PORYGON 9,999), come back: "You rescued all of them!…", then a level 5 CHIKORITA (BULBASAUR save), CYNDAQUIL (CHARMANDER) or TOTODILE (SQUIRTLE), nickname offer, "Please take good care of each other."; talking again: "I peek at the prize counter now and then…". Try once with a full party: "CYNDAQUIL (etc.) was sent to…".
- [x] Gambler SNORLAX with a full party (8 December fix, **tested 8 December**): debug PROGRESS > ALL JACKPOTS on a save with six POKéMON that hasn't had the SNORLAX, talk to the OLD MAN at (8, 4): the message should say "SNORLAX was sent to…" (it showed "????????"). The rest of the follow-ups were **tested 8 December**.
- [x] Celadon Game Corner review (8 December, **tested 8 December**; [notes](docs/owner_notes/2026-12-08_game_corner_review.md)). Build, then load a save **outside** the Game Corner (the map changed). Suggested: a save before the hideout with coins from the debug menu, and a team of about level 30 (e.g. IVYSAUR 30, PIKACHU 29, PIDGEOTTO 28) for JAMES. **Machines:** (11, 10) (stand at (10, 10) facing right) now plays POKéMON DERBY; (11, 9) is behind the OLD MAN, so it can't be reached. **CARD MATCH:** a perfect game pays 15× the bet (debug coins help; it is 1 in 105). **INFO CLERK** (left of the counter): YES gives the menu; each game's explanation, then "Anything else?" and the menu again; NO THANKS or B says "Then good luck out there!". **People:** read the WOMAN (1, 8), WOMAN (7, 8), OLD MAN (10, 9), HIKER (4, 9), BALDING MAN (10, 7) and FAT MAN (16, 7); each turns back to the machine. Check no line runs off the box. **Gambler** (OLD MAN at (8, 4)): first talk is the challenge; next talks say how many JACKPOTS are left ("1 JACKPOT" when one). Hit a JACKPOT in each game (a perfect CARD MATCH, five right in HIGHER OR LOWER, all seven safe cards in LUCKY NINE, a SLOWPOKE win in the DERBY) and the count drops. With all four he gives a level 35 SNORLAX that is shiny (check its summary: the star and the shiny colours), with a nickname offer; with a full party it goes to the PC. Talking again: "Keep shining, kid. You'll remember this roll forever." **JAMES** at the poster: his sprite walks normally, his intro lines, his battle picture, KOFFING 28, "Oh, the indignity!", his after-battle lines, he walks off, then the poster switch opens the hideout as before.
- [x] **Tested (owner, 19 December).** Type-boosting items now +20% (8 December): give a POKéMON a CHARCOAL (or any type item) and compare a move's damage with and without it; the gap should be about twice what it was.
- [x] Celadon Game Corner prize room (8 December, **tested 8 December**). Get a COIN CASE and coins (debug menu). **Left cashier:** says every prize is 1,000 COINS; the list scrolls through 18 items in type order ending with FAIRY FEATHER (check its pink feather icon and description in the Bag), then NO THANKS; buying one takes 1,000 COINS. **Center cashier:** lists CLEFAIRY 180, DELIBIRD 500, SHUCKLE 1,200, WOBBUFFET 5,500, PORYGON 9,999; each comes at level 30 and then disappears from the list (also when it goes to the PC); with a full party and box nothing is charged and it stays listed; after all five she says there are none left. **Right cashier:** on a new save (no tutors used) he says to come back after visiting a tutor; after one (e.g. the Route 4 MEGA PUNCH tutor, or set `FLAG_TUTOR_MEGA_PUNCH`) MEGA PUNCH 500 appears; teaching asks "Teach ... for 500 COINS?", picks a POKéMON on the usual tutor screen, takes the coins only if taught; backing out costs nothing. Check that the coin box and the long move names fit.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Felt swap (8 December): CARD MATCH green (as before), HIGHER OR LOWER orange, POKéMON DERBY purple; LUCKY NINE still red. Open each game once and check the background colour (the pattern still drifts up and to the right).
- [x] Celadon Game Corner POKéMON DERBY (8 December, **tested 8 December** with the bigger pieces; [notes](docs/owner_notes/2026-12-08_pokemon_derby.md)). Get coins first (the debug menu, or buy them). Stand at (10, 6), (10, 7) or (10, 8) facing right (east) at the slot machine (11, 6), (11, 7) or (11, 8); all three play it. Check: without a COIN CASE the usual message; with under 10 coins "You need at least 10 coins to play POKéMON DERBY."; YES shows the smiley face, then the orange felt with the board (cream and tan lanes, checkered last column), the four POKéMON on the left and the marquee panel listing each with WIN % and PAYS ×, level with its lane, bulbs blinking. Bet with the D-pad, A goes to the pick: an arrow and a gold lane, Up/Down move them (and wrap), B goes back to the bet with no coins taken, B again leaves. A takes the bet and the race starts: the panel goes, the bottom bar says "Go, <name>!", one POKéMON hops one square at a time with a soft knock, your lane stays gold. The race stops the moment someone reaches the checkered column: "<name> wins!", then WINNER! with 3×/4×/6× the bet, JACKPOT! with 13× on a SLOWPOKE win, or BUST!. A plays again (everyone back at the start, same bet), B leaves. Play several races: the lead should change and finishes should often be close. Also check the other three games still look right after this one.
- [x] HIGHER OR LOWER purple felt (8 December, **tested 8 December**): the background behind the cards is purple instead of yellow, still drifting up and to the right.
- [x] HIGHER OR LOWER marquee boxes (8 December, **tested 8 December**, [notes](docs/owner_notes/2026-12-07_higher_or_lower.md#marquee-text-boxes-8-december)): play at (5, 10). The BST boxes, the menu and the PAYOUT box are black with gold frames and blinking bulbs; BST/PAYOUT/NEXT and the arrow gold, numbers and options white, CASH OUT grey before the first right guess. Check the text sits evenly, the menu and PAYOUT box are hidden before the bet and appear after it, nothing flashes while fading, and LUCKY NINE's bulbs still blink.
- [x] LUCKY NINE marquee panel (8 December, **tested 8 December**): the panel right of the cards is black with a gold frame and blinking bulbs, one row below the top bar, with PAYOUT inside it under a gold line; the CASH OUT button below is grey until 1×, then red, and lit gold with diamonds when the cursor is on it. Check the text sits evenly in the panel and on the button, the bulbs blink and nothing flashes while the screen fades in or out, and lines still grey when all of a POKéMON are found.
- [x] LUCKY NINE's machine text (8 December, **tested 8 December**): it now starts "LUCKY NINE! Watch out for VOLTORB! Want to play?".
- [x] Celadon Game Corner LUCKY NINE (8 December, **tested 8 December**; [notes](docs/owner_notes/2026-12-08_lucky_nine.md)). Get coins first (the debug menu, or buy them). Stand at (7, 6), (7, 7) or (7, 9) facing left (west) at the slot machine (6, 6), (6, 7) or (6, 9); all three play it. Check: without a COIN CASE the usual message; with under 10 coins "You need at least 10 coins to play LUCKY NINE."; YES shows the smiley face, then the red felt with nine black cards with the red Rocket R, the value list, PAYOUT and a grey CASH OUT. Bet with the D-pad, A deals. Then: the red frame moves around the grid and stops at the edges; A turns a card (KOFFING, ARBOK, MEOWTH ding, WOBBUFFET doesn't); A on a face-up card does nothing; a list line greys once all of that POKéMON are up; PAYOUT shows bet × total; CASH OUT is grey and unreachable until 1×, then Right from the right column or START reaches it (arrow, frame hides), Left/Up goes back, A pays at once with WINNER!. A VOLTORB plays SELF-DESTRUCT, then every card turns over and BUST! shows. Getting all seven safe cards (rare: try many rounds) turns the two VOLTORB over and shows JACKPOT! with 10× the bet. B does nothing during a round; after it A plays again (all cards back, same bet), B leaves. KOFFING's pupils show on its card.
- [x] JACKPOT! banner in CARD MATCH and HIGHER OR LOWER (8 December, **tested 8 December**): a perfect CARD MATCH (no mistakes) and five right guesses in HIGHER OR LOWER now show the gold JACKPOT! banner instead of PERFECT!, same tune and payout. Both games otherwise play exactly as before.
- [x] Celadon Game Corner HIGHER OR LOWER (7 December; **tested 7 December** after the menu fix). Get coins first (the debug menu, or buy them). Face the slot machine at (5, 10) (stand at (4, 10) facing right; (5, 6) and (5, 9) do the same): without a COIN CASE the usual message; with fewer than 10 coins "You need at least 10 coins to play HIGHER OR LOWER."; otherwise "A higher-or-lower game! Want to play?". YES shows the smiley face and fades to a **yellow** table drifting up and to the right: two blue POKé BALL cards with "BST ???" under both, five grey POKé BALLS top right. Bet as in CARD MATCH (stops at 10, 500 and what you have); B leaves. A takes the bet and turns the left card over (its BST appears as it turns); the menu shows HIGHER, LOWER and a grey CASH OUT the arrow skips; PAYOUT 0, NEXT your bet. B does nothing now. Pick one: the right card turns over, then a ding and "Right!" (a POKé BALL lights up) or a buzzer and "Wrong…". After a right guess both cards turn: the revealed POKéMON is now on the left and a new face-down card on the right; CASH OUT is now white. Check: the two cards never show the same POKéMON; WEEDLE on the left is always beaten by HIGHER and DRAGONITE by LOWER; the BSTs match WEEDLE 195, MARILL 250, PIKACHU 320, GLOOM 395, RATICATE 423, MISDREAVUS 465, DEWGONG 485, SCIZOR 500, ARCANINE 555, DRAGONITE 600. Results: a wrong guess (BUST!, the bet is gone); cash out after 1 or 2 (WINNER!, the bet back), after 3 (WINNER!, 2×), after 4 (WINNER!, 3×); five right (PERFECT!, jackpot tune, 5×, no menu after the fifth). Check the coins each time, then A to play again (both cards face down, the last bet kept) and B to leave. Also check the cards' colours and that nothing flickers.
- [x] CARD MATCH after the shared-code move (7 December; **tested 7 December**): play one game at (0, 10). Everything should look and play exactly as before (green felt, bet, flips, ding and buzzer, banners, play again, leaving).
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Celadon Game Corner: the left-wall machines at (0, 7) and (0, 9) also play CARD MATCH (7 December), like (0, 10); the middle and right machines still play slots. The green felt behind the cards now drifts slowly up and to the right with no visible seam or jump; the cards and text bars stay still.
- [x] Celadon Game Corner CARD MATCH follow-ups (7 December; **tested 7 December**): the machine says "A card matching game! Want to play?" and YES shows the smiley face over the player before the fade; opening the game no longer flashes a garbled picture; KRABBY and KADABRA have white eyes, POLIWAG a pink mouth, KADABRA a pink star, VENONAT tan feet like the art; with lots of coins (even 9999) the bet still goes up to 500; turning over the second card pauses a moment, then a match dings and a wrong pair buzzes (second round: the ding was missing, now fixed); the cards look smooth again and slightly bigger, and KADABRA's pupils match.
- [x] Celadon Game Corner CARD MATCH (7 December; **tested 7 December**, worked as designed; the follow-ups are above). Get coins first (the debug menu, or buy them from the clerk). Face the slot machine at (0, 10) (bottom left; stand at (1, 10) facing left): without a COIN CASE the usual message; with fewer than 10 coins "You need at least 10 coins"; otherwise the rules and YES/NO. YES fades to the green table: eight blue POKé BALL cards in two rows, COINS and BET at the top, three POKé BALLS top right. Up/Down change the bet by 10, Right/Left by 100; it stops at 10, at 500 and at what you have. B leaves. A takes the bet and shows the red cursor. Each card turns over by narrowing and widening; a pair stays up; two different cards stay up a moment, say "No match…", a POKé BALL turns grey and both turn back. B does nothing mid-game. Play four games: no mistakes (PERFECT!, jackpot tune, 5× the bet), one (WINNER!, 3×), two (WINNER!, your bet back), three (every card turns face up, BUST!). Check the coins at the top each time, then A for "Play again" (a new shuffle, the last bet kept) and B to leave: you are back in front of the machine and can move. Also check the cards look right (no wrong colours) and nothing flickers. The other slot machines still play slots.
- [x] Celadon City cleanup (6 December; **tested 6 December**, including the EXEGGCUTE with no reflection in the pond).
- [x] Celadon Poké Ball shop (6 December; **tested 6 December**). The clerk lists QUICK BALL (1000) after ULTRA BALL and LUXURY BALL (3000) last. The new COOLTRAINER♀ at (9, 6) talks about the DEPT. STORE; read every line in the shop for text running off the box; CLEFAIRY cries and says "CLEFAIRY: Clef-fairy!".
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Celadon Restaurant BEAUTY (6 December). Talk to her at (9, 6): the bent spoon lines, then the TWISTEDSPOON; talking again: "Waiter! Where's my silverware? What's taking so long?". With a full Bag she keeps it and offers again next time.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Celadon Hotel ROCKER (6 December). Talk to him at (12, 3): his hotel line, then a PP MAX, then "Nothing beats a good night's sleep!"; talking again gives only that last line. With a full Bag he keeps it and offers again next time.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Celadon Berry House (6 December). The shop lady sells SITRUS, LUM, LEPPA, then LIECHI, GANLON, SALAC, PETAYA, APICOT, LANSAT and STARF BERRY (the last seven 2000 each). The SWIMMER♀ at (11, 4) talks about GANLON and SALAC BERRIES and their premium price tag. Optional: give one a SALAC BERRY and let it drop below 1/4 HP in battle: its SPEED rises.
- [x] Celadon Vitamin House (6 December; **tested 6 December**). The BLACKBELT at (11, 6) sells POMEG, KELPSY, QUALOT, HONDEW, GREPA and TAMATO BERRY at 300 each (nothing else); the vitamin seller's HP UP to ZINC and PP UP cost 4800, PP MAX 9900. New people: HIKER (3, 7) on BERRIES making POKéMON weaker, YOUNGSTER (1, 6) on HONDEW BERRIES for a MACHOKE, MACHOKE (2, 6) cries and says "MACHOKE: Machoke!"; PIDGEOT now says "PIDGEOT: Pidgeo-o!". Read every line in the house for text running off the box. Outside, the sign right of the door (24, 34) reads CELADON NUTRITION / Your one-stop shop for all your POKéMON's nutritional needs! Buy one berry and use it from the BERRY POUCH on a POKéMON with EVs in that stat: it says the stat was lowered and the IV/EV view shows 10 fewer (with 0 EVs it won't have any effect). Any team works; a few wild battles first give some EVs.
- [x] Celadon Dept. Store (6 December; **tested 6 December**). Save outside the store first. **1F** directory lists 3F: RETRO GAMES and 5F: GENERAL GOODS. **2F** item clerk: 12 items starting with POKé BALL, GREAT BALL, ULTRA BALL. TM clerk: first talk gives TM01 FOCUS PUNCH and "Happy punching!"; later talks say reusable TMs are terrible for business. **3F** sign says RETRO GAMES; each TV shows its game's line (SUPER METROID, DONKEY KONG COUNTRY, SUPER MARIO WORLD, KIRBY SUPER STAR); the GBA kids at (11, 6) and (1, 9) are unchanged, the one at (4, 9) talks about HAUNTER evolving by level; the little girl mentions SUPER METROID. The tutor offers BODY SLAM (one use) and lists only POKéMON that can learn it. **4F** clerk 1: POKé DOLL and six stones, MOON STONE ¥2100; clerk 2 says out of stock (with the 8th badge, e.g. via the debug menu, she sells the six evolution items at ¥5000). **5F** sign GENERAL GOODS; the top clerk sells the herbs (¥4000), MUSCLE BAND, WISE GLASSES, FOCUS BAND (¥5000), SHELL BELL (¥3000), RETRO MAIL (¥50); the clerk below explains the X items are gone; new SAILOR line; OLD MAN at (9, 12) talks about the FOCUS BAND and is solid. The rooftop girl still gives TM16 / TM20 / TM33 for the three drinks.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 farmhouse follow-up (6 December): the step block below the door (39, 12) is gone, so the square below it is plain grass; go in and out: the door opens and closes cleanly.
- [x] Route 8 farmhouse (6 December; **tested 6 December**). First run `touch data/layouts/layouts.json` before `make` (map changes). On Route 8 the house stands in the middle field at (37–43, 8–13); Lavender Town and Routes 10, 12, 13 and 14 should look exactly as before. Walk round it: only the door (40, 12) and the step below it can be entered. Face the door from the step: it swings open and you go in; leaving, it opens and closes behind you. Inside (room redone after the first test): no gap under the back wall, panels even, no windows, green sofas or bookshelf, the sunflower beside the plant at the bottom right, the sink and everything else along the wall standing flush against it; you arrive on the mat at the bottom; check the furniture is solid and the floor, rug and mat are walkable; walking down off the mat leads back out onto the step. The hidden RAWST BERRY is now at (45, 10) and the LUM BERRY at (35, 11).
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 farm animals (6 December). First `touch data/layouts/layouts.json` before `make` if Route 8's tiles changed. Both MILTANK and TAUROS should match the Dragoon sheets exactly (MILTANK's belly tan, not grey; TAUROS orange-brown, not olive). Check after a battle and after opening and closing the menu on Route 8 that they keep their colours, and that the BEAUTY, NURSE, LASS, POLICEMEN, OLD MEN and LITTLE GIRLS look normal. Talking to the MILTANK at (45, 17) or the TAUROS plays its cry and line and counts it as seen (the second MILTANK has no script yet).
- [x] Route 8 MOO MOO MEADOWS and the MILTANK quest (6 December; **tested 6 December**, follow-ups below).
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 SILK SCARF (6 December): the item ball is now inside the farmhouse at (1, 4), below the fridge, and looks like a normal POKé BALL; nothing at (22, 13) on Route 8. A save that already picked it up won't see it again.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 OFFICER JENNY and GROWLITHE (6 December). Best on a save from before Route 8: beat one or two POLICEMEN first, then talk to JENNY: she gives her whole request, then "There are still N officers left" (or "There's still 1"); talking again gives only the "still slacking off?" line. Also try her first with none beaten (request only) and first with all five beaten (request, then the WILD CHARGE offer). GROWLITHE: YES shows "PAT. PAT." with the POKéMON CENTER healing tune, then its cry and "GROWLITHE is a good boy!".
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 MOO MOO MEADOWS follow-ups (6 December). LASS JULIA is back at (53, 6) (lost in a merge) and battles as before. GROWLITHE: "It's a GROWLITHE! It's well behaved! Pet the dog?". The NURSE gives her full explanation the first time even if you already carry a SITRUS BERRY, then asks for it; later visits with a berry go straight to the question; after the cure she says "Thank you for your assistance!". Buying MOOMOO MILK: no click as the ONE / A DOZEN / NO THANKS menu opens (moving the cursor still clicks); the Viridian school blackboard menu opens without the click too.
- [x] Route 7 grass (6 December, FireRed; **tested 6 December**): ODDISH, BELLSPROUT, HOPPIP 18–20 (20% each), GLOOM, WEEPINBELL, SKIPLOOM 21–24, SCYTHER 23 (10% each). Check with the DEXNAV that all seven show and nothing else does (AIPOM, TEDDIURSA and SUDOWOODO are gone). Suggested team: IVYSAUR, CHARMELEON or WARTORTLE 28, PIDGEOTTO 27, ELECTABUZZ 27, POLIWHIRL 26.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 grass (6 December, FireRed): GROWLITHE 19–22, MURKROW 20–22, PONYTA 20–22, MISDREAVUS 20–22 (20% each), AIPOM 18–21, MILTANK 19–20 (10% each). Check with the DEXNAV that all six show and nothing else does.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 8 trainers (6 December). Suggested team: IVYSAUR, CHARMELEON or WARTORTLE 28, PIDGEOTTO 27, ELECTABUZZ 27, POLIWHIRL 26. Teams: JULIA CLEFAIRY 25 ×2; RICH CHANSEY 26 (only METRONOME); ELI & ANNE WIGGLYTUFF, CLEFABLE 25 (double); STAN KADABRA, MACHOKE, GRAVELER 26, all only METRONOME (now a **double battle**; with one POKéMON he says you need two); POLICEMEN ED (GROWLITHE, GRIMER, STANTLER), FRANK (HOUNDOUR, HOOTHOOT, NOCTOWL), HOCKEN (TANGELA, SENTRET, GRANBULL), NORDBERG (MAGNEMITE, SLOWPOKE, FEAROW), LIAM (HOOTHOOT, PSYDUCK, GOLDUCK), all 25. Check the new POLICEMAN battle picture (shrunk from 80×80 to fit) and class name, and every new line. The three LASSES at (26, 4–6) are gone. OFFICER JENNY at (67, 8): before any POLICEMAN is beaten she gives the long request; after some, "still N officers left" (1 says "There's still 1 officer"); after all five she offers WILD CHARGE (power 110), once. Her GROWLITHE at (66, 8) faces down, cries and counts as seen (colours fitted to the shared blue palette, as FLAREON was). A save that already got SHADOW CLAW from the old tutor counts as already taught. Follow-ups: LIAM says "I chose the wrong week to stop sniffing ETHER."; with the VS SEEKER, a POLICEMAN who wants a rematch raises his white-gloved hand and jumps (no little boy above him); GEODUDE line can no longer learn WILD CHARGE, ELECTRIKE and MANECTRIC can.
- [x] Passed 5 December: Debug menu, Battle, RIVAL (5 December): pick POKéMON TOWER, then each of the three YOU CHOSE options; check his team matches (KRABBY with YOU CHOSE BULBASAUR, EXEGGCUTE with CHARMANDER, GROWLITHE with SQUIRTLE). Then fight one in the real tower: it should still be there.
- [x] Passed 5 December: Lavender first changes (5 December). Suggested team: IVYSAUR or CHARMELEON or WARTORTLE 28, PIDGEOTTO 26, ELECTABUZZ 26, POLIWHIRL 25. Rival at Pokémon Tower 2F: PIDGEOTTO 28, Element 1 27 (KRABBY if you chose BULBASAUR, EXEGGCUTE for CHARMANDER, GROWLITHE for SQUIRTLE), EEVEE 28, KADABRA 26, his starter 29 (second form). Check the movesets (CHANGELOG, Trainers: RIVAL_POKEMON_TOWER_*), PIDGEOTTO's SHELL BELL and the starter's SITRUS BERRY. On 1F the stairs down and the CHANNELER beside them are gone; that corner is plain floor. Save outside the Celadon Vitamin, Berry and Poké Ball shops, the Saffron, Cerulean and Cinnabar Battle Houses, the Route 15 house, Seafoam Resort, the Developers' Office and the card shop before updating (their room numbers moved down by one).
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Routes 9 and 10 and Rock Tunnel follow-ups (5 December; the areas themselves passed 5 December). Suggested team (as you used): CHARMELEON, POLIWRATH, ELECTABUZZ, BUTTERFREE 26–27. Rock Tunnel floor Pokémon are 1 level higher (1F: ZUBAT 17–20, MACHOP 19–21, GEODUDE 17–21, SLOWPOKE 20–21, ONIX 21, SKARMORY 23, WOOPER 17–20; B1F: ZUBAT 17–20, MACHOP 19–21, GEODUDE 17–21, SKARMORY 21, ONIX 21, LARVITAR 15–16, RHYHORN 17–21) and every trainer's team is 1 level higher (LENNY's UNOWN 29). The KINDLERs are now JESSE (KOFFING, MAGMAR) and TILL (MAGBY, FLAREON); the 1F HIKER is ROCK. BRENT's first line says "Yours is a drill". Cut the Route 9 tree at (2, 8), leave the route and come back: it should stay cut (also as seen from Cerulean). CHARMANDER learns FIRE PUNCH at 26 (CHARMELEON and CHARIZARD at 28) instead of DRAGONBREATH.
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Playthrough-to-SURGE batch (4 December, [notes](docs/owner_notes/2026-12-04_playthrough_to_surge.md)). Start a **new game** (AUTO RUN is only on by default for new saves). Suggested team before LT. SURGE: WARTORTLE 25, NIDORINO 24, SKIPLOOM 24, DIGLETT 22, PIDGEOTTO 23 (cap now 27).
  - Pallet: you run without holding B, and B walks; the room notice says so. TVs (face them from below): your house (bar show, as boy and girl), new two-floor house 1F (anchorman), rival's house (card duel). NINTENDO in capitals upstairs. The BEAUTY and POLIWRATH are there from the start with the "Splash, splash, splash!" line.
  - Viridian school: TIMMY is a little boy; the left notebook talks about PHYSICAL/SPECIAL. Viridian Forest: the ROCKER at (25, 23) talks about PIDGEOTTO. Forest exit Bug Catcher: with one trainer left he explains the challenge first.
  - Pewter: TVs in the old man's house (western) and the NIDORAN house (kung fu); the fat man's "jabronis". Mt. Moon: MIGUEL's PORYGON is 14.
  - Wild levels (FireRed grass, +2): Route 4 SANDSHREW, EKANS, SPEAROW, SMOOCHUM, MAGBY, ELEKID 12 (SMOOCHUM/ELEKID/MAGBY/CORSOLA 14, SPEAROW 15); Routes 24/25 roughly 12–16 (check with the DEXNAV).
  - Cerulean: TVs in the IGGLYBUFF trade house and the hiker house; BATTLE HOUSE gives an EXP. SHARE and the GBA kid explains it; the Mart's OLD MAN hints at buying ten balls. Card shop (Route 5) and Route 11 scientist: with one kind left they say "one kind left".
  - Battle rules: THUNDER WAVE on an ELECTRIC type "doesn't affect" it; STATIC never paralyses an ELECTRIC attacker; STUN SPORE / SLEEP POWDER on a GRASS type "doesn't affect" it (try ODDISH vs ODDISH); MEGA KICK shows 110 / 85; e.g. ABRA can learn TM15 FAE VOICE.
  - Vermilion: TV in the GOOD ROD house (sponge); BERRY HOUSE sells CHERI BERRIES; sailor's line is two sentences. S.S. ANNE rival: PIDGEOTTO 22, KADABRA 22.
  - **Dock (critical): tested 4 December, works.** After the S.S. ANNE has left, walk past the sailor and down the gangway, press DOWN: you arrive in the harbour (top of the long pier). The truck pier is across the water (SURF). At the bottom of the ship's pier, pressing DOWN does nothing (before the ship leaves it still takes you aboard). Walk back up to return to Vermilion.
  - LT. SURGE: LANTURN 24 with VOLT ABSORB (electric moves heal it), VOLTORB 25, ELEKID 24, RAICHU 27. With 2 badges the level cap is 27 (shown beside ON in OPTIONS).
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Route 11 (4 December): the scientist by DIGLETT'S CAVE (was the nurse) talks about his survey and your POKéDEX; the LUCKY EGG reward works as before. The YOUNGSTER at the top: without the RATTATA CARD he only talks; with it, NO keeps the card, YES swaps it for the STARMIE CARD (check the KEY ITEMS pocket) and he then says the "top percentage" line. His RATTATA (new sprite) faces down, cries and counts as seen.
- [x] **Tested 4 December (playthrough to LT. SURGE).** S.S. ANNE follow-ups (3 December): TREVOR on the deck says only "Ahoy there. Are ye seasick?"; the rival's EEVEE is level 23; Route 11's item ball that held a GREAT BALL now gives TM31 BRICK BREAK.
- [x] S.S. ANNE (tested 3 December; follow-ups below, [plan](docs/owner_notes/2026-12-03_ss_anne.md)). Suggested team, before LT. SURGE: WARTORTLE 25, NIDORINO 24, SKIPLOOM 24, DIGLETT 22, PIDGEOTTO 23 (cap 26).
  - Trainers' new teams: 1F ANN, TYLER, THOMAS; B1F PHILLIP, BARNY, HUEY, DYLAN (his new lines); 2F DALE, BROOKS, LAMAR; deck EDMOND.
  - No battle, just talk: ARTHUR (1F), LEONARD and DUNCAN (B1F), DAWN (2F), TREVOR (deck). Walk past each in their line of sight: nobody stops you.
  - New lines: B1F room 5 boy, kitchen chef by the trash cans (long speech: check no line runs off the box), 2F room 3 old man, BRENDAN and MAY in 2F room 6.
  - Items: 1F room 2 PP UP, B1F HUEY's room WATER STONE, DYLAN's room FIRE STONE, room 5 PROTEIN, 2F DAWN's room THUNDER STONE.
  - Rival: PIDGEOTTO 21 (SHELL BELL), KADABRA 19, EEVEE 20, starter 24 (SITRUS BERRY) with the set moves.
  - TM21 POISON JAB: check the name and description in the TM CASE (debug menu), teach it to e.g. NIDORINO, and watch the new animation (purple tint, fist, bubbles, no swoosh).
- [x] **Tested 4 December (playthrough to LT. SURGE).** Vermilion City and the earlier fixes (3 December, [plan](docs/owner_notes/2026-12-03_vermilion.md)). Suggested team, before LT. SURGE: WARTORTLE 25, NIDORINO 24, SKIPLOOM 24, DIGLETT 22, PIDGEOTTO 23 (cap 26).
  - Viridian school: the head teacher now gives a SOOTHE BELL and explains it. Pokémon Tower 7F: no hidden item at (11, 4).
  - Diglett's Cave, Vermilion side: the OLD MAN asks if you're heading through; YES gives a SMOKE BALL once, NO gets a warning; talking again explains it. Inside: only DIGLETT 15–22 and DUGTRIO 29/31.
  - Route 2 (once reachable): REYLEY asks for a SUNKERN and trades CHUCK (SUDOWOODO, male); his lines before and after; MIMIEN (MR. MIME, new sprite) looks around, cries, counts as seen; the ROCKER's new line; the two balls are a MOON STONE and a NET BALL.
  - Vermilion: the GOOD ROD guru (YES gives the rod; afterwards he mentions CHINCHOU); ELYSSA's lines and the trade (FEINT holds a QUICK CLAW); the fossil scientist with each fossil, with a full party and with a full party and box, and with no fossil; the BERRY HOUSE lines.
  - Hype house: the man across from the youngster gives the SURGE tips; the truck woman's new line.
  - Fan club: the BEAUTY rates your first POKéMON; with a fully friendly one she gives TM27 once; TEDDIURSA (new sprite) looks around, cries, counts as seen.
  - **Dock (critical):** before the S.S. ANNE leaves, the ticket check works as before. After it leaves, walk south past the sailor with no message, onto the striped awning and down the gangway, and press DOWN at the bottom: no warp onto the ship. Also check right after leaving the ship (the 2-step walk-out), and later with a TRI-PASS / RAINBOW PASS: stepping into the gate offers the SEAGALLOP, sailing works, and CANCEL lets you walk on; talking to the sailor still works; arriving by SEAGALLOP puts you on the pier as before.
  - Gym: cut the tree, leave and come back: it stays cut. Find the first switch, pick a wrong can: only "Nope", the first lock stays open; leave and come back: still open, and the second switch is still next to the first. Gym Guy before and after, DWAYNE, BAILY and TUCKER lines and teams, SURGE's team (LANTURN's WATER ABSORB, two FOCUS BANDS, RAICHU's SITRUS BERRY).
  - VS SEEKER: rematch BEN, JANICE, TIMMY, RELI, CHAD (now a {PKMN} BREEDER picture), KELSEY, RICKY, JEFF and ISABELLE for their new teams.
- [x] Routes 6 and 11 (2 December, tested). Suggested team, as after Misty: WARTORTLE 24, NIDORINO 23, SKIPLOOM 22, PIDGEOTTO 22 (cap 26).
  - Route 6: the six trainers' new teams and KEIGO's and ELIJAH's new lines; ELIJAH's BUTTERFREE above him faces left, cries when talked to and counts as seen; the FAT MAN at the top left asks you to quiet the trainers, says how many are left, then gives TM44 (try once talking to him first, once beating everyone first); afterwards only "Zzz… REST time…"; the S.S. Anne B1F ball that held TM44 is a PP UP
  - Route 6 grass: MEOWTH, NATU 13–15, EKANS, SANDSHREW 14–15, PSYDUCK 14–16, rare GOLDUCK 19
  - Route 11: no DAVE or YASU; DIRK stands where YASU walked; HUGO's and JASPER's POKéMON only know METRONOME; the others' new teams and lines (DARIAN's "¥34" line shows in full); the ball near DIGLETT'S CAVE is a QUICK BALL and the one near BRAXTON a SUPER POTION
  - Route 11 grass: FARFETCH'D 15–16, NATU, GROWLITHE, DROWZEE, MAGNEMITE 14–16, HERACROSS 16, no MAGNETON. The nurse by DIGLETT'S CAVE says how many kinds are left and gives the LUCKY EGG once all six are caught (surf and fishing POKéMON don't count)
- [x] **Tested 4 December (playthrough to LT. SURGE).** Viridian Trainer school (rebuilt 30 November; the sign outside on the right reads VIRIDIAN CITY TRAINER SCHOOL): bigger classroom, windows on both sides of the blackboard, bookshelf top right; the exit works; the blackboard menu scrolls through 12 lessons (incl. TYPE CHART) and EXIT (B also leaves); each of the four desk notebooks has one tip, and the girl's makes her turn around; SALLY (ODDISH), TIMMY (SNUBBULL) and OLIVER (NIDORAN♂), all level 5, explain their lesson and ask before battling, and give a tip afterwards; the head teacher's prize once all three are beaten (QUICK CLAW, a SOOTHE BELL since 3 December); the gentleman by the bookshelf talks about natures and wonders if they can be changed; the POKéMON journal on the bookshelf
- [x] **Tested 4 December (playthrough to LT. SURGE).** Viridian City: fish with the OLD ROD anywhere (GOLDEEN or REMORAID, never MAGIKARP); the fisherman by the east pond gives the OLD ROD only if you answer YES; the new tree border on the east edge; read the policeman, Nuzlocke girl, sign and House of Nuzlocke people for text that fits the box
- [x] Route 22: walk through the one-tile gap in the top-east ledges and press A on the far-left grass tile of that strip (x 34, y 2): a POKé BALL; pressing A again finds nothing
- [x] Route 2: walk north toward Viridian Forest; Picnicker SALLY (south of the Forest gate) spots you from up to 3 tiles away; after the battle her line shows on two lines
- [x] Pallet Town: the south-east pond is light, clear water like Viridian City's ponds; you can still SURF and fish on it, and the edges look right
- [x] Developer's Office: PORYGON stands in the middle aisle with a scientist on its left; it turns to face you from every side; talking plays its cry and "PORYY!"; afterwards the POKéDEX shows PORYGON as seen; the scientist's line fits the box; the other office people still look right (the sprite uses the special palette slot)
- [x] Viridian Forest: the five Bug Catchers have their new teams (Rick Caterpie/Weedle 7, Doug Spinarak/Ledyba 7, Anthony Pineco/Ledyba 8 with no Self-Destruct, Charlie Weedle 7, Caterpie 7, Metapod 10, Kakuna 10, Sammy near the exit a lone Pinsir 7 with Vice Grip, Bind, Focus Energy, Harden); wild Spinarak and Ledyba appear at level 4–5. In the north gatehouse, the Bug Catcher by the forest door says how many are left (try with 0, 1 and several beaten), then gives SILVER POWDER once, and afterwards only explains it
- [x] Viridian Forest north gatehouse: the SILVER POWDER giver's lines speak of every TRAINER in VIRIDIAN FOREST, never a crew
- [x] Pewter City: read the old woman, HIKER, Super Nerd, BERRY HOUSE sign, the two BERRY HOUSE customers and the Pokémon Center woman for the fixed text; the city sign stands right of the path at the south entrance and the north road has no sign; the Museum grass has RATTATA, HOOTHOOT, SUNKERN and VULPIX but no POLIWAG, at levels 5–8 (Brock tested 30 November)
- [x] BERRY prices: Pewter BERRY HOUSE shows 200 for the status berries, 150 ORAN, 500 LEPPA; Celadon no longer sells ENIGMA BERRY
- [x] OLD ROD in Viridian City and Pallet Town catches mostly POLIWAG, sometimes GOLDEEN, never REMORAID; elsewhere still GOLDEEN or REMORAID; the Viridian fisherman's line after giving the rod mentions POLIWAG
- [x] BERRY HOUSES in Pewter, Vermilion and Celadon: the door mat looks whole like other buildings' and you can still leave normally; the Celadon ENIGMA fan says they're sold out
- [x] **Tested 4 December (playthrough to LT. SURGE).** Pewter City grass: RATTATA 6–7, HOOTHOOT 7, SUNKERN 6–8, VULPIX 7–9
- [x] **Tested 4 December (playthrough to LT. SURGE).** Viridian City school door: on a new game, before getting the POKéDEX, the teacher stands in front of the TRAINER SCHOOL door and talks about class being on break; you can't go in. After Oak gives you the POKéDEX she is gone and the door works
- [x] New held items (1 December). Get them from the debug menu's "any item" option, numbers 52–61 (52 LIFE ORB, 53 CHOICE SPECS, 54 CHOICE SCARF, 55 FOCUS SASH, 56 EXPERT BELT, 57 MUSCLE BAND, 58 WISE GLASSES, 59 WIDE LENS, 60 ROCKY HELMET, 61 ASSAULT VEST). Suggested team: a level 20 mix such as IVYSAUR (special), NIDORINO (physical, contact) and a fast Pokémon like PIKACHU. Check: names, descriptions and icons in the Bag (all 10 real); LIFE ORB message and HP loss after each hit; CHOICE SPECS / SCARF lock you into one move and SCARF moves first more often; FOCUS SASH leaves 1 HP from full and disappears; ROCKY HELMET hurts a foe that uses Tackle or Scratch on you; ASSAULT VEST blocks Growl or Leech Seed with a message; Bag view and selling work
- [x] **Tested (owner, 19 December).** More items (1 December). Get them from the debug menu's "any item" option: QUICK BALL is 062; the EV berries are 153–158 (POMEG to TAMATO). Suggested team: any level 20+ Pokémon with some EVs (a few wild battles first), plus wild Pokémon to catch on Route 1 or 22.
  - Each EV berry, used from the BERRY POUCH on a Pokémon with EVs in that stat, says the stat was lowered; the IV/EV view shows 10 fewer; on a Pokémon with 0 EVs there it says it won't have an effect
  - Buy 10 POKé BALLS at a Mart: an extra line gives a PREMIER BALL; buy 20 GREAT BALLS: 2 PREMIER BALLS; buy 9: none
  - R button in a wild battle, on the FIGHT/BAG menu: asks to throw your last ball with the count; YES throws it (one fewer in the Bag), NO or B goes back to the menu. After throwing a GREAT BALL, R offers GREAT BALL again, also after saving and reloading. Use up that kind: R offers another ball you have. With no balls: "You don't have any POKé BALLS!". In a trainer battle and the Safari Zone R does nothing
- [x] Pewter Museum PIKACHU request (1 December, tested)
- [x] Pewter Museum follow-ups (1 December, tested)
- [x] Batch of 1 December afternoon (tested)
- [x] **Tested 4 December (playthrough to LT. SURGE).** Small Pewter follow-ups (1 December): HOPPIP/SKIPLOOM/JUMPLUFF now right of each berry lady, still talkable across the counter; Route 2 grass one level higher (level 6 starter is enough to check); Pewter hiker mentions PARAS
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Pokédex buttons (1 December): on any page of a Pokémon's entry (the entry itself, area, BASE STATS, moves, evolution), SELECT plays the cry and the footer reads START EXIT, SELECT CRY (with room before A NEXT DATA); START closes the entry back to the list. Try it from the list and from a category (habitat) page
- [x] Mt. Moon (1 December, tested). Suggested team: WARTORTLE 16, NIDORAN♂ 15, HOPPIP 14 (your Route 3 team carried forward; a GEODUDE caught on 1F is a good fourth).
  - 1F: two HIKER-looking people where the Youngster (x 13, y 17) and the Bug Catcher (x 36, y 30) stood are Ruin Maniacs MOONY (Diglett, Sandshrew, Geodude 12) and REMUS (Phanpy, Rhyhorn 12), with the Hiker chime and the FireRed Ruin Maniac picture; their lines fit the box
  - 1F teams: MARCOS Onix 11, Larvitar 13; KENT Ledyba 12, Paras 13; MIRIAM Hoppip, Sunkern 12; JOVAN Dunsparce 14 (Defense Curl, Rage, Glare, Yawn; Rollout was too strong); IRIS Clefairy 14
  - B2F teams: Grunts Rattata/Zubat 13, Houndour/Sentret/Hoothoot 11, Ekans 14, Paras/Sandshrew 13; MIGUEL Grimer 12, Porygon 13
  - Wild: 1F ZUBAT and GEODUDE 8–10, TEDDIURSA and PHANPY 11, PARAS 8–10, CLEFFA 10, rare CLEFAIRY 15; B2F ZUBAT 9/11, TEDDIURSA and PHANPY 11
- [x] **Tested 4 December (playthrough to LT. SURGE).** Cerulean City (1 December; everything tested except Misty and the follow-ups below). Suggested team: WARTORTLE 20, NIDORINO 19, SKIPLOOM 19, GEODUDE 17.
  - Battle House: SHELLY, KEVIN and GALE are double battles; talking to one with only one healthy POKéMON gives their "come back with two" line; beating all three still gives the SHELL BELL
  - Misty: Corsola 21, Psyduck 20, Starmie 23 holding an ORAN BERRY; LUIS: Horsea 18, Seel 18
  - Rival on Route 22 (first fight): Pidgey 9 and starter 9; in Cerulean: Pidgeotto 18 (Shell Bell), Abra 15, Eevee 17, starter 18 (Oran Berry); his line afterwards says BILL gave him a rare POKéMON
  - House 5 (north row): the old man sells the four herbs; the woman and the board have new lines; a boy outside mentions the shop
  - House 3 (the old woman, LOLA): trade a SMOOCHUM for IGGLYBUFF "MELEE"; check every line (yes, no, wrong POKéMON, after trading). The "always been here" house: the woman and the HIKER face each other across the table
  - OFFICER JENNY in front of the robbed house looks right walking in every direction; the Picnicker beside the Cut tree has her line; the Cut tree stays gone after leaving and coming back
  - Follow-ups: the Picnicker faces up; the Battle House clerk mentions double battles; the SUPER NERD in the lower left; the COOLTRAINER in the POKéMON CENTER; LOLA's husband after the trade; the herb shop old woman sitting on the chair; a SHELLDER shows Water/Ice
- [x] Routes 24 and 25 (1 December, tested). Suggested team: WARTORTLE 18, NIDORINA 18, SPEAROW 17, SUNKERN 16 (your Cerulean team a little higher).
  - Nugget Bridge: CALE (Pineco without Self-Destruct, Yanma 14), ALI (Oddish, Bellsprout 14), TIMMY (Sandshrew, Ekans 14, Sentret 15; his "will I dream?" line afterwards), RELI (Nidorino, Nidorina 16), ETHAN (Mankey 18), all single battles; the Rocket: Gligar 17, Delibird 18
  - SHANE (left grass) and FLINT (Route 25) are double battles; try each with only one healthy POKéMON
  - Route 24 item ball gives TM15 FAE VOICE
  - Route 25: JOEY, WAYNE, DAN (RICH BOY, new lines), KELSEY, NOB (Sudowoodo has Rock Throw), CHAD (male breeder, MAN sprite; Pichu has Thunder Shock) and HALEY (female breeder, WOMAN sprite); FRANKLIN is gone and the reward tutor still counts correctly
  - Sun Stone SCIENTIST (with OCTILLERY above him; talking to it plays its cry and marks it as seen): the first line while he faces the sea, then he turns, gives the SUN STONE, and has a different line afterwards
  - BILL: when you come back after the S.S. Ticket, he mentions the portable PC
  - Talking to an overworld POKéMON (after getting the POKéDEX) marks it as seen; Lorelei's and the Copycat's dolls don't. Pallet's Beauty and POLIWRATH only appear once you have the POKéDEX
  - Cerulean House 4 (the news man): the TV shows the steamed hams sitcom
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). HIDDEN POWER in battle: the move menu shows its real type, and its power with START (1 December). Also check Cerulean's Picnicker line (no "90's") and the back-yard Rocket (Machop and Drowzee 20)
- [x] DEXNAV step 1 (1 December, tested; colours adjusted afterwards). Get it from the debug menu (ITEMS, BICYCLE + DEXNAV). Try it on Route 24 (GRASS, and the rods if you have them), Mt. Moon (CAVE), a city with water, and a house (no wild POKéMON message). Check: opening from the BAG and with R, LEFT/RIGHT between methods, UP/DOWN when a list is long, B and R to close, OWN/SEEN marks and ????? for unseen POKéMON, the CAUGHT count, the text fitting, and that the map works normally afterwards. Also: R without the DEXNAV now does nothing (auto run stays in OPTIONS)
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). DEXNAV floors (1 December): in Mt. Moon the title shows 1F, B1F or B2F; SELECT shows ALL FLOORS (Paras, Zubat, Geodude, Clefairy… with "UP TO X%") and back; the footer shows SELECT only where there are other parts; try Safari Zone areas and a house in a city (SELECT shows the city). Also check the new title and footer colours
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Owner playthrough fixes (30 November; any team works, a new game is best):
  - Player's room notice reads about B to run, AUTO RUN and the R Button, and fits the box
  - BULBASAUR learns SWEET SCENT at 3, VINE WHIP at 6, LEECH SEED at 9, POISON POWDER and SLEEP POWDER at 12; the rival's level 5 BULBASAUR has no LEECH SEED; IVYSAUR learns SLUDGE at 22
  - Route 1 wild Pokémon are all level 2–3
  - A gentleman blocks the HOUSE OF NUZLOCKE door until you have the POKéDEX, then is gone
  - A Pokémon with HIDDEN POWER shows its real type on the summary screen (it changes from Pokémon to Pokémon)
  - Route 22's top-east ledge strip hides a PECHA BERRY (on a new game; an old save that already took the POKé BALL finds nothing)
  - Brock's ONIX survives a one-hit KO at full HP with STURDY every time
  - After the nurse heals you, you turn to face the exit; mashing A doesn't restart her talk
- [x] Route 3 (suggested team: starter 16, SUNKERN 12, POLIWAG 13, or NIDORAN 12 from Route 22): no Bug Catchers at x 12 and x 25; JAMES has BUTTERFREE and BEEDRILL 10; BEN RATTATA 11 and EKANS 12; JANICE one VULPIX 13; SALLY NIDORAN♂ and NIDORAN♀ 11; ROBIN IGGLYBUFF 10 then JIGGLYPUFF 14; wild Pokémon at levels 5–10
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Pallet Town 48x26 (with the south-west flower bed): walk the town and its edges (no gaps in the tree border); Surf on the new south-east pond and fish there; the Developer's Office mailbox reads DEVELOPER'S OFFICE; the scientist in front of its door says he's on break and is gone after Oak gives you the POKéDEX; then go inside: the door works both ways, the office looks right (desks, computers, shelves) and all six staff talk (scientist, Fairy type, Repel and items, Physical/Special, Sunflora, smaller adjustments), with no text running off the box; Surf south to Route 21 and back; no stray Fat Man seen from Route 21. If you saved inside Pallet Town on an older build, leave and come back first
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Pokédex: one list only. The table of contents shows NUMERICAL MODE (all Pokémon) with no Kanto entry, and SEEN/OWNED show one count each. Oak's rating and the Four Island rival no longer say "NATIONAL"
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Pokédex: open a seen Pokémon, A for the area page, A again for LEVEL-UP MOVES (three columns, moves learned on evolving first, marked EV), A again for EVOLUTION (the whole family with how each evolves; this Pokémon highlighted; unseen ones show ?????), A again leaves to the list. B goes back one page (evolution to moves, moves to area, area to entry). Page changes should be clean (no stray graphics for a frame), and the bottom bar reads NEXT DATA / PREVIOUS DATA on the area and moves pages, CANCEL / PREVIOUS DATA on the evolution page (fixed 29 November). Try Eevee (five evolutions), Pichu/Pikachu, a non-evolver, a trade evolution, and the same from a category page
- [x] L button: in the Bag's Key Items, REGISTER asks SELECT or L BUTTON; an item on L shows "L" in the list and is used by pressing L in the field (with nothing on L you get the "can be registered" message). DESELECT clears it. Registering an item to one button takes it off the other. The Bicycle swap keeps working
- [x] R button: toggles auto run with no sound (sounds removed 29 November)
- [x] Options: BUTTON MODE shows NORMAL or L=A; no HELP menu appears anywhere on L or R; in NORMAL, L/R still flip summary pages and PC boxes; with L=A, L works as A and not as the L item
- [x] Items: use a Potion from the Bag and the party screen stays; use more, on others too; "won't have any effect" also stays; B returns to the Bag; using the last one says "That was your last POTION." Try Rare Candy (with a move learned and with an evolution), a vitamin, an Ether. TMs and evolution stones behave as before
- [x] Summary moves page: select a move and its physical (orange), special (blue) or status (grey) icon shows to the right of power and accuracy (moved there 29 November)
- [x] Stats page: the stat the nature raises is red, the one it lowers is blue; neutral natures stay black (first try showed green and purple, fixed 29 November)
- [x] Options: TEXT SPEED has a fourth choice, INSTANT: messages appear all at once and still wait for A at each pause. Battle messages too
- [x] Battles: the pause after each message is about half as long (HP and EXP bars and move animations unchanged)
- [x] Move menu: START switches the right-hand box to POWER/… and accuracy (…%), and back. "---" for moves without a set power or that never miss. SELECT still swaps moves
- [x] Low HP: the warning plays three beeps and stops (it starts again for the next Pokémon that drops low)
- [x] Saving: YES saves straight away, with no "already a saved file" question. Saving over a different game's file still asks
- [x] Pokémon Center: hold B and talk to the nurse: no talk or YES/NO, she heals your Pokémon with the normal jingle and bows. Talking normally works as before
- [x] Pallet Town test NPCs (row of three, north of the lab): the Scientist switches a Pokémon to its other ability (says so if there is only one); the woman changes nature by asking which stat to raise and which to lower (stats and the summary change; gender and shininess don't); the old woman teaches egg moves of the Pokémon's first stage through the relearner menu. All refuse Eggs
- [x] Route rewards on Route 8 (Channeler near the Lavender end, Shadow Claw), Route 13 (Beauty at the east end, Seed Bomb) and the Saffron Fighting Dojo (Black Belt by the door, Focus Blast, counts the Master too): same steps as Route 25. Also check that none of them blocks a path or a trainer's line of sight
- [x] Pikachu line: some wild Pikachu have Lightning Rod
- [x] Route 25 reward (Icy Wind): the Cooltrainer at the west end of Route 25 says how many trainers are left ("just one" when one is left). After all 9 are beaten he teaches Icy Wind once, to a Pokémon that can learn it (Squirtle, Lapras, Seel, etc.). Talking again after that gives a closing line. Debug menu trainer battles do not count, since they restore the trainer's flag
- [x] Lightning Rod: Thunderbolt and Thunder Wave on a Lightning Rod Pokémon do nothing and raise its Sp. Atk ("…'s LIGHTNINGROD raised its SP. ATK!"); at +6 they just fail; in a double battle it still draws the partner's Electric moves
- [ ] Sceptile can have Lightning Rod, Blaziken Speed Boost, Swampert Damp (the earlier stages keep one ability)
- [x] Debug menu, Battle: a wild Pokémon of a chosen species and level; Brock, an Elite Four member and the Champion. After winning, the real fight is still available and no badge was given
- [x] Debug menu, Walk through walls: walls, people and water can be crossed; ledges and doors still work; turning it off, or resetting, restores collisions
- [x] Sap Sipper (Stantler): a Grass move does nothing and raises its Attack
Ticked items: you reported between 27 and 29 November 2026 that they work. Rare Candy closes the party screen after you decline a new move or when the Pokémon evolves; you said that's fine.
- [x] Koga, Erika and Lt. Surge teams (committed as "UNTESTED"), plus the later edits to Sabrina, Blaine and others
- [x] Sandstorm, hail, Solar Power and Blizzard changes
- [x] TM changes: duplicates, shops, Game Corner, selling and holding
- [x] Pickup giving Leftovers
- [x] Boomburst, Draco Meteor, Leaf Storm and Psycho Power fixes
- [x] The eight new abilities
- [x] Phase 1 fixes: Magneton's moves, punch tutors, confusion damage, victory music, TMs and evolution items
- [x] Running without shoes, indoors and on Cycling Road
- [x] Music while biking, including Cycling Road
- [x] A gym leader battle with no enemy items
- [x] Repel prompt (yes, no, and with no Repels left) and shop prices
- [x] Mom's gift in Pewter City, for each starter if possible
- [x] Debug menu: every option (hold B, press SELECT)
- [x] New TMs: each of the seven shows the right name, color and move, and teaches it
- [x] TM and HM compatibility: spot-check a few Pokémon (Houndoom takes TM49 Dark Pulse and TM45 Will-O-Wisp; Charmander cannot take TM15)
- [x] Starter moves: Charmander learns Smokescreen at level 3; Blastoise can relearn Aura Sphere
- [x] Level-up reset: Pokémon not yet rebuilt learn their original moves
- [x] Evolution moves: evolve a Metapod or Kakuna above level 10 (it should still learn Confusion or Leech Life)
- [x] Evolution moves: cancel an evolution with B (nothing new is learned)
- [x] New bug abilities: catch a few Caterpie and Weedle and evolve them; some should get Tinted Lens or Adaptability
- [x] Egg moves: breed a father that knows a new egg move and check the hatched Pokémon has it
- [x] Pallet Town after the clean-up: the two people and nine doors are gone, and the house and lab doors still work
- [x] A new game: only a Potion in the PC, and no wild battles in the Pallet Town grass
- [x] Level cap in battle: a Pokémon stops exactly at the cap, gains no EXP after that, and one below the cap still gains normally
- [x] Level cap with Rare Candies: no effect at the cap, works again after the next badge
- [x] A Pokémon at the cap still gains EVs, and its stats rise after the battle
- [x] Day Care: a Pokémon left there comes back no higher than the cap
- [x] Champion marked as beaten: no cap
- [x] Trainer battles: the Bag says "Items can't be used now." Wild battles still allow it
- [x] Auto run on: you run without holding B, and holding B walks
- [x] Options menu: both pages display correctly, each switch changes what it says, and settings stay after saving and reloading
- [x] A new game starts with Set style, level cap on, trainer battle items off and auto run off
- [x] Quick escape: holding B as a wild Pokémon slides in shows "Try to escape?" with the cursor on Yes
- [x] Quick escape: Yes gets you away
- [x] Quick escape: No (or pressing B again) starts the battle normally
- [x] Quick escape with a much slower lead Pokémon: "Can't escape!", your Pokémon comes out and the wild one moves first with no choice for you
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Quick escape: no box when B is not held, or in trainer battles and the Safari Zone
- [x] Quick escape with Run Away: always escapes, with the ability message
- [x] Quick escape against Arena Trap
- [x] Quick escape with a Smoke Ball: always escapes, with the item message
- [x] Quick escape in Pokémon Tower (ghost battle)
- [x] Trainer AI, beginner (Bug Catcher, Youngster, Lass): sends Pokémon out in team order
- [x] Trainer AI, mid-level (Hiker, Channeler, Team Rocket): takes a knockout when your Pokémon is low
- [x] Trainer AI, gym leader: after a knockout, sends out a sensible matchup and keeps the last team member for last
- [x] Trainer AI: a double battle plays through without problems
- [x] Trainer AI: Misty's Starmie uses Recover when hurt
- [x] Walled boss: with a level 39 Chansey against Sabrina, Mr. Mime switches to Girafarig on the first turn
- [x] Walled boss: it does not switch this way two turns in a row
- [x] Debug menu, Teach Move: fills an empty slot, replaces a chosen move when there are four, B cancels, and a known move is refused
- [x] Fairy label: correct on the summary screen (both pages with types), when replacing a move, and in the Pokédex
- [x] Fairy matchups against Clefairy: Dragon Claw (337) has no effect; Sludge Bomb (188) and Steel Wing (211) are super effective; Brick Break (280) and Crunch (242) are not very effective
- [x] Steel change: Shadow Ball (247) and Crunch (242) do normal damage to Magnemite
- [x] Charm (204), Sweet Kiss (186) and Moonlight (236) show as Fairy and still work
- [x] Clefable has the new Defense and Sp. Def
- [x] TM Case: opens normally and the disc colors look as before
- [x] Trainer AI: Lance's Gyarados and Dragonair do not use Dragon Rage on a Fairy Pokémon
- [x] Moonblast (381): move and animation
- [x] Play Rough (382): move and animation
- [x] Fairy Wind (383): move and animation
- [x] Drain Kiss (384): animation, and the user gets back three quarters of the damage dealt
- [ ] Drain Kiss against a Pokémon with Liquid Ooze (some Tentacool have it): the user loses HP instead
- [x] Dazzle Gleam (385): animation in a single battle and a double battle; both opponents are hit
- [x] Fae Voice (386): animation in a single battle and a double battle; both opponents are hit and it never misses
- [ ] Fae Voice against a Pokémon with Soundproof (some Voltorb and Mr. Mime have it): no effect
- [ ] Dazzle Gleam and Fae Voice used by an opponent look right too
- [x] Fire, Ice and Thunder Punch (7, 8, 9) show 75 power
- [x] Superpower (276): lowers the user's Attack and Defense after hitting
- [x] Sky Attack (143): hits in one turn, sharply lowers the user's Sp. Atk, and shows its new description
- [x] Double Slap (3): shows as Fairy and is super effective against Fighting, Dragon and Dark types
- [ ] Multi-hit moves, such as Fury Swipes (154) or Pin Missile (42): mostly 2 or 3 hits, sometimes 4 or 5
- [x] Close Combat (387): animation; the user's Defense and Sp. Def fall
- [x] Brave Bird (388): animation, the user comes back into view, and it takes recoil damage
- [ ] Wild Charge (389): reworked animation; the charge is smooth
- [x] Icicle Crash (390): animation; sometimes causes a flinch
- [x] Iron Head (391): animation, the user's colors return to normal; sometimes causes a flinch
- [x] Bug Buzz (392): animation; no effect on Soundproof
- [x] Power Gem (393): animation
- [x] Energy Ball (394): animation
- [x] **Tested (owner, 19 December).** Bulldoze (395): reworked animation; your Pokémon charges forward without rising or showing its cut-off edge, and no dirt mound appears under it (the rest passed on 28 November)
- [x] **Tested (owner, 19 December).** Ledian can learn TM48 X-Scissor
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Furret learns Agility and Noctowl Night Shade when they evolve
- [x] **Tested (owner, 19 December).** Ariados learns Swords Dance on evolving; Togepi learns Fairy Wind at 7
- [ ] Move relearner with a Pokémon that has more than 20 level-up moves (Ariados above level 51): all are listed, CANCEL works, and the screen looks normal
- [ ] Fae Voice TM15: Mr. Mime, Togepi, Togetic, Snubbull, Granbull, Azurill, Mawile and the Whismur line can learn it
- [x] Meganium learns Petal Dance when it evolves
- [x] Bulldoze (395): damage and Speed drop
- [x] Snarl (396): animation; in a double battle both opponents lose Sp. Atk
- [ ] Moves 387 to 396 used by an opponent look right too
- [x] **Tested (owner, 19 December).** Quiver Dance (397): animation; Sp. Atk, Sp. Def and Speed rise
- [ ] Shell Smash (398): reworked shell break (one burst, pieces arc down and blink out); Defense and Sp. Def fall, then Attack, Sp. Atk and Speed rise sharply
- [ ] Shell Smash while holding a White Herb: the lowered stats come back
- [ ] Aurora Veil (399) with no hail: "But it failed!"
- [ ] Aurora Veil in hail: animation and message; damage taken drops; "wore off" after five turns
- [ ] Brick Break removes an opponent's Aurora Veil
- [x] **Tested (owner, 19 December).** Tailwind (400): animation and message; a slower Pokémon moves first from the next turn; "wore off" at the end of the fourth turn, counting the one it was used
- [ ] Moves 397 to 400 used by an opponent look right too
- [x] Snow Warning, Drought, Drizzle or Sand Stream: the weather wears off at the end of the fifth turn, with its message
- [ ] Switching that Pokémon out and back in after the weather is gone starts it again
- [ ] Switching it back in while its weather is still up shows no message and does not add turns
- [ ] Solar Power in sun: the user takes damage with a message at the end of each turn, and none once the sun fades
- [ ] Solar Power fainting from that damage: the battle carries on correctly, including when it is the last Pokémon
- [ ] Snow Cloak or Ice Body copied by Trace: no hail damage on a Pokémon that is not Ice type
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Seel shows only the Water type
- [ ] After the new abilities update, ordinary battles still behave: knocking out a Pokémon, switching, Hidden Power and Solar Beam
- [x] The eleven newest abilities (give them out with the debug menu's Ability option)
- [x] Debug menu, Ability: the new ability shows on the summary screen and works in battle; **Usual ability** undoes it; it stays after saving and reloading
- [x] **Assumed passed** (owner's playthroughs; notes review 19 December). Brock's Geodude survives a knockout hit from full HP
- [ ] A Slugma or Magcargo caught earlier shows MAGMA ARMOR
- [x] Sturdy at full HP: a knockout hit leaves 1 HP and shows "endured the hit using STURDY!" (try Sudowoodo or Pineco)
- [x] Sturdy below full HP: the Pokémon faints as normal
- [x] Sturdy against a multi-hit move: the first hit leaves 1 HP and the next one knocks it out
- [x] One-hit KO moves still fail against Sturdy
- [x] Magma Armor hit by a Water move: heals 1/4 HP, or "made ... useless" at full HP
- [x] Magma Armor still prevents freezing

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
2. Remove the `#if DEBUG_MENU` blocks in `src/field_control_avatar.c` and `src/field_player_avatar.c` (walk through walls), and the `DEBUG_MENU` lines in `include/config.h`.
3. Remove the two `.include` / `#include` lines in `data/event_scripts.s`.
4. Remove the thirteen `DebugMenu_` lines in `data/specials.inc`.
5. Remove `EventScript_DebugMenu` from `include/event_scripts.h`.
6. Remove the two `debug_menu.o` lines in `ld_script.ld`.
7. Remove the `#if DEBUG_MENU` blocks in `GetMonAbility` (`src/pokemon.c`) and `Cmd_get_ability` (`src/battle_ai_script_commands.c`), the `MON_DATA_DEBUG_ABILITY` cases and constant, and remove `debugAbility` from `include/pokemon.h`, **keeping `natureOverride`** (the nature changer uses it): replace the 8 bits with `unusedBits2:8`. Pokémon given an ability in the debug menu go back to their usual one.

## Pokémon without a source

A code check found no way to get these 86 Pokémon (wild, gifts, set encounters, evolution, breeding and trades were considered; not tested in game).

- **Generations 1 and 2:** Staryu, Starmie, Mew, Chikorita, Bayleef, Meganium, Cyndaquil, Quilava, Typhlosion, Totodile, Croconaw, Feraligatr, Chinchou, Lanturn, Mantine, Lugia, Ho-Oh, Celebi
- **Generation 3:** Treecko, Grovyle, Sceptile, Torchic, Combusken, Blaziken, Mudkip, Marshtomp, Swampert, Nincada, Ninjask, Shedinja, Surskit, Masquerain, Wailmer, Wailord, Kecleon, Baltoy, Claydol, Nosepass, Sableye, Barboach, Whiscash, Luvdisc, Feebas, Milotic, Carvanha, Sharpedo, Spheal, Sealeo, Walrein, Cacnea, Cacturne, Snorunt, Glalie, Lunatone, Solrock, Mawile, Swablu, Altaria, Tropius, Whismur, Loudred, Exploud, Clamperl, Huntail, Gorebyss, Absol, Seviper, Zangoose, Relicanth, Lileep, Cradily, Anorith, Armaldo, Beldum, Metang, Metagross, Regirock, Regice, Registeel, Kyogre, Groudon, Rayquaza, Latias, Latios, Jirachi, Deoxys

Also note:
- Remoraid (and so Octillery) is no longer missing: it is on the OLD ROD in most fishing spots (removed from this list 1 December).
- Mantine appears only in the unreachable Seafoam Resort. Lugia, Ho-Oh and Deoxys need event tickets nothing gives.
- Only one of Raikou, Entei and Suicune appears per save, and some others are one-time choices (starters, fossils), so a single save needs another source for the rest.
- Some of today's sources may be removed during clean-up. With the Pallet Town grass battles gone, the Bulbasaur line comes only from the starter choice.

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

## Useful items the game never hands out (checked 30 November)

Candidates for rewards during the Kanto pass (gifts, item balls, route rewards, shops). **Owner (30 November): the Trainer Tower prizes and the wild-held items below are good prizes to hand out.**
- **Not obtainable at all:** Berry Juice (its only shop now sells the EV berries, 6 December); Premier Ball; (Black Belt: Game Corner prize and the Fighting Dojo prizes; Light Ball: Pewter Museum); the flutes.
- **Only as random post-game Trainer Tower prizes:** Scope Lens, White Herb, Mental Herb, Bright Powder (Choice Band also comes from the Cinnabar Battle House).
- **Only on wild Pokémon (5% or 50% held items):** Lucky Egg (Chansey), Soft Sand, Hard Stone, Sharp Beak, Poison Barb, Spell Tag, Dragon Fang, Silver Powder, Thick Club, Metal Powder, Stick.

