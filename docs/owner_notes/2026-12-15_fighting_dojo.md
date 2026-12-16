# Fighting Dojo (owner's plan, 15 December 2026)

**In the game, not yet tested.** Every trainer's POKéMON holds a BLACK BELT. Trainer lines unchanged.

| Spot | Trainer | Team |
|---|---|---|
| Left, lower (1, 10) | BLACK BELT HIDEKI | MACHOP 34, MACHOKE 34 |
| Right, lower (11, 10) | BLACK BELT HITOSHI | MACHOP 34, PRIMEAPE 34 |
| Left, upper (1, 8) | BLACK BELT MIKE | HERACROSS 36 |
| Right, upper (11, 8) | BLACK BELT AARON | POLIWRATH 36 |
| Back, center (6, 5) | BLACK BELT KOICHI (KARATE MASTER) | HITMONLEE, HITMONCHAN, HITMONTOP 37 |

The first four use level-up moves. KOICHI's:

| POKéMON | Moves |
|---|---|
| HITMONLEE 37 | MEGA KICK, JUMP KICK, BULK UP, ROCK SLIDE |
| HITMONCHAN 37 | ICE PUNCH, FIRE PUNCH, SKY UPPERCUT, BULLET PUNCH |
| HITMONTOP 37 (level chosen by Claude to match; INTIMIDATE) | MACH PUNCH, FAKE OUT, RAPID SPIN, PURSUIT |

The Dojo opens with the rest of Saffron (cap 34 at the earliest); nothing blocks it before Silph Co.

## Prizes

- All three prizes are level 30 (was 25) and hold a BLACK BELT (owner, same night). HITMONTOP is the new third one; still one per save for now. Its ball is in the middle of the row at (6, 3) (`FLAG_HIDE_DOJO_HITMONTOP_BALL`, 0x103), asking "You want the spin-kicking HITMONTOP?" (line by Claude). The other lines fit three prizes as they are.
- The flower vase stood at (6, 2–3), so it moved to the top right corner (11, 2–3).

## Later (owner)

- **Post-game: rematches in the Dojo to win the other two prizes.** Each ball has its own hide flag, so the game already knows which one was taken; `FLAG_GOT_HITMON_FROM_DOJO` is what blocks the other two today.
