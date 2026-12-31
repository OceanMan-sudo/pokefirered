# BATTLE PAVILION: special challenges

**State: the owner's idea (31 December 2026), checked against the files. His main decisions are in; the PAVILION part is built. Next: his test, then all teams and meeting places from him.**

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
- **Third message (31 December), replaces the above:** the challenge giver is the man who gives the prizes in the Battle Houses (`OBJ_EVENT_GFX_UNUSED_MALE_RECEPTIONIST`), with the devilish grin and laugh. The female receptionist (`OBJ_EVENT_GFX_CABLE_CLUB_RECEPTIONIST`) is the shopkeeper after all seven; her lines are about rare and powerful items. Level 50. C and D are about enjoying the battles, not jokes about him.
- **Shop:** choice items, LIFE ORB, ASSAULT VEST, ROCKY HELMET, BOTTLE CAP 8,000, gold BOTTLE CAP 40,000 (five times that). All expensive; Claude suggests 10,000 for the other items.
- The leaders' PAVILION lines are reused, with small changes.
- Meeting places: he drafts them once the rest is settled.
- **First visit with all seven numbers already:** a different first scene; the receptionist is already there and the GYM GUY notices he has them all.
- For later: a HIDDEN POWER setter and EVs for trainers ([TODO](../../TODO.md#to-discuss-later)).

## Counter (built 31 December)
- One square longer downwards; the GYM GUY is at (14, 5), the player talks from (14, 7), and the welcome scene walks one step less. Checked in an emulator: welcome scene, talking to him, a call up to the battle's start.
- The challenge man's place: (13, 3), facing left, talked to from (11, 3). Shopkeeper (Claude's suggestion): (15, 5), facing down, talked to from (15, 7), only after all seven.

## Shop limits (checked)
- Prices are stored up to 65,535, so 40,000 fits. The shop's list prints only 4 digits (`src/shop.c`): widen it to 5.
- An item's price is the same everywhere and sells for half. The BOTTLE CAP is unsellable now only because its price is 0: with a price, both caps need a "can't be sold" check. Now: choice SPECS and SCARF, LIFE ORB, ASSAULT VEST 2,000, ROCKY HELMET 1,000, CHOICE BAND 100.
- Item names hold 14 letters: GOLD BOTTLE CAP is 15.

## Dialogue (Claude's draft, 31 December; only the challenge man's rewording is new to the owner)
**A. GYM GUY, entering with all seven numbers, welcomed before** (once)
> Yo, champ! Get over here! *(the player walks to the counter)*
> You did it! You've got the number of every GYM LEADER in KANTO!
> Word's gotten out, too. This place is really taking off! Other strong TRAINERS are coming by to drop off their numbers for a battle!
> We're so busy, we even have a new receptionist!
> *(looks at him, then back; pause)* ...I didn't hire a receptionist.
> I don't know who he is. I don't know how he got in. I locked up last night, and this morning, there he was!
> He says he's cooked up some special challenges, just for you. He's awfully excited about this, champ.
> And then there's the laugh...
> RECEPTIONIST: Mwah hah hah hah! *(the GYM GUY jumps)*
> GYM GUY: There it is again! He's been at it all morning!
> Go and see what he wants, will you? You've got a whole counter between you and him. I'm stuck on this side!

**B. GYM GUY, first visit ever, with all seven numbers**
> Yo, champ! *(the player walks to the counter)*
> Welcome to the CELADON BATTLE PAVILION! We've been waiting for you!
> This is where powerful TRAINERS come to battle just for the fun of it. No BADGES on the line, just pride!
> Now, here's how it works. You track down the GYM LEADERS all over KANTO, beat them, and get their...
> *(exclamation point)* Hold on. You already have all seven?!
> I had a whole speech ready! There were hand gestures!
> Well, that saves us some time. Just ring them up on that pay phone, and they'll come running!
> Talk to me anytime you want your POKeMON patched up. It's on the house!
> Oh, and that's our new receptionist over there. *(continues as in A from "...I didn't hire a receptionist.")*

**C. GYM GUY afterwards** (then his offer to heal)
> Yo, CHAMPION! Welcome back to the BATTLE PAVILION!
> Having fun? Call up a LEADER for a rematch, or take on a special challenge. Either way, you're in for a great battle!

**D. GYM GUY after all seven challenges** (then his offer to heal)
> Yo, CHAMPION! You won all seven special challenges! What a run!
> The LEADERS can't stop talking about those battles. They'd love another go, so pick up that phone anytime!

**E. Challenge man, first talk**
> Greetings, CHAMPION. I've been looking forward to this.
> I have prepared some special challenges. The GYM LEADERS of KANTO have all agreed to take part.
> The rules are simple. Every POKeMON battles at level 50. Six against six. And no items from your BAG!
> Pick CHALLENGE on that pay phone, and a LEADER will tell you where to meet.
> Win, and I'll have a prize for you. Beat all seven, and there's a special reward.
> I'll be honest with you. These will be some of the hardest battles you've ever had. Heh... I can't wait to see how you do!

**F. Challenge man, back at the PAVILION**
> *First win:* You won! I knew that would be a good one. A deal is a deal. Here is your prize. *(gold cap)* It brings out everything a POKeMON has to give. Use it well.
> *Repeat win:* Another win! I have no more prizes for that one, but what a battle it must have been.
> *Loss:* Tough, wasn't it? That's what makes it a challenge! Your POKeMON are all patched up, so try again whenever you're ready.
> *All seven:* All seven! I made those challenges as tough as I could, and you beat every one of them. I couldn't be happier! Now, a promise is a promise. A colleague of mine deals in rare and powerful items. She only sells to the very best, and that would be you.

**G. Shopkeeper**
> *First talk:* Welcome, CHAMPION! I deal in rare and powerful items, the kind that can turn a battle around. I don't sell to just anyone, but you've more than proven yourself. They aren't cheap, but true power never is. Please, take a look!
> *Later:* Welcome back, CHAMPION! Care to see my rare and powerful items?
> *Leaving:* Come back anytime. The strongest TRAINERS always do!

## Settled in his fourth message (31 December)
- The challenge man is not comically evil: he loves a challenge and knows it will be difficult. His own lines (E, F) are reworded for that; the GYM GUY's scene keeps the one laugh, unless the owner says otherwise.
- 10,000 each for the choice items, LIFE ORB, ASSAULT VEST and ROCKY HELMET. The item is called GOLD CAP.

## Built 31 December (the PAVILION part), waiting for the owner's test
- Both GYM GUY scenes, the challenge man, GOLD CAP, the shopkeeper after the seventh win (the screen goes black for a moment while she comes in: her sprite has no walking frames), phone menu, prices, debug option.
- The owner's last word on the scene: no devilish grin, "he's awfully excited about this"; the laugh once, and the GYM GUY jumps.
- **Claude's own lines, not yet seen by him:** the man's short reminder on later talks, the same after all seven, the full Bag line, the GOLD CAP's texts and HIDDEN POWER warning.
- The new prices apply everywhere, so the shop items now also sell for 5,000 (half). The caps can't be sold.
- **CHALLENGE is not on the phone yet** (nothing to fight), though the man already mentions it; it shows after a debug win, so the marks can be looked at.
- Checked in an emulator: both scenes, ordinary welcome, man, loss, seven wins, an eighth, shop (buying two at 40,000, refusing to buy caps), GOLD CAP from the Bag, ERIKA's ordinary rematch up to the battle.
- **Next:** the owner sends all teams and meeting places. Then the battles: levels set to 50 on a copy of the party, no EXP, no Bag, no blackout, warps.
