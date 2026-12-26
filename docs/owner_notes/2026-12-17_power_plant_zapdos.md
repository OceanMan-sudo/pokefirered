# Power Plant and the ZAPDOS boss fight (planned 17 December 2026)

Step 1 (maps) is built and tested by the owner (17 December). Step 2 (the boss battle) is built, not yet tested.

## Part 1: new people (after the ZAPDOS work)

The Power Plant is being renovated and the Pokémon are acting up.

- Two ELECTRICIAN trainers to battle.
- Three police officers guarding against burglars. All their lines are Oblivion guard references and quotes.

## Part 2: ZAPDOS on the roof

### Maps
- Where ZAPDOS stood: stairs up to a new room with an elevator.
- The elevator asks "Go to the roof?" Yes: elevator chime, then warp to a new **Power Plant roof** map. No: nothing happens. No floor menu.
- The roof uses `WEATHER_RAIN_THUNDERSTORM` (rain with lightning flashes, already in the engine).
- On the way to ZAPDOS, three step triggers each stop the player with a thunder crack (`SE_THUNDER`) and a white flash. After the third, ZAPDOS can be battled.
- Roof tiles: FireRed's own roof pieces (Celadon or Trainer Tower), to match the game.

### The boss battle (a general "boss battle" switch, reusable for later legendaries)
- Level 50 (owner: try it, tone it down if too much).
- At the start ZAPDOS gets +2 ATTACK, DEFENSE, SP. ATK, SP. DEF and SPEED (not accuracy or evasion), with a message.
- Rain: overworld rain already carries into battle in this game (`ABILITYEFFECT_SWITCH_IN_WEATHER` in `src/battle_util.c`, the same as Routes 12 and 13), so the fight is in rain and THUNDER never misses. Kept on purpose.
- Poké Balls can't be thrown while ZAPDOS is still fighting; the ball isn't used up.
- ZAPDOS can't drop below 1 HP. At 1 HP: "ZAPDOS is exhausted!", it stops attacking, and the player gets normal EXP as if it fainted (owner: yes).
  - Player has a ball: prompted to throw one; any ball catches 100%, ball type kept.
  - No ball: battle ends as a win, then "ZAPDOS fled into the sky!"
- Running away or losing: ZAPDOS stays on the roof, as in the original (owner: okay).
- Not caught (defeated with no ball): it comes back each time the player enters the Hall of Fame, until caught. Needs a new "caught ZAPDOS" flag (add to FLAGS.md).

### Order of work
1. Maps and scripts (stairs, elevator room, roof, thunder events), tested on their own.
2. Battle code, then testing: can't be knocked out (OHKO moves, Perish Song, poison), the catch, the no-ball ending, EXP, the respawn.
3. Then the officers and ELECTRICIANs, and encounters.

