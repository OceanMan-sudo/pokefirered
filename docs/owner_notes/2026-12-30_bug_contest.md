# CELADON PARK's bug-catching contest

The full reference: rules, wild POKeMON, prizes, scoring, rivals and every line of dialogue. If a line, a number or a rival changes in the game, change it here too.

**State:** built 30 December 2026 and played in an emulator; **waiting for the owner's test.** All texts and the ten rivals' names are Claude's drafts, not reviewed yet.

## The owner's decisions (30 December)
- Go ahead: it's doable and not a big lift. The park opens after Lavender, about a third of the way in, so it is scaled for that.
- Talk to the receptionist by day; a copy of the park with no people, closed houses and its own encounters.
- **First prize: a BOTTLE CAP** (an item) that raises an IV. **Second: a NUGGET.** The rest as proposed: third a SITRUS BERRY, lower an ORAN BERRY.
- **Once per daytime**, so the IV prize isn't broken.
- BUTTERFREE and BEEDRILL 5% each, PARAS 10%, HERACROSS added at 5%.
- Scoring: whichever is closer to HeartGold and SoulSilver, so theirs exactly: HP, IVs, level and species all count.

## How it works
- The attendant (`CeladonPark_Gatehouse`) takes entries in the daytime only (not evening, night or sunrise), once per in-game day (two hours of play time). A contest that has begun can be finished after dark.
- One POKeMON of the player's choice, 20 SAFARI BALLS, 10 minutes (battles and menus count). No Bag and no saving; SELECT and L only work for the BICYCLE. FLY and TELEPORT are off. In battle, BAG and R both open the small ball box.
- One bug is kept. After another catch the player chooses between the two (level and HP shown).
- It ends when time or balls run out, the POKeMON faints (no money lost), with RETIRE in the START menu, or at the gatehouse door. The party always comes back, and the POKeMON that took part is healed and keeps its EXP. The bug joins the party, or goes to the PC, with a nickname if wanted.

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
Five of these ten are drawn each time, each with one of their two bugs (even chance). The score is the base plus or minus a random amount. The player wins ties. Table: `sRivals` in `src/bug_contest.c`.

| Rival | Bug (base score) | Plus or minus |
|---|---|---|
| BUG CATCHER IGGY | SCYTHER (320) or HERACROSS (310) | 20 |
| COOLTRAINER BEATRIX | PINSIR (300) or SCYTHER (310) | 30 |
| LASS HAZEL | PARAS or VENONAT (280) | 50 |
| GENTLEMAN OTIS | VENONAT or PARAS (280) | 50 |
| BUG CATCHER PERCY | BEEDRILL or BUTTERFREE (260) | 50 |
| PICNICKER CLOVER | BUTTERFREE or BEEDRILL (260) | 50 |
| CAMPER GUS | KAKUNA or METAPOD (240) | 90 |
| AROMA LADY JUNE | METAPOD or KAKUNA (240) | 90 |
| PICNICKER TILLY | LEDYBA or SPINARAK (220) | 110 |
| YOUNGSTER ROBBY | SPINARAK or LEDYBA (220) | 110 |

### Chance of winning
Simulated with the final table, 40,000 contests for each entry (the winning rival usually scores about 290 to 330):

| Bug entered | 1st at full HP | at 75% | at 50% | at 25% |
|---|---|---|---|---|
| SCYTHER, PINSIR, HERACROSS | 98% | 69% | 22% | 4% |
| BUTTERFREE, BEEDRILL | 73% | 26% | 5% | 1% |
| PARAS, VENONAT | 69% | 23% | 4% | 1% |
| LEDYBA, SPINARAK, METAPOD, KAKUNA | 30% | 6% | 1% | 0% |

## All the dialogue (Claude's drafts, for the owner to review)
A line break is a new page or message. Words in [brackets] are filled in by the game. Files: the attendant and the judging are in `data/maps/CeladonPark_Gatehouse/scripts.pory`, the gatehouse door in `data/maps/CeladonPark_Contest/scripts.pory`, the rest in `data/scripts/bug_contest.pory`.

### The attendant
**Evening, night or sunrise**
> Welcome to CELADON PARK! We're open day and night, so please take your time.
>
> Our BUG-CATCHING CONTEST is held once a day, while the sun is up.

**Already entered today**
> Thank you for taking part in today's BUG-CATCHING CONTEST!
>
> Please come back tomorrow for the next one.

**Daytime**
> Welcome to CELADON PARK's BUG-CATCHING CONTEST!
>
> You get one POKéMON, 20 SAFARI BALLS and 10 minutes.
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
> Here are your 20 SAFARI BALLS.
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

**Time up**
> Ding-dong! Time's up!
>
> The BUG-CATCHING CONTEST is over.

**No balls left**
> Ding-dong!
>
> You're out of SAFARI BALLS! Your contest is over.

**The POKéMON fainted**
> Your POKéMON can't go on. Your contest is over.

### The judging (the attendant)
> Welcome back! Your POKéMON are all here and well.
>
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

**1st**
> Congratulations, [PLAYER]!
>
> First prize is a BOTTLE CAP!
>
> Use it to raise one of a POKéMON's IVs to 31.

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
> A lovely bottle cap that brings out a POKéMON's potential. It raises one IV of your choice to 31.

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
Entering, the ball box, first and second catch, every way to end (RETIRE, door, time up in the field and in battle, last ball, fainting in the field and in battle), all four prizes, no catch, a full party with a nickname in the PC, closed doors, the daily limit, evening and night, the table over 1,500 POKeMON, the score formula 200 times, the BOTTLE CAP from the Bag. Leaving in an unforeseen way (debug warp) gives the party back too. **Not checked:** how the song sounds to a person, evolving during the contest.

## For testing
Debug menu: PROGRESS, **BUG CONTEST** (last in the list; moved from BATTLE, LEGENDARY at the owner's request): daytime, at the counter, with another contest today.

## Technical
[SYSTEMS.md](../../SYSTEMS.md), row "Bug-catching contest". Assessment and sources: [CELADON PARK](2026-12-29_celadon_park.md#bug-catching-contest-assessed-and-approved-30-december).
