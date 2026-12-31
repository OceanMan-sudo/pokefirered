# BATTLE PAVILION: special challenges

**State: the owner's idea (31 December 2026), checked against the files. His main decisions are in; only the counter is built. Next: his word on the GYM GUY's lines, then the meeting places.**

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

## The owner's decisions (31 December, second message)
- Losing: back to the receptionist, no blackout, no money lost. **No Bag items.** Healed before and after. 6 against 6, any POKeMON ("essentially a 6v6 Battle Tower match").
- CHALLENGE appears on the phone only after talking to the receptionist. A beaten challenge can be repeated for money; a call stays at 50.
- **The receptionist is a woman:** the female counterpart of the Battle Houses' man (`OBJ_EVENT_GFX_CABLE_CLUB_RECEPTIONIST`, the same uniform).
- **Shop** after all seven: a NEW NPC, not the receptionist. Choice items, LIFE ORB, ASSAULT VEST, ROCKY HELMET, the BOTTLE CAP items (all but the gold cap already exist).
- The leaders' PAVILION lines are reused, with small changes.
- Meeting places: he drafts them once the rest is settled.
- **First visit with all seven numbers already:** a different first scene; the receptionist is already there and the GYM GUY notices he has them all.
- For later: a HIDDEN POWER setter and EVs for trainers ([TODO](../../TODO.md#to-discuss-later)).

## Counter (built 31 December)
- One square longer downwards; the GYM GUY is at (14, 5), the player talks from (14, 7), and the welcome scene walks one step less. Checked in an emulator: welcome scene, talking to him, a call up to the battle's start.
- The receptionist's place: (13, 3), facing left, talked to from (11, 3).

## GYM GUY dialogue (Claude's draft, 31 December, waiting for the owner)
**A. Entering with all seven numbers, already welcomed before** (once)
> GYM GUY: Yo, champ! Get over here! *(the player walks to the counter)*
> You did it! You've got the number of every GYM LEADER in KANTO!
> Word's gotten out, too. This place is really taking off! Other strong TRAINERS are coming by to drop off their numbers for a battle!
> We're so busy, we even have a new receptionist!
> *(he turns to look at her, then back; pause)*
> ...I didn't hire a receptionist.
> I don't know who she is. I don't know how she got in. I locked up last night, and this morning, there she was!
> She says she's cooked up some special challenges, just for you. I asked her what kind, and she just grinned at me.
> It was a devilish grin, champ. And then came the laugh...
> RECEPTIONIST: Mwah hah hah hah!
> *(he jumps)*
> GYM GUY: That's the one! She's been at it all morning!
> Go and see what she wants, will you? You've got a whole counter between you and her. I'm stuck on this side!

**B. First visit ever, with all seven numbers**
> GYM GUY: Yo, champ! *(the player walks to the counter)*
> Welcome to the CELADON BATTLE PAVILION! We've been waiting for you!
> This is where powerful TRAINERS come to battle just for the fun of it. No BADGES on the line, just pride!
> Now, here's how it works. You track down the GYM LEADERS all over KANTO, beat them, and get their...
> *(exclamation point)* Hold on. You already have all seven?!
> I had a whole speech ready! There were hand gestures!
> Well, that saves us some time. Just ring them up on that pay phone, and they'll come running!
> Talk to me anytime you want your POKeMON patched up. It's on the house!
> Oh, and that's our new receptionist over there.
> *(continues as in A from "...I didn't hire a receptionist.")*

**C. Talking to him afterwards** (then his usual offer to heal)
> Yo, CHAMPION! Welcome back to the BATTLE PAVILION!
> Pick up that pay phone for a rematch, or go and see... her. She's still smiling. Why is she still smiling?

**D. After all seven challenges are won**
> Yo, CHAMPION! You beat every one of her challenges!
> She hasn't laughed once all day. Somehow, that's even worse.

## Open questions for the owner
The dialogue above; whether "a beaten leader's challenge" is announced by her; level 50 (Claude's suggestion, not objected to); shop prices and the seller's look; the meeting places; the teams.
