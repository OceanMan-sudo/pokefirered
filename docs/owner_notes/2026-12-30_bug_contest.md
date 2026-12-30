# CELADON PARK's bug-catching contest

The full reference: rules, wild POKeMON, prizes, scoring, rivals and every line of dialogue. If a line, a number or a rival changes in the game, change it here too.

**State:** built and first tested by the owner 30 December 2026 ("It functions right. I didn't run into any issues after a few tests"). His second round (silver cap, two receptionists, a little harder, rivals in the park, judging by the pond, two dialogue changes) is built and played in an emulator; **waiting for his test.** He has reviewed the dialogue except the rivals' lines, which are Claude's.

## The owner's decisions (30 December)
- Go ahead: it's doable and not a big lift. The park opens after Lavender, about a third of the way in, so it is scaled for that.
- Talk to the receptionist by day; a copy of the park with no people, closed houses and its own encounters.
- **First prize: a BOTTLE CAP** (an item) that raises an IV. **Second: a NUGGET.** The rest as proposed: third a SITRUS BERRY, lower an ORAN BERRY.
- **Once per daytime**, so the IV prize isn't broken.
- BUTTERFREE and BEEDRILL 5% each, PARAS 10%, HERACROSS added at 5%.
- Scoring: whichever is closer to HeartGold and SoulSilver, so theirs exactly: HP, IVs, level and species all count.

- **After his first test (30 December):** the BOTTLE CAP is silver; one receptionist only welcomes, the other, at the bottom of the counter facing down, runs the contest; ever so slightly harder (he won with a PARAS on his first try); the rivals walk about the park and attend the judging, which is at the fountain as in Johto; then back to the gatehouse for the bug and the party. The rivals should have dialogue.

