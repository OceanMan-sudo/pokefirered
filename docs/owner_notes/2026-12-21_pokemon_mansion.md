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
  - Owner's idea (21 December, being discussed, **not approved to build**): MR. FUJI or BLAINE near the entrance asks the player to track down the four diaries (2F at (6, 31) and (25, 4), 3F (8, 16), B1F (21, 27)). Reading one collects it: a flag is set, the book disappears and the text says so, with no item in the Bag. Return to him for a reward: SHADOW BALL, OVERHEAT or something more thematic.
  - Earlier idea: OFFICER JENNY asks the player to beat the burglars (ARNIE, SIMON, LEWIS).
  - Claude suggested MR. FUJI with TM30 SHADOW BALL, which already needs a new home ([TODO.md](../../TODO.md)); the Route 15 AIDE would then need a replacement gift. Waiting for the owner's choice.
- **Two trainer lines no longer fit** (owner to reword, perhaps with the new teams): 2F BURGLAR ARNIE after the battle, "The switches here open and close alternating sets of doors." and before it, "I can't get out! This old place is one big puzzle."; 3F SCIENTIST BRAYDON after the battle, "So, you're stuck? Try jumping off over there!" (the jump still works, it just isn't needed).
- Trainer teams (Lv 29–38, FireRed's) and wild tables.
