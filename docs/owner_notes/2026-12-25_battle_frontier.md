# Battle Frontier (25 December 2026)

**Status: on hold (owner, 25 December): left until the end, if he still wants to try it. Nothing is built.**

**Owner, 25 December: implement nothing for the Battle Frontier until he directly says to.** Discussion and notes only. He then asked whether the whole Frontier could be ported as is: possible as a faithful rebuild, not as a straight copy (Claude's answer; no choice made yet). The owner asked (25 December) to tackle "another huge ask: the battle frontier" before the final Kanto pass, in a new chat. Start with a discussion and an assessment, as with followers and day/night; build only what he approves.

## Known so far
- TODO.md already lists it as "Hard. Would have to be ported from Emerald". FireRed has no Frontier of its own; the nearest thing is Seven Island's TRAINER TOWER.
- Room (build of 25 December): the ROM is about half full (15.4 of 32 MB), so maps, art and teams fit. EWRAM is the tight part: 261,848 of 262,144 bytes used. Save space for streaks, points and symbols has to be found without moving anything in his save (rules in CLAUDE.md).

## To settle with the owner first
- Which facilities: all seven from Emerald, or a few to start with?
- Where it is and when it opens. On 20 December he put all post-game plans after version 1.0: is this an exception, or is this chat only the plan?
- Emerald's rules (level 50 / open level, rental Pokémon, points and prizes, Frontier Brains) or his own versions, and who the Brains are.
- How the hack's own rules apply there: level cap, no Bag in trainer battles, changed moves and abilities, Generation 3 Pokémon.

## Assessment (Claude, 25 December; read from code, nothing built or run)
Compared with pret/pokeemerald `d2e25d2`.

### Findings
| Topic | Finding |
|---|---|
| Leftover Battle Tower | `src/battle_tower.c` still holds Ruby/Sapphire's Battle Tower: pick 3, 7-battle challenges, streaks, prizes, a species/item ban check. Its opponent list (`sBattleTowerTrainers`) is empty and it has no map or scripts. 300 sets each at Lv 50 and 100 remain in `src/data/battle_tower/`. Battle checks for `BATTLE_TYPE_BATTLE_TOWER` are in place. The Seven Island e-Reader house uses part of it, so don't break that |
| Save room | Fits. Emerald's facility data without record mixing is 644 bytes (0xCA8 to 0xF2C). `SaveBlock2` has 791 (`battleTower.filler_4D1`) + 564 (`filler_CEC`) that no code names. Check they are zero in the owner's save first |
| EWRAM | Emerald's Frontier screens use the heap plus a few pointers, so it should fit |
| Emerald maps | Emerald tilesets split 512/512 with 6+7 palettes, FireRed 640/384 with 7+6: every map must be converted. Too big for FireRed's 384 as they are: Dome (427 metatiles, tiles to 464), Factory (tiles to 424), Tower (509 metatiles), Pyramid (tiles to 464), both outdoor maps (510). Arena, Palace and Pike fit |
| People | 47 of the sprite names used on Emerald's Frontier maps don't exist here. All 50 trainer classes in its 300-trainer list do exist, with battle pictures. Only the seven Brains' pictures are missing |
| Teams | Emerald has 882 sets; 291 are Generation 3, leaving 591. Every move exists here, but 45 of those used have changed type, power, accuracy or effect, before counting the physical/special split |
| Levels | Emerald's Lv 50 mode refuses anything above 50 (`FRONTIER_MAX_LEVEL_50`); open level starts at 60. The owner's team was 58 at the Champion |
| Trainer Tower | Lobby, 8 floors, roof and elevator already exist with FireRed art |

### Facilities, easiest first (own code in Emerald, scripts and shared code not counted)
| Facility | Emerald code | Main work | Risk |
|---|---|---|---|
| Tower | 3,548 lines | Fill the leftover tower | Low |
| Factory | 919 + 4,314 for its screens | Rentals; reuse the party and summary screens instead of Emerald's | Low to medium |
| Pike | 1,656 | Mostly room scripts; HP and status carry over | Medium |
| Arena | 819 | 3-turn judging inside battle; Mind ratings for 47 added moves | Medium to high |
| Palace | 212 + hooks in 10 battle files | Moves chosen by nature | Medium to high |
| Dome | 6,176 | 16-trainer bracket, simulated results, tree and info screens | High |
| Pyramid | 1,983 + 1,608 for its bag | Generated dark floors, own bag, wild Pokemon | Highest |

### Suggested (not approved)
- House it in the Trainer Tower with FireRed art and people; no Emerald island.
- Shared rules: singles, pick 3, everyone set to Lv 50 for the challenge, no EXP, team and items restored afterwards.
- Leave out: link and multi battles, record mixing, apprentices, recorded battles, the Frontier Pass, tents.
- Order: Tower and Factory first on their own branch, then Pike, then decide on Arena and Palace. Skip or simplify Dome and Pyramid.
- Debug menu options to set a streak and jump to a Brain, or testing takes hours (the Tower's first Brain is battle 35).

### Main dangers
The owner's team (saved, swapped and restored each challenge), quitting or resetting mid-challenge, whiting out, Nuzlocke losses, new battle rules against the hack's own moves and abilities.

## Owner's wish and Emerald's maps (25 December)
- **Owner:** he was hoping for the full Emerald version as is, without link battles, multi battles "or any of that". Still nothing to be implemented until he directly says to.
- **Maps, original art (Claude, read from code, untested):** the fixed 640/640/7 tileset split is used in few places: `src/fieldmap.c` and `src/field_camera.c` (loading, drawing, tile attributes), `src/shop.c`, `src/teachy_tv.c`, `src/lamp_light.c`. A per-layout "Emerald format" mark that picks 512/512/6 there would let Emerald's maps load unconverted, instead of redrawing them for FireRed's limits. Only marked layouts would take the new path. Tile attributes still need converting (Emerald 16-bit, FireRed 32-bit; a script can do it); 53 of the 55 tile behaviours with the same name have the same number. Porymap's settings hold one split per project, so he may not be able to edit those maps in it (not checked). An Emerald-format map must not connect directly to a FireRed one.
- **Code:** can't be "read" the same way. Of Emerald's 311 `src/*.c` files, 207 share a name with FireRed's, but Frontier rules sit inside those shared files (battle, party, Bag, overworld, save), so each hook is merged by hand.
- **Suggested first step if he approves:** a branch with only the island walkable, no battles; then Tower, Factory, Pike, Arena, Palace, Dome, Pyramid, each tested and merged on its own.
