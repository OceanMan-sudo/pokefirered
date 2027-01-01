# BATTLE PAVILION: PORYGON's virtual battles

**State (1 January 2027): the owner's idea, checked against the files; dialogue drafted in chat and waiting for his yes. Nothing built.** He calls it the last thing to add to the PAVILION.

## Owner's idea
- A PORYGON (or PORYGON2, whichever sprite we have: it is PORYGON, `OBJ_EVENT_GFX_PORYGON`) to the right of the GYM GUY, facing down, offers virtual battles against trainers he will add over time.
- It is there after the MASTER CUP is won and the player has left and come back.
- No scene. The GYM GUY has a one-time line: people keep breaking in and setting up shop, and now a POKeMON has too; it makes strange noises and offers virtual battles in cyberspace.
- PORYGON talks, robotically, and is a bit eccentric.
- First test: GIOVANNI with his gym team, same rules as the special challenges.

## Checked (Claude)
- Spot: (15, 5), free and behind the counter; talk to it from (15, 7).
- Appears: both sets won (`PavilionChallenge_IsSetWon`), read in ON_TRANSITION. The last win is only marked after that, so it can't be there until the next entry.
- **Colours:** PORYGON's sprite uses `PALSLOT_NPC_SPECIAL`, like eight of the nine visitors who walk in (all but MAY; none of the leaders). Both at once would spoil one's colours. PORYGON needs a copy with another slot here; all four ordinary slots are used by the GYM GUY, the receptionists or a caller, so try a reflection slot (nothing reflects in this room; the splash uses 6 and 7).
- Battle: straight from the room with `PavilionChallenge_SetUpParty` and `trainerbattle_earlyrival`, no meeting place. Needs its own trainer, added to `IsPavilionChallengeTrainer`.
- Flags: 0x228 (GYM GUY's line said), 0x229 (PORYGON met). Trainer numbers never named in a script or in the code: over 100, check each before use.
