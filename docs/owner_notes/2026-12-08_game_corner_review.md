# Game Corner review (owner, 8 December 2026) — built 8 December, not yet tested

The owner's review of the Celadon Game Corner. Answers (8 December): HIGHER OR LOWER keeps that name everywhere; JAMES has one KOFFING 28 for now; SNORLAX stays level 35 even though it is over the cap; the gambler's lines are the owner's wording; the owner supplied a new 64×64 JAMES battle picture, used as it is (the Pokémon Yellow cut-out was dropped). Test steps in [TODO.md](../../TODO.md#waiting-to-be-tested).

## Requested

1. **Every machine in column 11 plays POKéMON DERBY:** (11, 6), (11, 7), (11, 8) already do; (11, 9) has no event yet (the OLD MAN at (10, 9) sits at it) and (11, 10) is slot machine 13.
2. **CARD MATCH jackpot pays 15×** (now 5×, `sPayouts` in `src/card_match.c`). `AddCoins` already stops at 9999, so an overflow just fills the COIN CASE.
3. **Randomness check** (done 8 December, see below).
4. **INFO CLERK** (`CeladonCity_GameCorner_EventScript_InfoClerk`): asks whether you want to hear about the new games, then a menu explaining each one briefly. Draft below, owner to review.
5. **NPC lines** (owner's exact wording): Woman1 (1, 8), Woman2 (7, 8), OldMan (10, 9), and three people with no script yet: HIKER (4, 9), BALDING MAN (10, 7), FAT MAN (16, 7).
6. **Jackpot quest:** a flag per new game set on its first JACKPOT; a new legendary gambler, the OLD MAN at (8, 4) (no script yet), asks for a jackpot in all four and gives a level 35 shiny SNORLAX.
7. **JAMES replaces the ROCKET GRUNT** at the poster (11, 2): new overworld sprite and trainer picture, the owner's dialogue, same poster/hidden switch event afterwards.

## Randomness check (8 December)

- `Random()` (`src/random.c`) is the standard LCG; it is seeded from a hardware timer when START is pressed on the title screen and is advanced once every frame (`src/main.c` VBlank), so results depend on the exact frame you press A. All four games shuffle with Fisher–Yates or draw with `Random() % n`; the bias from `%` is under 0.02%.
- Simulated 200,000 CARD MATCH deals with the game's own generator: all 2,520 possible layouts appear, evenly spread.
- A perfect CARD MATCH (no mistakes) is 1 in 105 (0.95%) whatever you pick, because a card you have never seen can only be guessed. 100 games with none happens about 38% of the time, so the owner's run is unlucky, not broken.
- With perfect memory CARD MATCH returns about 1.28 coins per coin bet now, 1.38 at 15×. Chances: 0 mistakes 0.9%, 1 mistake 19%, 2 mistakes 67%, bust 13%.
- Emulator save states replay the same results if reloaded and played with the same timing.

## Implementation plan

- Jackpot flags: four new flags (`FLAG_JACKPOT_CARD_MATCH`, `_HIGHER_OR_LOWER`, `_LUCKY_NINE`, `_POKEMON_DERBY`) plus `FLAG_GOT_SHINY_SNORLAX`; each game sets its flag where it calls `GameCornerMinigame_ShowResult` with `jackpot` TRUE. Jackpots won before meeting the gambler count.
- Shiny gift: FireRed has no shiny `givemon`; a small special will give the SNORLAX a personality that is shiny for the player's own trainer ID (the ID is not changed, so it is not treated as traded).
- JAMES overworld: the owner's sheet is an exact 2× of 16×24 frames (rows down, left, right, up; columns stand, step, stand, step; right is the left row mirrored; 15 colours + transparent); same pipeline as OFFICER JENNY (halve, place each frame 8 px down in 16×32, nine frames, own palette, `PALSLOT_NPC_SPECIAL`).
- JAMES trainer picture: the owner's own 64×64, 16-colour picture, copied as it is by `dev_scripts/james/make_gfx.py` (y offset 0: it fills the frame).
- JAMES trainer: trainer 357 (was `TRAINER_TEAM_ROCKET_GRUNT_7`) renamed `TRAINER_ROCKET_JAMES_GAME_CORNER`, class TEAM ROCKET, name JAMES, KOFFING 28, picture `TRAINER_PIC_JAMES` (149). A save that already beat the grunt counts JAMES as beaten.
- (11, 9) has a DERBY event, but the OLD MAN sits in front of it, so it cannot be used.

## Follow-ups (8 December, evening)

- Owner tested: JAMES's sprites, event and battle are right; the gambler counts jackpots down correctly. Changed: JACKPOT/COINS in capitals everywhere in the Game Corner, new challenge wording, JAMES's "screw it up this time!", his intro split so the encounter music starts at "Prepare for trouble!", debug PROGRESS > ALL JACKPOTS to test the reward.

## INFO CLERK (as built)

Intro: "Welcome to the GAME CORNER! / We've got four brand-new games, / and we're so excited about them! / Would you like to hear about them?" (YES/NO; NO: "Then good luck out there!")

Menu: CARD MATCH, HIGHER OR LOWER, LUCKY NINE, POKéMON DERBY, NO THANKS. After each answer: "Anything else?" and the menu again.

- CARD MATCH: "Eight cards, four pairs. Flip two / at a time to find a match. / Three misses and it's over! / Fewer misses, bigger payout!"
- HIGHER OR LOWER: "Will the next POKéMON's base stat / total be higher or lower? / Cash out after any right guess, / or go for five in a row!"
- LUCKY NINE: "Flip cards to add up your prize, / but if VOLTORB shows up, it's / all gone! Cash out while you can!"
- POKéMON DERBY: "Pick a racer and place your bet! / SLOWPOKE rarely wins, but when / it does, it pays out big!"

