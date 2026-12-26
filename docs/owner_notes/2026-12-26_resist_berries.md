# Type damage reduction berries

**State: owner's idea, 26 December 2026; the plan below is Claude's proposal and not approved. Nothing is built.** He wants these in before the [Joyful GAME CORNER](2026-12-26_joyful_game_corner.md), so its berry prizes are worth winning.

## Proposal
- **18 berries**, one per type (FAIRY included): halve one super-effective hit of that type, then are used up. CHILAN (Normal) works on any Normal hit. No effect behind a SUBSTITUTE or on fixed damage.
- **Slots, without enlarging the BERRY POUCH** (43 slots, all taken by the 43 berries):
  - 14 with no use: RAZZ, BLUK, NANAB, WEPEAR, PINAP, CORNN, MAGOST, RABUTA, NOMEL, SPELON, PAMTRE, WATMEL, DURIN, BELUE.
  - 4 near-duplicates: WIKI, MAGO, AGUAV, IAPAPA (same as FIGY: 1/8 HP, may confuse). FIGY stays.
  - ENIGMA BERRY is left alone (special code throughout battles and trading).
- **Old berries in his save** turn into the new berry in the same slot, bag or held.
- **Icons:** all 18 exist in rh-hideout/pokeemerald-expansion (`graphics/items/icons/<name>_berry.png`, 24x24, 8-bit: convert to 4-bit). Credit in CREDITS.md.

## Where the code goes
- One new hold effect with the type as its parameter. Damage: next to `ApplySolidRock` in `Cmd_typecalc` (`src/battle_script_commands.c`), plus the other type/damage paths (`Cmd_typecalc2`). Eating and message: a script like `BattleScript_FocusSashActivates`.
- Data: `items.json`, `src/berry.c`, `item_icon_table.h`, `item_type_order.h`.
- References to the old berries: hidden items (Routes 4, 7, 10, 14, 25, Berry Forest, Five/Six/Seven Island), Berry Forest's IAPAPA gift, Vermilion Berry House, PICKUP's 1% items (`sPickupItems`), `battle_tower.c`, prizes in `dodrio_berry_picking.c` and `pokemon_jump.c`, `wonder_news.c`.

## Questions for the owner
1. The 14 + 4 swap?
2. Where sold and price (Claude: Vermilion Berry House, in place of the four removed, 500 each)?
3. Should any trainers hold them (Claude: not in this round)?
