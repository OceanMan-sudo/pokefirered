# BUGS — inconsistencies, issues and bugs found

Audit date: 2026-11-27. Code checked: branch `claude-edits` at commit `26b12e1`. **Full recheck: 20 December 2026** (every open bug checked against the current files; statuses below are from that check).

The audit itself changed no game code or assets. Fixes made since then are marked in the Status column and under each bug. The descriptions show the problem as it was found.

## How to read this

| Label | Meaning |
|---|---|
| **Confirmed** | I read the code or data that causes it. It was **not** reproduced by playing the game. |
| **Likely** | The cause is confirmed, but what you would see in game is my expectation. |
| **Assumption** | It looks wrong, but it may be something you intended. Please decide. |

I could not run the game or build the full ROM here, so there may be bugs that only show up while playing.

## Summary

| ID | Severity | Confidence | Short description | Status |
|---|---|---|---|---|
| BUG-01 | High | Likely | Wild battles can start in Pallet Town before you own a Pokémon | Fixed, tested |
| BUG-02 | High | Confirmed | Magneton's level-up list is out of order | Fixed, tested |
| BUG-03 | High | Confirmed | Cinnabar Battle House has no trainers and gave a free CHOICE BAND | Fixed and tested 21 December |
| BUG-04 | High | Confirmed | Only Mewtwo can learn the Route 15 elemental punches | Fixed, tested |
| BUG-05 | Medium | Confirmed | Confusion and disobedience self-hits use the wrong damage rules | Fixed, tested |
| BUG-06 | Medium | Confirmed | Victory music never plays after knocking out a wild Pokémon | Fixed, tested |
| BUG-07 | Medium | Confirmed | NPC hints mention things that are not in the game | Fixed: CHINCHOU bites on the GOOD ROD in Vermilion since the water sweep (24 December) |
| BUG-08 | Medium | Confirmed | Seafoam Resort cannot be reached and its exits are wrong | Open: unfinished area (version 1) |
| BUG-09 | Medium | Likely | Two doors lead to the wrong place | Fixed 21 December (Cinnabar to test) |
| BUG-10 | Medium | Confirmed | Build fails on case-sensitive computers (Seafoam folder name) | Fixed |
| BUG-11 | Low | Confirmed | `poryscript` is not marked as runnable | Fixed |
| BUG-12 | Low | Confirmed | Using a TM can read past the end of the item effect table | Fixed, tested |
| BUG-13 | Low | Confirmed | Ariados and Donphan have one more move than the relearner can hold | Fixed (the limit is now 25) |
| BUG-14 | Low | Confirmed | Mr. Nuzlocke rewards can be missed | Mostly fixed: each reward can now be collected in turn; only a full Items pocket can still lose the FOCUS BAND |
| BUG-15 | Low | Confirmed | Early National Dex means two vanilla events behave differently | Open |
| BUG-16 | Low | Confirmed | Small script faults | Mostly fixed: only the Route 15 punch tutors' shared decline line is left (cosmetic) |
| BUG-17 | Low | Confirmed | Ice Body and Snow Cloak holders are not protected from hail by the ability itself | Fixed, tested (Snow Cloak) |
| BUG-18 | Low | Confirmed | Typos and small code tidiness issues | Partly fixed: the text typos are gone; code tidiness, Growth's description and the root screenshots are left |
| BUG-19 | Low | Confirmed | In double battles the enemy can try to switch in a Pokémon already out (from the original game) | Fixed (too rare to check in play) |
| BUG-20 | Medium | Confirmed | Walking from Route 8 into Lavender Town shows Lavender's BOY and WORKER in MILTANK and TAUROS colours | Fixed, tested |
| BUG-21 | Low | Confirmed | After a catch, if catch EXP opens the move-learning screen, the caught POKéMON is drawn again | Fixed, tested 27 December |
| BUG-22 | Medium | Confirmed | After the Route 18 BUTCH & CASSIDY battle the player faces the wrong way, stops pedalling and ignores the slope until leaving the area | Fixed, tested |
| BUG-23 | High | Confirmed | Three Island: the man who gives the FULL RESTORE repeats himself forever and never really gives it | Fixed, tested |
| BUG-24 | Low | Confirmed | Bosses rarely switch when walled: their damage estimate comes out four times too high | Fixed, tested 23 December |
| BUG-25 | High | Confirmed | Viridian Gym stays "locked" with seven badges | Fixed, tested 23 December |
| BUG-26 | Low | Not reproduced | Player "phased into" the Developer's Office in Pallet Town | Parked: the owner is fine leaving it (25 December) |
| BUG-27 | Low | Reported by the owner | A POKéMON sent in after a faint gets that turn's end effects at once (BRENDAN and MAY test: MILOTIC's FLAME ORB burned it as it came in) | Orbs fixed 1 January 2027 (the other effects stay as in the original) |

