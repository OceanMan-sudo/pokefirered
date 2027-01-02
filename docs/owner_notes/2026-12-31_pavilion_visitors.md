# BATTLE PAVILION: visitors

**State: started 31 December 2026. All six are built and tested by the owner (1 January 2027); his changes are in. Next: more visitors, below.**

## The owner's decisions (31 December)
- For now: JANINE, CLAIR, BRAWLY, BRENDAN, MAY and STEVEN. A couple more come later.
- Each can be called once beaten where they already are. Their existing dialogue stays as it is (no line about a phone number): the GYM GUY already says other strong TRAINERS are dropping off their numbers.
- Needed from him, per visitor: phone line, line on arriving, defeat line, line after the battle.

## Checked in the files
- "Beaten" flags exist for all six: `TRAINER_KUNOICHI_JANINE`, `TRAINER_LANCE_AND_CLAIR` (CLAIR was only fought with LANCE), `TRAINER_LEADER_BRAWLY`, `TRAINER_BRENDAN` / `TRAINER_MAY` (and `_2`, `_3`, by starter), `TRAINER_CHAMPION_STEVEN`.
- Teams now: JANINE 3 POKeMON (58-60), BRAWLY 4 (61-63), BRENDAN and MAY 6 (64-67), STEVEN 6 (67-70). CLAIR has no team of her own.
- The GYM GUY's line about other TRAINERS' numbers is only in the scene for someone welcomed before getting all seven numbers (`RoseCourt_EventScript_AllNumbers`). The first-visit-with-all-seven version (`WelcomeAllNumbers`) lacks it.

## Sprites (built 31 December)
- BRAWLY has walking frames, drawn by Claude like the gym leaders' (`dev_scripts/leader_steps/build.py brawly phoebe`).
- PHOEBE (owner: likely a later visitor) is ready but placed nowhere: `OBJ_EVENT_GFX_PHOEBE` (214), Emerald's standing frames recoloured to match her battle picture, walking frames by Claude. Her battle picture is already in the game.
- Checked in an emulator: both walk in, step up and leave at the PAVILION. The owner has not seen them yet.

## The owner's answers and teams (31 December, second message)
- VISITORS shows on the phone only after the all-seven-numbers scene, listing whoever is beaten.
- The GYM GUY's extra sentence for `WelcomeAllNumbers` is approved: "Other strong TRAINERS have been dropping off their numbers, too!"
- His teams and lines: [draft](2026-12-31_pavilion_visitors_draft.md). Claude checked them and the owner agreed to the changes below.
- **BRAWLY's levels:** highest 64, the rest down by the same step (his sheet had 65): HITMONTOP 62, MEDICHAM 61, POLIWRATH 61, BRELOOM 62, MACHAMP 63, HARIYAMA 64. If that were below his Seven Island team, that team would drop; it isn't (61, 61, 62, 63), so the island stays as it is.
- The teams are for the PAVILION only; the earlier battles keep theirs. CLAIR gets a single battle of her own. 31 IVs, no EVs, no items from the Bag.

## Claude's check of the draft
- Every POKeMON, item, ability and move exists, and every move can be learned (level, TM, tutor or egg) by then. Ten trainer entries are needed; enough unused ones are left.

## Settled (owner, 31 December, third message: "all your suggestions work for me")
- **No level rise for anyone.** The gym leaders' +3 levels after entering the League again is dropped too, and taken out of the game.
- CLAIR: "So, {PLAYER}. You're ready to face me alone?" and "I said I hadn't given up on beating you." MAY's TORKOAL has IRON DEFENSE for YAWN. MAY's defeat line: "No way! I was so close!" BRAWLY's stays.

## Built 31 December, waiting for the owner's test
- All six with his teams and lines; VISITORS on the phone between LEADERS and CHALLENGE, after the all-seven-numbers scene and once one of them is beaten; the GYM GUY's extra sentence.
- **Claude's choices:** banner colours (JANINE pink, CLAIR teal, BRAWLY orange, STEVEN steel, BRENDAN green, MAY red). Songs: each keeps the one from their first battle, except CLAIR, who has the JOHTO gym song like JANINE (with LANCE it is FireRed's gym song).
- Payouts for a win: STEVEN 14,800; CLAIR 6,600; JANINE 6,300; BRAWLY 6,400; BRENDAN and MAY 4,200.
- Checked in an emulator: the menu with nobody, one and all six beaten; all ten teams from call to walking out, read back from the game; songs, splash, payouts; three calls in a row. Found and fixed: the splash's pictures took the colours of sprites with their own palette (STEVEN turned pink). Not checked: how hard they are (owner).

## The owner's changes after testing (built 1 January 2027)
- STEVEN's METAGROSS: PSYCHO POWER for SHADOW CLAW (PAVILION only; his museum team keeps PSYCHIC and SHADOW CLAW). METAGROSS didn't learn it, so it has it at level 1.
- JANINE one level lower, "her status as a rookie": 60, 61, 61, 62, 62, 63 (PAVILION only; 58-60 in Fuchsia).
- BRENDAN's arrival: "You're tough, but I've beaten the best TRAINERS in HOENN. / This is my chance to beat the best in KANTO!"
- Debug: PROGRESS > BATTLE PAVILION > ALL CHALLENGES WON: all seven won and the shop open, no GOLD CAPS given; warps to the PAVILION.

