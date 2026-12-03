# CLAUDE.md — technical project documentation

A Pokémon FireRed ROM hack built on the [pret/pokefirered](https://github.com/pret/pokefirered) decompilation. An in-game character calls it "Super POKéMON FireRed II Turbo HD Remix".

Related files: [STATUS.md](STATUS.md) (where things stand: **read first**) · [DESIGN.md](DESIGN.md) (how the game plays) · [TODO.md](TODO.md) (roadmap) · [CHANGELOG.md](CHANGELOG.md) (what changed) · [BUGS.md](BUGS.md) (known problems) · [LEARNSETS.md](LEARNSETS.md) (movesets, abilities and rebalancing: **read before that work**) · [FLAGS.md](FLAGS.md) (every save flag the hack uses: **update it whenever a flag is taken**) · [ITEMS.md](ITEMS.md) (where held items and TMs are; rerun `python3 dev_scripts/item_locations.py` after moving one) · [CREDITS.md](CREDITS.md) (outside art and code to credit: **add a line whenever some is used**)

## Working agreements

These are the owner's standing instructions.

1. **Confirm before changing anything.** Describe the plan and wait for approval on anything new or open to interpretation. A direct, specific request counts as approval.
2. **Learnset work is under way.** Follow [LEARNSETS.md](LEARNSETS.md), and change a learnset only once the owner has approved it.
3. Work on the `claude-edits` branch. Leave `master` untouched.
4. The owner is new to the terminal. Give copy-and-paste commands and plain explanations.
5. **Remind the owner to remove the debug menu** before version 1 is finished. Steps are in [TODO.md](TODO.md) under "Removing the debug menu".
6. **Any chat must be able to carry on.** Follow the steps below.
7. **When asking the owner to test trainers or wild Pokémon, suggest a test team** (species and levels) that fits that point in the game, so difficulty is checked against a realistic party.
8. **When describing an area's wild Pokémon, always give their levels** along with the species and chances.
9. **If something looks off (a level spike, an odd Pokémon), look for the reason before flagging it**, such as when the spot can first be reached (Surf, Cut, a story flag). Example: Route 4's Lass CRISSY at level 31 is only reachable after Surf (owner, 1 December).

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
| Move names / descriptions | `src/data/text/move_names.h`, `src/move_descriptions.c` |
| Move numbers | `include/constants/moves.h` |
| Move animations | `data/battle_anim_scripts.s`, `src/battle_anim_*.c` |
| Ability numbers / names / descriptions | `include/constants/abilities.h`, `src/data/text/abilities.h` |
| Ability and damage rules | `src/pokemon.c` (`CalculateBaseDamage`), `src/battle_util.c`, `src/battle_script_commands.c` |
| Trainers | `src/data/trainers.h`, `src/data/trainer_parties.h`, `include/constants/opponents.h`. Add `.secondAbility = TRUE` to a party entry to use that species' second ability |
| Wild encounters | `src/data/wild_encounters.json` |
| Items | `src/data/items.json`, `src/data/pokemon/item_effects.h` |
| Maps (people, doors, signs) | `data/maps/<MapName>/map.json` (Porymap edits this) |
| Map tiles | `data/layouts/<MapName>/` |
| Map scripts and text | `data/maps/<MapName>/scripts.pory` if it exists, otherwise `scripts.inc` and `text.inc` |
| Shared scripts | `data/scripts/` |
| Story flags | `include/constants/flags.h` |
| Starting PC items | `src/player_pc.c` |
| Level caps | `src/data/level_caps.h` |
| Adding a new indoor map | Copy `data/maps/PalletTown_DevelopersOffice/` as the pattern: a `map.json`, `scripts.pory` (run Poryscript once to make `scripts.inc`) and `text.inc`; a layout folder and an entry at the end of `data/layouts/layouts.json`; the map's name at the end of its group in `data/maps/map_groups.json`; two `.include` lines in `data/event_scripts.s`; then run `tools/mapjson/mapjson groups firered data/maps/map_groups.json` and `tools/mapjson/mapjson layouts firered data/layouts/layouts.json` to update `include/constants/map_groups.h` and `layouts.h`. Add new maps at the end of a group so saved locations don't shift |
| Route 5 card shop tileset | `data/tilesets/secondary/card_shop` (`gTileset_CardShop`), made by `python3 dev_scripts/card_shop/export.py`: the room is designed in `assemble.py` (pieces cut from `source_room.png`, floor removed) and `style.py` (colours and the drawn card-shop pieces), then cut into metatiles and 6 palettes. The shop has its own copy of the wood floor, made more vivid (`VPALS` in `lib.py`), so the floor, the plant and the door mat are tiles of this tileset; the shared indoor floor is unchanged. It rewrites the layout's `map.bin`, so Porymap edits to the room are lost if it is run again. The counter's back row (8–9, 3) draws above sprites so a clerk standing there is behind it; counter tiles in rows 3–4 have the counter behaviour |
| Seeing a map as a picture | `python3 dev_scripts/render_map.py . LAYOUT_<NAME> out.png 2 grid` draws a layout with coordinates |
| Pokémon reference pages | `pokedex/` is generated by `python3 dev_scripts/make_pokedex.py`; never edit the pages by hand. Tutor locations are a hand-kept list (`TUTOR_PLACES`) in that script |

## Custom systems

| System | Main files |
|---|---|
| Physical/Special split | `category` field in `battle_moves.h`; `IS_MOVE_PHYSICAL` / `IS_MOVE_SPECIAL` in `include/battle.h`; icon in `src/battle_controller_player.c` and `graphics/battle_interface/split_icons_battle.png` |
| Fairy type | `TYPE_FAIRY` in `include/constants/pokemon.h`; chart and names in `src/battle_main.c` (the chart size is also in `include/battle_main.h`); label position in `src/list_menu.c`, artwork in `graphics/interface/menu_info.png`; TM disc color in `src/tm_case.c` and `graphics/tm_case/disc_types_2.pal`; Hidden Power in `src/battle_script_commands.c`; trade board in `src/data/union_room.h`; Pokédex order in `src/data/pokemon/pokedex_orders.h` |
| New abilities (78–96) | `src/pokemon.c`, `src/battle_util.c`, `src/battle_script_commands.c`; Sand Rush in `GetWhoStrikesFirst` (`src/battle_main.c`); Moxie runs from `BattleScript_FaintTarget`; trainer AI in `src/battle_ai_switch_items.c` and `data/battle_ai_scripts.s` |
| Changed Sturdy, Magma Armor and Lightning Rod | `TryActivateSturdy` and `Cmd_datahpupdate` (message) in `src/battle_script_commands.c`; Magma Armor shares the Water Absorb case in `ABILITYEFFECT_ABSORBING` (`src/battle_util.c`); Lightning Rod shares Sap Sipper's case in `ABILITYEFFECT_MOVES_BLOCK` (`IsTakenInByAbility`, `BattleScript_LightningRodActivates`), with matching checks in `AI_TypeCalc` and the trainer AI; trainer AI in `LimitDamageForSturdy` (`src/battle_ai_script_commands.c`), `SoaksUpWater` (`src/battle_ai_switch_items.c`) and `data/battle_ai_scripts.s` |
| Aurora Veil and Tailwind | Side flags in `include/constants/battle.h` and timers in `SideTimer` (`include/battle.h`); set by `VARIOUS_SET_AURORA_VEIL` / `VARIOUS_SET_TAILWIND` in `src/battle_script_commands.c`; damage in `CalculateBaseDamage`; Speed in `GetWhoStrikesFirst`; expiry in `DoFieldEndTurnEffects` |
| Five-turn weather abilities | `ABILITYEFFECT_ON_SWITCHIN` in `src/battle_util.c`; turn count in `gWishFutureKnock.weatherDuration`. `B_WEATHER_HAIL_PERMANENT` is still defined and checked, but nothing sets it |
| EXP when catching, then evolving | `data/battle_scripts_2.s`, `src/battle_main.c` |
| Reusable, unique TMs | `src/party_menu.c`, `src/item.c`, `src/shop.c`, `src/tm_case.c`, `src/script_menu.c` |
| HM field moves without teaching | `GetPartyMonForFieldMove` in `src/party_menu.c`; used by `src/scrcmd.c` and `src/field_player_avatar.c` |
| Release protection (Surf) | `src/pokemon_storage_system_data.c`, `src/pokemon_storage_system_tasks.c` |
| IV/EV viewer | `src/pokemon_summary_screen.c` |
| Move relearner | `data/scripts/move_relearner_pc.inc` |
| Overworld POKéMON count as seen | `MarkTalkedToMonAsSeen` and the sprite-to-species table `sOverworldMonSpecies` in `src/field_control_avatar.c`, called from `GetInteractedObjectEventScript`; needs `FLAG_SYS_POKEDEX_GET`; doll scripts (Lorelei's house, the Copycat's room) are skipped. Add a row to the table for every new POKéMON overworld sprite |
| DEXNAV | `ITEM_DEXNAV` (72, was `ITEM_048`; icon `graphics/items/icons/dexnav.png`, the Fame Checker recoloured red); screen in `src/dexnav.c` (`ShowDexNav(exitCallback)`, all state in a heap struct `sDexNav`, one 4-byte EWRAM pointer; listed in `ld_script.ld`); reads `gWildMonHeaders[GetCurrentMapWildMonHeaderId()]` (made public in `src/wild_encounter.c`) with the slot chances 20/20/10/10/10/10/5/5/4/4/1/1, 60/30/5/4/1 and rods 70/30, 60/20/20, 40/40/15/4/1; menu icons (`CreateMonIcon`, the ? icon for unseen species; list on BG1 (priority 1) and title and footer on BG0 (priority 0), icons at oam priority 1, so tall icons go under the bottom bar; `LoadMonIconPalettes` after `FreeAllSpritePalettes`, freed on exit), 6 rows of 21 pixels, one-line footer (CAUGHT, scroll arrows, SELECT); floor labels for places split over several maps in `sFloorLabels`; SELECT switches to ALL FLOORS, built from every wild header whose map has the same `regionMapSectionId` (levels widened, chance = best on any one map, Altering Cave counted once); opened by `FieldUseFunc_DexNav` (`src/item_use.c`) and by R through `UseDexNavOnField` (`src/item_menu.c`, called from `src/field_control_avatar.c`); given by BILL in `VermilionCity_EventScript_BillDexNav` (`data/maps/VermilionCity/scripts.pory`: three triggers at y 6, x 22–24, on `VAR_TEMP_2`; BILL is object 9, hidden by `FLAG_TEMP_13` and placed above the player with `setobjectxyperm`; `FLAG_GOT_DEXNAV` or already having the item skips it); the debug menu's BICYCLE + DEXNAV option gives it |
| Route rewards (beat every trainer on a route) | Special `CountUnbeatenTrainersOnMap` in `src/field_specials.c` counts the map's trainers whose flag is not set; each map has its own `<Map>_EventScript_RewardTutor` (Route 25, Route 8, Route 13, Saffron Dojo) and one flag (`FLAG_ROUTE25_REWARD_ICY_WIND` and the next three); Route 6's napping FAT MAN uses the same special to give TM44 (`Route6_EventScript_NappingFatMan`, `FLAG_GOT_ROUTE6_TM44`) |
| Tutor moves | `TUTOR_MOVE_*` in `include/constants/party_menu.h` and `MOVETUTOR_*` in `include/constants/moves.h` (keep both in step; the three starter moves come after the regular ones); moves and compatibility in `src/data/pokemon/tutor_learnsets.h`, at most 32 regular tutor moves |
| Nature override (nature changer) | `natureOverride` in `PokemonSubstruct0` (`include/pokemon.h`), `MON_DATA_NATURE_OVERRIDE`; read by `GetNature` (`src/pokemon.c`). Stats, the summary and the confusion berries (`GetBattlerFlavorRelation`) use `GetNature`; only the unused Everstone code and trades with other Gen 3 games see the original nature |
| Gift Pokémon with set details | `GiveLockeTheNuzleaf` at the end of `src/field_specials.c` (nature, gender, nickname, a set move, another original trainer; trainer names hold 7 letters). The trainer ID is part of the key that encrypts a Pokémon's data, so set it in `CreateMon` (`OT_ID_PRESET`) and never change it later (doing so made LOCKE a Bad Egg); give the Pokémon with `GiveMonToPlayerKeepOT` (`src/pokemon.c`), since `GiveMonToPlayer` makes the player the original trainer. Used by `MrNuzlocke` (`data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory`) |
| Helpful NPCs | Shared scripts `data/scripts/qol_npcs.inc` and `data/text/qol_npcs.inc` (`EventScript_AbilityChanger`, `EventScript_NatureChanger`, `EventScript_EggMoveTutor`); specials at the end of `src/field_specials.c`; egg moves via `gEggMoveTutorMode` (`src/pokemon.c`) and `GetEggMovesForTutor` (`src/daycare.c`) |
| Battle and menu QoL | Message pauses `B_WAIT_TIME_*` (`include/constants/battle.h`); Instant text `OPTIONS_TEXT_SPEED_INSTANT` handled in `RunTextPrinters` (`src/text_printer.c`); move menu power/accuracy `sShowMovePowerAccuracy` (`src/battle_controller_player.c`); low-HP beep is `sound/songs/midi/se_low_health.mid` (three beeps, no loop); save prompt in `SaveDialogCB_AskSaveHandleInput` (`src/start_menu.c`); quick healing (hold B) in `EventScript_PkmnCenterNurse` (`data/scripts/pkmn_center_nurse.inc`) with special `IsBButtonHeld`; nature colours `GetStatTextColors` and move category icon beside power and accuracy, `PokeSum_DrawMoveSplitIcon` (`src/pokemon_summary_screen.c`, graphic `graphics/summary_screen/split_icons.png`) |
| Second registered item (L) and R for the DEXNAV | `registeredItemL` in `SaveBlock1` (uses the old `unused_632` bytes, so the save layout is unchanged); Bag menu `Task_ItemMenuAction_ChooseRegisterButton` and friends in `src/item_menu.c`; field input `pressedLButton` / `pressedRButton` in `src/field_control_avatar.c`; Button mode HELP is turned into LR in `ReadKeys` (`src/main.c`), and the option menu shows NORMAL or L=A |
| New overworld sprites | Cynthia: `graphics/object_events/pics/people/cynthia.png` (160x32, ten 16x32 frames, 4-bit indexed, colour 0 transparent) and `palettes/cynthia.pal`; rule in `spritesheet_rules.mk`; `gObjectEventPic_`/`Pal_Cynthia` in `object_event_graphics.h`, `sPicTable_Cynthia`, `gObjectEventGraphicsInfo_Cynthia` (slot `PALSLOT_NPC_SPECIAL`, so only one such own-palette sprite per map), `OBJ_EVENT_GFX_CYNTHIA` (152), palette tag `OBJ_EVENT_PAL_TAG_CYNTHIA` (0x111C) in `src/event_object_movement.c`, text colour in `src/dynamic_placeholder_text_util.c`. Not placed on any map yet. Copy this pattern for the next one. Porygon (CLAUDE in the Developer's Office) follows it as a 32x32 Pokémon: `graphics/object_events/pics/pokemon/porygon.png` (288x32, nine frames: down, up, left, then two walking frames each), `palettes/porygon.pal`, `OBJ_EVENT_GFX_PORYGON` (153), palette tag `OBJ_EVENT_PAL_TAG_PORYGON` (0x111D), also in `PALSLOT_NPC_SPECIAL`; frames cut from the Kanto overworld sheet by Dragoon (TSR) that the owner supplied; HOPPIP, SKIPLOOM and JUMPLUFF (154–156, palette tags 0x111E–0x1120) follow the same pattern, cut from the owner's Johto overworld sheet by Dragoon (TSR) with `dev_scripts/cut_overworld.py` (cell 64x128 at x 260/325/390, y 387; colour 0 from the cell background), with the frame layout in each cell: back on the left (rows 1–2), front (rows 3–4), facing left on the right (rows 1–2). OFFICER JENNY (157, palette tag 0x1121, Cerulean City in place of the policeman) is a 16x32 person like Cynthia: `graphics/object_events/pics/people/officer_jenny.png` (nine frames in the policeman's order), made by halving the owner's 128x192 sheet (it was an exact 2x enlargement of 16x24 frames; rows down, left, right, up; columns stand, step, stand, step) and placing each frame 8 pixels down so the walking bob stays. OCTILLERY (158, palette tag 0x1122, Route 25 beside the Sun Stone scientist) follows HOPPIP: cut from the same Johto sheet at cell (0, 1296); in that sheet the row lines sit at y 128, 257, 386, 515, 644, 773, 904, 1034, 1166, 1295, 1424, 1553, 1682 (a cell starts one pixel below) and the column lines at x 65, 129, 194, 259, 324, 389, 454, 519, 584, 649; the sheet is not kept in the repository, so ask the owner for it again. A new battle trainer with its own picture was tested and removed: commit `13437e728` (and fix `6fde7b44c`) shows every file it needs, a 64x64 picture with the feet on the bottom row, and the unused class `TRAINER_CLASS_RS_CHAMPION`. Trainer budget: 25 new trainer numbers, plus about 100 unused Ruby/Sapphire slots to reuse (the Viridian school uses `TRAINER_SCHOOL_KID_M`, `_F` and `_M2`, the last being the old RS Youngster slot 37); removed trainers free their numbers too: Route 25 FRANKLIN (with FRANKLIN_2), Route 3 COLTON (with _2 to _4) and GREG, Route 11 YOUNGSTERS DAVE and YASU (with YASU_2 and _3) |
| Route 5 card shop quest | Shop owner's script in `data/maps/Route5_LocalCardShop/scripts.pory` (`VAR_CARD_SHOP_QUEST`: 0, 1 after the RATTATA CARD, 2 after the MYSTIC TICKET; the CHARIZARD card is kept). Card key items `ITEM_RATTATA_CARD` … `ITEM_CHARIZARD_CARD` reuse unused Hoenn key-item numbers (266, 268–271, 273, 274; see `include/constants/items.h`), icons `graphics/items/icons/*_card.png` with their own palettes. Trade partners are still to place (owner's plan in `docs/owner_notes/2026-12-02_route5_and_card_shop.md`). Shop owner sprite `OBJ_EVENT_GFX_CARD_SHOP_OWNER` (160, palette tag 0x1123, `PALSLOT_NPC_SPECIAL`), halved from the owner's sheet like OFFICER JENNY; FLAREON (159) is cut from the Kanto sheet (cell x 130, y 1161) and recoloured to the shared NPC blue palette (`PALSLOT_NPC_1`), so both fit in one map (only one own-palette sprite can share a map). BUTTERFREE (161, palette tag 0x1124, own palette in `PALSLOT_NPC_SPECIAL`, Route 6 above ELIJAH) is cut from the Kanto sheet at cell (779, 0) with `dev_scripts/cut_overworld_kanto.py`; MR. MIME (162, palette tag 0x1125, Route 2 trade house) is cut the same way at cell (195, 1032), and TEDDIURSA (163, palette tag 0x1126, Vermilion fan club) with `dev_scripts/cut_overworld.py` from the Johto sheet at cell (195, 1167), both in `PALSLOT_NPC_SPECIAL`; in that sheet the column lines sit at x 64, 129, 194, 258, 323, 388, 453, 518, 583, 648, 713, 778, 843, 908 and the row lines at y 128, 257, 386, 515, 644, 773, 902, 1031, 1160, 1289 (a cell starts one pixel after a line; the sheet is not kept in the repository) |
| "Catch every POKéMON in an area" rewards | Specials `CountUncaughtWildSpecies` and `CountUncaughtGrassSpecies` (end of `src/field_specials.c`): `VAR_0x8004` = map group, `VAR_0x8005` = map number; return how many species are not caught in that map's grass, water, Rock Smash and fishing tables, or in its grass only. Uses: the card shop scientist's WIDE LENS for Route 5 (all tables); the Route 11 nurse's LUCKY EGG (grass only, owner: water and fishing need items that come much later) |
| Vermilion dock after the S.S. ANNE | `VermilionCity_OnLoad` (`data/maps/VermilionCity/scripts.pory`) swaps the gangway's S.S. ANNE arrow-warp tiles (22–24, 34) for look-alike copies without the warp (`METATILE_VermilionCity_GangwayAwning_*`, 0x328–0x32A, appended to `data/tilesets/secondary/vermilion_city`) once `VAR_MAP_SCENE_VERMILION_CITY` is 3; the ticket-gate trigger lets the player through with no pass, and `EventScript_CancelSail` (`data/scripts/seagallop.inc`) no longer walks the player back after the ship has left. SEAGALLOP boarding is by the sailor's menu and arrival is at (23, 32), so neither uses those warps |
| Vermilion Gym trash cans | `VAR_VERMILION_GYM_SWITCH2` holds the can with the second switch once the first is found (0 before); `VermilionCity_Gym_OnLoad`/`_InitTrashCans` restore it, so found switches stay found |
| Route 5 Day Care breeding | Two-POKéMON day care in `data/scripts/day_care.inc` (`Route5_PokemonDayCare_TwoMon_*`, copied from Four Island's, same storage); egg-giving DAY-CARE LADY `Route5_EventScript_DaycareLady` in Route 5's `scripts.pory`. The old one-POKéMON day care script is kept only to hand back old POKéMON |
| Pokédex base stats, moves and evolution pages | `DexScreen_DrawInfoPage`, `DexScreen_DrawStatsPage` and helpers at the end of `src/pokedex_screen.c`; pages are `INFO_PAGE_*` in order, current one in `sInfoPage` (add a page by adding to the enum and a branch in `DexScreen_DrawInfoPage`); states 30–40 (`Task_DexScreen_ShowMonPage`) and 40–50 (category pages, a separate switch); every page change blanks the screen one frame before freeing and drawing. On every entry page START leaves to the list (states 5, 9, 33 and 17, 23, 43) and SELECT plays the cry (`DexScreen_InputHandler_SelectToCry`; footer `gText_Cry`). The stats page uses BG palette 13 (unused by the Pokédex): colours 0–11 copied from palette 0, 12–15 the bar colours |
| New held items (Life Orb … Assault Vest) | Numbers in `include/constants/items.h` (52–61), data in `src/data/items.json`, icons in `src/data/item_icon_table.h`, `src/data/graphics/items.h` and the matching `extern` lines in `include/graphics.h` (forgetting the last breaks the build; 24x24, colour 0 transparent; 8 cut from the owner's Gen IV sheet (crop the 41-pixel cell, trim, centre on 24x24); Assault Vest shrunk from the owner's 160x160 image); `HOLD_EFFECT_LIFE_ORB` (67) to `HOLD_EFFECT_ASSAULT_VEST` (76) and `IS_CHOICE_HOLD_EFFECT` in `include/constants/hold_effects.h`. Damage boosts in `CalculateBaseDamage` (`src/pokemon.c`); Choice lock in `TrySetCantSelectMoveBattleScript`, `CheckMoveLimitations` (`src/battle_util.c`) and `MOVEEND_CHOICE_MOVE`; Scarf in `GetWhoStrikesFirst` (`src/battle_main.c`); Wide Lens in `Cmd_accuracycheck`, Expert Belt in `Cmd_typecalc`, Focus Sash in `ShouldHoldOnWithItem` / `GetHangOnBattleScript` (`src/battle_script_commands.c`); Life Orb and Rocky Helmet in `ITEMEFFECT_KINGSROCK_SHELLBELL` (`src/battle_util.c`); Assault Vest also in `CANCELLER_TAUNTED`; scripts and strings (`STRINGID_PKMNLOSTHPTOITEM` 393 to `STRINGID_ITEMPREVENTSSTATUSMOVES` 395) in `data/battle_scripts_1.s` and `src/battle_message.c` |
| QUICK BALL and stored ball numbers | `ITEM_QUICK_BALL` (62), `POKEBALL_STORED_QUICK` (13), `IS_ITEM_POKEBALL` and `BALL_ITEM_TO_STORED` in `include/constants/items.h`. A Pokémon stores its ball in 4 bits, which was simply the item number (1–12); balls with higher item numbers store 13–15 instead. `ItemIdToBallId` (`src/battle_anim_special.c`) accepts both. `BALL_QUICK` in `include/pokeball.h` with entries in every ball table in `src/pokeball.c` and `src/battle_anim_special.c`; throw sprite `graphics/interface/ball/quick.png` (16x48: closed, open, and a blank third frame the game fills; the ball itself sits in x 2–13, y 2–13 when closed and y 3–15 when open, like every other ball; from the owner's Gen IV ball sheet, Quick Ball column: first cut from the owner's Gen IV ball sheet, then redrawn on 1 December in FireRed's own style: `poke.png`'s outline and button with the face repainted in the Quick Ball's pattern: blue caps top and bottom dipping to a point, blue side triangles, yellow wedges forming an X through the button (blue 1–4, yellow 9–11), copied from the front view, row 0, of the owner's Gen IV sheet (`7f1d0f29`, x 580–606). The owner rejected a white-bottomed try and a "big yellow panels" try as not looking enough like a Quick Ball), declared in `src/data/graphics/interface_pokeballs.h` and `include/graphics.h`; catch rate and storing in `Cmd_handleballthrow` (`src/battle_script_commands.c`); "is a ball" checks in `src/battle_main.c` and the player and Oak controllers |
| EV-lowering berries | Effects in `src/data/pokemon/item_effects.h` (`ITEM6_SUBTRACT_EV`); handled in `PokemonUseItemEffects` and `PokemonItemUseNoEffect` (`src/pokemon.c`); message `GetEvItemMessage` (`src/party_menu.c`) |
| Free PREMIER BALL with ball purchases | `Task_ReturnToItemListAfterItemPurchase` (`src/shop.c`, `tGotPremierBonus`), text `gText_ThrowInPremierBall(s)` in `src/strings.c` |
| Keep using an item from the Bag | `sItemReuseCB`, `CanReuseItemOnParty` and `Task_ClosePartyMenuAfterText` in `src/party_menu.c` |
| R button: throw the last ball (wild battles) | `StartLastBallPrompt` and `HandleInputLastBallPrompt` at the end of `src/battle_controller_player.c`, started from `HandleInputChooseAction`; YES takes the ball from the Bag and sends `B_ACTION_USE_ITEM`, and `PlayerHandleChooseItem` then skips the Bag (`sThrowLastBall`). Last ball in `VAR_LAST_BALL_THROWN`, set in `Cmd_handleballthrow`; fallback order in `sFallbackBalls` (never a MASTER BALL). Strings `gText_LastBall*` in `src/battle_message.c` |
| Repel reuse prompt | `data/scripts/repel.inc`, `GetRepelToReuse` in `src/item_use.c`, `VAR_LAST_REPEL_USED` |
| Trainer AI levels | Classes in `src/data/trainer_ai_levels.h`; `GetOpponentAiLevel` and AI commands `0x5E`, `0x5F` in `src/battle_ai_script_commands.c`; replacement choice, saved ace and walled switching (`ShouldSwitchIfWalled`) in `src/battle_ai_switch_items.c`; scripts in `data/battle_ai_scripts.s` |
| Enemy trainers use no items | `BattleAI_HandleItemUseBeforeAISetup` in `src/battle_ai_script_commands.c` (the `items` fields in `trainers.h` are ignored) |
| Running everywhere and auto run | `PlayerNotOnBikeMoving` in `src/field_player_avatar.c` |
| Level cap | Numbers in `src/data/level_caps.h`; logic in `src/level_cap.c`; enforced in `Cmd_getexp` (`src/battle_script_commands.c`), `src/pokemon.c` and `src/party_menu.c` (Rare Candy), and `src/daycare.c` |
| No Bag in trainer battles | `B_ACTION_USE_ITEM` case in `src/battle_main.c` |
| Quick escape (hold B in a wild battle intro) | `BattleIntro...QuickEscape...` functions in `src/battle_main.c`; `quickEscapeFailed` in `include/battle.h`; text in `src/battle_message.c`; `BattleScript_QuickEscapeUsingItem` in `data/battle_scripts_1.s` |
| Rule switches | `optionsLevelCapOff`, `optionsTrainerItemsOn`, `optionsAutoRun` in `SaveBlock2` (0 is the default for each); defaults in `SetDefaultRules` (`src/new_game.c`); second page in `src/option_menu.c` |
| Dynamic multichoice menus | `src/script_menu.c`, `src/scrcmd.c` (script commands `0xd5`, `0xd6`) |
| Debug menu (temporary) | `data/scripts/debug_menu.inc`, `src/debug_menu.c`, `include/constants/debug_menu.h`; opened from `src/field_control_avatar.c`; switch `DEBUG_MENU` in `include/config.h`. Walk through walls is `gDebugWalkThroughWalls` (`src/debug_menu.c`), read in `CheckForPlayerAvatarCollision` (`src/field_player_avatar.c`). Debug trainer battles call `DebugMenu_RememberTrainer` / `DebugMenu_RestoreTrainer` so a win does not set the trainer flag. The Ability option stores its choice in `PokemonSubstruct0.debugAbility`, read by `GetMonAbility` (`src/pokemon.c`) and `Cmd_get_ability` (`src/battle_ai_script_commands.c`) |

## Rules that prevent common breakage

- **Poryscript:** if a map has `scripts.pory`, edit only that. Its `scripts.inc` is generated and will be overwritten. All 32 pairs matched at the time of the audit.
- **Resizing a map:** change its size in `data/layouts/layouts.json` and its `map.bin` together, keep the tree border's two-row pattern (add an even number of rows), keep connections lined up, and move any "clone" object on the neighbouring map (Route 21 North shows Pallet's Fat Man that way).
- **Porymap:** after saving, check `git diff` for unexpected changes to maps you did not open.
- **A changed `map.bin` alone does not rebuild the maps.** `build/firered/data/maps.o` depends on `layouts.json` but not on the layouts' `map.bin` files (as in the original project), so after a pull or edit that changes only a room's tiles the game keeps the old room (seen 2 December: the card shop drew its old tile numbers with the new tileset, a scrambled room). Fix: `touch data/layouts/layouts.json` and `make`. Deleting `maps.o` alone does nothing, because the Makefile's `.SECONDARY:` line lets `make` skip a missing object file whose inputs are older than the game file.
- **Level-up lists must be in level order.** The game stops at the first move above the Pokémon's level (see BUG-02).
- **Evolution moves** use `EVOLUTION_MOVE(move)` (stored as level 0) and are the one exception: place each where the species' usual evolution level falls, because wild and trainer Pokémon get moves in list order. They are taught by `MonTryLearningEvolutionMove` (`src/pokemon.c`), called from `src/evolution_scene.c`.
- **At most 25 level-up moves** per Pokémon (`MAX_LEVEL_UP_MOVES`, raised from 20 on 28 November 2026). Moves past the limit are still learned by levelling, but the move relearner and the Day Care check ignore them. The relearner's lists in `src/learn_move.c` hold one more entry for CANCEL, with a padding byte that keeps `bg1TilemapBuffer` 4-byte aligned.
- **At most 32 egg moves** per Pokémon (`EGG_MOVES_ARRAY_COUNT` in `include/constants/daycare.h`); the game ignores any beyond that.
- **Wild encounters:** when the owner asks about encounters, answer for the FireRed tables only. Tables ending in `_FireRed` or `_LeafGreen` apply to that version only. Tables with other names (the three new ones) apply to both. Slot counts are fixed: 12 land, 5 surf, 5 Rock Smash, 10 fishing.
- **`.pal` files** need Windows (CRLF) line endings. `.gitattributes` handles this.
- **File names are case-sensitive** on some computers even though Windows ignores it (see BUG-10).
- **Cut trees that stay cut:** give the tree a saved flag in its `map.json` entry instead of `FLAG_TEMP_*` (see `FLAG_CUT_TREE_CERULEAN`); clones on neighbouring maps use the original tree's flag automatically.
- **Picking a spare flag:** names like `FLAG_0x0B4` look unused but several are used by the owner's own scripts (Celadon Vitamin House 0x0B2, Saffron and Cerulean Battle Houses 0x0B3/0x0B4, Fuchsia 0x0B5). Search `data/` and `src/` for the name and number before taking one, give it a real name, and add it to [FLAGS.md](FLAGS.md) in the same commit.
- **Flags and variables** are part of the save file. Adding flags beyond the current end changes the save layout.
- **Windows and WSL line endings:** many files can show as "modified" without real changes. Check with `git diff --ignore-cr-at-eol --stat` before committing. `.md` files are forced to LF in `.gitattributes` (added 1 December 2026) because GitHub Desktop's Windows git wrote them with CRLF, which then blocked `git pull` in WSL.
- **Battle animations** must never move the player's Pokémon upward: its sprite is cut off at the bottom and the edge shows. Also finish any shake on a Pokémon before another task moves it, or the two fight over its position.
- **Reading a Pokémon's ability:** use `GetMonAbility` for a party Pokémon (or `GetBattlerPartyAbility` in battle), not `GetAbilityBySpecies`, so the debug menu's choice applies.
- **Keep `pokedex/` current:** after changing Pokémon, moves, TMs, tutors, egg moves, evolutions, encounters or gifts, run `python3 dev_scripts/make_pokedex.py` and commit the result with the change. Update `TUTOR_PLACES` in the script when a tutor moves.
- **Never delete the debug ability's save space.** `PokemonSubstruct0` holds `debugAbility:8`, `natureOverride:5` and 3 spare bits in one 16-bit slot of every saved Pokémon. When the debug menu goes, turn only `debugAbility` into spare bits; `natureOverride` must stay or changed natures are lost (steps in [TODO.md](TODO.md)).
- **Debug content** is still in the game. See the cleanup list in [TODO.md](TODO.md).

## Other documentation in the repository

`README.md`, `INSTALL.md`, and `docs/bugs_and_glitches.md` come from the original project. The last one lists bugs in the **original** game; this hack's problems are in [BUGS.md](BUGS.md).

## How this documentation was produced

An audit on 27 November 2026 compared `claude-edits` at `26b12e1` with the split commit by reading code, data and history. The game was not run and the full ROM was not built during the audit. Statements about in-game behaviour are marked as tested only where the owner reported testing them.
