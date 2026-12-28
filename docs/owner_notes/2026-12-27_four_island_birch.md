# Four Island: PROFESSOR BIRCH's remote lab (27 December 2026)

Status: **all built and tested by the owner 27 December** ("the event played out well"). Fixed after it: the yard's three POKéMON count as seen in the POKéDEX. BRENDAN and MAY come later.

## Owner's decisions
- The Four Island Day Care goes; BIRCH's remote lab replaces it, in the same building. BIRCH explains that he visits the SEVII ISLANDS to study POKéMON and that his assistants are out assisting.
- He has heard of the player from OAK and gives one of the three HOENN starters. The choice also sets BRENDAN's and MAY's teams later.
- **BRENDAN and MAY's battles wait** until the RUBY/SAPPHIRE quest is finished: where, when, levels and teams are decided then. Don't build them now.
- **The rival's Six Island scene stays as it is**, including his leaving for home. On Four Island he only says he visited BIRCH (no going home, no EGGS).
- Yard: LOTAD, ZIGZAGOON and SKITTY from the owner's Gen 3 sheet (project file `26828.png`), small changes only.
- His place around PALLET comes later.

## Built
- Yard: the three HOENN POKéMON replace DODUO, the NIDORANs and PSYDUCK; each has a cry and a short line. LOTAD in the right pond (18, 9), ZIGZAGOON on a new dirt patch (20-22, 8-9), SKITTY by the left pond (12, 9). Flowers moved. Sign (10, 14): "PROF. BIRCH'S REMOTE LAB".
- The DAY-CARE MAN is gone, so the gate (16, 12-13) is open and the yard can be walked. POKéMON and EGGS left there are collected at Route 5 (same storage).
- Colours: no clash. Each has its own exact palette: ZIGZAGOON special slot, LOTAD blue slot, SKITTY green slot. The only other green sprite on the map is the rival (8, 25), never on screen with the yard. **Don't add blue or green sprites near the yard.** No reflections in the ponds, like EXEGGCUTE.
- Rival: new lines (`FourIsland_Text_RivalVisitedBirch`); he keeps the LORELEI hint. He is object 8 now (`LOCALID_RIVAL`).
- BIRCH's overworld sprite is in (`OBJ_EVENT_GFX_PROF_BIRCH`, special slot).

## Lab (approved and built 27 December, checked in an emulator)
- Same map as the old Day Care (`FourIsland_PokemonDayCare`: the name stays), now 11x11 with OAK's lab tiles and OAK's lab music. Edit it freely in Porymap.
- BIRCH (6, 3) offers TREECKO, TORCHIC or MUDKIP at level 5 from the table; goes to the PC if the party is full. `VAR_BIRCH_STARTER` (0x409B): 0 not offered, 1 offered, 2 TREECKO, 3 TORCHIC, 4 MUDKIP. **Use it for BRENDAN's and MAY's teams.** The other two balls stay on the table.
- The Day Care couple lives in the lab (owner's idea) and helps with the POKéMON. They stand together facing down (owner); the old man's line about ROUTE 5 was removed (owner, 27 December).
- Computer and two posters have short lines (Claude's).
- Four Island POKéMON CENTER: "He set up a remote lab where the DAY CARE used to be."

## BIRCH's lines (approved 27 December; the wording in the game is in the map's `scripts.inc`)
Owner's changes to the first draft: a little more talk before the offer; don't say his assistants are raising the other two; say many HOENN trainers start their journey with these POKéMON.
1. First talk: "Oh, hello there! Sorry about the mess. / I'm PROFESSOR BIRCH, from the HOENN region. / I come out to the SEVII ISLANDS now and then to study the POKéMON here. / Fieldwork beats sitting at a desk! / My assistants are out there right now, giving me a hand. / …Hold on. You're {PLAYER}, aren't you? / PROF. OAK told me all about you! The new CHAMPION, and still working on that POKéDEX! / He says you've got a real way with POKéMON. Coming from him, that's high praise! / You know, HOENN has all sorts of POKéMON you won't find in KANTO. / I brought a few of them along with me. See those three on the table? / Lots of trainers in HOENN start their journey with one of them. / I'd like you to have one, too. Go on, take your pick!"
2. Choosing: "So, you like TREECKO, the GRASS-type POKéMON?" (TORCHIC FIRE, MUDKIP WATER) yes/no
3. After: "An excellent choice! / Many great journeys in HOENN began with that very POKéMON. / Take good care of it, {PLAYER}!"
4. Later talks: "How's your {starter} doing? / If you see my assistants out there, tell them not to skip lunch!"

## Lab music (27 December, owner approved)
Emerald's `mus_birch_lab`, unchanged, as `MUS_RSE_BIRCH_LAB` (353), with `voicegroup192`, a copy of Emerald's `birch_lab` instruments made from samples this game already has. Checked in an emulator. Waiting for his ears.

## The old couple is outside (owner, 28 December)
They left the lab for the right side of its door, (14, 14) and (15, 14); the yard's gate at (16, 13) stays free. Same lines, now in `data/maps/FourIsland/`. The owner placed BRENDAN at (3, 6) and MAY at (4, 6) himself (Porymap); no script depends on where they stand.
