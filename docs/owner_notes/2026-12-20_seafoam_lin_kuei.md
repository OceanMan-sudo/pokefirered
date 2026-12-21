**Dropped 21 December 2026 (owner, after a playthrough):** Seafoam is FireRed's original again; LIN KUEI and SUB-ZERO are gone from it (their battle pictures, classes and trainers are kept unused, the overworld sprites removed). Only STRENGTH staying on between floors remains. Everything below is history.

# Seafoam Islands rework: the Lin Kuei gauntlet (plan, 20 December 2026)

Status: **21 December 2026 (morning, owner after playing it): FireRed's original Seafoam with its own Strength puzzle, unchanged. The four LIN KUEI are ordinary trainers (they vanish in smoke when beaten) that the owner places in Porymap; SUB-ZERO's opening at the doors, his B4F battle where ARTICUNO stood and the ladder down to ARTICUNO stay.** Sprite fixes asked for: overworld sprites too big (shrink to FireRed's size), white specks in both battle pictures; SUB-ZERO pauses after his ! and ? (done). Fixed sprites made 21 December in `dev_scripts/lin_kuei/out/` (overworld figures 20 and 21 pixels tall, FireRed's own size (owner: 23 and 25 were still too big), `TARGET` in `make_overworld.py`; white pockets inside the battle pictures filled with the colours round them, pure white joined to the outside (under the warrior's arm) made background, `make_trainer_pics.py`), [before/after](2026-12-21_lin_kuei_sprite_fixes.png); approved by the owner and installed 21 December with two more fixes: the warrior's front-facing eyes redrawn, and the side frames turned to face west (the game flips them for east; they had faced east) with an eye on both. Every overworld sprite has walking frames (10 frames, `sAnimTable_Standard`). The ice-gauntlet rebuild and the boulder-pushing warriors were both dropped. Story, dialogue, teams and sprites from below still stand.

## Current plan (owner, 21 December 2026)

The owner wasn't happy with how the rebuilt rooms were going, so Seafoam 1F-B4F went back to FireRed's own rooms (game files restored from before commit `5c46189`; the B6F and Pit maps were deleted).

- ~~**Boulders:** the original Strength boulders and holes stay, but only the LIN KUEI push them in, and only once beaten. The player's Strength won't move them. Original Seafoam drops one pair of boulders per floor (1F -> B1F -> B2F -> B3F, where they block the B3F current; then a pair on B3F -> B4F stops the B4F current), so there are **four warriors, one per floor on 1F, B1F, B2F and B3F**, each beside their floor's holes. Beaten, a warrior pushes the pair in and vanishes in smoke; the next pair appears below as in the original. The two pit-room warriors are dropped.~~ (dropped 21 December morning: the player pushes the boulders as in FireRed)
- **SUB-ZERO's opening scene** plays exactly as agreed (dialogue below) at **either entrance** of 1F (a trigger just inside each door).
- **SUB-ZERO stands on ARTICUNO's old platform on B4F** (9, 2) (placeholder BLACKBELT sprite for now, no script). **A ladder down is right beside him on his left** (8, 2) (owner moved it one step right, 21 December), in both B4F layouts (normal and `CurrentStopped`). Beat him to get the BLIZZARD TM, then he turns to ice and fades.
- **ARTICUNO's room is the new map `SeafoamIslands_B5F`** (19x18, `gMapGroup_SpecialArea` number 65): the earlier B6F draft (ARTICUNO on a raised platform in a pool) made taller (4 more rows of water and 1 more of shore) and entered by a ladder on the shore (9, 15) instead of a door. ARTICUNO is at (9, 3), moved there from B4F with its original script (now `SeafoamIslands_B5F_EventScript_Articuno`); the ZAPDOS-style boss battle in hail is still to do. Built by `python3 dev_scripts/seafoam/articuno/build.py` (rewrites B5F's `map.bin` and B4F's ladder square; don't rerun after Porymap edits to B5F). Pictures: [ARTICUNO's room](seafoam_articuno_room.png), [B4F platform](seafoam_b4f_platform.png).
- Items: the original ones for now; the owner will swap some later.

**Built 21 December (in the game, builds cleanly, not yet played):** sprites, classes, the five trainers with the agreed teams; warriors 1-4 on 1F, B1F, B2F, B3F beside their boulders, which were moved right next to the holes (1F (22, 8) and (31, 8), warrior (32, 8); B1F (22, 8) and (29, 8), warrior (30, 8); B2F (23, 8) and (28, 8), warrior (29, 8); B3F (6, 17) and (9, 17) over the holes, warrior (9, 16), pushing down); the player's Strength blocked; SUB-ZERO's opening at both doors; his B4F battle with locked hail and TM14; the Route 20 reset switched off. Details in [SYSTEMS.md](../../SYSTEMS.md). The warriors' lines kept the agreed order, so the 1F warrior has the first set (the B1F warrior's "The ice cracks beneath you!" line was written for the dropped thin ice).

**Still to do:** ARTICUNO's boss battle in hail (like ZAPDOS); TM14 is still also in the Pokémon Mansion B1F item ball (what replaces it is the owner's call); NEVERMELTICE out of Icefall Cave and into Seafoam; the owner's item swaps.

