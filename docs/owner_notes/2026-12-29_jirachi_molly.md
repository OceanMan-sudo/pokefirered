# MOLLY's wish (JIRACHI quest)

**State:** built and tested by the owner in DILFORD CHAMBER (29 December 2026, "everything functions and the event is awesome"), then moved to **LIPTOO CHAMBER** the same day for more room; tested there too ("works like a charm"). **Finished.** His last change: on return visits her mother says the UNOWN never meant to hurt anybody and everyone is safe now. The whole quest: [JIRACHI](2026-12-29_jirachi.md).

## Touches after TORY's quest (owner, 30 December, to test)
- **Her father is a SCIENTIST now** (`OBJ_EVENT_GFX_SCIENTIST`): the TRAINER TOWER owner has no walking frames, so he slid. The gray-haired copy (`OBJ_EVENT_GFX_RUINS_RESEARCHER`, 210) is unused; keep it, or the sprites after it would be renumbered.
- **ENTEI gets a little puff** when it comes out and goes in; at its first appearance the fire follows 20 frames later.
- **The CLEFAIRY's chime** plays on "MOLLY's wish has come true!", not on the star. TORY's too.

## Moved to LIPTOO CHAMBER (29 December, owner's idea after his test)
- Against DILFORD's back wall everything was squeezed together, and that island belongs to BRUNO and BRAWLY. DILFORD is its original empty room again.
- **The owner cleared the middle himself in Porymap** and kept the ruins around it, with a wide gap at the back (x 10-12): use his room as it is. The ruins were only decoration; the blasts need only go toward the back (owner).
- **Staging:** MOLLY at (11, 6). In the fight ENTEI has the centre, MOLLY is at (7, 7), the player at (15, 7), the camera at (11, 6): anyone on row 8 or below is behind the text box. The first three blasts hit the back ruins, the last goes through the gap to the wall. Her parents appear in the gap and the three meet in the middle, where they stay: (10, 6), (11, 6), (12, 6). ENTEI is petted at (14, 7).
- **Played in an emulator:** the rescue from all four sides, puzzle solved and (from below) unsolved, dazed parents, out and in by the door, petting from below, again, and from above, afterwards without ENTEI.

## As built (29 December)
- **Final decisions (owner):** the mother's "you've grown so much" line is out; after MOLLY's last cheer comes a box with only "MOLLY!" in the POKeMON text colour (ENTEI speaking, never said outright); **a player who released ENTEI is locked out, on purpose: no safety net.**
- First in DILFORD CHAMBER, row 2 along the back wall (moved since, see above). Texts: LIPTOO's `scripts.pory`.
- MOLLY tells her story once per visit, then a short line. With ENTEI in the party (not an Egg) the rescue follows at once, no yes/no. The parents are dazed until the player leaves.
- Before the stone puzzle the room is dim; ENTEI's first fire lights it up for the fight, and it is dim again after the white flash.
- **Trap found:** `fadeoutbgm` before the end of the scene hung the game when leaving the room (now a rule in [CLAUDE.md](../../CLAUDE.md)).
- **Played in an emulator:** hidden before the notes; first and second talk without ENTEI; the rescue from all three sides, puzzle solved, and from below unsolved; dazed parents; out and back in by the door; petting from both sides and twice in a row; afterwards without ENTEI; the CLEFAIRY's note, chime, and two, one and no wishes left. Not judged: how the sounds feel together.
- ![The scene](molly_rescue_game.png)

## The owner's idea (29 December)
- The CLEFAIRY's note: "A girl in the TANOBY RUINS wishes to be reunited with her father. Help free MOLLY's father from the power of the UNOWN!"
- With ENTEI in the party, ENTEI comes out, shoots fire at the ruin's walls, and frees her father. No UNOWN sprites: the fire at the walls stands for the fight.
- The wish is then marked on the CLEFAIRY's note.

