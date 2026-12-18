# Power Plant and the ZAPDOS boss fight (planned 17 December 2026)

Nothing is built yet. This is the agreed plan.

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
