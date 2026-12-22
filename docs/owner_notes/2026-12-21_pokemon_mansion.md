# Pokémon Mansion (started 21 December 2026)

## All doors open (owner, 21 December, to test)

The owner hates the switch puzzle, so every sliding door is permanently open and the five statues only say:

> It's a peculiar statue…
> It appears to be out of order.

- The open doorways are in the four floors' `map.bin` files, so Porymap shows them as they are in the game. The statues keep their unlit eyes.
- The door scripts (`data/scripts/pokemon_mansion.inc`) and the switch text are removed. `FLAG_POKEMON_MANSION_SWITCH_STATE` (0x26C) no longer does anything; an old save may still have it set.
- Checked by walking every square of all four floors in a script: every item, trainer, diary and staircase can still be reached, and nothing traps the player.
- Side effect: 1F now leads straight to the basement stairs at (25, 27), so the SECRET KEY can be fetched without visiting 2F or 3F (the diaries quest gives a reason to go up). Before, the way there was the fall from 3F.

## Still open

- OFFICER JENNY asking the player to beat the burglars (ARNIE, SIMON, LEWIS): the owner's earlier idea, maybe a small separate request later.
- **Two trainer lines no longer fit** (owner, 21 December: reword them when we go through the Mansion's trainers): 2F BURGLAR ARNIE after the battle, "The switches here open and close alternating sets of doors." and before it, "I can't get out! This old place is one big puzzle."; 3F SCIENTIST BRAYDON after the battle, "So, you're stuck? Try jumping off over there!" (the jump still works, it just isn't needed).
- **Next chat (owner): trainers and items.** The seven trainers still have their old teams (Lv 29–38): TED and JOHNSON on 1F, ARNIE on 2F, SIMON and BRAYDON on 3F, LEWIS and IVAN on B1F.

## MR. FUJI's diaries (built 21 December, to test)

Owner's design and dialogue. The lines are in the scripts: `data/maps/PokemonMansion_1F/scripts.pory` (MR. FUJI in the Mansion) and `data/scripts/fuji_diaries.pory` (diaries, Lavender house).

1. **First time in by the front door:** MR. FUJI (owner placed him at (8, 30)) starts with a "!", turns round, and the player walks up to him. After YES or NO he steps aside to (6, 30) and faces right, and waits there from then on. After NO, talking to him asks again. Coming down from another floor doesn't start the scene; talking to him does.
2. **Diaries:** 2F (25, 4) July 5, 2F (6, 31) July 10, 3F (8, 16) February 6, B1F (21, 27) Sept. 1. Always readable; collected only after YES. A collected book leaves its table for good; there is no Bag item. The fourth says MR. FUJI is waiting.
3. **Ending:** he gives TM30 SHADOW BALL, walks out of the front door and is home in Lavender.
4. **Lavender house:** MR. FUJI is away from the first arrival on Cinnabar until the quest is finished (the YOUNGSTER says where he went; the nature changer stays). Afterwards he has a new line, and the green bookcase lets the player read the four diaries by date.
5. **PROF. OAK's AIDE (Route 15)** gives the CHOICE BAND for 50 species instead of TM30, with a new flag so a save that already got TM30 can still get it.

- Flags 0x118 to 0x11F ([FLAGS.md](../../FLAGS.md)). `FLAG_TEMP_2`, worked out on entering, hides MR. FUJI in the Mansion and in Lavender.
- The owner changed the diary texts (this replaces "keep the original text"). MR. FUJI's last speech now says MEWTWO is still out there and he hopes to find it: a possible post-game hook.
- Claude played it in an emulator: the opening with both answers, the count of diaries left, collecting, the ending from two sides, the cleared tables on returning, and Lavender before and after. Not played: the AIDE handing over the CHOICE BAND.
- Idea (Claude, not decided): a line for BLAINE about his old friend when his gym is redone.

## Wild Pokémon

Owner's tables (21 December, to test). Same encounter rate as before.

| Floors | Pokémon |
|---|---|
| 1F, 2F, 3F | SLUGMA 20%, GRIMER 20%, KOFFING 20%, RATICATE 20% (all 35–40), MUK 10%, WEEZING 10% (both 41–42) |
| B1F | GRIMER 20%, SLUGMA 20%, KOFFING 20%, RATICATE 20% (all 35–40), MAGMAR 10% (35), WOBBUFFET 5% (35–41), DITTO 5% (35–38) |

- CASTFORM (Generation 3, before the Champion) is gone from 3F and is now not catchable anywhere.
- MAGCARGO is gone from the Mansion; SLUGMA evolves at 33, so one caught here evolves at its next level. The B1F is now the only place with wild MAGMAR.