## The owner's version (29 December, second round; replaces Claude's first draft)
- MOLLY is **inside** the most open chamber (Claude's choice of room). She is distressed: the UNOWN took her father. She mentions the drawings of a big red POKeMON in his research books and wishes it were here to save him.
- With ENTEI in the party she notices it and asks for help. **No refusing.** ENTEI comes out, dramatic music, it blasts here and there while MOLLY cheers, ENTEI's and the UNOWN's cries going back and forth with each blast; the last one hits the top wall. The white flash lingers until her father is there, disoriented.
- MOLLY is grateful: her wish came true. Leave and return: her father is himself again and thanks the player for freeing him from the spell of the UNOWN; MOLLY thanks the player too.
- With ENTEI in the party, it can come out and MOLLY pets it, **every time**, not once.
- The CLEFAIRY then notes the finished wish with a celebratory chime and says how many wishes are left.
- Sprites: the little girl; for her father whichever existing sprite is closest. The canyon's stone puzzle must not break any of it. Claude drafts the dialogue, he reviews it.

## Claude's plan (sent 29 December, waiting for his answer)
- **Room:** DILFORD CHAMBER. All seven are the same size with inner walls; this one has a straight aisle (x 11) from the door (11, 15) to the back wall, and the scene plays on the open strip in front of it (rows 2-3).
- **Stone puzzle (checked in the files):** it only sets `FLAG_SYS_UNLOCKED_TANOBY_RUINS`, which lifts the chambers' dim light and lets wild UNOWN appear. It removes nothing. Test the scene before and after it.
- **Dead end found (the owner wants it so, see above):** a caught ENTEI (`VAR_ENTEI` 3) never comes back, so releasing it would block this wish and JIRACHI. Proposed: until the wish is granted, ENTEI returns to the crater after a Hall of Fame if the player no longer owns one.
- **State:** hidden until `VAR_JIRACHI_QUEST` is 2; the wish's flag is the "done" state; a FLAG_TEMP keeps her father dazed until the player leaves.
- **New code:** a fireball that flies from ENTEI to a spot on the wall (`DoFireBurst` only makes a ring around an object).
- **Palettes:** ENTEI special slot, little girl pink, SCIENTIST white: no clash.
- **Third round, see below:** the CLEFAIRY, the father and the mother are settled.

## Decided (owner, 29 December, third round)
- **Left CLEFAIRY** holds this wish (`FLAG_JIRACHI_WISH_LEFT`).
- **Every note starts the same way**, saying that someone has made a wish. This one: a girl named MOLLY has lost her parents; go to the TANOBY RUINS; fulfill the wish and save MOLLY's family from the spell of the UNOWN.
- **Her mother comes back too** and calls for MOLLY. A fitting woman sprite.
- **Father:** the TRAINER TOWER owner's sprite, hair white or gray if that causes no trouble. It needs its own copy (next sprite number, 210), so the tower's owner keeps his dark hair; same white palette, no new colours.
- Claude suggests (waiting for his answer): gray hair and WOMAN_2 for the mother ([picture](molly_family_sprites.png)). Both use the white palette, so nothing clashes with MOLLY (pink) or ENTEI (special slot).
- Note and dialogue drafts, with both parents missing, were sent in chat.

## Useful pieces
- **Finishing the wish:** set `FLAG_JIRACHI_WISH_LEFT`, `_RIGHT` or `_BOTTOM`; put the note's text in `data/maps/MtMoon_Square/scripts.pory`. The quest should count only once `VAR_JIRACHI_QUEST` is 2 (the notes are out).
- **Chambers:** `SevenIsland_TanobyRuins_*Chamber`, seven maps of 23x17 with the entrance at the bottom and one straight wall at the back; wild UNOWN, level 25, stay as they are (owner). Entrances and people on `SevenIsland_TanobyRuins`; BRUNO and BRAWLY can stand at (44, 5) and (45, 5), near DILFORD's door (44, 11).
- **ENTEI:** `OBJ_EVENT_GFX_ENTEI` (141, special palette slot, so no other sprite with its own palette in that slot on the same map: matters for MOLLY's and her father's sprites). Fire: special `DoFireBurst` ([SYSTEMS.md](../../SYSTEMS.md)).
- **A party POKeMON popping out beside the player and going back:** OAK's CELEBI scene in `data/maps/PalletTown_ProfessorOaksLab/scripts.inc`.
- **Step triggers:** their script must change its variable, or the game freezes (rule in [CLAUDE.md](../../CLAUDE.md)).
