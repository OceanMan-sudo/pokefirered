# The lonely kid's wish (JIRACHI quest, second wish)

**State:** **finished and tested by the owner (30 December 2026): "The tory quest is incredibly wholesome", no issues.** At his request PLUSLE, MINUN and DEOXYS now get a little puff when they come out of or go into their balls (to test). Order of the wishes and awkward cases [checked](2026-12-29_jirachi.md#the-wishes-in-any-order-checked-by-claude-in-the-emulator-30-december-2026). He is TORY. He approved the story, the dialogue, a yes/no before the two are given away, and the small fountain. The whole quest: [JIRACHI](2026-12-29_jirachi.md). Next after his test: the third wish, the grieving man.

## The owner's idea
- A lonely kid somewhere wishes he had friends; you give him a PLUSLE and a MINUN. (Not based on TORY by name; the owner didn't know him.)
- Every CLEFAIRY's note starts "Someone has made a wish!", says who and where, and asks the player to fulfill the wish.

- **Owner, 29 December (later):** this is the TORY-like wish: help the boy overcome his fear of POKeMON and make friends with a PLUSLE and a MINUN. It takes place in [CELADON PARK](2026-12-29_celadon_park.md), which is built (29 December; this answers question 1; the quiet lawn at (38-45, 16-21) was made with him in mind).

## As built (30 December; [picture](2026-12-30_tory_quest.png))
- **Note:** the right CLEFAIRY; chime and count as MOLLY's (`FLAG_JIRACHI_WISH_RIGHT`, `FLAG_JIRACHI_TOLD_WISH_RIGHT`).
- **Gatehouse** (`CeladonPark_Gatehouse/scripts.pory`): TORY at (10, 9) from the start of the game (owner, 30 December) until the wish is granted; before `VAR_JIRACHI_QUEST` 2 he only tells of the stampede. His whole story once per visit; other lines with none or only one of the two. With both: a yes/no that says they stay for good. The player walks to (9, 11), the scene plays, and the three run out to the park.
- **Safeguards** (`CheckMonsForTory`, `GiveMonsToTory`, `src/field_specials.c`): Eggs don't count; another POKeMON that can battle must stay; held items go back to the BAG, and nothing happens if one is MAIL or doesn't fit; with several PLUSLE or MINUN the lowest-level one goes.
- **Park** (`CeladonPark/scripts.pory`): TORY at (18, 45) by the small fountain, PLUSLE and MINUN walking on row 47.
- **DEOXYS (owner's idea):** its sprite uses a shared colour slot, so it fits. With DEOXYS in the party, talking to TORY brings it out, every time, as with MOLLY and ENTEI. The first time he recognises the green light that kept him company (from the movie; `FLAG_TORY_MET_DEOXYS`). **These lines are Claude's and not reviewed yet**, like "Let's go and play in the park!", the yes/no text, the "still together" line and MINUN's trash can.
- **Freeze found and fixed:** see [BUG-30](../../BUGS.md).
- **Debug menu:** BATTLE, LEGENDARY, TORY'S WISH (gives both; leave two places free).
- **Played in an emulator:** the scene from all three sides, saying no, one, none, no other fighter, held items, the park, DEOXYS from all four sides, twice in a row and 40 times at random moments, by day and night, the note before and after. Not tried: MAIL, a full BAG.

## The owner's story (30 December): he is TORY
- **TORY** stands in the CELADON PARK **gatehouse**, afraid of playing with POKeMON. His wish: to get over his fear.
- He hints that he used to be friends with two Electric POKeMON from HOENN, but they were separated. That tells the player to bring PLUSLE and MINUN.
- It only works with **both in the party**. The player gives them to him.
- **Scene:** at first he is afraid, then the two win him over. He thanks the player.
- The next time the player enters the park, TORY is with PLUSLE and MINUN near the fountain.

**From the movie (Destiny Deoxys):** as a small boy TORY went to the Arctic with his father, Professor LUND; a meteorite startled a herd of SPHEAL, SEALEO and WALREIN and he was caught in the stampede. Since then he likes POKeMON but panics when one comes close. Shy, polite, lonely, from LAROUSSE CITY. He met PLUSLE and MINUN when MINUN's head was stuck in a trash can: he freed it, but ran when they hugged him. MINUN was then captured for a while. At the end he jumped after the two when they fell, and was no longer afraid.

**Claude's plan (approved 30 December):**
- Right CLEFAIRY's note. TORY appears in the gatehouse once the wishes are open (`VAR_JIRACHI_QUEST` 2). Little boy sprite.
- PLUSLE and MINUN can already be caught: Six Island's WATER PATH (Lv 46-49, 15% each) and the HOENN Safari's centre area (Lv 38-40, 10% each).
- Safeguards: Eggs don't count; the player must keep one more POKeMON that can battle; held items go back to the BAG.
- With only one of the two: he asks where its friend is.

## PLUSLE and MINUN in the park: they can be there (tested 30 December)
- The owner asked, because it decides whether the boy is inside or outside. Tried in a test build ([picture](2026-12-30_plusle_minun_test.png)): both walking around, day and night, in the grass, by the pond, beside people and POKeMON of every colour slot, after the START menu, talking to one. No glitches.
- **How:** 12 colours together, so they share ONE palette in the special slot (`PALSLOT_NPC_SPECIAL`). No reflection in water.
- **The one limit:** no other sprite with its own palette may be on the park's map, because there is one such slot: BUTTERFREE, BEEDRILL, HOPPIP's family, TEDDIURSA, EXEGGCUTE, ROSELIA, JIRACHI, OFFICER JENNY, BUTCH, CLAIR, JANINE and more. Shared-colour ones are fine: PSYDUCK, PIDGEY, PIKACHU, CLEFAIRY, JIGGLYPUFF, the NIDORANs, MEOWTH, ordinary people. MISTY, ERIKA, SABRINA, BROCK, LT. SURGE, KOGA, BLAINE and GIOVANNI are shared-colour too. Inside a house is another map.
- **In the game since 30 December:** `OBJ_EVENT_GFX_PLUSLE` (211) and `_MINUN` (212), palette tag 0x1150, cut by `dev_scripts/celadon_park/plusle_minun.py`.

## Open questions (Claude's, sent 29 December, not answered yet)
1. Where is he? Claude's thought: near other kids who play without him, in a town the player already passes through.
2. How does the player get PLUSLE and MINUN: catch and bring them, or a quest that leads to a pair needing a home (Claude's favourite)?
3. Afterwards: he could be out playing with both on every visit, like MOLLY and ENTEI.
4. Which CLEFAIRY: right or bottom (the left one is MOLLY's).

## Useful pieces
- **Finishing the wish:** set `FLAG_JIRACHI_WISH_RIGHT` or `_BOTTOM`. The note, the chime (first time only) and the count: copy `ClefairyLeft` and use `WishesToGo` in `data/maps/MtMoon_Square/scripts.pory`. The chime needs its own flag, as `FLAG_JIRACHI_TOLD_WISH_LEFT` does.
- The quest should count only once `VAR_JIRACHI_QUEST` is 2. Next free: flag 0x20E, variable 0x40BE, sprite 211 (check [FLAGS.md](../../FLAGS.md) and the files first).
- PLUSLE and MINUN need overworld sprites if they aren't in yet, with a row each in `sOverworldMonSpecies`. Never use `fadeoutbgm` in a scene.
- Give it a debug menu entry like MOLLY'S WISH (BATTLE, LEGENDARY).
