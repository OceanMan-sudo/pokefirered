# Battle Houses rework (15 December 2026)

**In the game, not yet tested.** Cerulean and Saffron are complete; Cinnabar has the new room only. The owner will test Cerulean and Saffron.

## The room (all three houses)

17x12, the Pewter Museum's tiles plus white court lines and one counter-edge piece. Own tileset `gTileset_BattleHouse`, made together with the three `map.bin` files by `python3 dev_scripts/battle_house/build.py` (running it again overwrites Porymap edits to these rooms).

![Room mockup the owner approved](2026-12-15_battle_house_mockup.png)

Door mat (12–14, 10), the middle square is the exit; cashier (12, 6); prize giver (11, 4); counter x 10 (rows 1–7) and row 7 (x 10–16); trainers on the court at the left.

## Rules (owner)

- **$100 to enter, on every visit.** Step triggers at (11, 8–10) ask for it: YES takes ¥100 and walks the player to the cashier; NO or too little money walks him back one step. Talking to the cashier over the counter works too. Battles inside don't charge again; leaving does.
- **Rematches after the prize.** Until the prize is won, beaten trainers stay beaten. With the prize flag set, entering the house clears its trainers' beaten flags, so each visit allows one battle with each.
- Prizes already won in a save stay won (same flag numbers). With a full Bag the prize giver now keeps the prize until there is room (Claude; before, it was lost).
- Rematch prize money is unchanged: the owner was told it beats the fee by far (per visit, Saffron $2,744, Cerulean $2,688) and only answered that $100 is fine.

## Lines by Claude (owner asked for the two old-room lines to be about the new setup)

| Who | Line |
|---|---|
| Saffron, DUKE after the battle | This place got a full makeover! A real battle court, a cashier, even a prize counter. So this is where my ¥100 went! |
| Cerulean, SUPER NERD (15, 9) | Have you seen the new setup? They gutted the old room and painted a proper battle court! / The prize counter is a nice touch too. It's ¥100 to get in, but I think it's worth every bit! |

The cashier's and prize giver's lines are adapted from the old clerk's.

## Still to come

- **Saffron's trainers:** the owner is replacing them entirely (next). Their names are in three places in the house's `scripts.pory`: the entry script, the prize giver and their own scripts.
- **Cinnabar:** when the Kanto pass gets there. It has the room and its old clerk at the prize counter, with no cashier and no fee, because it has no trainers (BUG-03).
