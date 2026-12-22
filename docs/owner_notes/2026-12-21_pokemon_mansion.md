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

- **MR. FUJI's diaries** (below): dialogue draft waiting for the owner, then build.
- OFFICER JENNY asking the player to beat the burglars (ARNIE, SIMON, LEWIS): the owner's earlier idea, maybe a small separate request later.
- **Two trainer lines no longer fit** (owner to reword, perhaps with the new teams): 2F BURGLAR ARNIE after the battle, "The switches here open and close alternating sets of doors." and before it, "I can't get out! This old place is one big puzzle."; 3F SCIENTIST BRAYDON after the battle, "So, you're stuck? Try jumping off over there!" (the jump still works, it just isn't needed).
- Trainer teams (Lv 29–38, FireRed's) and wild tables.

## MR. FUJI's diaries (decided 21 December, **not built**)

Owner's decisions:
- MR. FUJI near the 1F entrance asks the player to collect the four diaries. Reward: TM30 SHADOW BALL.
- PROF. OAK's AIDE on Route 15 gives the CHOICE BAND for 50 species caught instead of TM30.
- The diaries keep FireRed's text, and can be read afterwards from the bookcase in MR. FUJI's house in Lavender.

Build plan (Claude):
- Diaries at 2F (25, 4) July 5, 2F (6, 31) July 10, 3F (8, 16) Feb. 6, B1F (21, 27) Sept. 1. Readable but not collected before talking to him. When collected: flag, no Bag item, and the book tile (0x375, 0x376, 0x377, 0x376) becomes bare table, also on later visits.
- New flags needed (0x118 to 0x11F are free, checked 21 December): quest started, four diaries, quest finished (TM given), aide's CHOICE BAND. The aide needs a **new** flag, not `FLAG_GOT_TM30_FROM_OAKS_AIDE`, or a save that already took TM30 could never get the CHOICE BAND.
- Lavender house: MR. FUJI is away from the player's first arrival on Cinnabar until the quest is finished. He needs his **own** hide flag, because `FLAG_HIDE_POKEHOUSE_FUJI` also hides the nature changer. Never hide him before `FLAG_GOT_POKE_FLUTE`.
- Bookcase: the green one at (3-4, 1). Today it lists magazines; once the quest is finished it offers the four diaries by date.
- Then rerun `dev_scripts/item_locations.py`, and update FLAGS, ITEMS, TM_OVERVIEW, TODO (line "New place for TM30"), DESIGN and the pokedex pages.

### Dialogue draft (Claude, for the owner to edit)

**First meeting:** MR. FUJI: Oh! {PLAYER}! You startled me. / I didn't expect to meet anyone I knew in this old place. / I… left something behind here, a long time ago. Four pages from a diary. / I thought I was ready to come back for them. But I can't seem to make it past this hall. / Would you find them for me, {PLAYER}?
- **YES:** Thank you. You'll find them scattered from the upper floors down to the basement. / You may read them, if you wish. Perhaps someone should.
- **NO:** I understand. Some things are easier left alone. (Asks again next time.)

**Collecting one:** (original diary text) / {PLAYER} carefully tucked the diary entry away. **Fourth:** adds: That's all four entries! MR. FUJI is waiting on the first floor.

**Not finished:** MR. FUJI: You still have {number} left to find. / Please be careful. This house has never been kind to visitors.

**Finished:** MR. FUJI: You found them all… / …… …… / Then you've read them. And you've guessed whose hand they were written in. / We were so proud of what we could do that we never asked whether we should. / It never asked to be born, {PLAYER}. And when it raged, we called it vicious. / I can't undo that. All I can do is care for the POKéMON that people have left behind. / Please, take this. (TM30) / That is SHADOW BALL. I've held on to it for far too long. / I think I can go home now. Thank you, {PLAYER}. (Walks out of the front door.)

**Lavender while he's away, YOUNGSTER:** MR. FUJI went to CINNABAR ISLAND. / He said there was something there he had to face.

**MR. FUJI at home afterwards:** MR. FUJI: I've put the diaries on my bookshelf. / I hid from them for years. I'd rather the truth be where anyone can read it.

**Bookcase afterwards:** POKéMON magazines line the shelf. / MR. FUJI's diaries are tucked in beside them. Which one will you read? (JULY 5, JULY 10, FEB. 6, SEPT. 1, EXIT)

**AIDE, after the CHOICE BAND:** The CHOICE BAND powers up a POKéMON's physical moves. / But the holder can only use the first move it picks, so choose wisely!
