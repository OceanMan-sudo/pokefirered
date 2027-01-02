# CLAUDE.md — technical project documentation

A Pokémon FireRed ROM hack built on the [pret/pokefirered](https://github.com/pret/pokefirered) decompilation. An in-game character calls it "Super POKéMON FireRed II Turbo HD Remix".

Related files: [STATUS.md](STATUS.md) (where things stand: **read first**) · [DESIGN.md](DESIGN.md) (how the game plays) · [TODO.md](TODO.md) (roadmap) · [CHANGELOG.md](CHANGELOG.md) (what changed) · [BUGS.md](BUGS.md) (known problems) · [LEARNSETS.md](LEARNSETS.md) (movesets, abilities and rebalancing: **read before that work**) · [FLAGS.md](FLAGS.md) (every save flag the hack uses: **update it whenever a flag is taken**) · [ITEMS.md](ITEMS.md) and [TM_OVERVIEW.md](TM_OVERVIEW.md) (where held items and TMs are, and every TM now and in the original game; both are written by `python3 dev_scripts/item_locations.py`: **rerun it whenever a TM's move, place or way of getting it changes**, or an item moves) · [MOVES.md](MOVES.md) (every move's type, power, accuracy and effect, then every change from FireRed: changed moves, moves now in a different physical/special category, and new moves; written by `python3 dev_scripts/move_list.py`: **rerun it whenever a move's data, name or description changes**, or a move is added) · [CREDITS.md](CREDITS.md) (outside art and code to credit: **add a line whenever some is used**) · [SYSTEMS.md](SYSTEMS.md) (where each custom system lives: **read before changing one**)

## Working agreements

These are the owner's standing instructions.

1. **Confirm before changing anything.** Describe the plan and wait for approval on anything new or open to interpretation. A direct, specific request counts as approval.
2. **Learnset work is under way.** Follow [LEARNSETS.md](LEARNSETS.md), and change a learnset only once the owner has approved it.
3. Work on the `claude-edits` branch. Leave `master` untouched.
4. The owner is new to the terminal. Give copy-and-paste commands and plain explanations.
5. **Leave the debug menu in until the owner says to remove it, and don't remind him** (owner, 27 December). Steps for when he asks are in [TODO.md](TODO.md) under "Removing the debug menu".
6. **Any chat must be able to carry on.** Follow the steps below.
7. **When asking the owner to test trainers or wild Pokémon, suggest a test team** (species and levels) that fits that point in the game, so difficulty is checked against a realistic party.
8. **When describing an area's wild Pokémon, always give their levels** along with the species and chances.
9. **If something looks off (a level spike, an odd Pokémon), look for the reason before flagging it**, such as when the spot can first be reached (Surf, Cut, a story flag). Example: Route 4's Lass CRISSY at level 31 is only reachable after Surf (owner, 1 December).
10. **When a gym leader's levels change, change that badge's level cap to match** (`src/data/level_caps.h` and the table in DESIGN.md): the cap before each gym equals the leader's highest level (owner, 4 December).
11. **When a move tutor's move or location changes, update [MOVE_TUTOR_LOCATIONS.md](MOVE_TUTOR_LOCATIONS.md)** in the same commit (current vs original tutors; unplaced tutor moves are marked "Not implemented") (owner, 5 December).
12. **Every new tutor move also goes in the Celadon Game Corner prize room** (right cashier, unlocked once its own tutor has taught it), unless that causes a problem; say so if it does (owner, 20 December). Script: `data/maps/CeladonCity_GameCorner_PrizeRoom/scripts.inc`.
13. **When a trainer's team changes, update their VS SEEKER rematch teams to match** in the same change (the same swaps, at each rematch's levels), post-game rematches included. Rematch entries are in `src/vs_seeker.c`; many trainers reuse their first team, so check whether they have their own (owner, 20 December).

14. **When reviewing an area's items, replace only what really needs it, and don't hand out PP MAXES freely** (owner, 28 December). The Celadon Game Corner is a failsafe: don't count its prizes when saying where an item can be found (owner, 29 December).
15. **Never write the owner's real name** in replies, notes, sample dialogue or tests: "the owner" in notes, `{PLAYER}` in dialogue (owner, 28 December).

### Starting and finishing work

- **At the start of a chat:** get the latest `claude-edits`, then read [STATUS.md](STATUS.md). Read other files when the task calls for them.
- **Whenever something is changed, decided or left unanswered:** update [STATUS.md](STATUS.md) and the file that holds that fact, then commit and push. Do this as you go, not at the end. These note updates need no separate approval.
- Keep `STATUS.md` to one screen. Record each fact in one place and link to it.
- If the notes and the game files disagree, trust the files, tell the owner and fix the notes.
- Changes should come from one chat at a time. Pull before editing, and never force-push.

## Repository and history

| Item | Value |
|---|---|
| GitHub repository | `OceanMan-sudo/pokefirered` |
| Original project | `pret/pokefirered` |
| Point where the hack split from the original | commit `539ed3616` (29 August 2024) |
| `master` | the owner's work, last commit `ba9438229` (26 November 2026) |
| `claude-edits` | `master` plus the Claude-assisted changes |
| Third-party code merged in | RavePossum's dynamic multichoice (`sbird_multichoice` branch) |

To compare against the original game:

```bash
git remote add upstream https://github.com/pret/pokefirered   # once
git fetch upstream
git diff 539ed3616 -- src include data          # everything this hack changed
git diff master claude-edits                    # only the Claude-assisted changes
```

Compare against the split commit, not the newest upstream: the original project has moved on since, and those changes are not part of this hack.

## Building the game

The owner builds on Windows using WSL (Debian), with the project on the Windows drive. Full first-time setup is in [INSTALL.md](INSTALL.md). In short you need `build-essential`, `binutils-arm-none-eabi`, `git`, `libpng-dev`, and [agbcc](https://github.com/pret/agbcc) installed into `tools/agbcc`.

```bash
cd /mnt/c/Users/<you>/Documents/pokefirered
git pull
make
```

- Output: `pokefirered.gba` in the project folder (FireRed, revision 0, English).
- `make -j$(nproc)` builds faster.
- `make leafgreen` builds LeafGreen, but this hack's wild encounter changes are mostly FireRed only, and LeafGreen has not been checked.
- `make compare` checks for an exact copy of the original ROM, so it is expected to fail.
- `make clean` removes build output, **including the `.inc` files generated from `.pory` files**. The next `make` recreates them.

### What `make` does

1. Builds the helper programs in `tools/`.
2. Turns `.pory` scripts into `.inc` files with Poryscript.
3. Turns JSON (maps, items, wild encounters, map sections) into C and assembly.
4. Converts graphics and music into GBA formats.
5. Compiles C with `agbcc` (an old compiler: variables are declared at the top of a block, and warnings stop the build).
6. Links everything (`ld_script.ld`) and fixes the ROM header.

### Testing a change

Build, open `pokefirered.gba` in an emulator, and check the feature. If you saved inside a map that changed, leave and re-enter it. Saves from much older builds may not load correctly.

## Where things live

| To change… | Edit |
|---|---|
| Pokémon stats, types, abilities, held items | `src/data/pokemon/species_info.h` |
| Level-up moves | `src/data/pokemon/level_up_learnsets.h` |
| TM/HM compatibility | `src/data/pokemon/tmhm_learnsets.h` |
| Move tutor compatibility | `src/data/pokemon/tutor_learnsets.h` |
| Egg moves | `src/data/pokemon/egg_moves.h` |
| Evolutions | `src/data/pokemon/evolution.h` |
| Move data (power, type, category…) | `src/data/battle_moves.h` |
| Move names / descriptions | `src/data/text/move_names.h`, `src/move_descriptions.c`. Afterwards rerun `python3 dev_scripts/move_list.py` to update MOVES.md |
| Move numbers | `include/constants/moves.h` |
| Move animations | `data/battle_anim_scripts.s`, `src/battle_anim_*.c` |
| Ability numbers / names / descriptions | `include/constants/abilities.h`, `src/data/text/abilities.h` |
| Ability and damage rules | `src/pokemon.c` (`CalculateBaseDamage`), `src/battle_util.c`, `src/battle_script_commands.c` |
| Trainers | `src/data/trainers.h`, `src/data/trainer_parties.h`, `include/constants/opponents.h`. Add `.secondAbility = TRUE` to a party entry to use that species' second ability |
| Wild encounters | `src/data/wild_encounters.json` (Safari Zone surfing and fishing: `src/data/safari_water_encounters.h`) |
| Items | `src/data/items.json`, `src/data/pokemon/item_effects.h` |
| Maps (people, doors, signs) | `data/maps/<MapName>/map.json` (Porymap edits this) |
| Map tiles | `data/layouts/<MapName>/` |
| Map scripts and text | `data/maps/<MapName>/scripts.pory` if it exists, otherwise `scripts.inc` and `text.inc` |
| Shared scripts | `data/scripts/` |
| Story flags | `include/constants/flags.h` |
| Starting PC items | `src/player_pc.c` |
| Level caps | `src/data/level_caps.h` |
| Adding a new indoor map | Copy `data/maps/PalletTown_DevelopersOffice/` as the pattern: a `map.json`, `scripts.pory` (run Poryscript once to make `scripts.inc`) and `text.inc`; a layout folder and an entry at the end of `data/layouts/layouts.json`; the map's name at the end of its group in `data/maps/map_groups.json`; two `.include` lines in `data/event_scripts.s`; then run `tools/mapjson/mapjson groups firered data/maps/map_groups.json` and `tools/mapjson/mapjson layouts firered data/layouts/layouts.json` to update `include/constants/map_groups.h` and `layouts.h`. Add new maps at the end of a group so saved locations don't shift. **No map may be number 127 in its group**: the game treats map number 127 as `MAP_DYNAMIC` ("go back to the last saved spot") in warps, so a warp to it lands somewhere else (19 December: Strange Cave B2F was 127 in `gMapGroup_Dungeons` and its ladder led to Silph Co. 8F). `gMapGroup_Dungeons` has 125 maps, so add new maps to another group |
| Route 5 card shop tileset | `data/tilesets/secondary/card_shop` (`gTileset_CardShop`), made by `python3 dev_scripts/card_shop/export.py`: the room is designed in `assemble.py` (pieces cut from `source_room.png`, floor removed) and `style.py` (colours and the drawn card-shop pieces), then cut into metatiles and 6 palettes. The shop has its own copy of the wood floor, made more vivid (`VPALS` in `lib.py`), so the floor, the plant and the door mat are tiles of this tileset; the shared indoor floor is unchanged. It rewrites the layout's `map.bin`, so Porymap edits to the room are lost if it is run again. The counter's back row (8–9, 3) draws above sprites so a clerk standing there is behind it; counter tiles in rows 3–4 have the counter behaviour |
| Route 8 farmhouse | Outside: `python3 dev_scripts/farmhouse/exterior.py` appends the house to the end of the Lavender tileset (palette 7; Lavender's own 256 tiles and 218 metatiles stay first and unchanged), writes the door animation `graphics/door_anims/farmhouse.png` (`METATILE_LavenderTown_FarmhouseDoor`) and places the house on Route 8 (36–42, 8–13; it rewrites only the house's own squares). Inside: `gTileset_Farmhouse`, room designed in `dev_scripts/farmhouse/assemble.py` (pieces in `pieces.py`), made by `export.py`, which rewrites `data/layouts/Route8_Farmhouse/map.bin` (Porymap edits to the room are lost). Details in `docs/owner_notes/2026-12-06_route8_farmhouse.md` |
| Route 14 cafe | Own tileset `gTileset_Route14` (Lavender's original tiles plus the cafe), made by `python3 dev_scripts/route14_cafe/build.py`, which also places the cafe on Route 14 (7–11, 19–23). Inside is `MAP_ROUTE14_CAFE`, which borrows the Celadon restaurant's layout. Details in `docs/owner_notes/2026-12-09_route14_cafe.md` |
| Battle Houses (Cerulean, Saffron, Cinnabar) | One room design: own tileset `gTileset_BattleHouse` (the museum's tiles plus the battle court) and the three `map.bin` files are made by `python3 dev_scripts/battle_house/build.py` (Porymap edits to the rooms are lost if it is run again). The fee is in `data/scripts/battle_house.pory` |
| BATTLE PAVILION (CELADON PARK's rose cottage) | Made once by `build.py`, then `pcs.py`, then `trophies.py` (the two cups, palette 12), in `dev_scripts/rose_court/` (`pcs.py` also put the PC in CELADON PARK's gatehouse): **never run them again**, edit the room freely in Porymap. Its pay phone is at the end of the `battle_house` tileset (palette 11), so `dev_scripts/battle_house/build.py` must not be rerun either |
| VICTOR's surf shack (CINNABAR BEACH) | Made once by `build.py`, then `window.py`, in `dev_scripts/beach_house/`: **never run them again**, edit the room freely in Porymap |
| Berry Houses (Pewter, Vermilion, CELADON PARK) | Emerald's flower shop: own tileset `gTileset_BerryHouse` and the three `map.bin` files were made once by `python3 dev_scripts/berry_house/build.py <pokeemerald folder>`. Each shop has its own layout, so edit them freely in Porymap; running the script again loses those edits |
| Saffron ability changer's house | Both rooms' `map.bin`, and the bed on the light floor at the end of `generic_building_1` (tile count in `tileset_rules.mk`), are made by `python3 dev_scripts/ability_house/build.py` |
| Power Plant stairs, elevator room and roof | `python3 dev_scripts/power_plant/build.py`: adds the stairs (copied Silph Co. stairs, recoloured, palette 12) to the end of the `power_plant` tileset (tile count in `tileset_rules.mk`) and places them in the north-west room at (1-3, 2-4); writes the elevator room (Building + SilphCo) and roof (Building + TrainerTower) `map.bin`, so Porymap edits to those are lost if it is run again. Scripts in `data/maps/PowerPlant_ElevatorRoom/` and `PowerPlant_Roof/` (`scripts.pory`). Plan: `docs/owner_notes/2026-12-17_power_plant_zapdos.md` |
| Route 17 (Cycling Road) obstacle course | Drafted by `dev_scripts/route17_course/course.py` (12 December), then reworked by the owner in Porymap: **never rerun the generator over the tidied map**. Layout notes: `docs/owner_notes/2026-12-12_route17.md#course-layout` |
| Cinnabar's two houses (outside) | `python3 dev_scripts/cinnabar_houses/build.py` copies and recolours the buildings to the end of the `cinnabar_island` tileset (tile count in `tileset_rules.mk`; doors must stay 0x2C0 and 0x2C1) and places them; it rewrites the buildings' own squares on the map. The left house's room can be edited freely in Porymap |
| Seafoam Islands | FireRed's original rooms, scripts and Strength puzzle (the LIN KUEI version was dropped 21 December; never run `dev_scripts/seafoam/rect/install.py`). Only change: STRENGTH stays on between floors, as in every dungeon since 27 December (`keepStrength` in `LoadMapFromWarp`, `src/overworld.c`) |
| Strange Cave rooms | `python3 dev_scripts/strange_cave/build.py` writes the five 11x11 `map.bin` files (General + Cave tilesets, copied from the Lost Cave rooms); Porymap edits to those rooms are lost if it is run again. Scripts: `data/maps/StrangeCave_B4F/scripts.pory`, `data/maps/Route21_South/scripts.pory` |
| CELADON PARK and Celadon's gatehouse | Made once by `dev_scripts/celadon_park/build.py` (Celadon grown by 4 rows at the top, `gTileset_CeladonPark`, the park, the gatehouse's room), then `light_cells.py`, `cottages.py` and `move_lamp_tiles.py`: **never run them again**; edit freely in Porymap. Celadon coordinates in notes from before 29 December need +4 on y |
| Seeing a map as a picture | `python3 dev_scripts/render_map.py . LAYOUT_<NAME> out.png 2 grid` draws a layout with coordinates |
| Pokémon reference pages | `pokedex/` is generated by `python3 dev_scripts/make_pokedex.py`; never edit the pages by hand. Tutor locations are a hand-kept list (`TUTOR_PLACES`) in that script |

## Custom systems

The table of every custom system (files, functions, flags, sprite numbers, palette tags) is in [SYSTEMS.md](SYSTEMS.md). **Read the relevant row before working on a system, and update it in the same commit.**

## Rules that prevent common breakage

- **Poryscript:** text that ends a line exactly at the limit runs into the ▼ arrow in the game (19 December, Strange Cave HIKER), so new `format()` text uses `format("…", 200)`. Map scripts (frame or step triggers) have no selected NPC, so set `textcolor(NPC_TEXT_COLOR_MALE)` (or FEMALE) before an NPC's lines there and `NPC_TEXT_COLOR_DEFAULT` after. If a map has `scripts.pory`, edit only that. Its `scripts.inc` is generated and will be overwritten. All 32 pairs matched at the time of the audit. Generate `.inc` files with exactly the Makefile's command (no `-lm=false`), so the owner's own build doesn't change them and block his next `git pull`.
- **A new place name (`MAPSEC_`) in the SEVII ISLANDS** must be added to `sSeviiMapsecs` and, for a cave, `GetPlayerPositionOnRegionMap_HandleOverrides` (`src/region_map.c`); then open the map there (BUG-29: it froze the game).
- **Resizing a map:** change its size in `data/layouts/layouts.json` and its `map.bin` together, keep the tree border's two-row pattern (add an even number of rows), keep connections lined up, and move any "clone" object on the neighbouring map (Route 21 North shows Pallet's Fat Man that way).
- **Removing a map object renumbers the ones after it.** Clones on neighbouring maps point at objects by number (`target_local_id`), as do scripts that use numbers instead of `LOCALID_` names. After removing objects, search every `map.json` for clones targeting that map and fix them (12 December: Celadon's copy of Route 16's Cut tree became JED).
- **Every new overworld POKéMON sprite needs a row in `sOverworldMonSpecies`** (`src/field_control_avatar.c`), so talking to it marks it as seen in the POKéDEX (owner's rule; forgotten for LOTAD, ZIGZAGOON and SKITTY, 27 December).
- **Porymap:** after saving, check `git diff` for unexpected changes to maps you did not open.
- **A changed `map.bin` alone does not rebuild the maps.** `build/firered/data/maps.o` depends on `layouts.json` but not on the layouts' `map.bin` files (as in the original project), so after a pull or edit that changes only a room's tiles the game keeps the old room (seen 2 December: the card shop drew its old tile numbers with the new tileset, a scrambled room). Fix: `touch data/layouts/layouts.json` and `make`. Deleting `maps.o` alone does nothing, because the Makefile's `.SECONDARY:` line lets `make` skip a missing object file whose inputs are older than the game file.
- **A trainer battle started from a step trigger (or any script not run by talking to the trainer) must pass the trainer's local ID.** The short macros (`trainerbattle_single`, `trainerbattle_double`) pass 0, and the game's trainer-battle script then turns and re-sets the movement of the last selected object, which can be the player (BUG-22). Use the full form, e.g. `trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, TRAINER, LOCALID, intro, defeat, not_enough, script`.
- **A step trigger's script must always change the variable that starts it** (or move the player off the square). If it just ends, it starts again every frame and the player can't move: the game looks frozen (29 December, MT. MOON SQUARE by day). For a condition that a variable doesn't hold, such as the time of day, put triggers with variable `0x0` on the squares before it: their script runs at once without stopping the player, and can set the variable.
- **Never use `fadeoutbgm` in a scene:** it only pauses the song, and the next change of music (leaving the room) waits for ever on a black screen (CELEBI and MOLLY's quest, 29 December). Use `special Overworld_FadeOutMapMusic`.
- **An outdoor tileset must not use tiles 1016-1023:** an opening door is drawn into them (30 December: CELADON PARK's lamps turned into bits of door).
- **Level-up lists must be in level order.** The game stops at the first move above the Pokémon's level (see BUG-02).
- **Evolution moves** use `EVOLUTION_MOVE(move)` (stored as level 0) and are the one exception: place each where the species' usual evolution level falls, because wild and trainer Pokémon get moves in list order. They are taught by `MonTryLearningEvolutionMove` (`src/pokemon.c`), called from `src/evolution_scene.c`.
- **At most 25 level-up moves** per Pokémon (`MAX_LEVEL_UP_MOVES`, raised from 20 on 28 November 2026). Moves past the limit are still learned by levelling, but the move relearner and the Day Care check ignore them. The relearner's lists in `src/learn_move.c` hold one more entry for CANCEL, with a padding byte that keeps `bg1TilemapBuffer` 4-byte aligned.
- **At most 32 egg moves** per Pokémon (`EGG_MOVES_ARRAY_COUNT` in `include/constants/daycare.h`); the game ignores any beyond that.
- **Wild encounters:** when the owner asks about encounters, answer for the FireRed tables only. Tables ending in `_FireRed` or `_LeafGreen` apply to that version only. Tables with other names (the three new ones) apply to both. Slot counts are fixed: 12 land, 5 surf, 5 Rock Smash, 10 fishing. Surfing's slot chances are 40/20/20/15/5 for every map (changed from 60/30/5/4/1 on 19 December 2026, owner); Rock Smash keeps 60/30/5/4/1. They are set in two places that must match: `encounter_rates` in `wild_encounters.json` and `sWaterSlotChances`/`sRockSlotChances` in `src/wild_encounter.c` (and `WATER`/`ROCK` in `dev_scripts/make_pokedex.py`). Exception: Safari Zone surfing and fishing come from `src/data/safari_water_encounters.h`, not the JSON.
- **`.pal` files** need Windows (CRLF) line endings. `.gitattributes` handles this.
- **File names are case-sensitive** on some computers even though Windows ignores it (see BUG-10).
- **Cut trees that stay cut:** give the tree a saved flag in its `map.json` entry instead of `FLAG_TEMP_*` (see `FLAG_CUT_TREE_CERULEAN`); clones on neighbouring maps use the original tree's flag automatically.
- **Picking a spare flag:** names like `FLAG_0x0B5` look unused but several are used by the owner's own scripts (Celadon Vitamin House 0x0B2, Fuchsia 0x0B5). Search `data/` and `src/` for the name and number before taking one, give it a real name, and add it to [FLAGS.md](FLAGS.md) in the same commit.
- **Changing what is stored in the save:** the owner keeps his save, so never move or resize existing fields. Use the spare blocks listed in [the Bag notes](docs/owner_notes/2026-12-14_bag_space.md) (check they are unused), and convert old saves in `LoadGameSave` as `UpdateOldSaveBag` does. Item slots must stay `BAG_*_COUNT` ≥ the kinds of item in that pocket.
- **EWRAM is nearly full by design** (17 December: 261,824 of 262,144 bytes, 320 free). The original game's 112 KB heap (`HEAP_SIZE` 0x1C000) fills most of it; the hack's own fixed variables (`EWRAM_DATA`) add only about 100 bytes, and the save blocks are unchanged in size. Keep new fixed `EWRAM_DATA` to a few bytes: put anything larger in a struct allocated with `AllocZeroed` when the screen or feature opens and freed when it closes (as DexNav, the card match and the Game Corner games do), or in spare struct padding (the boss battle used `gBattleStruct`'s).
- **Flags and variables** are part of the save file. Adding flags beyond the current end changes the save layout.
- **Windows and WSL line endings:** many files can show as "modified" without real changes. Check with `git diff --ignore-cr-at-eol --stat` before committing. `.md` files are forced to LF in `.gitattributes` (added 1 December 2026) because GitHub Desktop's Windows git wrote them with CRLF, which then blocked `git pull` in WSL.
- **Large animation sprites:** the GBA can only draw so much sprite width on one line. A 64x64 sprite that grows (`AffineDouble`) uses about a fifth of it, so four at once made a strip of the Pokémon vanish (BUG BUZZ, 31 December). Keep to two or three at a time.
- **Battle animations** must never move the player's Pokémon upward: its sprite is cut off at the bottom and the edge shows. Also finish any shake on a Pokémon before another task moves it, or the two fight over its position.
- **Reading a Pokémon's ability:** use `GetMonAbility` for a party Pokémon (or `GetBattlerPartyAbility` in battle), not `GetAbilityBySpecies`, so the debug menu's choice applies.
- **Keep `pokedex/` current** (the script needs commit `539ed3616` in the local history; in a shallow clone it wipes every page's "changed from FireRed" notes, so check its diff, and if that happens restore the pages and patch only the lines that really changed): after changing Pokémon, moves, TMs, tutors, egg moves, evolutions, encounters or gifts, run `python3 dev_scripts/make_pokedex.py` and commit the result with the change. Update `TUTOR_PLACES` in the script when a tutor moves, and update [MOVE_TUTOR_LOCATIONS.md](MOVE_TUTOR_LOCATIONS.md) to match.
- **Never delete the debug ability's save space.** `PokemonSubstruct0` holds `debugAbility:8`, `natureOverride:5` and 3 spare bits in one 16-bit slot of every saved Pokémon. When the debug menu goes, turn only `debugAbility` into spare bits; `natureOverride` must stay or changed natures are lost (steps in [TODO.md](TODO.md)).
- **Debug content** is still in the game. See the cleanup list in [TODO.md](TODO.md).

## Other documentation in the repository

`README.md`, `INSTALL.md`, and `docs/bugs_and_glitches.md` come from the original project. The last one lists bugs in the **original** game; this hack's problems are in [BUGS.md](BUGS.md).

## How this documentation was produced

An audit on 27 November 2026 compared `claude-edits` at `26b12e1` with the split commit by reading code, data and history. The game was not run and the full ROM was not built during the audit. Statements about in-game behaviour are marked as tested only where the owner reported testing them.
