# CELADON PARK's bug-catching contest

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

**Score** (at most 400): species points + level x 100 / that species' top level here + IV total x 100 / 186 + HP left x 100 / max HP. As in HeartGold, a wild bug gets up to four new tries for one perfect IV (59% of them have one).

**Rivals:** five of ten, drawn each time, each a base score plus or minus a random amount (HeartGold's numbers). Ties go to the player. Table: `sRivals` in `src/bug_contest.c`.

**BOTTLE CAP** (Medicine pocket, can't be sold): choose a POKeMON, then a stat; it shows the IV and asks before raising it to 31. Stats are updated at once. IVs also decide HIDDEN POWER's type.

## Checked in an emulator
Entering, the ball box, first and second catch, every way to end (RETIRE, door, time up in the field and in battle, last ball, fainting in the field and in battle), all four prizes, no catch, a full party with a nickname in the PC, closed doors, the daily limit, evening and night, the table over 1,500 POKeMON, the score formula 200 times, the BOTTLE CAP from the Bag. Leaving in an unforeseen way (debug warp) gives the party back too. **Not checked:** how the song sounds to a person, evolving during the contest.

## For testing
Debug menu: PROGRESS, **BUG CONTEST** (last in the list; moved from BATTLE, LEGENDARY at the owner's request): daytime, at the counter, with another contest today.

## Technical
[SYSTEMS.md](../../SYSTEMS.md), row "Bug-catching contest". Assessment and sources: [CELADON PARK](2026-12-29_celadon_park.md#bug-catching-contest-assessed-and-approved-30-december).