## Built 17 December: step 1, the maps (redone after the owner's first test)
First version tested by the owner 17 December: the roof scripts worked. Changed afterwards at his request: the stairs looked bad in ZAPDOS's corner, the player didn't really go into the elevator, the elevator text said it only goes one way, and the blue cabinets on the roof made no sense.
- **Power Plant:** ZAPDOS's object and script are gone from the Power Plant. Steel-blue stairs (the Silph Co. / Rocket Hideout stairs, recoloured) are in the top-left corner of the room north of ZAPDOS's old corner, at (1-3, 2-4); the warp is the right-hand step (3, 3), press LEFT. New warp 5.
- **Elevator room** (`MAP_POWER_PLANT_ELEVATOR_ROOM`, 11 x 8, Rocket Hideout look): stairs down at (7, 2), press RIGHT. Walking into the elevator door (3, 1), or pressing A at it, opens the door, walks the player in and closes it, then asks "Go up to the ROOF?" No: the door opens and the player walks back out. Yes: screen shake, elevator sound, chime, warp to the roof door. Coming back from the roof, the player walks out of this door. The room ends at the bottom like the Rocket Hideout's rooms (no wall hanging off the corners), and the vents on the top wall are gone. (Engine part: `TryWalkIntoScriptedDoor`, see SYSTEMS.md.)
- **Roof** (`MAP_POWER_PLANT_ROOF`, 34 x 18, Trainer Tower roof pieces widened, `WEATHER_RAIN_THUNDERSTORM`): one open roof. The elevator door is at the top right (29, 5) and works like the one downstairs (walk in, "Go back down?", walk out if No); ZAPDOS stands at the far left at (8, 7), in front of the middle block between the two lightning rods.
- **Thunderclaps** (`VAR_POWER_PLANT_THUNDER` 0 -> 3, saved, so each happens once ever): three full-height columns at x 25, 20 and 15 (rows 6-11); the third also plays ZAPDOS's cry. Each: screen shake, `SE_THUNDER`, a lightning flash through the weather's own brightness fade (special `DoScriptedThunderFlash` in `src/field_weather.c`; a fadescreen to white had left the storm's lightning stuck bright), a line of text.
- The ZAPDOS battle is still the original one (level 50, `FLAG_FOUGHT_ZAPDOS`, `FLAG_HIDE_ZAPDOS`); the boss battle is step 2.
- `dev_scripts/render_map.py` can now draw maps whose tileset borrows another's graphics (Silph Co., Rocket Hideout).
- Second round of fixes 17 December (owner's test): elevator room corners and vents, the stuck lightning, thunderclaps only once ever, and the roof elevator asking before going down.
- When ZAPDOS respawns after the Hall of Fame (step 2), decide whether the thunderclaps play again (reset `VAR_POWER_PLANT_THUNDER`).

## Built 17 December: step 2, the boss battle
How it works in the code: SYSTEMS.md, "Boss battles". In game:
- Start: "The wild ZAPDOS is overflowing with power!", the stat-up animation, "Wild ZAPDOS's stats rose sharply!" (+2 ATTACK, DEFENSE, SPEED, SP. ATK, SP. DEF).
- Throwing a ball (from the Bag or with the R button) before it's worn down: "It's no use! It's far too strong to catch. Wear it down first!" The ball isn't used.
- Its HP stops at 1 (every kind of damage). Then "The wild ZAPDOS is exhausted!" and "Now's your chance! Throw a POKé BALL!"; on its turns "Wild ZAPDOS is too exhausted to move!"; any ball catches it (catching gives EXP, as everywhere in this hack).
- No balls in the Bag when it's worn down: the EXP is given at once and the battle ends as a win; afterwards ZAPDOS cries, "ZAPDOS fled into the stormy sky!", and it's gone (`FLAG_FOUGHT_ZAPDOS`). Running after wearing it down does the same, but without EXP.
- Running before wearing it down: "The ZAPDOS flew away!", it's back on re-entering. Losing: it stays.
- Not caught: it comes back after every Hall of Fame (`FLAG_CAUGHT_ZAPDOS` stops that). The thunderclaps don't replay (open question).
- Noted for the owner: at level 50 ZAPDOS knows RAIN DANCE, DETECT, ROOST and DRILL PECK (its level-up list), so no Electric moves. (Owner, 18 December: give it THUNDER, DRILL PECK, DETECT, CHARGE.)

## 18 December: boss battle changes (owner's test)
The owner beat it first try and called it nearly flawless. Changed at his request:
- Once worn down to 1 HP it can't be attacked any more: after "The wild ZAPDOS is exhausted!" / "It can't fight any longer!", the action menu is replaced by "Throw a POKé BALL at ZAPDOS?" YES opens the Bag on the POKé BALLS pocket, locked there (B goes back to the question); any ball catches it. NO: it flies off (EXP given, then "ZAPDOS fled into the stormy sky!" after the battle). No balls at all: as before, it flies off straight away.
- Moves THUNDER, DRILL PECK, DETECT, CHARGE; holds a LUM BERRY.
- The Bag being usable in this battle is fine (owner): it's a wild battle.

## 18 December: boss music
- Owner chose the Deoxys battle theme (`MUS_VS_DEOXYS`, otherwise only heard on Birth Island) for boss battles, and the music fading to silence when the boss is worn down. The encounter jingle before the battle (`MUS_ENCOUNTER_GYM_LEADER`) stays.

## 19 December: electricians, officers and items
The owner placed the people in Porymap and wrote all the lines; Claude made them battle.
- Trainers (classes ENGINEER and POLICEMAN; the overworld sprites are BALDING_MAN (ROCKER until 26 December) and POLICEMAN, the owner's choice):

| Trainer | Place | Team | Lines (before / defeat / after) |
|---|---|---|---|
| ENGINEER VIRGIL | (3, 31), by the entrance | AMPHAROS 39, VOLTORB 39, MAGNETON 39 | Careful around the wires! / Zapped! / power surge, massive blackout |
| POLICEMAN LEX | (9, 16), walks up and down | STANTLER 40, MACHOKE 40 | STOP RIGHT THERE, CRIMINAL SCUM! / Hruagh! Oh! / Nobody breaks the law on my watch! |
| POLICEMAN ADAMUS | (25, 8) | NOCTOWL 40, HOUNDOOM 40 | mudcrabs / Man down! Man down! / killers and cutpurses |
| POLICEMAN ULRICH | (46, 20), walks up and down | GROWLITHE 39, GROWLITHE 39, ARCANINE 39 | Oh, it's YOU. HI! (capitals on purpose: awkward Oblivion dialogue) / I am on your side! / You have my ear, citizen. |
| ENGINEER RICHIE | (32, 4), faces down, sees 8 squares | RAICHU 42 | OFFICERS stepping on my cables / I'm frazzled! / enough to worry about |

- The owner wanted FLAAFFY 39 changed to AMPHAROS. No VS SEEKER rematches (the original Power Plant has no trainers).
- OFFICER JENNY on Route 10 (10, 41), outside the door: the maintenance, ELECTRICIANS and officers, "Try not to startle anyone!"
- Route 10 weather is rain (owner), so the roof's storm isn't jarring. Rain on a map also means rain in every battle there; the owner wants it that way.
- Items: the TM25 THUNDER ball (46, 37) is now a FULL RESTORE (same flag, renamed `FLAG_HIDE_POWER_PLANT_FULL_RESTORE`); TM25 is in a new ball at the roof's top-left corner (2, 6), `FLAG_HIDE_POWER_PLANT_ROOF_TM25`.
- Wild encounters (owner, same night): same species and chances, encounter rate 7. VOLTORB 30%, MAGNEMITE 30%, PIKACHU 10% at levels 32–34; MUK 10%, MAGNETON 10%, ELECTABUZZ 10% at 36–38 (were 22–35). The two ELECTRODE item-ball battles are level 40 (were 34).
- 19 December (owner): the music no longer fades when ZAPDOS is worn down; the Deoxys theme keeps playing through "Throw a POKé BALL?".
