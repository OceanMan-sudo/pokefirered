# BUTCH & CASSIDY and the bike gears (owner's plan, 12 December 2026)

In the game 12 December (light checks: maps through `mapjson`, graphics through `gbagfx`, C files syntax-checked; the scripts and the full ROM were not built in the chat). **Not yet tested.** The time trial comes next and is not built yet.

## Story

1. **Route 16 gatehouse 1F, bottom half.** On the first walk across column x 9 (rows 10–14; coord triggers, `VAR_BIKE_PARTS_QUEST` 0), the player turns to watch: the CLERK (new, `WORKER_M` at (6, 16) behind the lower counter) demands the BIKE PARTS back from BUTCH (8, 15) and CASSIDY (8, 16); BUTCH: "These parts belong to TEAM ROCKET now"; CASSIDY: the boss will be thrilled, "Let's move, BOTCH!"; BUTCH: "It's BUTCH!". They run up beside the counter and out of the west door (1, 12). The CLERK gets a "!", calls "Hey, you! Can you help?", the player walks to (8, 16) facing him, and he asks the player to track them down (on foot, they can't have gone far). Quest 1.
2. **Route 18 (11, 5) and (12, 5)**, facing down, only while the quest is 1. Riding over row 3 between x 8 and 16 (or talking to them) starts it: a "!" over both, they turn up, and the player rides to whichever is nearer, (11, 4) or (12, 4), facing down. BUTCH: "If it isn't the kid from the gatehouse", CASSIDY: "You followed us all this way for a bag of BIKE PARTS?", then the double battle (intro: "Now get lost! Stay out of TEAM ROCKET's business, twerp!"). With one POKéMON CASSIDY refuses. After winning: CASSIDY hands over the parts (key-item fanfare, "got the BIKE PARTS!", quest 2), BUTCH: "TEAM ROCKET never forgets a face!", CASSIDY: "Come on, BOTCH!", BUTCH: "For the last time, it's BUTCH!", and they run off east along the sand.
3. **Back to the CLERK:** he fits the gear kit (fanfare, "{PLAYER}'s BICYCLE got new gears!", quest 3) and explains: B while riding switches between the normal and the fast gear; on CYCLING ROAD's slope B is still the brake. Afterwards he hints at "something special for CYCLING ROAD" (the time trial).

The BIKE PARTS are a story flag (the quest variable), not a bag item.

## Battle

`TRAINER_ROCKET_DUO_BIKE_PARTS` (3, was the RS dummy `TRAINER_AQUA_GRUNT_F`), class `TRAINER_CLASS_ROCKET_DUO_BC` (47, was the unused RS MAGMA LEADER; shown "BUTCH &" + name "CASSIDY", AI level BOSS, prize ×20), double battle, picture `TRAINER_PIC_BUTCH_AND_CASSIDY` (152):

| POKéMON | Moves |
|---|---|
| Raticate 34 | Super Fang, Hyper Fang, Quick Attack, Crunch |
| Hitmontop 34 | Mach Punch, Fake Out, Detect, Rapid Spin |
| Cloyster 34 | Protect, Bubble Beam, Icy Wind, Clamp |
| Tentacruel 34 | Acid, Bubble Beam, Barrier, Supersonic |

## Bike gears

`src/bike.c`: `MovePlayerOnBike` toggles `FLAG_BIKE_FAST_GEAR` on a B press once `VAR_BIKE_PARTS_QUEST` ≥ 3, except on Cycling Road pull-down tiles (B is the brake there); bell sound for fast, select sound for normal. In `BikeTransition_MoveDirection` the fast gear moves at the slope's downhill speed (`PlayerWalkFaster`) instead of the normal bike speed (`PlayerRideWaterCurrent`).

## Graphics and palettes

- Overworld BUTCH (177) and CASSIDY (178) from the owner's 2× sheets, made by `python3 dev_scripts/butch_cassidy/make_gfx.py`. BUTCH has his own palette in the special slot; CASSIDY has her own palette patched into the shared **green** slot (`PALSLOT_NPC_3`), so **nothing green may share a map with her**. The Route 16 gatehouse 1F (POLICEMAN blue, OLD MAN pink, CLERK white) and Route 18 (ROCKERS blue) have none.
- Battle picture: the owner's two 64×64 pictures combined by the same script: BUTCH in front on the left, CASSIDY behind on the right (owner's choice), 24 colours merged to 15 (white highlights merged into the light grey). Like JESSIE & JAMES, the wide picture stays in place when the defeated trainer slides in.

## Debug

PROGRESS > BIKE GEARS sets the quest to 3 (gears ready).
