# Elite Four rematch quest and title defences

> **1 January 2027 (owner): the BRUNO and BRAWLY event stays as it is; the planned rework is dropped.** He read the dialogue again and is fine with it. His worry was BRAWLY's whole character being about BRUNO, and the changed PAVILION line settles that. What stands now: map `SevenIsland_TanobyRuins` (scene, battle `TRAINER_LEADER_BRAWLY`, lines in `text.inc`), then both at the ruins' entrance, with clones in SEVAULT CANYON. Keep in step: the door guard counts BRUNO's visit for the League, and the PAVILION's phone shows BRAWLY once `TRAINER_LEADER_BRAWLY` is beaten (`docs/owner_notes/2026-12-31_pavilion_visitors.md`).

> **31 December 2026 (owner): no alternating challengers.** Too much effort for the reward, and the BATTLE PAVILION does it better. Every mention of challengers and an empty CHAMPION's room below is dropped. Still to settle when the League is made: the last battle (the rival, as now, unless he says otherwise), the Elite Four's new teams and lines, the last level rise. CLAIR's "One day I'll come for that title of yours myself" still fits as a boast; Claude suggested leaving it.

Status: **the five visits and the door guard are built and tested by the owner (28 December 2026: "It's all good I think", the League opened after everything).** His nine follow-up notes are built the same day (below) and wait for his look. The difficulty of BRAWLY and LANCE & CLAIR is fine (owner). Later, not next (owner): the League itself (Elite Four teams and dialogue, the empty CHAMPION's room, challengers, the last level rise).

## The title defense: built 2 January 2027, waiting for the owner's test
The owner edited the lines in the Claude doc and called them good (2 January, 1:00). The game files now hold the final text.
- **Built and played in an emulator (2 January):** the last room with full and short lines, as a boy and as a girl (walk in, splash, battle, OAK, walk out, HALL OF FAME, the count), a loss and coming back, the original first win (unchanged), and all four Elite Four rooms. Found and fixed: the screen faded before the player had followed OAK (`waitmovement 0` waits for the last `applymovement` only). Not played: the League in one go from the door, the credits after it, and difficulty.
- **Elite Four** (`data/maps/PokemonLeague_*Room`): `RematchIntro`, `LaterIntro`, `RematchDefeat`, `RematchPostBattle`, used once the player is CHAMPION (`FLAG_SYS_GAME_CLEAR`). `VAR_TITLE_DEFENSES` picks full or short.
- **CHAMPION's room:** `EventScript_TitleDefense`. The rival is hidden by `FLAG_TEMP_6`, starts at (6, 15), stops at (6, 9); the player stands at (6, 8); OAK stops at (5, 8).
- **Splash and title:** `IsTitleChallenger` (`src/battle_setup.c`) is true for the three `TRAINER_CHAMPION_REMATCH_*`. They stay class CHAMPION, so song, prize and backdrop are unchanged; only the shown title becomes RIVAL (`battle_message.c`), and the splash swaps places and colors (`battle_transition.c`).
- **HALL OF FAME:** OAK's new lines; the win is counted there, before the game saves.
- **For the owner to test:** a whole run from the door, and a second one for the short lines.
- The teams are still FireRed's rematch teams.

## The League's script changes: owner's plan (1 January 2027, late; nothing built, wants Claude's view; his teams follow)
1. The Elite Four's lines treat the player as the CHAMPION.
2. The rival's lines: he is the one challenging.
3. The CHAMPION's room is empty. The player walks to the rival's old spot, faces down, and the rival comes in and walks up to battle. If possible the splash is flipped, with the rival at the bottom.
4. OAK reflects on it having been a good match, then asks the player to follow him to the HALL OF FAME.
5. Winning a second time unlocks MT. SILVER, probably through an OAK scene after the win. Nothing in the League's lines hints at it; discussed after the League.

**Owner's answers (1 January, late):** no last level rise after five wins, as far as he is concerned it was dropped ("not sure it's needed"). Claude drafts the dialogue. Dialogue and sequence come first, the teams after.

**Draft:** the Claude doc ["Elite Four rematches: dialogue and sequence"](https://claude.ai/artifact/FfGdUGM3WEK6DpbkoPUFq3). He edits it there; **read it again before building**. It has a full version for the first rematch and short intros for later ones, so the game must know whether the title has been defended before.

**Claude's findings (read in the files, not tried in the game) and suggestions, not approved yet:**
- The rematch intros exist but are nearly the first-time lines. The defeat and after-battle lines have no rematch version at all: LANCE's still says the rival is "the real CHAMPION", the rival's mourns his "reign". The HALL OF FAME's OAK also says "new LEAGUE CHAMPION".
- The rematch teams' class is CHAMPION, so the battle would announce the rival as CHAMPION. He needs another class; the champion song, splash, prize money and backdrop are picked by that class and must be kept (`battle_setup.c`, `pokemon.c`, `battle_bg.c`, `battle_main.c`, quest log).
- Room: the rival's old spot is (6, 8); he can wait out of sight in the entrance corridor and stop at (6, 9). OAK's walk in and the walk out need new paths.
- Splash flip looks possible: swap rows, sides and the banner's two colour sets, for this battle only.
- Item 5: one variable (`VAR_0x40C8` is the next free one): has the title been defended. It picks the first or later lines and can open MT. SILVER. The game's own Hall of Fame count includes wins from before the rework.

## Built (28 December)
- Dialogue: the owner's edited version of the [Claude doc](https://claude.ai/artifact/41KLrUC66azteBAGSKUUr2). Lines Claude had to add: the guard's "until CELIO on ONE ISLAND gets his NETWORK MACHINE linked up with HOENN", CLAIR's "Well? Shall I teach DRACO METEOR to one of your dragons?" and "Which dragon will it be?", "Take the CHARMANDER?" for the rival's gift, and Four Island's old woman now says LORELEI "spends more time at home these days" (was "has gone back").
- **CELIO's machine (RUBY and SAPPHIRE) is still needed**, as in the original (owner).
- LANCE only appears once CLAIR has given the DRAGON SCALE, from the next visit to the gatehouse, and stays there for good. The others stay too (owner for LANCE; the rest Claude's choice).
- Old saves: LORELEI is put back, and the League is closed again until the quest is done, also for a save that already had rematches. If CELIO's machine works but the rival's Six Island scene was missed, he is in PALLET anyway and that scene is skipped.
- GYARADOS had no moves of its own in the doc (FLYGON's were left there): Claude gave WATERFALL, CRUNCH, IRON HEAD, DRAGON DANCE. MEDICHAM already learns PSYCHO POWER by level, so no new tutor was made.
- BRAWLY and LANCE & CLAIR carry one FULL RESTORE and use the gym leader battle song (Claude's choice). DRACO METEOR costs 5,000 COINS in the prize room (Claude's choice, like EXPLOSION).
- Played in an emulator from start to finish: all five visits, both battles, the lesson (taught, refused, wrong Pokémon), the starter (party, PC, refused), the guard with people missing, without the machine and open, and all three places before the Champion.

## His nine notes after the test (built 28 December)
1. CLAIR and LANCE both turn down when either is talked to (both look left if the player stands beside CLAIR).
2. Once beaten, both face down for good.
3. AGATHA is at (2, 3) and GENGAR at (1, 3): swapped, one step down.
4. His edits in the Claude doc are in: AGATHA's "an old woman and her GENGAR", the rival's "Same people.", "nobody gets lucky THAT many times" and "Raise it right."
5. Viridian's old man (34, 11): the scary old lady and her GENGAR, ending "What's next?" (same conditions as AGATHA being there; before that, his old "empty again" line).
6. The VIRIDIAN GYM's guide is scared of them while AGATHA is there, in place of his GIOVANNI line. The FAME CHECKER entry still comes either way.
7. BRUNO (44, 5) and BRAWLY (45, 5) face each other at the top of the island. They can't be talked to from the water; there is sand to land on at both sides.
8. Once BRAWLY is beaten and the player has left the area, both are on the grass at the TANOBY RUINS' entrance, just before the water: BRUNO (65, 4), BRAWLY (66, 4), with the same lines as after the battle. SEVAULT CANYON has clones of both so they don't pop in. (The owner took back BRUNO's visit to the SAFFRON DOJO and BRAWLY's own lines the same night.)
9. The rival's starter can't be turned down. With the party and all boxes full he keeps it and offers it again when talked to.

Claude's wording, for him to change: the old man, the gym guide, and the rival's "What's the matter? No room for another POKéMON?".

**Check for dead ends (28 December, emulator), all passed:** BRAWLY won and lost; LANCE & CLAIR won, lost and with one usable Pokémon; the starter to the party, to the PC and with everything full (then again with one free slot); walking between SEVAULT CANYON and the ruins before and after; the guard opening the door; a whole League rematch to the HALL OF FAME and credits. Not played: what follows the credits (the League should stay open), a full Bag, and saves made inside the changed maps. A rematch win still plays the first win's ending (OAK's "new CHAMPION", scolding the rival): to be replaced with the League rework. A full Bag only delays CLAIR's DRAGON SCALE and GIOVANNI's TM26, both can be fetched later.

## Owner's answers (28 December)
- **Five challengers to start: rival, STEVEN, CLAIR, BRENDAN, MAY.** No OAK: he dislikes OAK as a battler in hacks. WALLACE and KAREN not for now.
- What happens at the fifth defence, and same teams +10 or new teams at the end: discussed later, when making the League teams.
- Levels look about right: first defences 66-72, challengers 72-75; final 76-82, challengers 82-85.
- He supplied CLAIR's battle picture and asked for it to be fitted and combined with LANCE's, like BUTCH & CASSIDY.

## Sprites (in the game)
- **CLAIR's battle picture:** `dev_scripts/lance_clair/clair_front_pic.png` (`make_gfx.py`). Fixed after his first look: white of the eye, stray white pixel, ponytail tip and boot redrawn where his image was cut off.
- **LANCE & CLAIR in one picture: dropped** (owner: "super smooshed", CLAIR should be in front). Two full pictures side by side instead, closer and evenly centred after his comment (sprite centres x 150 and 196): built, see SYSTEMS.md.
- **BRAWLY's overworld sprite:** `dev_scripts/elite_four_quest/brawly.png` (`brawly.py`: Emerald's, recoloured blue and orange to match his battle picture; three standing frames, no walking).
- **GENGAR's overworld sprite:** `dev_scripts/elite_four_quest/gengar.png`, cut from the project's Kanto sheet (`26794.png` in the claude.ai Project's files, Dragoon, TSR).

## Dialogue and teams
- Claude's drafts of all five visits, the door guard, BRAWLY's team (61-63) and LANCE & CLAIR's (64-66) are in the Claude doc "Elite Four visits: dialogue and teams" (https://claude.ai/artifact/41KLrUC66azteBAGSKUUr2). **The owner revises them there; read the doc again before building.** He asked for BRAWLY in the lower 60s and LANCE & CLAIR in the mid 60s.
- DRACO METEOR learners approved (28 December): DRATINI, DRAGONAIR, DRAGONITE, KINGDRA, VIBRAVA, FLYGON, ALTARIA, TROPIUS, BAGON, SHELGON, SALAMENCE, LATIAS, LATIOS, RAYQUAZA (not AERODACTYL or SCEPTILE).

## Owner's idea
Finding all five people opens the League again (today: finishing CELIO's machine).

| Who | Where | What clears them |
|---|---|---|
| LORELEI | Her Four Island house | Same Rocket quest, but she stays home afterwards; her lines follow the quest's stages (Rockets must go, thanks, looks forward to your battle) |
| BRUNO, with BRAWLY | A beach at the TANOBY RUINS | They are training; BRAWLY battles you, then BRUNO comments on the CHAMPION's strength |
| AGATHA, with her GENGAR | Empty VIRIDIAN GYM, GIOVANNI's old spot (remove the hidden MACHO BRACE) | Talk only: the League needs a new GYM LEADER, she looks forward to battling OAK's protégé, ends with "Run along now, child!" |
| LANCE, with CLAIR | Route 12 north gatehouse 2F | They talk dragon heritage (she is hot-headed, he calms her); double battle; CLAIR teaches DRACO METEOR; LANCE will test you as CHAMPION |
| Rival | Outside his PALLET house, after his Six Island scene | Reflects, brags, gives a Lv 5 version of his starter (the third KANTO starter). Later lines: he'll take you down one day |

- New teams for the Elite Four, BRAWLY and LANCE & CLAIR. The Elite Four's lines acknowledge you as CHAMPION.
- The CHAMPION's room is empty: you take the centre and the challenger walks in from behind. First defence: the rival. Later: random from STEVEN, CLAIR, WALLACE, KAREN, the rival, BRENDAN, MAY, maybe OAK.
- After five Hall of Fame entries everyone's levels rise one last time.

## What Claude found in the files
- The League's door guard, all five League rooms and the VS SEEKER's last tier read `FLAG_SYS_CAN_LINK_WITH_RS` (CELIO's machine). It is used for other things too, so the quest needs its own check in the guard and League rooms.
- The owner's save has that flag and the hidden LORELEI already: she must be put back for existing saves.
- Saved flags are nearly used up, variables are not (next free 0x40A5): keep the five steps in one variable.
- No two-opponent battles in this engine: LANCE & CLAIR would be one trainer entry with a shared picture and team, like JESSIE & JAMES.
- Every `TRAINER_CLASS_CHAMPION` battle shows the rival's portrait (`B_TRANSITION_BLUE`): challengers need their own portraits and a class name other than CHAMPION.
- 163 trainer numbers look unused by scripts (check each before taking it).
- DRACO METEOR exists (140 power, 90 accuracy; DRAGONITE and KINGDRA relearn it). 29 of 32 tutor slots are used. It also goes in the prize room (rule 12).
- The Hall of Fame count already includes the first League win and any since, so count title defences separately.
- Legendary bosses and LATIAS return after a League win, so they wait while the League is closed.
- FireRed's rematch teams are Lv 63-72, champion 72-75.

| Art | Overworld | Battle picture |
|---|---|---|
| Rival, OAK, LANCE, BRENDAN, MAY, STEVEN | yes | yes |
| CLAIR | yes | **needed** (also LANCE + CLAIR together) |
| BRAWLY | **needed** | yes |
| WALLACE | **needed** | file is there, switched off |
| KAREN | **needed** | **needed** |
| GENGAR | **needed** | not applicable |

## Claude's suggestions (not approved)
- Door guard names who is still missing and where to find them.
- Rival appears in PALLET once his Six Island scene is seen, or CELIO's machine is done, so he can't be missed.
- Challenger order: rival first, then a shuffled order with no repeats; chosen on entering the League and kept after a loss. OAK only on the fifth defence, then he joins the pool.
- Start with six (rival, STEVEN, CLAIR, BRENDAN, MAY, OAK); WALLACE and KAREN added later.
- BRENDAN and MAY only after you have beaten them, STEVEN after his museum battle.
- Last level rise done in code (same teams, about +10) instead of a second set of teams.
- Levels: first defence Elite Four 66-72, challengers 72-75; final Elite Four 76-82, challengers 82-85.
- OAK's walk-in scene, which scolds the rival, only plays on the first League win.