## More visitors (the owner's idea, 1 January 2027, open)
- KAREN, PHOEBE, BUGSY and maybe one more man.
- Art: **all three are ready in the game (1 January 2027)**, see [below](#karen-and-bugsys-art-and-the-class-sprites-1-january-2027).
- Claude's suggestions (not decided): NORMAN as the man (battle picture in the files but not registered, overworld sprite in Emerald; no NORMAL-type visitor yet; BRENDAN's father); first battles before the PAVILION: BUGSY at the bug-catching contest, PHOEBE at Five Island's memorial, KAREN somewhere only at night, NORMAN near BIRCH's lab on Four Island.
- The owner finds NORMAN "kinda boring" and asked for other men, and for women (1 January). Claude's list, nothing decided: EUSINE (favourite; SUICUNE's CRYSTALMERE), FALKNER, GIOVANNI, PRYCE, WALLY; CYNTHIA (walking sprite already in the game), WHITNEY, WINONA, GLACIA.
- **Challenges for the visitors too?** (owner's question, 1 January, undecided; he likes it as "a fun completionist thing"). Claude's suggestion: one gauntlet instead of a second set of seven-style challenges: several visitors in a row on the PAVILION's court, level 50, no Bag, no healing in between, with their existing teams, one prize. Build it once the line-up is final.
- **The owner prefers individual challenges, all in one place:** the unused-looking `BattleColosseum_2P` room, with the dialogue adjusted; he makes the teams. Open: how progress is kept, and the prizes (1 January).
- Checked: the room is still the link battle room (`cable_club.inc`, `union_room.c`, `save_location.c`), so make a copy of the map with the same layout, for the PAVILION only. Progress fits in one variable (16 yes/no marks, `0x40C4`), so the 11 free flags stay free. Trainer numbers are enough.
- Claude's prize suggestion: each first win gives an item that can otherwise be found only once, matching the visitor; all won: the shopkeeper sells them, a trophy stands in the PAVILION, and the HIDDEN POWER setter (owner's own idea) opens there.

### Decided by the owner (1 January 2027)
- KAREN, PHOEBE and BUGSY join, making nine visitors. A tenth is undecided ("I'll sleep on" it, or nine may be enough).
- Individual challenges for the visitors, all in a PAVILION copy of the colosseum room: he likes the plan.
- **Trophies are the grand prize, not HIDDEN POWER** (that stays on the later list): one for all KANTO leaders' challenges, one for all visitors', one for both. A star on the trainer card too, by changing the star system.

### Checked and suggested (Claude, 1 January)
- Trainer card now: a star each for the Hall of Fame, all of KANTO's POKeDEX (without MEW), the whole NATIONAL DEX (without the event ones), and 200 berries plus 200 jumps in the two Joyful GAME CORNER games. The card has five colours, for 0 to 4 stars; more stars need a new colour and `sTrainerCardColorNames` (link) extended, or the game reads past the lists. Suggestion: the PAVILION star (both sets won) replaces the berries and jumps one.
- Save "trophy won" in flags of their own, so a visitor added later can't take a trophy or star away again.
- (Replaced: two trophies, see the sequence of events below.) Suggestion: bronze for the leaders, silver for the visitors, gold for both, along the PAVILION's back wall left of the phone, each with a plaque to read.
- Not settled: an item for each visitor's first win, and those items in the shop afterwards (Claude's idea; he hasn't said).
- **BRAWLY's arrival no longer mentions BRUNO** (owner, 1 January, so that his character is not all about BRUNO; their TANOBY RUINS event stays as it is): "I was out surfing when you called. / I was on a roll, too! / Then this huge wave came along and took me out!" (Claude's wording.)

## KAREN and BUGSY's art, and the class sprites (1 January 2027)
- KAREN and BUGSY: the owner's overworld sheets (purplezaffre, aveontrainer) and the last frame of their HeartGold/SoulSilver battle pictures, shrunk to FireRed's size (KAREN 78 to 62 pixels tall, BUGSY 67 to 55). **Approved by the owner from the preview (1 January: "look really good").** Placed the same day, below.
- Colours: the owner found the HGSS colours more vivid. Measured, KAREN and BUGSY are about as vivid as FireRed's own pictures on average; what stood out was the skin tones. So they use FireRed's own skin colours, 10% less colour and slightly lighter darks. The same, with a smaller skin change, is on JANINE's battle picture ("if it looks good we can apply it to janine"). CLAIR is unchanged (owner).
- Claude's choice: KAREN's grey overworld hair is now the blue of her battle picture.
- Class sprites: all 32 EXPERTS, KINDLERS, PKMN RANGERS, PAINTERS and RUIN MANIACS on 17 maps have the owner's sprites, and TRAINER TOWER's too.
- Checked in an emulator: every one of the 32 at two times of day, and again after opening a menu, with each character's colours compared to their own; the raised hand; battles; KAREN, BUGSY, PHOEBE and JANINE through a whole PAVILION arrival, splash and battle start (standing in for CLAIR). Not played: TRAINER TOWER.
- **Class sprites tested by the owner on the routes (1 January): "looks like it works".** JANINE's overworld sprite stays as it is (owner).
- JANINE's overworld sprite (owner asked about Heart & Soul's, 1 January): theirs (`graphics/object_events/pics/people/gym_leaders/janine.png`) is the same drawing as ours with slightly different body colours, so nothing was changed. Its README invites others to use the project ("open source"), has no licence file, and credits sprites to Cesare_CBass, AveonTrainer, PurpleZaffre and BatimaTheBat together: one of them may be JANINE's artist. Offered: recolouring her pink scarf and sash to the red of her battle picture.

