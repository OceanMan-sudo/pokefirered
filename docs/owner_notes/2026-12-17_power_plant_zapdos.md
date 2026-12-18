# Power Plant and the ZAPDOS boss fight (planned 17 December 2026)

Step 1 (maps) is built, not yet tested. The boss battle is not built yet.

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

## Built 17 December: step 1, the maps
- **Power Plant:** ZAPDOS's object and script are gone from the Power Plant. Steel-blue stairs (the Silph Co. / Rocket Hideout stairs, recoloured) are in the west wall of its old corner at (1-3, 8-10); the warp is the bottom-right step (3, 9), press LEFT. New warp 5.
- **Elevator room** (`MAP_POWER_PLANT_ELEVATOR_ROOM`, 11 x 8, Rocket Hideout look): stairs down at (7, 2), press RIGHT. The elevator door's middle (3, 1) can be walked into; a step trigger there asks "Go up to the ROOF?" (No: step back out. Yes: screen shake, elevator sound, chime, warp to the roof door).
- **Roof** (`MAP_POWER_PLANT_ROOF`, 18 x 23, Trainer Tower roof pieces, `WEATHER_RAIN_THUNDERSTORM`): the elevator hut is at the top right (door 13, 5). A rack of blue electrical cabinets at x 11-12 (rows 6-13) makes the path run down the right side, along the bottom and up the middle. ZAPDOS stands at (8, 7) in front of the middle block, between the two lightning rods.
- **Thunderclaps** (`VAR_TEMP_1` 0 -> 3, so each happens once per visit; set to 3 on arrival once ZAPDOS is gone): row 9 of the right side (x 13-15), the crossing at x 12 (rows 14-16), row 11 of the middle (x 2-10, also plays ZAPDOS's cry). Each: screen shake, `SE_THUNDER`, white flash, a line of text.
- The ZAPDOS battle is still the original one (level 50, `FLAG_FOUGHT_ZAPDOS`, `FLAG_HIDE_ZAPDOS`); the boss battle is step 2.
- `dev_scripts/render_map.py` can now draw maps whose tileset borrows another's graphics (Silph Co., Rocket Hideout).