## PARK BALL (30 December)
In place of the SAFARI BALLS the contest began with. **The look is the owner's pick from his ball sheet: HeartGold's Sport Ball** (orange with a white S; he turned down Claude's three gold ones, [picture](2026-12-30_park_ball_options.png)). The name stays PARK BALL, Gold and Silver's name for the contest's ball; he was told the S is for Sport. Same catch rate as a SAFARI BALL. It never goes in the Bag. Bugs caught in his first tests stay in SAFARI BALLS.

## How it works
- The receptionist at the bottom of the counter (`CeladonPark_Gatehouse`, (11, 6); talk to her from (11, 8)) takes entries in the daytime only (not evening, night or sunrise), once per in-game day (two hours of play time). A contest that has begun can be finished after dark.
- One POKeMON of the player's choice, 20 PARK BALLS, 10 minutes (battles and menus count). No Bag and no saving; SELECT and L only work for the BICYCLE. FLY and TELEPORT are off. In battle, BAG and R both open the small ball box.
- One bug is kept. After another catch the player chooses between the two (level and HP shown).
- It ends when time or balls run out, the POKeMON faints (no money lost), with RETIRE in the START menu, or at the gatehouse door. Then everyone lines up south of the pond, the judge reads out the best three (each steps forward) and gives the prize, and the player is taken to the gatehouse. The party always comes back, and the POKeMON that took part is healed and keeps its EXP. The bug joins the party, or goes to the PC, with a nickname if wanted.

| POKeMON | Chance | Levels | Species points |
|---|---|---|---|
| LEDYBA, SPINARAK | 20% each | 18-22 | 60 |
| METAPOD, KAKUNA | 10% each | 18-22 | 60 |
| PARAS | 10% | 19-23 | 80 |
| VENONAT | 5% | 19-23 | 80 |
| BUTTERFREE, BEEDRILL | 5% each | 20-23 | 80 |
| SCYTHER, PINSIR, HERACROSS | 5% each | 22-24 | 100 |

**BOTTLE CAP** (Medicine pocket, can't be sold): choose a POKeMON, then a stat; it shows the IV and asks before raising it to 31. Stats are updated at once. IVs also decide HIDDEN POWER's type.

## Prizes
| Place | Prize |
|---|---|
| 1st | BOTTLE CAP |
| 2nd | NUGGET |
| 3rd | SITRUS BERRY |
| 4th to 6th, or no bug caught | ORAN BERRY |

## Scoring
HeartGold's formula. Four parts are added up, at most 400 points, and every division rounds down:

| Part | How | Points |
|---|---|---|
| Species | fixed (table above) | 60, 80 or 100 |
| Level | level x 100 / the highest level that species has here | about 81 to 100 |
| IVs | all six IVs added x 100 / 186 | 0 to 100 |
| HP | HP left when caught x 100 / max HP | 1 to 100 |

**Example:** a BUTTERFREE at level 22, IVs adding up to 100, caught with 45 of 60 HP: 80 + 95 + 53 + 75 = **303**.

- **HP is what the player controls:** catching at half HP instead of full costs 50 points. Status conditions cost nothing.
- Natures, shininess and gender don't count.
- As in HeartGold, a wild bug gets up to four new tries for one perfect IV, so about 59% have at least one 31.
- The player's own score is only read out if they place, or in the "Better luck next time" line.

### Rivals
Five of these ten are drawn each time, each with one of their two bugs (even chance). They are drawn when the contest begins, walk about the park and stand in the line-up. The score is the base plus or minus a random amount; the bases are HeartGold's plus 10 (a little harder, owner, 30 December). The player wins ties. Table: `sRivals` in `src/bug_contest.c`.

| Rival | Bug (base score) | Plus or minus | Where |
|---|---|---|---|
| BUG CATCHER IGGY | SCYTHER (330) or HERACROSS (320) | 20 | in the long grass, left (12, 10) |
| COOLTRAINER BEATRIX | PINSIR (310) or SCYTHER (320) | 30 | south grass (24, 30) |
| LASS HAZEL | PARAS or VENONAT (290) | 50 | west grass (9, 24) |
| GENTLEMAN OTIS | VENONAT or PARAS (290) | 50 | by the bench (23, 42) |
| BUG CATCHER PERCY | BEEDRILL or BUTTERFREE (270) | 50 | east of the pond (28, 19) |
| PICNICKER CLOVER | BUTTERFREE or BEEDRILL (270) | 50 | east grass (33, 24) |
| CAMPER GUS | KAKUNA or METAPOD (250) | 90 | south grass (15, 31) |
| AROMA LADY JUNE | METAPOD or KAKUNA (250) | 90 | behind the flowerbed (28, 43) |
| PICNICKER TILLY | LEDYBA or SPINARAK (230) | 110 | west path (8, 20) |
| YOUNGSTER ROBBY | SPINARAK or LEDYBA (230) | 110 | the green cottage's lawn (39, 20) |

### Chance of winning
Simulated, 15,000 contests for each entry (the winning rival usually scores about 300 to 340). Before the change of 30 December a PARAS at full HP won 69% of the time.

| Bug entered | 1st at full HP | at 75% | at 50% | at 25% |
|---|---|---|---|---|
| SCYTHER, PINSIR, HERACROSS | 91% | 48% | 11% | 2% |
| BUTTERFREE, BEEDRILL | 54% | 14% | 2% | 0% |
| PARAS, VENONAT | 50% | 12% | 2% | 0% |
| LEDYBA, SPINARAK, METAPOD, KAKUNA | 16% | 3% | 0% | 0% |

## All the dialogue (reviewed by the owner 30 December, except the rivals')
A line break is a new page or message. Words in [brackets] are filled in by the game. Files: the gatehouse is in `data/maps/CeladonPark_Gatehouse/scripts.pory`; the rivals, the judging and the gatehouse door in `data/maps/CeladonPark_Contest/scripts.pory`, the rest in `data/scripts/bug_contest.pory`.

### The receptionist by the park door
> Welcome to CELADON PARK! We're open day and night, so please take your time.

### The contest's receptionist
**Evening, night or sunrise**
> Our BUG-CATCHING CONTEST is held once a day, while the sun is up.

**Already entered today**
> Thank you for taking part in today's BUG-CATCHING CONTEST!
>
> Please come back tomorrow for the next one.

**Daytime**
> Welcome to CELADON PARK's BUG-CATCHING CONTEST!
>
> You get one POKéMON, 20 PARK BALLS and 10 minutes.
>
> Catch the best BUG POKéMON you can find!
>
> The healthier it is, the better it scores.
>
> Would you like to enter? *(YES/NO)*

**NO, or no POKéMON chosen**
> All right. Enjoy the park!

**Party and PC full**
> Oh dear… Your party and your PC BOXES are full.
>
> Please make room for the POKéMON you catch, then come back.

**BAG full**
> Oh dear… Your BAG is full.
>
> Please make room for a prize, then come back.

**YES**
> Which POKéMON will you take with you?

**An EGG chosen**
> An EGG can't catch any bugs, I'm afraid.

**A fainted POKéMON chosen**
> [POKéMON] has fainted. It should rest first.

**A POKéMON that can enter**
> We'll look after your other POKéMON and your BAG until you're back.
>
> Here are your 20 PARK BALLS.
>
> Ready? Good luck!

### During the contest
**START menu box:** "BALLS [number]", then the kept bug's species or "No bug yet"

**RETIRE's help text** (also shown in the SAFARI ZONE now)
> Stop here and return to the registration counter.

**First bug caught**
> The [bug] is now your entry for the contest!

**Another bug caught**
> You can only enter one POKéMON.
>
> Old: [bug] Lv[level] HP [left]/[max]
> New: [bug] Lv[level] HP [left]/[max]
>
> Enter the new one instead? *(YES/NO)*

**YES**
> You let the old one go and entered the new one.

**NO**
> You let the new one go.

**RETIRE in the START menu**
> Do you want to stop here and have your catch judged? *(YES/NO)*

**At the gatehouse door**
> Going back inside ends the contest.
>
> Do you want to stop here? *(YES/NO)*

**At the cottages' doors** (walking into them or pressing A)
> There's a note on the door…
>
> "Closed during the BUG-CATCHING CONTEST."

**Time up**
> Ding-dong! Time's up!
>
> The BUG-CATCHING CONTEST is over.

**No balls left**
> Ding-dong!
>
> You're out of PARK BALLS! Your contest is over.

**The POKéMON fainted**
> Your POKéMON can't go on. Your contest is over.

### The rivals (Claude's, new)
A slash is a new page. Each line starts with the rival's name in the game.

**IGGY**
- In the park: "I've been standing so still that a LEDYBA landed on my hat!"
- If they win: "Yes! I knew that one was special the second I saw it!"
- If the player wins and they come second: "Aw, man! Your bug is amazing. Can I look at it a little longer?"

**BEATRIX**
- In the park: "Patience wins contests. I've already let nine of them go."
- If they win: "Naturally. I did my homework."
- If the player wins and they come second: "Hmph. Next time I'll be even pickier."

**HAZEL**
- In the park: "Shh! You'll scare them away! / …Oh, sorry. You can stay if you tiptoe."
- If they win: "Me? I won? I have to call my mom!"
- If the player wins and they come second: "You must have been so quiet out there! Teach me how!"

**OTIS**
- In the park: "I only came to read my newspaper on that bench. / Then somebody handed me twenty PARK BALLS."
- If they win: "Good heavens! And I only sat down for a moment!"
- If the player wins and they come second: "Splendid work! I shall go back to my newspaper now."

**PERCY**
- In the park: "A BEEDRILL chased me around the pond twice. I think it likes me!"
- If they win: "It was worth every single sting!"
- If the player wins and they come second: "Wow! You beat me, and you didn't even get stung!"

**CLOVER**
- In the park: "I packed sandwiches for my break, but a PARAS got to them first."
- If they win: "This calls for a picnic! Everybody's invited!"
- If the player wins and they come second: "Congratulations! Here, you've earned a sandwich! / …Oh, right. They're all gone."

**GUS**
- In the park: "Here's a camping tip: never pitch your tent under a KAKUNA."
- If they win: "All those nights in the woods paid off!"
- If the player wins and they come second: "You beat me fair and square! Next time I'm leaving the bug spray at home."

**JUNE**
- In the park: "The flowers here bring the bugs right to me. I hardly have to move."
- If they win: "A sweet scent and a gentle step. That's my secret!"
- If the player wins and they come second: "How lovely! A bug like that belongs among beautiful flowers."

**TILLY**
- In the park: "I'm giving every bug I meet a name. That one was DOT. So was that one."
- If they win: "We did it, DOT!"
- If the player wins and they come second: "DOT tried her best. Your bug is really pretty, though!"

**ROBBY**
- In the park: "I threw half of my PARK BALLS at a tree. It looked just like a PINSIR!"
- If they win: "No way! And with my very last ball!"
- If the player wins and they come second: "Whoa! Hey, can I borrow some of your luck?"

### The judging (the judge, by the pond)
> Now, the results of today's BUG-CATCHING CONTEST!
>
> In third place, with [score] points…
>
> [class and name] with [bug]!
>
> In second place, with [score] points…
>
> [class and name] with [bug]!
>
> And the winner, with [score] points…
>
> [class and name] with [bug]!

*(Then the winning rival speaks, or the runner-up if the player won.)*

**1st**
> Congratulations, [PLAYER]!
>
> First prize is a BOTTLE CAP!
>
> Use it to raise one of your POKéMON's stats!

**2nd**
> Well done, [PLAYER]! So close!
>
> Second prize is a NUGGET.

**3rd**
> Well done, [PLAYER]!
>
> Third prize is a SITRUS BERRY.

**Lower**
> Your [bug] scored [score] points. Better luck next time!
>
> Please take this ORAN BERRY as thanks for entering.

**No bug caught**
> You didn't bring back a bug? They can be hard to catch!
>
> Please take this ORAN BERRY as thanks for entering.

### Back in the gatehouse (the contest's receptionist)
> Welcome back! Your POKéMON are all here and well.

**The bug** (left out if none was caught)
> The [bug] you caught is yours to keep.
>
> Your party is full, so we've sent it to your PC. *(only if it is)*
>
> Would you like to give it a nickname? *(YES/NO)*

**Goodbye**
> Thank you for taking part. We hope to see you again!

### The BOTTLE CAP
**In the BAG**
> A lovely bottle cap that brings out a POKéMON's potential. It raises one IV of your choice to the max.

**Using it**
> Raise which of [POKéMON]'s IVs? *(HP, ATTACK, DEFENSE, SP. ATK, SP. DEF, SPEED)*
>
> Its [stat] IV is [number]. Raise it to 31? *(YES/NO)*
>
> [POKéMON]'s [stat] IV is now 31!

**That IV is 31 already**
> Its [stat] IV is already 31.

**All six are 31**
> [POKéMON]'s IVs are all perfect!

**An EGG**
> It won't have any effect on an EGG.

## Checked in an emulator
The owner tested entering an EGG and using the BOTTLE CAP on an EGG (30 December): both refused, and he likes the lines.

Trying to break it (30 December): found and fixed [BUG-31](../../BUGS.md) (the recap on CONTINUE). Fine: time running out on the BICYCLE, evolving after a catch, giving an item, one POKeMON only, fainted ones refused, REPEL, SWEET SCENT, FLY/TELEPORT/DIG off, night falling during a contest, the clock passing an hour, ten contests of random buttons, saving and continuing, five rivals never cutting off a square. The normal park by day and night: gatehouse and both cottages in and out. TORY from all four sides, on foot and on the BICYCLE, with random buttons, with and without DEOXYS, and straight after a contest.

Second round: both receptionists, the ten rivals' spots can be reached, talking to them, the line-up, winning, third place, no catch, and every way to end but the last ball; TORY's quest from all four sides.

First round: Entering, the ball box, first and second catch, every way to end (RETIRE, door, time up in the field and in battle, last ball, fainting in the field and in battle), all four prizes, no catch, a full party with a nickname in the PC, closed doors, the daily limit, evening and night, the table over 1,500 POKeMON, the score formula 200 times, the BOTTLE CAP from the Bag. Leaving in an unforeseen way (debug warp) gives the party back too. **Not checked:** how the song sounds to a person, evolving during the contest.

## For testing
Choosing DAY in the debug menu's TIME OF DAY also allows another contest (owner, 30 December: night and back to day still said "come back tomorrow", because the menu only changes the look of the time, not the play time that days are counted by). In normal play a new day comes every two hours of play time.
Debug menu: PROGRESS, **BUG CONTEST** (last in the list; moved from BATTLE, LEGENDARY at the owner's request): daytime, at the counter, with another contest today.

## Technical
[SYSTEMS.md](../../SYSTEMS.md), row "Bug-catching contest". Assessment and sources: [CELADON PARK](2026-12-29_celadon_park.md#bug-catching-contest-assessed-and-approved-30-december).