## PHOEBE, BUGSY and KAREN's first battles (built 1 January 2027, waiting for the owner's test)
- Placed by the owner in Porymap: BUGSY in Pewter City (15, 30), PHOEBE at CAPE BRINK (12, 18), KAREN on the roof of the Celadon Condominiums (10, 14), **only at night** (owner). His lines and teams, word for word, in `data/scripts/pavilion_guests.pory` and `trainer_parties.h` (`TRAINER_LEADER_BUGSY` 78, `TRAINER_ELITE_FOUR_PHOEBE` 26, `TRAINER_ELITE_FOUR_KAREN` 79). 31 IVs, no EVs, no healing items, the top AI level like the gym leaders.
- Claude's choices: all three appear only once the player is Champion (their lines call the player CHAMPION); saying no and talking again repeats the whole first conversation, as with the gym leaders; KAREN is shown as ELITE FOUR KAREN; the gym leader victory song after a win. KAREN follows `IsNightForEvents`, so with DAY AND NIGHT off she is always there.
- Songs: PHOEBE has Emerald's Elite Four battle song (new, `MUS_RSE_VS_ELITE_FOUR`). BUGSY and KAREN both have HGSS's JOHTO gym leader song: the JOHTO games play that one for the Elite Four too, there is no separate song.
- Checked in an emulator: who is there by day, evening, night and sunrise, before and after the Champion; each refused, battled and beaten; every line; teams, items, moves, abilities and IVs read back; songs. Not checked: how hard they are, and how PHOEBE's song sounds (owner).
- The item ball the owner put on the Celadon roof at (3, 17) is a FAIRY FEATHER (owner; flag 0x225).
- Their BATTLE PAVILION teams and lines came the same day: [below](#phoebe-bugsy-and-karen-at-the-battle-pavilion-built-1-january-2027-waiting-for-the-owners-test).

- **After his first test (1 January):** KAREN's line right after the battle is his new one ("Strong POKéMON. Weak POKéMON…"); the line between a phone call and the arrival starts with a capital: "…A short while later."

- **His second round of notes (1 January), all in:**
  - PHOEBE's song had a beep all through it: the drum kit was read 36 instruments too far along (`voicegroup210`, now `voicegroup197 - 36 * 12` like the other Hoenn songs). Emerald's song stays. PHOEBE's is the Elite Four song, so BRAWLY got HOENN's gym leader song (owner), which FireRed already had (`MUS_RS_VS_GYM_LEADER`, the same file as Emerald's); STEVEN keeps the Champion's (owner likes it). `python3 dev_scripts/check_song_voices.py` finds notes that would beep: run it after adding a song. It flags `mus_rs_vs_trainer` (FireRed's own) and four notes of `mus_rse_mt_chimney` (Emerald's own): both are like that in the original games.
  - KAREN's walking sprite is two pixels shorter (20 like most people, was 22).
  - PHOEBE has a reflection in CAPE BRINK's pond. Also by mirror water or ice without one (scan of every map): EXEGGCUTE (Celadon), SUICUNE (CRYSTALMERE, SERENE WOODS), LOTAD (Four Island), REGICE, JIRACHI (MT. MOON SQUARE). **Done the same day (owner: only if it causes no issue):** LOTAD and JIRACHI mirror now (SUICUNE's was taken off again the same day, owner: surfing has none either), watched by day, evening and night, in their scenes and after the menu. EXEGGCUTE and REGICE stay without: they stand too far off, so only a speck would show.
  - New challenge lines for BUGSY, PHOEBE, KAREN and STEVEN, word for word; they replace the ones in his sheet.
  - **Third round (1 January):** PORYGON says PORYGON instead of "this unit"; the GYM GUY's line about it ends with "What the heck is CYBERSPACE!?"; BRAWLY says "dude" to a boy and "champ" to a girl (`{DUDE}`; "champ" is Claude's pick). **The owner thinks everything else is tested.**
  - PORYGON's first talk starts with a narrator: it is hooked up to a small computer and the words appear on its screen (Claude's wording).

## Stolen items at the BATTLE PAVILION (owner, built 1 January 2027, waiting for his test)
- The owner noticed THIEF could farm the leaders' and visitors' items by calling them again and again. Now an item taken there with THIEF, COVET or TRICK is only borrowed: it works for the rest of the battle, and when the battle ends (won or lost, before PICKUP) each POKeMON involved holds again what it held before. An item given away with TRICK comes back. Items used up without a swap stay used up, as before.
- Only phone battles in the PAVILION. The special challenges already gave everything back. Everywhere else nothing changed (checked with BUGSY in Pewter), so the first battles with the three, VS SEEKER rematches and the League still let you keep a stolen item.
- Code: `RememberItemBeforeSwap` and `UndoPavilionItemSwaps` (end of `src/battle_util.c`), state in `gBattleStruct`'s padding.

