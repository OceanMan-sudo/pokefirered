# Fighting Dojo (owner's plan, 15 December 2026)

**In the game, not yet tested.** Every trainer's POKéMON holds a BLACK BELT. HIDEKI, HITOSHI, MIKE and AARON have new lines (below); KOICHI's are unchanged.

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

## Lines

Fighting-game jokes: the openings are the owner's, the after-battle lines Claude's (in `text.inc`). What they shout when beaten is unchanged.

| Trainer | Opening | After the battle |
|---|---|---|
| HIDEKI | Test your might in MORTAL KOMBAT! | Please don't finish me! I still have to mop the mat… |
| HITOSHI | I'll unleash my FATAL FURY! | My FURY wasn't very FATAL… I should go and train on a rooftop. Far away from the edge. |
| MIKE | Enter the TEKKEN! | In my family, the loser gets thrown off a cliff. I'm so glad you're not my dad! |
| AARON | I learned these moves as a STREET FIGHTER! | You must defeat me to stand a chance against our MASTER! …Oh. Right. You did. |

## Prizes

- All three prizes are level 30 (was 25) and hold a BLACK BELT (owner, same night). HITMONTOP is the new third one; still one per save for now. Its ball is in the middle of the row at (6, 3) (`FLAG_HIDE_DOJO_HITMONTOP_BALL`, 0x103), asking "You want the spin-kicking HITMONTOP?" (line by Claude). The other lines fit three prizes as they are.
- The flower vase that stood at (6, 2–3) is gone (owner, same night).

## Later (owner)

- **Post-game: rematches in the Dojo to win the other two prizes.** Each ball has its own hide flag, so the game already knows which one was taken; `FLAG_GOT_HITMON_FROM_DOJO` is what blocks the other two today.
