# BATTLE PAVILION: PORYGON's virtual battles

**State: built 1 January 2027 with the dialogue he approved ("Lol works for me"), waiting for his test. Next: the opponents he adds.** He calls it the last thing to add to the PAVILION.

## Owner's idea
- A PORYGON (or PORYGON2, whichever sprite we have: it is PORYGON, `OBJ_EVENT_GFX_PORYGON`) to the right of the GYM GUY, facing down, offers virtual battles against trainers he will add over time.
- It is there after the MASTER CUP is won and the player has left and come back.
- No scene. The GYM GUY has a one-time line: people keep breaking in and setting up shop, and now a POKeMON has too; it makes strange noises and offers virtual battles in cyberspace.
- PORYGON talks, robotically, and is a bit eccentric.
- First test: GIOVANNI with his gym team, same rules as the special challenges.

## Built (1 January 2027)
- PORYGON at (15, 5), object 5, hidden by `FLAG_TEMP_5` until both sets are won, read in ON_TRANSITION. The last win is only marked after that, so PORYGON is never there until the next entry.
- **Colours (his main worry):** `OBJ_EVENT_GFX_PORYGON_PAVILION` (223), the same sprite with its palette in `PALSLOT_NPC_4_REFLECTION` (slot 9). No caller uses that slot: the visitors with own colours use the special slot (10), everyone else the four shared ones, the splash 6 and 7. Only for rooms where nothing is reflected.
- Battle from the counter: `PavilionChallenge_SetUpParty`, `trainerbattle_earlyrival`, then the real party back, healed. Level 50, no Bag, no EXP, no blackout, 5,000 a win, no prize.
- `TRAINER_VIRTUAL_GIOVANNI` (51, was the unused `TRAINER_RS_SWIMMER_F`), `sParty_VirtualGiovanni`: his gym six with the same moves and items, all at 50; like in the gym, no IVs and no EVs, so easier than the special challenges. No HYPER POTIONS, as for the other challenges.
- **To add an opponent:** the next trainer number (52 to 56 are free and follow on; move `TRAINER_VIRTUAL_LAST`), a line in `RoseCourt_EventScript_VirtualList`, a case in `RoseCourt_EventScript_Porygon` and a script like `RoseCourt_EventScript_VirtualGiovanni`.
- Flags: `FLAG_PAVILION_GYM_GUY_ON_PORYGON` (0x228), `FLAG_PAVILION_PORYGON_MET` (0x229). The debug menu's two scene options clear them.
- **Checked in an emulator:** the last win (no PORYGON), leaving and coming back (PORYGON); the GYM GUY's line once; all sixteen callers, by phone and next to PORYGON on one screen, colours right for everyone; GIOVANNI won and lost: level 50 on both sides, the real party unchanged and healed, money, every line, EXIT. Not checked: how hard he is.
- **Light check of the day's PAVILION work (owner's request, 1 January):** cups and PORYGON right for no set, either set and both; KAREN called by phone, beaten, and the room, cups and PORYGON's colours right afterwards; generated scripts match. Nothing found.
