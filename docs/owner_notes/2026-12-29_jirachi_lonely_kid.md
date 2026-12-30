# The lonely kid's wish (JIRACHI quest, second wish)

**State:** not started; to be planned in a new chat (owner, 29 December 2026). Settle the story, then the dialogue, and build only once he approves. The whole quest: [JIRACHI](2026-12-29_jirachi.md). The model to follow: [MOLLY](2026-12-29_jirachi_molly.md), finished and tested.

## The owner's idea
- A lonely kid somewhere wishes he had friends; you give him a PLUSLE and a MINUN. (Not based on TORY by name; the owner didn't know him.)
- Every CLEFAIRY's note starts "Someone has made a wish!", says who and where, and asks the player to fulfill the wish.

- **Owner, 29 December (later):** this is the TORY-like wish: help the boy overcome his fear of POKeMON and make friends with a PLUSLE and a MINUN. It takes place in [CELADON PARK](2026-12-29_celadon_park.md), which is built (29 December; this answers question 1; the quiet lawn at (38-45, 16-21) was made with him in mind).

## The owner's story (30 December): he is TORY
- **TORY** stands in the CELADON PARK **gatehouse**, afraid of playing with POKeMON. His wish: to get over his fear.
- He hints that he used to be friends with two Electric POKeMON from HOENN, but they were separated. That tells the player to bring PLUSLE and MINUN.
- It only works with **both in the party**. The player gives them to him.
- **Scene:** at first he is afraid, then the two win him over. He thanks the player.
- The next time the player enters the park, TORY is with PLUSLE and MINUN near the fountain.

**From the movie (Destiny Deoxys):** as a small boy TORY went to the Arctic with his father, Professor LUND; a meteorite startled a herd of SPHEAL, SEALEO and WALREIN and he was caught in the stampede. Since then he likes POKeMON but panics when one comes close. Shy, polite, lonely, from LAROUSSE CITY. He met PLUSLE and MINUN when MINUN's head was stuck in a trash can: he freed it, but ran when they hugged him. MINUN was then captured for a while. At the end he jumped after the two when they fell, and was no longer afraid.

**Claude's plan (sent 30 December, waiting for his answer; the dialogue draft is in the chat):**
- Right CLEFAIRY's note. TORY appears in the gatehouse once the wishes are open (`VAR_JIRACHI_QUEST` 2). Little boy sprite.
- PLUSLE and MINUN can already be caught: Six Island's WATER PATH (Lv 46-49, 15% each) and the HOENN Safari's centre area (Lv 38-40, 10% each).
- Safeguards: Eggs don't count; the player must keep one more POKeMON that can battle; held items go back to the BAG.
- With only one of the two: he asks where its friend is.
- Open: a yes/no before the two are given away for good (Claude: yes); which fountain (Claude: the small one by the entrance).

## PLUSLE and MINUN in the park: they can be there (tested 30 December)
- The owner asked, because it decides whether the boy is inside or outside. Tried in a test build ([picture](2026-12-30_plusle_minun_test.png)): both walking around, day and night, in the grass, by the pond, beside people and POKeMON of every colour slot, after the START menu, talking to one. No glitches.
- **How:** 12 colours together, so they share ONE palette in the special slot (`PALSLOT_NPC_SPECIAL`). No reflection in water.
- **The one limit:** no other sprite with its own palette may be on the park's map, because there is one such slot: BUTTERFREE, BEEDRILL, HOPPIP's family, TEDDIURSA, EXEGGCUTE, ROSELIA, JIRACHI, OFFICER JENNY, BUTCH, CLAIR, JANINE and more. Shared-colour ones are fine: PSYDUCK, PIDGEY, PIKACHU, CLEFAIRY, JIGGLYPUFF, the NIDORANs, MEOWTH, ordinary people. MISTY, ERIKA, SABRINA, BROCK, LT. SURGE, KOGA, BLAINE and GIOVANNI are shared-colour too. Inside a house is another map.
- **Not in the game yet.** Ready to add: `git apply dev_scripts/celadon_park/plusle_minun.patch` (sprites 211 and 212, palette tag 0x1150, text colours, POKeDEX rows; it also adds the script that cut them from the owner's sheet). Add the CREDITS.md line (same sheet as JIRACHI's) and SYSTEMS.md row then.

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
