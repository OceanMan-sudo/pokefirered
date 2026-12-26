# JESSIE & JAMES on the S.S. ANNE (1F corridor)

Status: **approved and built 26 December 2026, played in an emulator, tested by the owner the same day.** He changed one line ("alert the whole ship!") and liked the rest.

Owner: right at the start of the ship. After a few steps you see them blocking the path, "!" over them, the event triggers. They talk about stealing the POKéMON aboard. Team: level-appropriate EKANS and KOFFING, MEOWTH 12, MAGIKARP 5 with only SPLASH (anime reference). Asked for issues and a dialogue draft first.

## Scene (Claude's plan)

- Entrance door (19, 1); the hall is three wide (x 18-20, rows 2-7). The trio stand on row 6 with their backs turned, visible from the door. Step triggers on row 5, right in front of them (row 4 was tried: the text box hid them).
- "!" over the three, they turn round, talk, double battle, then run out of the door past the player (Mt. Moon's movements, upside down).
- One POKéMON only, or a loss: they stay and block, as at Mt. Moon. One new flag for "met" (0x12F is free) and one trainer number (762; 5 left after it).
- Missed for good only by saves whose ship has already sailed (the owner's Champion save): test with an earlier save or a new game.

## Issues found

1. **Colour clash:** the SAILOR at (18, 8) uses the pink slot, the same one as JESSIE. Fix: a second JESSIE sprite entry in the green slot (`PALSLOT_NPC_3`, nothing green in this corridor), as `CASSIDY_PINK_SLOT` was done.
2. **Prize money** comes from the last team member's level, so MAGIKARP 5 last pays ¥800 (Mt. Moon pays ¥1,600). Being last also makes the AI save it for the end.
3. **Rocket Hideout B4F:** JESSIE's "losing to the same twerp twice!" would be her third loss. Changed to "three times!"

## Team (Claude's levels and moves)

EKANS 20 (Bite, Poison Fang, Wrap, Glare), KOFFING 20 (Sludge, Smog, Tackle, Smokescreen), MEOWTH 12 (Fake Out, Pay Day, Scratch, Growl), MAGIKARP 5 (Splash). No items. Ship trainers are 18-20, the rival 21-24.

## Dialogue

- JESSIE: You again?! The twerp from MT. MOON!
- JESSIE: Prepare for trouble! / JAMES: Make it double!
- MEOWTH: Skip the motto! You'll alert the whole ship! (short on purpose; the full motto is at Mt. Moon and Silph Co.)
- JESSIE: Hmph! This ship is full of rich TRAINERS and their precious POKéMON.
- JAMES: And before it sets sail, we're going to steal every last one!
- MEOWTH: JAMES! Quit telling people the plan!
- JAMES: …Oops.
- JESSIE: No matter. We'll start with yours, twerp!
- JAMES: And this time, I have a secret weapon! It only cost me ¥500!
- MEOWTH (battle starts): Wait, you spent our lunch money?!
- Defeat: We're sunk!
- JESSIE: JAMES! All your secret weapon did was SPLASH!
- JAMES: But the man said it was a great deal…
- MEOWTH: Forget the fish! Abandon ship!
- Together: Looks like TEAM ROCKET's going overboard!
- Not enough POKéMON: JESSIE: One POKéMON? That's hardly worth stealing! / JAMES: Come back with two, and we'll take them both!
- Talking to them again: JESSIE: Back again, twerp? This cruise is for TEAM ROCKET only!

## As built

Trainer `TRAINER_ROCKET_DUO_SS_ANNE` (762; 5 slots left), flag `FLAG_MET_ROCKET_TRIO_SS_ANNE` (0x12F), objects 3-5 on 1F, state in `VAR_TEMP_2`, sprite `OBJ_EVENT_GFX_JESSIE_GREEN_SLOT` (189). Hidden once beaten, or once the CAPTAIN has given CUT (`VAR_MAP_SCENE_VERMILION_CITY` 1 or more).

**Played in an emulator:** every line, the battle won, all three columns and ways out, one POKéMON only, leaving and coming back before and after beating them, SPLASH. **Not played:** losing, a save made inside the ship before this change, the Rocket Hideout line.