---

## High

### BUG-01: Wild battles can start in Pallet Town before you own a Pokémon
**Status (2026-11-28):** Fixed, and you reported it tested. The added Pallet Town grass encounters were removed, so the wild tables match the original game. The grass tiles remain as decoration.

- **Where:** Pallet Town tall grass (6 tiles, map position x 22–24, y 3–4); table `sPalletTown_FireRed` in `src/data/wild_encounters.json`.
- **Confirmed:** The grass is walkable and in the open next to the houses, it has an encounter table, and the encounter code (`src/wild_encounter.c`) does not check whether you have a Pokémon.
- **Likely:** Walking in it before choosing a starter starts a battle with an empty party, which the game is not designed for.
- **Also:** 4 of the 12 slots (the common ones, 60% of encounters) are a **level 31 Murkrow**. The rest are level 5 Kabuto, Unown, Krabby, Bulbasaur, Ivysaur, Venusaur and Heracross. This looks like test data, or an intentional challenge (**Assumption** either way).
- **Possible fix:** Decide whether the grass belongs there. If it does, block it until you have a starter and set the levels you want.

### BUG-02: Magneton's level-up list is out of order
**Status (2026-11-27):** Fixed, and you reported it tested. The list has since been reset to the original, which is in order.

- **Where:** `sMagnetonLevelUpLearnset` in `src/data/pokemon/level_up_learnsets.h`.
- **Cause:** The list starts `1 Metal Sound`, `57 Flash Cannon`, then `1 Tackle`… The game stops reading at the first move above the Pokémon's level.
- **Effect:** Any Magneton created below level 57 knows only **Metal Sound**. This includes the wild ones in the Power Plant (levels 31–34).
- **Possible fix:** Move the level 57 line to its correct place. (Learnset edits are on hold until you say so.)

### BUG-03: Cinnabar Battle House is a copy of the Cerulean one
**Status (2026-12-21):** Fixed and tested (owner): own trainers, ¥100 fee, FLAME ORB prize. Was deferred on 27 November.

- **1 December:** its clerk still checks the three **Cerulean** Battle House trainers (by trainer number). When those became SHELLY, KEVIN and GALE, the old names broke the build; the clerk now uses the new names, so it behaves exactly as before.
- **15 December:** the room has the new Battle House design, with no fee until it has trainers. Entering the Cerulean house after winning its prize now clears those trainers' beaten flags, so the Cinnabar clerk gives the Choice Band only if you come after beating them without re-entering.

- **Where:** `data/maps/CinnabarIsland_BattleHouse/scripts.pory`.
- **Confirmed:** The house has a clerk but no trainers. The clerk checks the three **Cerulean** trainers (Jamie, Rogan, Jones). The prize message says "CERULEAN CITY" and "SHELL BELL" but gives a **Choice Band**.
- **Effect:** A player who cleared the Cerulean house can collect a free Choice Band.
- **Note:** This looks like an unfinished room (**Assumption**).

