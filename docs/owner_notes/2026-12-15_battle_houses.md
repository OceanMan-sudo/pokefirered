# Battle Houses rework (proposal, 15 December 2026)

**Nothing is in the game yet: waiting for the owner's answers below.** Applies to all three (Cerulean, Saffron, Cinnabar), Saffron first.

## What the owner asked for

1. Trainers can be battled again once the house's prize has been won.
2. $100 entrance fee, asked for at a counter on entering.
3. A new look, maybe with the Pewter Museum tileset: an L-shaped counter near the entrance heading right, a cashier who asks for the fee, the prize giver behind the counter, and the trainers in the room ready to battle.

## Proposed room (Claude)

![Mockup](2026-12-15_battle_house_mockup.png)

17x12, museum tiles; only the white court lines and one counter-edge piece are new. Made by `dev_scripts/battle_house/mockup.py`. Door mat (12–14, 10), cashier (12, 6) facing down, prize giver (11, 4) facing left, counter x 10 (rows 2–7) and row 7 (x 10–16), trainers on the court at the left.

## Proposed rules (Claude)

- Step triggers between the door and the court (3 squares, rows 8–10), like the museum's. YES takes $100; NO or too little money walks the player back.
- The fee is per visit (a `VAR_TEMP_*`, cleared on leaving, kept through battles and saving inside).
- Before the prize, beaten trainers stay beaten between visits. Once the prize flag is set, entering the house clears the trainers' flags (as with JANINE), so each visit allows one battle with each.
- Prize flags stay: 0x0B3 Saffron, 0x0B4 Cerulean, 0x0B8 Cinnabar, so a prize already won stays won.

## Prize money per visit at the current teams

| House | Payout | 
|---|---|
| Saffron | DUKE 1224, SYLVIA 1224, BRENDAN 148, MAY 148 = $2,744 |
| Cerulean (doubles) | SHELLY 640, KEVIN 1024, GALE 1024 = $2,688 |

## Open questions

- Is the room right, and is it the same for all three houses?
- Is the fee charged on every visit, and is the rematch money fine?
- Cinnabar has no trainers (BUG-03): give it the room now, or wait for a team list?
- Saffron's trainers (levels 34–37): keep the teams or rework them?
- Lines that mention the old room need new ones: Saffron's DUKE ("You never really get to see this room in regular playthroughs do you?") and Cerulean's SUPER NERD ("The design of this place looks really familiar…").
