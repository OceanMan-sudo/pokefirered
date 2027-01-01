# BATTLE PAVILION: visitors

**State: started 31 December 2026. The owner is drafting the PAVILION dialogue; teams too. Only the sprites below are built.**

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

## Open (asked 31 December)
- Does VISITORS show on the phone only after the all-seven-numbers scene (Claude's suggestion), or as soon as one visitor is beaten?
- One added GYM GUY sentence for `WelcomeAllNumbers`?
- CLAIR's own team; fuller teams for JANINE and BRAWLY, or as they are?
