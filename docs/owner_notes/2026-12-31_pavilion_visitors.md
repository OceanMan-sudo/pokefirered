# BATTLE PAVILION: visitors

**State: started 31 December 2026. The owner's teams and dialogue are in and checked; waiting for his answers to the open points, then build. Only the sprites are built.**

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
- His teams and lines: [draft](2026-12-31_pavilion_visitors_draft.md). He has not reviewed them himself and asked Claude what seems off.
- **BRAWLY's levels:** highest 64, the rest down by the same step (his sheet had 65): HITMONTOP 62, MEDICHAM 61, POLIWRATH 61, BRELOOM 62, MACHAMP 63, HARIYAMA 64. If that were below his Seven Island team, that team would drop; it isn't (61, 61, 62, 63), so the island stays as it is.
- The teams are for the PAVILION only; the earlier battles keep theirs. CLAIR gets a single battle of her own. 31 IVs, no EVs, no items from the Bag.

## Claude's check of the draft
- Every POKeMON, item, ability and move exists, and every move can be learned (level, TM, tutor or egg) by then. Ten trainer entries are needed; enough unused ones are left.

## Open (asked 31 December)
- +3 levels after the player enters the League a second time, as for the leaders?
- MAY's TORKOAL: WILL-O-WISP and YAWN get in each other's way (a burned POKeMON can't be put to sleep). Claude suggests IRON DEFENSE for YAWN, as in her Seven Island team.
- CLAIR's "I said I'd take your title myself" quotes `ClairAfter`, seen only by talking to her again once she has taught DRACO METEOR. Claude suggests "I said I hadn't given up on beating you.", which everyone hears after her battle with LANCE. And no "finally" in her phone line, as it plays at every call.
- BRAWLY's defeat line is the same as on Seven Island, MAY's nearly.
