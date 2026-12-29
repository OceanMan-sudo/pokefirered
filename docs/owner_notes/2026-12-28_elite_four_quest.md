# Elite Four rematch quest and title defences

Status: **the owner's idea, 28 December 2026. Nothing is built or approved yet.** Claude's assessment is below; the open questions wait for his answers.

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

## Open questions
1. Which challengers at first? 2. OAK on the fifth defence? 3. Same teams +10 at the end, or new teams? 4. Levels? 5. Can he find pictures for CLAIR (and KAREN)?
