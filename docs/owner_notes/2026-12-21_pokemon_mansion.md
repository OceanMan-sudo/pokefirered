# Pokémon Mansion (started 21 December 2026)

## All doors open (owner, 21 December, to test)

The owner hates the switch puzzle, so every sliding door is permanently open and the five statues only say:

> It's a peculiar statue…
> It appears to be out of order.

- The open doorways are in the four floors' `map.bin` files, so Porymap shows them as they are in the game. The statues keep their unlit eyes.
- The door scripts (`data/scripts/pokemon_mansion.inc`) and the switch text are removed. `FLAG_POKEMON_MANSION_SWITCH_STATE` (0x26C) no longer does anything; an old save may still have it set.
- Checked by walking every square of all four floors in a script: every item, trainer, diary and staircase can still be reached, and nothing traps the player.
- Side effect: 1F now leads straight to the basement stairs at (25, 27), so the SECRET KEY can be fetched without visiting 2F or 3F. Before, the way there was the fall from 3F.

## Still open

- **A quest that makes the player explore** (owner's plan, next): 2F and 3F are the floors it needs to give a reason to visit.
- **Two trainer lines no longer fit** (owner to reword, perhaps with the new teams): 2F BURGLAR ARNIE after the battle, "The switches here open and close alternating sets of doors." and before it, "I can't get out! This old place is one big puzzle."; 3F SCIENTIST BRAYDON after the battle, "So, you're stuck? Try jumping off over there!" (the jump still works, it just isn't needed).
- Trainer teams (Lv 29–38, FireRed's) and wild tables.