## PHOEBE, BUGSY and KAREN at the BATTLE PAVILION (built 1 January 2027, waiting for the owner's test)
- The owner's teams (below) and lines (in `data/maps/CeladonPark_RoseCottage/scripts.pory`), word for word. Every POKeMON, item, ability and move was checked: nothing off. DAZZLING GLEAM is called DAZZLE GLEAM in the game.
- On the phone after MAY, each once beaten in their own place, and like all VISITORS only after the scene for all seven numbers. Nine visitors now.
- Claude's choices: banners green (BUGSY), purple (PHOEBE) and dark blue (KAREN); the songs of their first battles. Payouts: BUGSY 6,400, PHOEBE and KAREN 6,700.
- Checked in an emulator: the phone list with one and with all nine, each called, battled, beaten and walking out; teams read back; songs, splash and every line. Not checked: how hard they are.

| Visitor | POKeMON | Level | Item | Ability | Moves |
|---|---|---|---|---|---|
| BUGSY | Forretress | 62 | Rocky Helmet | Sturdy | Spikes, Iron Head, Earthquake, Explosion |
| BUGSY | Butterfree | 61 | Focus Sash | Compound Eyes | Sleep Powder, Quiver Dance, Bug Buzz, Air Slash |
| BUGSY | Beedrill | 61 | Choice Band | Adaptability | X Scissor, Poison Jab, Brick Break, Aerial Ace |
| BUGSY | Pinsir | 62 | Assault Vest | Hyper Cutter | X Scissor, Earthquake, Rock Slide, Close Combat |
| BUGSY | Heracross | 63 | Choice Scarf | Moxie | Megahorn, Close Combat, Rock Slide, Earthquake |
| BUGSY | Scyther | 64 | Eviolite | Technician | Swords Dance, Wing Attack, Quick Attack, X Scissor |
| PHOEBE | Sableye | 65 | Bright Powder | Keen Eye | Fake Out, Will O Wisp, Shadow Claw, Recover |
| PHOEBE | Banette | 64 | Spell Tag | Insomnia | Shadow Claw, Shadow Sneak, Thunder Wave, Destiny Bond |
| PHOEBE | Misdreavus | 64 | Sitrus Berry | Levitate | Calm Mind, Shadow Ball, Dazzling Gleam, Power Gem |
| PHOEBE | Shedinja | 65 | Focus Sash | Wonder Guard | Shadow Claw, X Scissor, Will O Wisp, Confuse Ray |
| PHOEBE | Marowak | 66 | Thick Club | Rock Head | Bonemerang, Shadow Punch, Double Edge, Fire Punch |
| PHOEBE | Dusclops | 67 | Leftovers | Pressure | Will O Wisp, Pain Split, Seismic Toss, Shadow Punch |
| KAREN | Murkrow | 65 | Focus Sash | Super Luck | Tailwind, Night Slash, Brave Bird, Thunder Wave |
| KAREN | Vileplume | 64 | Sitrus Berry | Effect Spore | Sleep Powder, Giga Drain, Sludge Bomb, Moonlight |
| KAREN | Sneasel | 64 | Never Melt Ice | Inner Focus | Fake Out, Icicle Crash, Night Slash, Ice Shard |
| KAREN | Absol | 65 | Scope Lens | Super Luck | Swords Dance, Night Slash, Superpower, Rock Slide |
| KAREN | Umbreon | 66 | Leftovers | Synchronize | Toxic, Wish, Protect, Dark Pulse |
| KAREN | Houndoom | 67 | Life Orb | Flash Fire | Nasty Plot, Flamethrower, Dark Pulse, Sludge Bomb |

## The visitors' special challenges (owner, 1 January 2027: all built, waiting for his test)
- **Decided:** the line-up is final at nine. Same rules as the leaders' challenges ([notes](2026-12-31_pavilion_special_challenges.md)): level 50, six against six, no Bag, no EXP., no blackout. **Each visitor gets a meeting place of their own**, like the leaders (replaces the colosseum room idea above).
- **Asked him for, per visitor:** place with the player's and the visitor's squares; six POKeMON with item, ability, nature, EVs and moves; six texts (Phone, Before, Defeat, AfterWin, Victory, AfterLoss). BRENDAN and MAY: five shared POKeMON and three starter versions, or his choice.
- **Decided (owner, second message):** a rare item for each first win, one per visitor. All nine challenges open together, once the challenge man has been met and all nine visitors can be called to the PAVILION. On the phone CHALLENGE opens LEADERS / VISITORS, and VISITORS lists the nine. All nine won: a trophy, and the nine prize items join the PAVILION shop.
- **Prize items:** JANINE TOXIC ORB (owner: "over wide lens for sure"); the other eight are Claude's suggestions, which he didn't change: CLAIR LUCKY EGG, BRAWLY FLAME ORB, STEVEN EVIOLITE, BRENDAN EXPERT BELT, MAY LEFTOVERS, BUGSY FOCUS SASH, PHOEBE BRIGHTPOWDER, KAREN SCOPE LENS (spare: WIDE LENS, QUICK CLAW). None is sold anywhere now. Shop prices suggested: 10,000 each, LUCKY EGG 20,000.
- **Claude's place ideas, not decided:** JANINE Fuchsia Gym, CLAIR ICEFALL CAVE, BRAWLY TREASURE BEACH, STEVEN the SAPPHIRE's room in the DOTTED HOLE, BRENDAN MARINE CAVERN, MAY BERRY FOREST, BUGSY PATTERN BUSH, PHOEBE LOST CAVE, KAREN MT. MOON SQUARE. Taken by the leaders: Pewter, BOND BRIDGE, Power Plant, CELADON PARK, Viridian Forest, POKeMON TOWER 5F, CINNABAR VOLCANO's crater. Not checked yet: what else stands or triggers at each place.
- **Room in the save (checked):** nine win marks fit in one variable (`0x40C4`), flags 0x226 to 0x22F are free for trophies, 41 unused trainer numbers (13 needed, with three versions each of BRENDAN and MAY).
- Phone: CHALLENGE would first ask LEADERS or VISITORS.
- **Decided (owner, third message):** the shopkeeper comes once EITHER set is finished, all seven leaders or all nine visitors.

