# BATTLE PAVILION: special challenges

**State: the owner's idea (31 December 2026), checked against the files. Nothing is built; his answers to the questions below come first.**

## The owner's idea
- **Scene** once all seven KANTO leaders' numbers are collected: the GYM GUY says the PAVILION has become popular with other strong trainers, and mentions the new receptionist (nobody knows who he is or how he got in; devilish grin, evil laugh; played for laughs).
- **Receptionist** behind the upper part of the counter, facing left. Offers special challenges and prizes, without saying what waits after all seven.
- **Challenge:** all POKeMON set to level 50 or 100, whichever is easier. The leader is called by phone and names a meeting place (not always where he stands in KANTO; BLAINE: the volcano). Warp there, talk, one step each, battle, usual lines, warp back to the receptionist. The player never has control in between.
- **Prizes:** first win against each leader gives a gold BOTTLE CAP (all IVs to max) and a POKe BALL mark by the name, as in the Safari list. All seven: he opens a shop with rare items.
- **Teams:** hardest difficulty, some new POKeMON, new sets, max IVs.
- **Phone menu:** Leaders, Challenge (same seven). Visitors (JANINE, CLAIR, BRENDAN, MAY, STEVEN, more) and Virtual come later: don't add them yet.

## Checked in the files
- FireRed's Battle Tower does not change levels, it only refuses POKeMON over 50 (`CheckMonBattleTowerBanlist`), so level setting is new code: copy the party (`SavePlayerParty`), set levels, battle, restore (`LoadPlayerParty`). EXP must be off, or it would be lost on restoring.
- The leaders' IVs are already at the maximum (`.iv = 255`). Trainers' POKeMON have no EVs: that is what is left to raise, with natures (`TRAINER_NATURE`), sets and items.
- An ordinary loss blacks out. The early-rival battle mode can carry on after a loss, but also sets the trainer flag, so wins need their own flags.
- 765 of 768 trainer numbers are taken; reuse unused Ruby/Sapphire ones, as before.
- Free: flags 0x21A to 0x22F, variables from 0x40C3, several item numbers (check first). The Medicine pocket has 45 of 50 kinds.
- MISTY, ERIKA, KOGA, SABRINA, LT. SURGE, BROCK and BLAINE stay in their KANTO places, so a challenge on the same map must hide that copy.
- BLAINE's crater has room: he is in it only until his number is won.

## Open questions for the owner
Level (Claude suggests 50), losing, Bag items, party rules, meeting places, call price and payout, shop stock, who writes teams and lines.
