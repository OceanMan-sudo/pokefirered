# JESSIE & JAMES's first fight (Mt. Moon 1F)

Status: **built and tested by the owner 25 December 2026 ("Works perfectly though they're a bit tough"); team lowered by 2 levels afterwards.**

Owner: triggers as the player enters Mt. Moon; same motto as before GIOVANNI (Silph Co. 11F); similar event: they walk up, talk, battle.

## Scene

1. The player enters at (18, 37). Step trigger on row 34, x 17-19 (the corridor is three wide).
2. "!", then "Prepare for trouble!" / "Make it double!" and JESSIE and JAMES walk down the corridor from out of sight; the motto; MEOWTH joins. They block row 33.
3. New lines, then a double battle. MEOWTH then leads them out past the player through the entrance.
4. Fewer than two usable POKéMON: no battle, they stay and block; the player can leave to catch another (Route 4's POKéMON CENTER is outside). After losing, they're still there and talking starts the battle.
5. Never plays on a save that has reached CERULEAN CITY (the owner's Champion save).

## Files

- Copy `RocketTrio...` in `data/maps/SilphCo_11F/scripts.inc` (`LOCALID_JESSIE` passed to the battle, BUG-22). The motto texts can be shared.
- Mt. Moon 1F has no pink people, so JESSIE's palette is safe there; JAMES uses the one special slot; MEOWTH is blue.
- One new trainer (761 of 768 used) with class ROCKET_DUO, one new flag for "met".

## Team

EKANS 12 (Bite, Poison Sting, Wrap, Glare), KOFFING 12 (Sludge, Smog, Tackle, Poison Gas), MEOWTH 10 (Fake Out, Pay Day, Scratch, Growl). No items. MEOWTH is 13 at Silph Co., 14 at the cafe and 15 after the Champion, so 10 keeps the joke. (First 14, 14 and 12; the owner found EKANS's moves and INTIMIDATE strong for an early double battle.)

## Dialogue (after the motto)

- JESSIE: Well, well. A little twerp, wandering in all alone.
- JAMES: This cave is closed, kid! TEAM ROCKET is busy digging up fossils!
- MEOWTH: JAMES! You ain't supposed to tell people that!
- JAMES: …Oops.
- JESSIE: Now you know too much, twerp. Hand over your POKéMON!
- MEOWTH (battle starts): This'll be easy!
- Defeat: We lost to a kid?!
- JESSIE: Beaten by a twerp?! JAMES, this is all your fault!
- JAMES: Why is it always MY fault?!
- MEOWTH: Quit arguing and run!
- Together: Looks like TEAM ROCKET's blasting off for the very first time!
- Not enough POKéMON: JESSIE: Only one POKéMON? That's just sad. / JAMES: Come back with two, so we can steal them both!
- Talking to them again: JESSIE: Back again, twerp? This cave is still closed!

Later scenes need no changes: JAMES's "You again?!" (Game Corner) and JESSIE's "losing to the same twerp twice" (Rocket Hideout) now have a first meeting behind them.

## As built

Trainer `TRAINER_ROCKET_DUO_MT_MOON` (761; 6 slots left), flag `FLAG_MET_ROCKET_TRIO_MT_MOON` (0x129), objects 15-17 on Mt. Moon 1F, state in `VAR_TEMP_2`. The trio come down from row 28 to row 33. The motto texts are Silph Co. 11F's.

**Played in an emulator:** the trigger in all three columns, every line, one POKéMON only, coming back and talking to them, the battle won, all three ways they run out, returning afterwards, no scene on a save that has reached CERULEAN CITY. **Not played:** losing (they stay, as with one POKéMON).
