# BUTCH & CASSIDY and the bike gears (owner's plan, 12 December 2026)

In the game 12 December (light checks: maps through `mapjson`, graphics through `gbagfx`, C files syntax-checked; the scripts and the full ROM were not built in the chat). **Tested by the owner 12 December** (after the fixes and BUG-22); the last tweaks below (BOSS, facing left at the door, the guard moved) are not yet tested. The time trial comes next and is not built yet.

## Story

1. **Route 16 gatehouse 1F, bottom half** (layout changed by the owner, 12 December). The CLERK (new, `WORKER_M`) now stands behind the upper counter at (6, 8), where the guard was; BUTCH (6, 10) and CASSIDY (7, 10) face him across it; the guard moved behind the lower counter, now at (4, 16) facing up (moved two squares left by the owner, 12 December), with the no-bike triggers at x 4, rows 10–14 (the turn-back walks the player down to (4, 14) to face him). The scene starts on the first walk across x 9 (coming in from the east) or x 3 (from the west), rows 10–14 (`VAR_BIKE_PARTS_QUEST` 0). The player first walks to the centre of the carpet (6, 12), up or down to row 12 and then across, and faces up (owner, 12 December). The CLERK demands the BIKE PARTS back; BUTCH: "These parts belong to TEAM ROCKET now"; CASSIDY: the BOSS will be thrilled, "Let's move, BOTCH!"; BUTCH: "It's BUTCH!". They run out of the west door along row 10, down column 2 and one step left, so they face left as they go out (owner, 12 December), passing above the player (since 12 December; before that they used row 12, where the player now stands). The CLERK gets a "!", calls "Hey, you! Can you help?", the player walks up to (6, 10) facing him, and he asks the player to track them down. Quest 1.
2. **Route 18 (11, 5) and (12, 5)**, facing down, only while the quest is 1. Riding over row 3 between x 8 and 16 (or talking to them) starts it: a "!" over both, they turn up, and the player rides to whichever is nearer, (11, 4) or (12, 4), facing down. Coming up from the Route 18 side instead, crossing row 6 between x 8 and 16 starts it too (owner, 12 December): a "!" over both (they already face down), and the player rides to (11, 6) or (12, 6), facing up. BUTCH: "If it isn't that kid who keeps wrecking our plans!" (the owner plans to add BUTCH & CASSIDY earlier in the game), CASSIDY: "You followed us all this way for a bag of BIKE PARTS?", then the double battle, started with CASSIDY's local ID so the game's trainer-battle steps act on her and not on the player (BUG-22, 12 December) (intro: "Get lost! Stay out of TEAM ROCKET's business, twerp!"). With one POKéMON CASSIDY refuses. After winning: CASSIDY hands over the parts (key-item fanfare, "got the BIKE PARTS!", quest 2), BUTCH: "TEAM ROCKET never forgets a face!", CASSIDY: "Come on, BOTCH!", BUTCH: "For the last time, it's BUTCH!", and they run down to the sand and off east (if the player stands below them, on row 6 or lower, they run east along row 5 to x 16, where the fence ends, then down to row 7 and off east).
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
- Battle picture: the owner's two 64×64 pictures combined by the same script: BUTCH in front on the left, CASSIDY behind on the right (owner's choice), 24 colours merged to 15 (white highlights merged into the light grey). When the defeated pair slides back in it stops 32 px right of the intro spot like every trainer (owner, 23 December; it was centred before).

## Debug

PROGRESS > BIKE QUEST DONE (was BIKE GEARS) sets the quest to 3 (gears ready) and gives the BICYCLE if it is not in the Bag (12 December).

## Cycling Road music (12 December)

The cycling theme plays on Routes 16, 17 and 18 while `FLAG_SYS_ON_CYCLING_ROAD` is set (`GetLocationMusic`, `src/overworld.c`), so it starts on stepping out of the Route 16 gatehouse heading west (or the Route 18 gatehouse heading east) and stops on going back inside. Riding the bike anywhere else keeps the area's music.

## Speed

Emerald's MACH BIKE top speed is `PlayerWalkFaster` (pokeemerald `sMachBikeSpeedCallbacks`), the same move the fast gear and Cycling Road's downhill already use, so no change was needed. The normal gear (`PlayerRideWaterCurrent`) is FireRed's usual bike speed, between Emerald's MACH BIKE second and top speeds.

## Rematch after the Champion (owner, 26 December 2026)

**Built 26 December, played in an emulator; waiting for the owner's test.** Route 18 gatehouse 2F, above the time trial's prize counter: BUTCH (4, 8) and CASSIDY (5, 8) whisper to each other about robbing it. There only after the Champion (`FLAG_SYS_GAME_CLEAR`; `FLAG_TEMP_1` hides them before). YES/NO, then a double battle; `FLAG_TEMP_2` = beaten this visit (two short lines), so leaving the floor brings the rematch back, as with JANINE and the ROOST CAFE trio. Lines and team by Claude, at the owner's request ("a team in the late 50s"); the lines are in `data/maps/Route18_EastEntrance_2F/text.inc`.

`TRAINER_ROCKET_DUO_GATEHOUSE` (4, was the RS dummy `TRAINER_RS_AROMA_LADY`), prize ¥9,440:

| POKéMON | Item | Moves |
|---|---|---|
| Raticate 57 (Guts) | Silk Scarf | Super Fang, Hyper Fang, Crunch, Quick Attack |
| Hitmontop 57 (Technician) | Lum Berry | Fake Out, Mach Punch, Triple Kick, Detect |
| Cloyster 58 (Skill Link) | Never-Melt Ice | Icicle Spear, Rock Blast, Surf, Protect |
| Tentacruel 58 | Sitrus Berry | Sludge Bomb, Surf, Ice Beam, Barrier |
| Primeape 58 | Black Belt | Cross Chop, Thrash, Rock Tomb, Shadow Claw |
| Houndoom 59 | Charcoal | Flamethrower, Dark Pulse, Will-O-Wisp, Taunt |

CASSIDY uses `OBJ_EVENT_GFX_CASSIDY_PINK_SLOT` here because the two BOYS are green: nothing pink may be put on this floor.
