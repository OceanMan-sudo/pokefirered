# MOLLY's wish (JIRACHI quest)

**State:** not started; to be planned in a new chat (owner, 29 December 2026). Start from the draft below: he hasn't answered it yet. Settle the story, then the dialogue, and build only once he approves. The whole quest: [JIRACHI](2026-12-29_jirachi.md).

## The owner's idea (29 December)
- The CLEFAIRY's note: "A girl in the TANOBY RUINS wishes to be reunited with her father. Help free MOLLY's father from the power of the UNOWN!"
- With ENTEI in the party, ENTEI comes out, shoots fire at the ruin's walls, and frees her father. No UNOWN sprites: the fire at the walls stands for the fight.
- The wish is then marked on the CLEFAIRY's note.

## Claude's draft (sent 29 December, waiting for his answer)
1. MOLLY stands alone outside one of the chambers. Her papa went in to study the UNOWN and never came out.
2. Inside, the chamber looks empty, but someone can be heard behind the back wall. Without ENTEI, that is as far as it goes.
3. Her hint: she keeps dreaming of a big, warm POKeMON that breathes fire, and it feels like her papa.
4. With ENTEI in the party she follows the player in. ENTEI leaps out, roars and blasts the wall; the room shakes and flashes until the wall gives way.
5. Her father stumbles out, dazed, and MOLLY runs to him. ENTEI looks at the two for a moment, then returns to the player.
6. The CLEFAIRY's note gets its star.

## Open questions
- What he would change in the draft; which chamber; sprites for MOLLY and her father (does he have some, or the little girl and a SCIENTIST for now?).
- Which of the three CLEFAIRY holds this wish.
- What happens if ENTEI was released: nothing may become impossible (his rule for the CELEBI event).

## Useful pieces
- **Finishing the wish:** set `FLAG_JIRACHI_WISH_LEFT`, `_RIGHT` or `_BOTTOM`; put the note's text in `data/maps/MtMoon_Square/scripts.pory`. The quest should count only once `VAR_JIRACHI_QUEST` is 2 (the notes are out).
- **Chambers:** `SevenIsland_TanobyRuins_*Chamber`, seven maps of 23x17 with the entrance at the bottom and one straight wall at the back; wild UNOWN, level 25, stay as they are (owner). Entrances and people on `SevenIsland_TanobyRuins`; BRUNO and BRAWLY can stand at (44, 5) and (45, 5), near DILFORD's door (44, 11).
- **ENTEI:** `OBJ_EVENT_GFX_ENTEI` (141, special palette slot, so no other sprite with its own palette in that slot on the same map: matters for MOLLY's and her father's sprites). Fire: special `DoFireBurst` ([SYSTEMS.md](../../SYSTEMS.md)).
- **A party POKeMON popping out beside the player and going back:** OAK's CELEBI scene in `data/maps/PalletTown_ProfessorOaksLab/scripts.inc`.
- **Step triggers:** their script must change its variable, or the game freezes (rule in [CLAUDE.md](../../CLAUDE.md)).