### BUG-04: Only Mewtwo can learn the Route 15 elemental punches
**Status (2026-11-27):** Fixed, and you reported it tested. Compatibility now follows newer official games: 89 Pokémon can learn Fire Punch, 104 Ice Punch and 109 Thunder Punch (taken from the pokeemerald-expansion reference data, including Deoxys's Normal Forme list).

- **Where:** `src/data/pokemon/tutor_learnsets.h`; tutors in `data/maps/Route15_HouseofElements/`.
- **Confirmed:** Ice Punch, Fire Punch and Thunder Punch tutor flags are set for Mewtwo only.
- **Effect:** The three tutors refuse almost every Pokémon.
- **Likely cause:** The compatibility list was never filled in (**Assumption**).

## Medium

### BUG-22: The player stops behaving like the player after the Route 18 BUTCH & CASSIDY battle
**Status (2026-12-12):** Fixed, and you reported it tested. Seen by the owner on 12 December.

- **Where:** `Route18_EventScript_BikeThievesTalk` in `data/maps/Route18/scripts.inc`; the game's `EventScript_TryDoDoubleTrainerBattle` (`data/scripts/trainer_battle.inc`) and `SetUpTrainerMovement` (`src/battle_setup.c`).
- **Effects:** after the battle the player faced the wrong way while moving, did not pedal, was not slowed on the slope, and odd copies of the player's head appeared where the ROCKETS stood. Leaving the area put everything right.
- **Cause:** `trainerbattle_double` always passes local ID 0, so the game does not point its "selected object" at a trainer. Its trainer-battle script then runs `faceplayer` and `SetUpTrainerMovement` on whatever object was selected last. After the row 3 trigger that was the player, so the player's movement type was changed from "player" to an ordinary "face down" NPC. On the return from battle the game only reconnects the controls to the object whose movement type is "player", so none was reconnected.
- **Fix:** the battle now uses the full `trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE` form with CASSIDY's local ID, so those steps act on her. Rule added to CLAUDE.md.

### BUG-05: Confusion and disobedience self-hits use the wrong rules
**Status (2026-11-27):** Fixed, and you reported it tested. `CalculateBaseDamage` now uses the move passed to it, and Technician is skipped for self-hits.

- **Where:** `CalculateBaseDamage` in `src/pokemon.c`.
- **Cause:** It decides physical or special from the move you **chose** (`gCurrentMove`), not from the move passed in. Self-hits pass in a stand-in physical move.
- **Effects:**
  - If the chosen move is **special**, the self-hit uses Sp. Atk and Sp. Def.
  - If the chosen move is a **status** move, the self-hit does only about 2 damage.
  - Technician always boosts the self-hit (its power is 40). Iron Fist or Reckless boost it if the chosen move is on their list.
- **Possible fix:** Use the passed-in move for the category check, and skip these abilities for self-hits.

### BUG-06: Victory music never plays after knocking out a wild Pokémon
**Status (2026-11-27):** Fixed, and you reported it tested. The music now plays only when the wild Pokémon has fainted, so catching does not trigger it.

- **Where:** `Cmd_getexp` in `src/battle_script_commands.c`.
- **Cause:** The music only starts if the enemy has no Poké Ball recorded. Every newly created Pokémon is recorded with a Poké Ball, so the condition is never true.
- **Assumption:** The check was meant to tell catching apart from knocking out.

### BUG-07: NPC hints mention things that are not in the game yet
**Status (2026-12-20):** Partly fixed. The Viridian OLD ROD line now matches the game (the OLD ROD has GOLDEEN and REMORAID in most spots, POLIWAG in Viridian and Pallet), and the ROOT and CLAW FOSSILS now come from the Pewter Museum's HOENN researcher (show him an OMASTAR or KABUTOPS) and are revived in the Vermilion Fossil House. **Left:** the Vermilion GOOD ROD giver says you might hook a CHINCHOU in Vermilion, but Vermilion's fishing table has none (CHINCHOU is only fished in the Safari Zone); fix it in the water sweep.

As found on 27 November:
- **Viridian City (Old Rod giver):** says the Old Rod usually nets **Goldeen or Remoraid**. In every FireRed encounter table the Old Rod only catches **Magikarp**, and Remoraid is not obtainable anywhere.
- **Vermilion City (Good Rod giver):** says you might find **Electric Pokémon** in Vermilion waters. The Vermilion tables contain none.
- **Vermilion Fossil House:** a worker suggests finding the **Root Fossil** and **Claw Fossil** "somewhere". I found no way to get either one, so Lileep and Anorith cannot be obtained.
- **Assumption:** These may be changes you planned but have not made. If you remember making them in Porymap, check they were saved.

### BUG-08: Seafoam Resort cannot be reached
**Status (2026-12-20):** Open; still exactly as below (rechecked). Part of version 1 (unfinished areas). MANTINE no longer depends on it: Route 21 has MANTINE when surfing.

- **Where:** `data/maps/SeafoamResort/map.json`.
- **Confirmed:** No door anywhere leads into it. Its exit at (14, 34) leads back to itself, and its exit at (14, 7) leads to the rival's house door in Pallet Town. All 7 people and Pokémon in it have no script.
- **Effect (27 November):** Mantine, which only appeared there, could not be obtained.
- **Assumption:** Unfinished area.

### BUG-09: Two doors lead to the wrong place
**Status (2026-12-21):** Fixed, Cinnabar not yet tested in game.

- **Route 5**, door at (23, 11): fixed 2 December; it now leads into the local card shop (the owner linked it).
- **Cinnabar Island**, door at (8, 16): led into the Gym, the same as the real Gym door. Fixed 21 December; it now leads into its own new house (`MAP_CINNABAR_ISLAND_LEGENDS_HOUSE`).

### BUG-10: Build fails on case-sensitive computers
**Status (2026-11-28):** Fixed. Both folders are now `SeafoamResort`, matching the game files.
- **Where:** the `data/maps/` and `data/layouts/` folders were stored as `SeaFoamResort`, with a capital **F**, but the game files ask for `SeafoamResort`.
- **Effect:** Works on your Windows drive, which ignores capitals. A normal Linux or Mac case-sensitive copy would not find the files.

## Low

### BUG-11: `poryscript` is not marked as runnable
**Status (2026-11-28):** Fixed: the file is stored as executable.
`tools/poryscript/poryscript` is stored without "executable" permission. On a native Linux copy, rebuilding scripts fails with `Permission denied`. Your Windows drive under WSL is not affected.

### BUG-12: Using a TM can read past the item effect table
**Status (2026-11-27):** Fixed, and you reported it tested. The limit is now `ITEM_UP_GRADE`, the last item in the effect table, and `GetItemEffectType` ignores items with no effect.

`IS_POKEMON_ITEM` in `include/constants/items.h` lost its upper limit (so the new evolution items would work). TM item numbers are far beyond the end of `gItemEffectTable`, and `GetItemEffectType` does not check. It works in practice today, but what it reads is undefined and could change as the game changes. A fix is to restore a limit that includes the highest evolution item.

### BUG-13: Ariados and Donphan have 21 level-up moves
**Status (2026-11-27):** Gone since the level-up lists were reset to the original; none now has more than 20 moves.

The limit used by the move relearner is 20 (`MAX_LEVEL_UP_MOVES`). The 21st move (Ariados: Megahorn at 51; Donphan: Fissure at 68) can be learned by leveling but not relearned. Eevee also lists Tackle twice at level 1.

### BUG-14: Mr. Nuzlocke rewards can be missed
**Status (2026-12-20):** Mostly fixed. His script (`data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory`) now gives TM10 on the first visit, the FOCUS BAND with eight badges and LOCKE the NUZLEAF after the Champion, one at a time, so nothing is skipped by clearing the game first. **Left:** the FOCUS BAND is marked as given even if the Items pocket is full (TM10 always fits in the TM CASE). Low priority.

As found on 27 November: after the game is cleared he only says "Good work dude". A player who had not collected the Hidden Power TM or Focus Band by then cannot get them. The TM and Focus Band are also marked as given even if the bag was too full.

### BUG-15: Early National Dex changes two vanilla events
**Status (2026-12-20):** Open, unchanged (rechecked). Neither blocks progress; decide whether to keep them as they are.

The National Dex is switched on when you first receive the Pokédex. As a result:
- Professor Oak's post-game National Dex scene never starts.
- The Three Island Dunsparce Tunnel is already dug out, and the Nugget can be collected, on your first visit.

I found no progression blocker: the Celio quest and the roaming legendary Pokémon now depend on beating the game, as you set up. (**Confirmed** in scripts, not played through.)

### BUG-16: Small script faults
**Status (2026-12-20):** Mostly fixed. Rare Candy man and Mr. Nuzlocke were rewritten in Poryscript (the comma and the missing `release` are gone); the Vermilion GOOD ROD giver now checks for room before setting the flag; the Vermilion Fossil House keeps the fossil when there is no room. The Route 15 punch tutors are meant to be unlimited (owner, 29 November: "it's fun"); the game's own tutor screen handles a Pokémon that already knows the move. **Left:** the three punch tutors share one decline line (cosmetic).

As found on 27 November:
- Rare Candy man: "Come back for more?" is missing a comma before its message-box setting, so the setting is ignored (no visible problem expected, **Assumption**).
- Mr. Nuzlocke: the after-game-clear line ends without `release`, unlike his other lines. Nearby characters may stay frozen until you leave the room (**Assumption**).
- Route 15 tutors: can be used over and over, do not check whether the Pokémon already knows the move, and share one "decline" message.
- Vermilion Good Rod giver: marks the rod as received even if it could not be given.
- Fossil scientist: if there is no room for the revived Pokémon, he says so and can then continue into his "no fossil" line.

### BUG-17: Hail protection for Ice Body and Snow Cloak
**Status (2026-11-27):** Fixed. Both abilities now block hail damage.

In the main games these abilities protect from hail damage on their own. Here only Ice types are protected. Every current holder is an Ice type, so you will only notice if the ability is copied or swapped.

### BUG-18: Typos and tidiness
**Status (2026-12-20):** Partly fixed. The text typos are gone (rechecked: no "Recieved", "a a CLAW FOSSIL", "SUNKIRN" or "responsibilites" anywhere). **Left:** Growth's description has a stray space and no full stop ("sharply raising \nSP. ATK" in `src/move_descriptions.c`); `FLAG_GOT_POTION_ON_ROUTE_1` is still defined twice; the DEEP SEA SCALE and DEEP SEA TOOTH effect names are still swapped; the Snow Cloak line in `Cmd_accuracycheck` still says "sand veil" and is indented one step too far (it works); `CalculateBaseDamage` indentation; the root now holds eight screenshots and save states (`pokefirered-0.png` to `-3.png`, `pokefirered.ss1` to `.ss4`), listed under test content in TODO.md. None affects play.

As found on 27 November:
- Text: "Recieved" (fossil scientist), "a a CLAW FOSSIL", "SUNKIRN" (Pewter Pokémon Center), "responsibilites" (Rare Candy man), a double space in Growth's description.
- `include/constants/flags.h` defines `FLAG_GOT_POTION_ON_ROUTE_1` twice (same value, harmless).
- The Deep Sea Scale and Deep Sea Tooth effect entries have swapped names in `src/data/pokemon/item_effects.h` (both do the same thing).
- A comment on the Snow Cloak accuracy line says "sand veil".
- The "PP" label window was removed from the battle move menu, but the code still writes to it. No visible problem is known (**Assumption**).
- Indentation in `CalculateBaseDamage` is uneven, which makes it easy to misread.
- Repository root contains screenshots and save states (`pokefirered-0.png` to `-3.png`, `pokefirered.ss1`, `.ss2`).

### BUG-19: Enemy switching slip in double battles
**Status (2026-11-27):** Fixed. The search now keeps the attacking Pokémon in its own variable. The same random test situations no longer produce a bad pick. It is too rare to check reliably in game, so no in-game test is expected.

- **Where:** `FindMonWithFlagsAndSuperEffective` in `src/battle_ai_switch_items.c`.
- **Confirmed:** Part way through its search it reuses the variable that remembers which Pokémon is already out, so in a double battle it can pick that one as the "replacement". This comes from the original game. Found while testing the AI changes; it showed up 2 times in 200,000 random test situations.

### BUG-20: Farm colours carried into Lavender Town
**Status (2026-12-09):** Fixed, tested 9 December. Found by the owner on 9 December.

- **Seen:** after walking from Lavender Town to the Route 8 farm and back, the BOY at (10, 7) is drawn in MILTANK's dark colours and the WORKER at (12, 12) in TAUROS's browns. Happens every time.
- **Cause:** MILTANK and TAUROS load their own palettes into the shared green and white NPC slots (`PatchOwnPaletteIntoSharedSlot`). Crossing a map edge does not reset NPC palettes (only warps, battles and menus do, through `InitObjectEventPalettes`), so Lavender's green and white NPCs used the farm palettes.
- **Fix:** `src/event_object_movement.c` now tracks which palette each shared slot holds (`sSharedNpcSlotPaletteTags`, reset in `InitObjectEventPalettes`). Any sprite in a shared slot whose palette differs from what the slot holds loads its own, so the usual palettes come back when Lavender's NPCs appear. If sprites from both maps are on screen at the edge, the one that appeared last decides the colours.

### BUG-21: Caught POKéMON reappears after learning a move
**Status (2026-12-09):** Fixed, not yet tested (on the [test list](TODO.md#waiting-to-be-tested)). Found by the owner on 9 December.

- **Seen:** catch a POKéMON; catch EXP levels up one of yours, which tries to learn a move; after the move-replace screen the caught POKéMON's sprite is back where its ball was.
- **Cause:** leaving for the summary screen frees every sprite; `CB2_ReshowBattleScreenAfterMenu` (`src/reshow_battle_screen.c`) rebuilds each battler that still has HP, and a just-caught wild POKéMON still has HP (it is only given to the player later in the script). The ball was a sprite of the throw animation, so it was not rebuilt.
- **Fix:** `Cmd_handleballthrow` notes the caught battler in `gCaughtWildMonBattler` (battler + 1, reset in `BattleStartClearSetData`). On a rebuild, `HideCaughtMon` keeps that battler's sprite hidden. No ball is drawn: the throw animation fades the ball out after a catch (a first version put the ball back; the owner pointed out it should be gone, 9 December).

### BUG-23: FULL RESTORE man repeats forever
**Status (2026-12-23):** Fixed and tested by the owner. Found by the owner on 23 December.

- **Cause:** `EventScript_BufferPutAwayPocketName` (`data/event_scripts.s`) had no case for the MEDICINE pocket added on 14 December, so any `msgreceiveditem`, `giveitem_msg` or `putitemaway` of a medicine ended the whole script before the item was added and the flag set. This man is the only one who gives a medicine that way; `giveitem` and item balls were already right.
- **Fix:** the MEDICINE case was added. A new Bag pocket needs a case there and in `EventScript_BufferPocketNameTryFanfare` (`data/scripts/obtain_item.inc`).

### BUG-24: Bosses overestimate their damage when deciding whether they are walled
Found 23 December by reading the code while adding Solid Rock. `EstimateMoveDamage` (`src/battle_ai_switch_items.c`) counts normal effectiveness as 40, but `ApplyTypeBonuses` divides by 10, so the estimate is 4x too high. The "20% of maximum HP" rule in DESIGN.md therefore acts like 5%, and Tinted Lens is only counted on double resistances there. **Fixed 23 December:** `ApplyTypeBonuses` is now told which scale its caller uses. Bosses should switch out more often when stuck.

### BUG-25: Viridian Gym could not be entered
Found by the owner 23 December: seven badges, the old man says the LEADER is back, but the door says it is locked. The flags were right (`VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR` was 1). The cause was `TryWalkIntoScriptedDoor` (`src/field_control_avatar.c`), added 17 December for the Power Plant elevators: walking into a door with a sign event on it ran the sign instead of the warp. FireRed's Viridian Gym door has such a sign ("doors are locked"). A scan of every map found no other ordinary door with one.

**Fixed:** only a sign with `BG_EVENT_PLAYER_FACING_NORTH` takes over a door (the two elevator doors). The gym door's sign also says nothing once the gym is open. Checked in an emulator: old build blocked, new build lets the player in at seven badges, still locked at six, both elevators work.

**Progression review, 23 December:** every story flag, variable, trigger and warp was compared with FireRed (`539ed3616`): no flag or variable number changed or clashes, no warp is broken, and Route 23's badge guards, the League scripts and the Champion's script are FireRed's (the Indigo Plateau Pokémon Center was deliberately changed). Played in an emulator: GIOVANNI's defeat (badge, `VAR_MAP_SCENE_ROUTE22` 3), the late Route 22 rival, and the first badge guard into Route 23.

### BUG-26: Player "phased into" the Developer's Office in Pallet Town
**Status (2026-12-25):** Not reproduced; parked, the owner is fine leaving it. He reported it 25 December and says it has nothing to do with the lights.

- **Checked in the current build:** the house's squares are all solid on the map, the door and both warps match the other Pallet houses, and the room inside has no wrong walls. In an emulator (POKéDEX already received, so the scientist is gone from the door): in and out frame by frame next to three other houses, walking at it from every side, and several hundred random walks on foot, running, on the bike and after crossing from Route 21. The player never ended up inside a wall.
- **Possible cause:** the debug menu's WALK THROUGH WALLS was on.
- **If it happens again, ask:** outside or inside the house, which side, on foot or bike, does it happen again, and whether WALK THROUGH WALLS was on.

## Things to keep an eye on (not bugs)

- **Old save files:** A new flag (`FLAG_0x900`) made the saved flag list longer. Saves made before that change are probably not compatible (**Assumption**). Every save change since keeps your current save working (Bag notes, 14 December).
- **Memory:** EWRAM is nearly full by design (320 bytes free on 17 December); new features must allocate their memory while open (see CLAUDE.md).
- **Maps:** a changed room (`map.bin`) alone doesn't rebuild the maps; run `touch data/layouts/layouts.json` before `make` (CLAUDE.md). A Makefile fix was offered on 2 December and is still unanswered (STATUS.md). No map may be number 127 in its group (Strange Cave, 19 December).
- **Generation 3 before the Champion:** LILEEP and ANORITH can be revived from the Pewter Museum fossils before the Champion. The owner is fine with it (20 December), like the Fuchsia FEEBAS.
- **Battle AI:** Opponents allow for some of the new abilities, but make few special decisions around the new abilities or moves.
- **Removed Emerald trainer pictures:** Several Hoenn leader and Elite Four graphics were commented out to make room. Nothing found that still uses them (**Assumption** that this is safe).
- **Automatic checks on GitHub:** `.github/workflows` came from the original project and checks for an exact copy of the original ROM, so it is expected to fail on a ROM hack (**Assumption**; I did not look at the results).

### BUG-27: End-of-turn effects hit a POKéMON that has just come in
**Status (2027-01-01):** Fixed for FLAME ORB and TOXIC ORB (owner): `TryActivateStatusOrb` (`src/battle_util.c`) skips a holder that came in this turn, after a faint or by switching; it is burned or poisoned at the end of its first full turn. Checked in emulator battles. LEFTOVERS and weather still act in the turn a POKéMON arrives, as in the original game.
- **Seen by the owner (28 December):** MAY's MILOTIC was burned by its own FLAME ORB as soon as it was switched in.
- **Cause (from the code, not reproduced):** Generation 3's order. A fainted POKéMON is replaced during the turn (`HandleFaintedMonActions` after each action, `src/battle_main.c`), and `DoBattlerEndTurnEffects` runs afterwards, so the newcomer gets LEFTOVERS, weather damage, the orbs and so on in the turn it arrives. Later games replace it after the end-of-turn effects.
- **Options:** a small fix that only makes the orbs skip a POKéMON that came in this turn, or moving replacements to the end of the turn as in later games (a bigger change that touches every battle).

### BUG-28: CELIO's RUBY quest could start before BILL's trip was finished
**Status (2026-12-28):** Fixed, checked in an emulator.
- **How:** turn BILL down on Cinnabar, beat the Champion, then go with him. CELIO asked for the RUBY at once (FireRed waits for the National POKeDEX, which could only be had after the trip; the hack dropped that check). Finishing LOSTELLE's rescue later set `VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F` back from 4-7 to 2: the ferry lost Islands 4-7, BIRCH's quest paused, and CELIO took the gems a second time.
- **Fix:** CELIO asks only once that variable is 3 (LOSTELLE home, back from the trip).

**Sevii Islands review, 28 December (owner's request):** every changed island script read against FireRed (`539ed3616`); every gift checked for a full Bag, party or PC; every flag, trigger, warp, clone and shared item flag checked; a walk-through of all maps by script (every door, person and item reachable in FireRed still is, except the ones closed on purpose, and no place without a way out). Only BUG-28 was found. Difficulty, and the main Kanto story beyond those map and flag checks (reviewed 23 December), were not replayed.

### BUG-31: The recap on CONTINUE ran the bug-catching contest for real
**Status (2026-12-30):** Found by Claude while trying to break the contest; fixed the same day, checked in an emulator. Claude's mistake.
- **What happened:** after a save made more than 10 minutes after a contest, "Previously on your quest…" replayed a contest scene, called "Time's up!", ran the judging and got stuck, with a mixed-up party. The save itself was not damaged.
- **Cause:** the recap brings back the scene's saved variables, so the contest counted as running with its time long over, and the usual field checks run during the recap.
- **Fix:** nothing is recorded on the contest's map (`InQuestLogDisabledLocation`, `src/quest_log_events.c`), the time is never checked during a recap (`BugContest_TryEndForTime`), and the judging and goodbye scenes don't start in one. Scenes already in a save play harmlessly.
- **Rule:** a new game mode kept in variables must do nothing while `gQuestLogState == QL_STATE_PLAYBACK`.

### BUG-30: A scene froze when a wandering character had to act in it

**Fixed 30 December 2026** (`ScriptMovement_TakeStep`, `src/script_movement.c`). From the original game: `lockall` stops a wandering character in the middle of a step, and an `applymovement` for it then waits for ever. Found in TORY's scene with DEOXYS (2 of 8 tries). The character now finishes its step first; 40 of 40 tries fine.

### BUG-29: Opening the map froze the game in MAGMA CAVERN and MARINE CAVERN
**Status (2026-12-28):** Seen by the owner; fixed, checked in an emulator. Claude's mistake; the Sevii review above missed it because it never opened the map there.
- **Cause:** `InitRegionMapType` (`src/region_map.c`) looks a SEVII ISLANDS place up in `sSeviiMapsecs` and searched forever when it wasn't listed. STRANGE CAVE (a new name too, but in KANTO) had the same freeze.
- **Fix:** both caverns are listed (shown at MT. EMBER and ALTERING CAVE), STRANGE CAVE is shown at the south of ROUTE 21, and the search now stops by itself.
- **Checked:** the map opened in all 472 places in the game, as the TOWN MAP and for FLY.