## Superseded: the ice-gauntlet rebuild (20-21 December, dropped)

Kept as history. None of the room work below is in the game any more.

000. **In the game (21 December):** all rooms written into the game by `dev_scripts/seafoam/rect/install.py` for the owner's Porymap review: Seafoam 1F-B4F use the new layouts (old boulders, items, ARTICUNO and current triggers removed; B3F/B4F's old map scripts switched off), new maps B5F, B6F and Pit; every ladder and door wired (Route 20's doors -> 1F warps 0 west, 1 east). Not yet: trainers, items, the GRANDMASTER and ARTICUNO scenes, the thin-ice fall into the Pit, music. B3F's warrior now walls off the ladder (two rocks beside him on the EXIT island; owner). **After the owner's Porymap pass, never rerun install.py** (it overwrites map.bin); edit the maps directly.
00. **Current approach (owner, 21 December, "option 2"):** every room is the first concept's own layout ([draft](2026-12-20_seafoam_draft.png)) inside a plain rectangular cave wall of FireRed's wall pieces, inner rock squares as single rock lumps; the owner then tidies them in Porymap and comes back if something can't be made to match. 1F holds both entrances in one map, the two rooms split by a two-rock wall. Scripts: `dev_scripts/seafoam/rect/` (`rooms_rect.py` the grids, `make_rooms.py` paints, checks and draws them); previews in [seafoam_rect/](seafoam_rect/). The Icefall-based B1F/B2F below are superseded (owner didn't want reused Icefall rooms). **Owner's notes on these (21 December) and what changed:** 1F taller, with an open hall ahead of the west door where SUB-ZERO stands (4 squares in) and plain ground below the NUGGET room; B1F's WATER STONE moved left, off the route (14 moves); B2F good, the owner edits it in Porymap; B3F's first currents made no sense (you could surf straight to everything), so it is now river bands: every water row is a current, alternating left and right, with still eddies and 2x2 water rocks (Icefall Cave's), so control only comes where a current stops you (16 moves; items 12 and 10); B4F fine, now with a north cave exit past warrior 4; **B5F** = SUB-ZERO's hall, no water, north exit to **B6F** = ARTICUNO's island room (entered from the south); pit room has two warriors (B4F has no thin ice, so only B2F drops into it). **B3F replaced by the owner's own design (21 December):** a 3x3 grid of islands joined by one-way currents, corners between islands are 2x2 rocks in the water: START->A->B->E->C; C->A, C->D (item; D->START), C->G; G->F (item; F->D); G->EXIT (warrior, ladder down); nothing between E and EXIT. Solution START, A, B, E, C, G, EXIT (21 moves). **B6F:** ARTICUNO on a raised platform (owner: elevated), the platform, stairs and pool edges copied from the original B4F with its current water swapped for still water of the same shapes. Earlier sizes: 1F (32x12), B1F (18x15, 16 moves, WATER STONE 13), B2F (12x12, one thin-ice route of 14 steps past the REVIVE), B3F (24x14, currents; water has no shore pieces yet), B4F (20x16), B4F hall (GRANDMASTER, ARTICUNO's island pool behind him; entered from B4F's corridor by a cave passage), pit room (12x9).
0. **21 December: thin ice is plain FireRed thin ice** (owner): no Sootopolis-style code. Thin ice cracks once you step off it and a cracked tile drops you to the pit room, as the game already does; the thin-ice puzzle just has to be slightly trickier than the earlier B2F draft. **In-wall previews:** `dev_scripts/seafoam/shell/` (`rooms.py` holds the designs, `build.py` builds them on copies of the original layouts, checks them with its solver and draws [the previews](seafoam_shell/)). Ice on the raised floors replaces the floor and its white rim; it meets the rock walls directly, as in Icefall Cave B1F. Suggested: the east door's room is 1F's walled-off south-east corner (no new map; its old ladder removed).
0b. **Owner's notes on the 21 December previews:** an improvement; both entrances leading to 1F is liked (east corner = NUGGET room). Fix: (a) ice on the raised floors looks mismatched, so keep ice off raised floors and their white rims (ice only on plain lower floor, with Icefall's edge pieces); (b) remove space the design doesn't use instead of keeping it (e.g. B1F's right third); the original map can be cut down or reshaped, as long as walls still join like the original; (c) never put a ladder inside the ice: the ice leads to an open walking area, and the ladder is on that. **Second previews (21 December) follow these rules:** 1F route = south hall, raised walk, north-east rink (ladder on the floor beside it), optional ICE HEAL rink in the middle room, NUGGET rink by the east door; B1F = west rink from the ledge stairs (WATER STONE optional), raised walk, warrior, ladder; B1F's right third cut off and closed with the original east wall's own pieces (`cut_east` in `rooms.py`), its unreachable bottom pocket filled with rocks. Still roomy: the raised walks on both floors (original FireRed walkways). **Owner (21 December):** 1F is good (he may adjust it in Porymap). B1F should be smaller and he will fix walls himself if needed, so rooms may be rebuilt freely. Ice touching a raised ledge's rim looks mismatched (seen at B1F's ledge): keep ice off raised ledges entirely, including touching them. **Third B1F:** built on Icefall Cave B1F's shell (24x20), whose rink already has FireRed's own ice edges; its big ice rock is kept; ladders swapped (arrival top left, a hole ladder below the rink); 20 moves, WATER STONE 12. **Owner approved B1F (21 December)** and asked to keep the first concept's simplicity (small rooms, as in [the draft](2026-12-20_seafoam_draft.png)). **B2F preview:** Icefall Cave 1F's shell, its two unreachable right-hand rooms cut off (`b2_cut`; the two corner joins at (12, 10) and (11, 18) may need a touch in Porymap), its back-cave door and outside door walled over. Arrive by the ladder top left, hop down the ledge, cross the thin ice: one safe route only (13 steps: in at (3, 15), down, right to (5, 16), down, right along the bottom to (9, 17), up to (9, 15), left, up to the exit (8, 14)), passing the REVIVE at (6, 16). Then up past the warrior's gap (8, 10) to the ladder down (8, 4).
1. **Build inside existing room walls** (owner, 20 December): never paint new walls by script. For each room pick an existing room with proper walls (current Seafoam 1F–B4F, Icefall Cave rooms, old B4F pool for ARTICUNO's island), copy it, and change only the inside (ice, thin ice, rock lumps, water, items). If a room truly needs a new shape, ask the owner to draw the shell in Porymap.
2. Design each puzzle to fit that room's floor, check it with the solver (`dev_scripts/seafoam/verify.py`; thin-ice sections need a path touching every tile exactly once), and send the owner **real screenshots** (`dev_scripts/render_map.py`) before writing anything into the game.
3. Rooms needed: 1F (west door, GRANDMASTER scene), B1F–B4F (four trials; B4F ends at the GRANDMASTER), a separate ARTICUNO room past him (island in water), the east-door room (NUGGET), two pit rooms.
4. Then wire up: new maps and warps, items, the thin ice (FireRed's own: cracked tile stepped on again -> fall to the pit via `setholewarp` + `warphole`; no Sootopolis code, owner 21 December), the old boulders/currents/flags retired, BLIZZARD out of the Mansion and NEVERMELTICE out of Icefall Cave, sprites (`dev_scripts/lin_kuei/out/`), classes LIN KUEI and GRANDMASTER, trainers, scenes (smoke vanish, ice fade), the hail-locked SUB-ZERO battle and the ARTICUNO boss battle in hail.

## Decided by the owner (20 December)

- The Strength boulder puzzle goes completely. Seafoam is rebuilt from scratch as a five-floor gauntlet (1F to B4F) with ice-floor puzzles. It is optional: the west rock opening on Route 20 still lets players skip it.
- Entrances (owner, 20 December): the **west** door (1F (6, 21)) is the dungeon. The **east** door (32, 21) leads to a separate one-floor room with its own ice-slide puzzle and a NUGGET at the end, so that entrance stays open.
- Story: on entering, the GRANDMASTER of the LIN KUEI wonders what a child is doing there, works out that the player is after ARTICUNO, challenges them to face his clan "in Kombat", then walks off. Then the ice puzzles.
- Each floor has a Lin Kuei warrior as a trial. No healer anywhere.
- Cracked ice drops the player into a **pit room** with more LIN KUEI as punishment; its ladder leads back up to the floor they fell from.
- Warriors vanish in smoke when beaten; the GRANDMASTER turns to ice and fades away.
- Names (owner, 20 December): warriors are class LIN KUEI, name WARRIOR. The boss is shown as **GRANDMASTER SUB-ZERO**: a trainer name holds only 11 letters, so that is class GRANDMASTER (own class, 11 letters, under the 12-letter class limit) and name SUB-ZERO. Dialogue after the owner sees the build.
- Pit-room LIN KUEI battle once only (owner). NEVERMELTICE stays in the Game Corner prize room too (owner).
- Items (owner): ICE HEAL, WATER STONE, REVIVE, BIG PEARL, DIVE BALL, NEVERMELTICE in the dungeon, NUGGET in the east room. NEVERMELTICE is removed from Icefall Cave B1F (Four Island).
- Sprites from the owner (20 December): 64x64 trainer pictures for the WARRIOR and GRANDMASTER (need cutting to 16 colours with a transparent background; a test cut holds up) and an overworld sheet with 2 frames per direction (needs rebuilding into 16x32 frames: stand plus two steps for down, up and one side).
- Sprites converted 20 December (not wired into the game yet): `dev_scripts/lin_kuei/` (`make_overworld.py`, `make_trainer_pics.py`, sources in `source/`, results and previews in `out/`). Overworld: the owner's sheet has about 5.6 screen pixels per sprite pixel; each frame is sampled on that grid, squeezed to 16 wide, the sheet's right-facing side frames mirrored to face left, the up-walking steps made by lifting one leg (the sheet's up frames barely differ), ten frames in FireRed order (the 10th a copy of facing down), outer light pixels turned into outline. Both overworld sprites share one 16-colour palette (two skin tones kept, blues made a little more vivid), so they can share the special slot (ARTICUNO uses the pink slot). Trainer pictures: background removed by a near-white flood fill with the silhouette closed afterwards (a plain flood ate the GRANDMASTER's white shoulder fur, owner 20 December), 16 colours each, with the POKé BALL red and the skin tones kept as fixed palette entries (plain colour reduction lost them) and red used only inside the ball.
- Ice: slippery ice (slide until you hit something) **and cracked ice** (it breaks after being stepped on and drops you to the floor below). Both behaviours are already in Seafoam's tileset (`MB_ICE`, `MB_THIN_ICE`, `MB_CRACKED_ICE`; Icefall Cave uses the same `gTileset_SeafoamIslands`), so no new art is needed.
- B3F: the water currents stay as a puzzle that pushes the player while surfing, if it can be made to work.
- The GRANDMASTER gives the BLIZZARD TM (TM14) after his battle. TM14 is **removed** from the Pokémon Mansion B1F.
- ARTICUNO is a boss battle like ZAPDOS (`FLAG_BOSS_BATTLE`, see SYSTEMS.md), with **hail for the whole battle**, as is (no level change to make up for it). BLIZZARD already never misses in hail in this hack (`src/battle_script_commands.c`), so Articuno's never misses there.
- The owner has the trainer sprites and a version of the overworld sprites.

## Proposed shape (not yet confirmed in detail)

Draft picture: [2026-12-20_seafoam_draft.png](2026-12-20_seafoam_draft.png), made by `dev_scripts/seafoam/` (`make.py` generates and solver-checks the slide puzzles: every puzzle can always get back to its start, so no soft-locks; `render.py` draws it). Solutions: east room 9 moves, B1F 12 (WATER STONE 9), B4F 12 (NEVERMELTICE 12); B2F cracked ice has 3 routes across, all past the REVIVE. B3F currents are a concept only.

| Floor | Idea |
|---|---|
| 1F | Entrance; GRANDMASTER scene; a short ice strip to teach sliding |
| B1F | First slide puzzle; warrior 1 in a one-tile gap at the end |
| B2F | Bigger puzzle with cracked ice (falling drops you to B3F, or a pit room); warrior 2 |
| B3F | Current-surfing puzzle; warrior 3 on an island; beating him calms the currents |
| B4F | Warrior 4 at the door, then the GRANDMASTER, then ARTICUNO's chamber |

- Warriors are spotting trainers; when beaten they bow and vanish in smoke, opening the gap.
- Floors drafted by a build script and every puzzle checked by a solver so nothing can trap the player; the owner then tidies in Porymap.
- No wild encounters while sliding.
- Original Seafoam items to place again (or replace): ICE HEAL (1F), WATER STONE and REVIVE (B1F), BIG PEARL (B2F), hidden NUGGET (B3F), ULTRA BALL and hidden WATER STONE (B4F).
- The `SeafoamIslands_B3F/B4F_CurrentStopped` layouts and the boulder flags can be retired.
- Five new trainers (four warriors, the GRANDMASTER) fit in the free trainer slots (748–767).

## Owner's corrections to the first tile draft (20 December)

- The script-painted walls and shores were a mess (pieces that don't join up): **rejected**. Walls must join like the original Seafoam and Icefall Cave rooms.
- ~~Cracked ice works like Emerald's Sootopolis Gym~~ (dropped 21 December by the owner: plain FireRed thin ice, the puzzle a little trickier than the earlier draft).
- **ARTICUNO is not on the GRANDMASTER's floor:** past SUB-ZERO the player walks on into a new room where ARTICUNO waits on an island surrounded by water.

## Build, step 1: floors in real tiles (20 December, rejected, see above)

Picture: [2026-12-20_seafoam_floors.png](2026-12-20_seafoam_floors.png). `dev_scripts/seafoam/designs.py` holds every room as a character grid; `autotile.py` paints them with Seafoam's tiles, choosing each wall and shore piece from how the original Seafoam and Icefall Cave rooms draw the same surroundings (lone rocks become rock lumps; floor at elevation 3 so nothing is blocked by an elevation change); `verify.py` checks that the exit, every item and warrior can be reached and that nothing soft-locks (sliding, currents and surfing modelled); `preview.py` draws them. Nothing written into the game's layouts yet; waiting for the owner's look. Falling: thin ice breaks to a hole and `VAR_TEMP_1` = 1 (`src/field_tasks.c`), the map's frame script then uses `setholewarp` + `warphole` to land at a fixed spot in the pit room.

## Later (after version 1.0)

- Post-Champion rematch with GRANDMASTER SUB-ZERO in Seafoam at a higher level, with his own boss-battle mechanics (owner, 20 December; to discuss). His post-battle line hints at it.

## Still open

- Owner's OK on the toned-down warrior movesets (below).

- Owner's verdict on the draft floors.
- Owner's look at the converted sprites.
- Warrior names, teams and dialogue; the GRANDMASTER's scenes.
- ARTICUNO's level and moves.

## Dialogue (agreed 20 December; one block = one text box)

**Opening scene** (1F, first entry): GRANDMASTER faces up, "!" over him, turns: "A kombatant approaches." / walks to the player, "?" / "No… not a kombatant. / A child." / "A child who seeks the power / sleeping within this island." / "The power of a legend / with the ability to freeze." / "Tell me, child. / Do you think yourself worthy?" / "Then prove it. / Challenge the LIN KUEI." / "Face my clan in MORTAL KOMBAT, / and seek me in the depths below." / freezes and fades.

**Warriors** (before / defeat / after, then smoke):
- B1F: "This fight will be your last!" / "Excellent." / "The trials have only begun."
- B2F: "The ice cracks beneath you!" / "Impressive." / "Watch your step, child."
- B3F: "Feel the chill of despair!" / "Well done." / "The GRANDMASTER awaits below."
- B4F: "You cannot evade me!" / "Flawless victory." / "For the LIN KUEI!"

**Pit warriors** (once only):
- "I will shatter you!" / "Freezing vibrations!" / "Climb, child. The ice does not forgive twice."
- "Violence begets violence!" / "With your heart so cold!" / "Fall again, and we will be waiting."

**GRANDMASTER SUB-ZERO**: "You defeated my LIN KUEI? / That is no small feat." / "You are persistent, child. / But now you test my patience." / (trainer battle music starts) / "I am SUB-ZERO… / And I will freeze your soul!" / battle. Defeat: "Defeated… by a child?" After: "…Hm. The cold did not / break you. Impressive." / "You have earned passage / beyond this hall." / "Take this as well. Let it / remind you of our kombat." / (TM14 BLIZZARD) / "The legend waits ahead. / Show it the same resolve." / "But know this, child. / Our battle is not yet ended." / "Return when you stand above / all others in this land." / "Then you will face the / GRANDMASTER at full strength." / freezes and fades.

## Teams (20 December)

The player should have **six badges** by Seafoam (cap 50); earlier is at their own risk (owner).

**GRANDMASTER SUB-ZERO** (owner's teams): CLOYSTER 46 (Iron Defense, Blizzard, Spike Cannon, Surf; LEFTOVERS; Skill Link), DELIBIRD 45 (Aurora Veil, Blizzard, Brave Bird, Destiny Bond; QUICK CLAW; Vital Spirit), PILOSWINE 46 (Blizzard, Earthquake, Take Down, Curse; NEVERMELTICE; Thick Fat), DEWGONG 46 (Blizzard, Perish Song, Surf, Sing; WIDE LENS; Ice Body), SNEASEL 47 (Ice Punch, Night Slash, Brick Break, Blizzard; BRIGHTPOWDER; Snow Cloak). Permanent hail for the whole battle; **the player can't change the weather** (weather moves fail). Opening: hail animation, then "The air turns bitter cold… / SUB-ZERO has summoned a blizzard!"

**Warriors** (owner's species and levels; moves Claude's, toned down at the owner's request; no held items):
- B1F: CROBAT 45 (Inner Focus): Air Slash, Poison Fang, Bite, Haze
- B2F: SCIZOR 45 (Swarm): Metal Claw, X-Scissor, Brick Break, Quick Attack
- B3F: DEWGONG 44 (Thick Fat): Aurora Beam, Surf, Headbutt, Rest; JYNX 44 (Oblivious): Ice Punch, Psychic, Double Slap, Fake Tears
- B4F: HITMONCHAN 44 (Iron Fist): Ice Punch, Thunder Punch, Mach Punch, Detect; HITMONLEE 44 (Limber): Jump Kick, Blaze Kick, Rolling Kick, Foresight
- Pit under B2F: DEWGONG 44: Icy Wind, Aqua Jet, Headbutt, Rest; PILOSWINE 44: Ice Shard, Bulldoze, Take Down, Fury Attack
- Pit under B4F: DELIBIRD 44 (Vital Spirit): Ice Punch, Drill Peck, Present, Ice Shard; CLOYSTER 44 (Shell Armor): Icicle Spear, Aurora Beam, Clamp, Withdraw
