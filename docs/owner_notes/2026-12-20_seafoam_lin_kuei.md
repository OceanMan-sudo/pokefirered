# Seafoam Islands rework: the Lin Kuei gauntlet (plan, 20 December 2026)

Status: **idea agreed, nothing built yet.** The owner wants to see the plan before any change.

## Decided by the owner (20 December)

- The Strength boulder puzzle goes completely. Seafoam is rebuilt from scratch as a five-floor gauntlet (1F to B4F) with ice-floor puzzles. It is optional: the west rock opening on Route 20 still lets players skip it.
- One entrance only (the original has two on Route 20, at 1F (6, 21) and (32, 21)). Which one closes is still to pick.
- Story: on entering, the GRANDMASTER of the LIN KUEI wonders what a child is doing there, works out that the player is after ARTICUNO, challenges them to face his clan "in Kombat", then walks off. Then the ice puzzles.
- Each floor has a Lin Kuei warrior as a trial. No healer anywhere.
- Ice: slippery ice (slide until you hit something) **and cracked ice** (it breaks after being stepped on and drops you to the floor below). Both behaviours are already in Seafoam's tileset (`MB_ICE`, `MB_THIN_ICE`, `MB_CRACKED_ICE`; Icefall Cave uses the same `gTileset_SeafoamIslands`), so no new art is needed.
- B3F: the water currents stay as a puzzle that pushes the player while surfing, if it can be made to work.
- The GRANDMASTER gives the BLIZZARD TM (TM14) after his battle. TM14 is **removed** from the Pokémon Mansion B1F.
- ARTICUNO is a boss battle like ZAPDOS (`FLAG_BOSS_BATTLE`, see SYSTEMS.md), with **hail for the whole battle**, as is (no level change to make up for it). BLIZZARD already never misses in hail in this hack (`src/battle_script_commands.c`), so Articuno's never misses there.
- The owner has the trainer sprites and a version of the overworld sprites.

## Proposed shape (not yet confirmed in detail)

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

## Still open

- Which entrance stays.
- Warrior names, teams and dialogue; the GRANDMASTER's scenes.
- Where the owner's sprites are (overworld 16x32, trainer pictures 64x64, 16 colours each).
- ARTICUNO's level and moves.
- Whether cracked ice drops to the floor below or to a separate pit room.