### Sequence of events (owner's answers, built 1 January 2027, waiting for his test)
The owner left the dialogue of the challenge man, the GYM GUY and the seller to Claude. No hints at the visitors: they stay a mystery. Nothing here needs the two sets in a fixed order.

1. Champion: the door opens, GYM GUY's welcome. Each leader beaten in KANTO joins LEADERS on the phone.
2. All seven leaders: the scene with the challenge man; VISITORS opens, each once beaten in their own place.
3. First talk with the man: CHALLENGE opens, straight to the leaders.
4. All nine visitors beaten and the man met: on the next visit he calls the player over ("CHAMPION! Over here!"), and CHALLENGE asks LEADERS or VISITORS. If all nine were beaten before the first talk, that talk offers both at once and the scene never plays. If the player is just back from a challenge, that scene goes first and this one waits for the next visit.
5. Each first win: a prize (leaders a GOLD CAP, visitors their item). Bag full: the man keeps it until there is room (`VAR_PAVILION_PRIZES_OWED`).
6. First set finished, whichever: its own line, then the shopkeeper comes. Visitors first: her stock has their nine items from the start, and the man says so.
7. Second set finished: a line for having won everything. Visitors second: the man says she now sells their items.

- The man's and the GYM GUY's other lines go by which sets are really won (neither, leaders, visitors, both), no longer by the shop's flag.
- **Two lines added after his question about a first visit with all seven leaders and all nine visitors already beaten (owner approved, 1 January):** in the all-seven scene, either version, the GYM GUY reacts if all nine are beaten ("And you've beaten all nine of our VISITORS, too?! Champ, is there anyone left?!"); until the man has been talked to, the GYM GUY only sends the player to him, because CHALLENGE isn't on the phone yet.
- **Shopkeeper at (13, 4) facing left** (owner), next to the man; talk to her from (11, 4).
- Shop prices: the eight visitors' items 10,000 each, LUCKY EGG 20,000. They now sell for half of that.
- **Trophies and trainer card star:** see [below](#the-two-trophies-and-the-trainer-card-star-built-1-january-2027-waiting-for-the-owners-test).
- Debug menu, PROGRESS > BATTLE PAVILION (1 January, second round): EVERYTHING WON (every number and challenge: both cups, PORYGON, the star, no prizes) and ALL 9 VISITOR NUMBERS (was VISITORS BEATEN; skips BRENDAN's and MAY's gifts, so not on his real save) and WIN A VISITOR (the next one's challenge, won).
- Checked in an emulator: man first then the ninth visitor; all nine before the man; leaders' set first; visitors' set first; both finished; winning and losing again; a full Bag with two prizes waiting; a real trip to BROCK, won and lost; both stocks; the phone's menus; the new debug options. Not checked: a full Bag with a GOLD CAP (same script as the others).

### The nine challenges (owner's sheet "Visitor Challenges", built 1 January 2027, waiting for his test)
- **His sheet is built word for word** (three sets changed since, below)**:** 58 POKeMON, 54 lines, nine places. Every item, ability, nature, EV spread and move was checked. All can be learned; six moves only above level 50 (CLOSE COMBAT on HITMONTOP 56, SPORE on SHROOMISH 54, DESTINY BOND on QWILFISH 53, POWER GEM on CRADILY 54, AGILITY on METANG 56, FLARE BLITZ on BLAZIKEN 54), which the player's own scaled-down POKeMON can have too.
- **One change, the fallback he wrote himself:** BUGSY's spot is (11, 23)/(15, 23), not row 25. By the pond only the player had a reflection: sprites with their own palette have no mirrored one.
- Places, player / visitor (they then take one step): JANINE Fuchsia Gym (5,2)/(9,2), CLAIR ICEFALL CAVE entrance (15,28)/(19,28), BRAWLY Route 20 (21,8)/(26,8), STEVEN DOTTED HOLE 1F (6,4)/(6,1), BRENDAN VERMILION SEAPATH (14,21)/(14,18), MAY EMBER SPA (11,8)/(15,8), BUGSY above, PHOEBE POKeMON MANSION 3F (10,6)/(14,6), KAREN Indigo Plateau (11,12)/(11,8). No people, triggers or doors on any of the squares. The visitors exist only during their challenge, so KAREN can't meet the credits scene.
- Songs and splash: the same as at the PAVILION. Payouts: 5,000; STEVEN 10,000; BRENDAN and MAY 3,000.
- Checked in an emulator, from the phone to the prize: all nine won and lost, and BRENDAN and MAY won in all three starter versions. Teams, natures, EVs and IVs read back from the game; level 50 on both sides; the player's party unchanged afterwards; every line; prizes; colours at four times of day. Not checked: how hard they are, and the credits after a League rematch.
- **Changes after his answer (1 January):** ABSOL for KAREN's TYRANITAR, whose sandstorm hurt her own team (owner; set by Claude); BRAWLY's BRELOOM and BRENDAN's FLYGON have sets of their own (Claude's choice, left to him by the owner), so they no longer match BRENDAN's BRELOOM and CLAIR's FLYGON. STEVEN's "little marks in the stone" stays (owner). The table below is the game's, his sheet still has the old three.

| Visitor | Starter | POKeMON | Item | Ability | Nature | EVs | Moves |
|---|---|---|---|---|---|---|---|
| Brawly | Any | Hitmontop | Rocky Helmet | Intimidate | Impish | 252 HP / 252 Def / 4 Atk | Close Combat, Mach Punch, Rock Slide, Earthquake |
| Brawly | Any | Medicham | Choice Scarf | Pure Power | Adamant | 252 Atk / 252 Spe / 4 HP | Hi Jump Kick, Psycho Power, Ice Punch, Thunder Punch |
| Brawly | Any | Poliwrath | Sitrus Berry | Water Absorb | Adamant | 252 HP / 252 Atk / 4 SpD | Belly Drum, Drain Punch, Waterfall, Ice Punch |
| Brawly | Any | Breloom | Life Orb | Technician | Adamant | 252 Atk / 252 Spe / 4 HP | Swords Dance, Bullet Seed, Mach Punch, Rock Tomb |
| Brawly | Any | Machamp | Assault Vest | No Guard | Adamant | 252 HP / 252 Atk / 4 SpD | Dynamic Punch, Rock Slide, Ice Punch, Bullet Punch |
| Brawly | Any | Hariyama | Flame Orb | Guts | Adamant | 252 HP / 252 Atk / 4 SpD | Close Combat, Facade, Ice Punch, Fake Out |
| Janine | Any | Qwilfish | Focus Sash | Poison Point | Jolly | 252 Atk / 252 Spe / 4 HP | Spikes, Poison Jab, Waterfall, Destiny Bond |
| Janine | Any | Arbok | Leftovers | Intimidate | Impish | 252 HP / 252 Def / 4 Atk | Glare, Crunch, Poison Jab, Earthquake |
| Janine | Any | Nidoqueen | Life Orb | Sheer Force | Modest | 252 Spe / 252 SpA / 4 HP | Earth Power, Sludge Bomb, Ice Beam, Thunderbolt |
| Janine | Any | Gengar | Expert Belt | Levitate | Timid | 252 Spe / 252 SpA / 4 HP | Shadow Ball, Sludge Bomb, Thunderbolt, Destiny Bond |
| Janine | Any | Venomoth | Wide Lens | Tinted Lens | Timid | 252 Spe / 252 SpA / 4 HP | Quiver Dance, Sleep Powder, Signal Beam, Psychic |
| Janine | Any | Crobat | Choice Band | Inner Focus | Jolly | 252 Atk / 252 Spe / 4 HP | Brave Bird, Steel Wing, X-Scissor, Double-Edge |
| Clair | Any | Gyarados | Wacan Berry | Intimidate | Jolly | 252 Atk / 252 Spe / 4 HP | Dragon Dance, Waterfall, Crunch, Iron Head |
| Clair | Any | Dragonair | Eviolite | Shed Skin | Bold | 252 HP / 252 Def / 4 SpA | Thunder Wave, Light Screen, Dragon Pulse, Ice Beam |
| Clair | Any | Flygon | Choice Scarf | Levitate | Jolly | 252 Atk / 252 Spe / 4 HP | Earthquake, Dragon Claw, Rock Slide, Fire Punch |
| Clair | Any | Lapras | Sitrus Berry | Water Absorb | Modest | 252 HP / 252 SpA / 4 Def | Surf, Ice Beam, Thunderbolt, Recover |
| Clair | Any | Dragonite | Lum Berry | Multiscale | Adamant | 252 Atk / 252 Spe / 4 HP | Dragon Dance, Dragon Claw, Fire Punch, Iron Head |
| Clair | Any | Kingdra | Life Orb | Swift Swim | Modest | 252 Spe / 252 SpA / 4 HP | Rain Dance, Surf, Dragon Pulse, Ice Beam |
| Steven | Any | Skarmory | Rocky Helmet | Sturdy | Impish | 252 HP / 252 Def / 4 Atk | Spikes, Brave Bird, Roost, Whirlwind |
| Steven | Any | Claydol | Lum Berry | Levitate | Bold | 252 HP / 252 Def / 4 SpA | Reflect, Light Screen, Earth Power, Psychic |
| Steven | Any | Cradily | Leftovers | Suction Cups | Modest | 252 HP / 252 SpA / 4 Def | Giga Drain, Power Gem, Recover, Toxic |
| Steven | Any | Aggron | Choice Band | Rock Head | Adamant | 252 HP / 252 Atk / 4 SpD | Double-Edge, Iron Head, Rock Slide, Earthquake |
| Steven | Any | Registeel | Chesto Berry | Clear Body | Careful | 252 HP / 252 SpD / 4 Atk | Curse, Iron Head, Earthquake, Rest |
| Steven | Any | Metagross | Life Orb | Clear Body | Adamant | 252 Atk / 252 Spe / 4 HP | Agility, Meteor Mash, Earthquake, Psycho Power |
| Brendan | Any | Swellow | Flame Orb | Guts | Jolly | 252 Atk / 252 Spe / 4 HP | Protect, Facade, Brave Bird, Quick Attack |
| Brendan | Any | Breloom | Focus Sash | Technician | Adamant | 252 Atk / 252 Spe / 4 HP | Spore, Bullet Seed, Mach Punch, Swords Dance |
| Brendan | Any | Flygon | Expert Belt | Levitate | Jolly | 252 Atk / 252 Spe / 4 HP | Earthquake, Dragon Claw, Fire Punch, Thunder Punch |
| Brendan | Any | Slaking | Choice Band | Truant | Jolly | 252 Atk / 252 Spe / 4 HP | Double-Edge, Earthquake, Shadow Claw, Rock Slide |
| Brendan | Any | Latios | Choice Specs | Levitate | Timid | 252 Spe / 252 SpA / 4 HP | Draco Meteor, Psychic, Surf, Thunderbolt |
| Brendan | Treecko | Blaziken | Life Orb | Speed Boost | Adamant | 252 Atk / 252 Spe / 4 HP | Swords Dance, Flare Blitz, Sky Uppercut, Rock Slide |
| Brendan | Torchic | Swampert | Assault Vest | Torrent | Adamant | 252 HP / 252 Atk / 4 SpD | Waterfall, Earthquake, Ice Punch, Rock Slide |
| Brendan | Mudkip | Sceptile | White Herb | Overgrow | Timid | 252 Spe / 252 SpA / 4 HP | Leaf Storm, Dragon Pulse, Focus Blast, Giga Drain |
| May | Any | Beautifly | Focus Sash | Tinted Lens | Timid | 252 Spe / 252 SpA / 4 HP | Quiver Dance, Bug Buzz, Giga Drain, Psychic |
| May | Any | Torkoal | Rocky Helmet | White Smoke | Relaxed | 252 HP / 252 Def / 4 SpA | Flamethrower, Earth Power, Will-O-Wisp, Explosion |
| May | Any | Milotic | Flame Orb | Marvel Scale | Bold | 252 HP / 252 Def / 4 SpA | Surf, Ice Beam, Recover, Haze |
| May | Any | Snorlax | Chesto Berry | Thick Fat | Careful | 252 HP / 252 SpD / 4 Atk | Curse, Body Slam, Crunch, Rest |
| May | Any | Latias | Lum Berry | Levitate | Timid | 252 Spe / 252 SpA / 4 HP | Calm Mind, Psychic, Surf, Recover |
| May | Treecko | Swampert | Leftovers | Torrent | Adamant | 252 HP / 252 Atk / 4 SpD | Curse, Waterfall, Earthquake, Ice Punch |
| May | Torchic | Sceptile | Leftovers | Overgrow | Timid | 252 Spe / 252 SpA / 4 HP | Giga Drain, Dragon Pulse, Leech Seed, Substitute |
| May | Mudkip | Blaziken | Life Orb | Speed Boost | Jolly | 252 Atk / 252 Spe / 4 HP | Protect, Blaze Kick, Sky Uppercut, Rock Slide |
| Bugsy | Any | Forretress | Rocky Helmet | Sturdy | Relaxed | 252 HP / 252 Def / 4 Atk | Spikes, Iron Head, Earthquake, Explosion |
| Bugsy | Any | Butterfree | Focus Sash | Compound Eyes | Timid | 252 Spe / 252 SpA / 4 HP | Sleep Powder, Quiver Dance, Bug Buzz, Air Slash |
| Bugsy | Any | Pinsir | Assault Vest | Moxie | Adamant | 252 HP / 252 Atk / 4 SpD | X-Scissor, Earthquake, Rock Slide, Close Combat |
| Bugsy | Any | Heracross | Choice Scarf | Moxie | Jolly | 252 Atk / 252 Spe / 4 HP | Megahorn, Close Combat, Rock Slide, Earthquake |
| Bugsy | Any | Scizor | Choice Band | Technician | Adamant | 252 HP / 252 Atk / 4 SpD | Bullet Punch, X-Scissor, Superpower, Quick Attack |
| Bugsy | Any | Scyther | Eviolite | Technician | Jolly | 252 Atk / 252 Spe / 4 HP | Swords Dance, Wing Attack, Quick Attack, X-Scissor |
| Phoebe | Any | Sableye | Sitrus Berry | Keen Eye | Impish | 252 HP / 252 Def / 4 Atk | Fake Out, Will-O-Wisp, Shadow Claw, Recover |
| Phoebe | Any | Banette | Choice Band | Insomnia | Adamant | 252 Atk / 252 Spe / 4 HP | Shadow Claw, Shadow Sneak, Double-Edge, Trick |
| Phoebe | Any | Misdreavus | Life Orb | Levitate | Timid | 252 Spe / 252 SpA / 4 HP | Calm Mind, Shadow Ball, Dazzling Gleam, Power Gem |
| Phoebe | Any | Shedinja | Focus Sash | Wonder Guard | Adamant | 252 Atk / 252 Spe / 4 HP | Shadow Claw, X-Scissor, Will-O-Wisp, Confuse Ray |
| Phoebe | Any | Marowak | Thick Club | Rock Head | Adamant | 252 HP / 252 Atk / 4 SpD | Bonemerang, Shadow Punch, Double-Edge, Fire Punch |
| Phoebe | Any | Dusclops | Leftovers | Pressure | Careful | 252 HP / 252 SpD / 4 Atk | Will-O-Wisp, Pain Split, Seismic Toss, Shadow Punch |
| Karen | Any | Murkrow | Focus Sash | Super Luck | Jolly | 252 Atk / 252 Spe / 4 HP | Taunt, Night Slash, Brave Bird, Thunder Wave |
| Karen | Any | Vileplume | Sitrus Berry | Effect Spore | Bold | 252 HP / 252 Def / 4 SpA | Sleep Powder, Giga Drain, Sludge Bomb, Moonlight |
| Karen | Any | Sneasel | Expert Belt | Inner Focus | Jolly | 252 Atk / 252 Spe / 4 HP | Swords Dance, Icicle Crash, Night Slash, Ice Shard |
| Karen | Any | Absol | Scope Lens | Super Luck | Adamant | 252 Atk / 252 Spe / 4 HP | Swords Dance, Night Slash, Play Rough, Superpower |
| Karen | Any | Umbreon | Leftovers | Synchronize | Bold | 252 HP / 252 Def / 4 SpD | Toxic, Wish, Protect, Dark Pulse |
| Karen | Any | Houndoom | Life Orb | Flash Fire | Timid | 252 Spe / 252 SpA / 4 HP | Nasty Plot, Flamethrower, Dark Pulse, Sludge Bomb |

## Stress test of the whole PAVILION (owner's request, 1 January 2027)
An automatic player in the emulator, checked after every step against a separate model of what should be true. He tests the difficulty himself.
- **Random games:** 29 full games, 3,330 steps, in random orders (leaders early, visitors early, mixed): real door, phone, menus, talks, shop, court battles, challenges won, lost and drawn, full Bag, changed parties and time of day, real saves with a restart. No wrong line, prize, person or flag, and nobody stuck. Leaders and visitors were marked as beaten in their own places, not fought there again.
- **"Previously on your quest":** after each of the 16 challenges, watched, skipped and with random buttons. It replays the meeting places correctly and starts nothing; the save comes back unchanged. Forged worst cases (a scene that begins in the PAVILION in mid-result, old saves' numbers) too.
- **Found and made safe:** if a recap scene began by entering the PAVILION, the room's scenes would have run for real in the recap. Ordinary play can't make such a scene; the room now checks for the recap anyway.
- **Places:** all 16 with everyone on the map shown and hidden, at every time of day, and with the clock changing during the scene and the battle; ENTEI, BLAINE's, JIRACHI's and BIRCH's quests at every stage. ENTEI stands between the two in the crater if it has not been caught, which only the debug menu can do.
- **Also fine:** an EGG first, one POKeMON, level 2, SHEDINJA; 49, 50 and 999,999 in money; a girl with the widest name; random buttons through 32 challenges; a reset in the scene and in battle; the credits after a League rematch (KAREN never appears).
- **The one lock-out is fixed (owner, 1 January):** releasing ENTEI before BLAINE's quest would have cost the whole PAVILION part. Now a caught ENTEI that is no longer in the party, the PC or the Day Care is back in the crater after the next League win, as long as BLAINE's quest or MOLLY's wish (she needs to see it too) still needs it. Details: [BLAINE's quest](2026-12-31_blaine_quest.md#a-released-entei-comes-back-1-january-2027).

## The two trophies and the trainer card star (built 1 January 2027, waiting for the owner's test)
- **Decided (owner):** the first set of challenges won, whichever it is, gives the silver **CHALLENGER CUP**; the second gives the **MASTER CUP** (gold is Claude's colour, he approved the mockup: "that's great"). This replaces the red and green idea. No new lines for the challenge man or the shopkeeper: the cups just show up.
- **Where:** on stone pedestals at (1, 1-2) and (3, 1-2), either side of the left window. They are not on the screen from the counter, so they appear with no fade: the player finds them by walking over.
- **Descriptions:** the CHALLENGER CUP's names the set won first (`FLAG_PAVILION_VISITORS_FIRST`); the MASTER CUP is for every challenge. Nothing happens at an empty spot.
- **They go by the wins** (no flags of their own), so cups already earned on an old save are there on entering.
- **Trainer card:** every challenge won (the MASTER CUP) gives a star, in place of the one for 200 berries and 200 jumps in the two Joyful GAME CORNER games (owner). Still four stars at most, so the card's colours are unchanged. The two games' records stay.
- Checked in an emulator: no set, leaders only, visitors only and both; the last win in either order; each description; the player in front of and between the cups; the star before and after the last win. Not checked: a card with all four stars at once.
