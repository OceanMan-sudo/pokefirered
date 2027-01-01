# LEARNSETS.md — working notes for movesets, abilities and rebalancing

Read this with [CLAUDE.md](CLAUDE.md) before working on learnsets, abilities or stats. It records what the owner has asked for and decided, so a new chat can carry on. Update it when a decision is made. Progress and the next step are in [STATUS.md](STATUS.md).

## How a round works

1. **Show the next three families.** Nothing is changed yet.
2. **Wait for the owner's answer.** "Rest is good, next three" approves everything not mentioned and asks for the next round. A direct instruction counts as approval. If one family was changed from the suggestion, apply exactly what was said.
3. **Apply, check, document, commit and push** to `claude-edits` (steps below).

### Layout of a review

- Start from the owner's old list (on `master`) and clean up the inconsistencies. Do not just repeat it: add your own suggestions.
- Show each species' **whole level-up list** with the suggestions in place (the owner asked for this on 28 November), not only the changes.
- **Bold every suggested change**, and say it is not in the game yet.
- Include each species' abilities, with any suggested ability change in bold.
- Give a short reason for each suggestion, and say when a move from the newer games is not in this game.
- For a single family looked at closely, a table with the columns "In game now", "Suggested" and the newer games works well. Link the sources.
- End by asking whether to add it or change anything.

## Design philosophy

In the owner's words:

- "No need to add new moves. Evolution moves could be fun. Slightly balance more but I don't need sunflora to be as busted as Dragonite. Use my old list as inspiration."
- "Start from my list instead and just clean up the inconsistencies."
- Weak Pokémon get "more powerful moves earlier to make up for their bad stats and be more fun and usable."
- "Don't give an Evo move unless it makes sense or is in line with my design philosophy"
- "Sometimes this stuff is just for flavor."
- "The philosophy is this: aqua jet makes no sense on them, clamp makes sense and fits as a first water move, shell smash is a new move we added that this line is famous for. When it doubt, reference mine with what's in the current games. The changes shouldnt be so much that they're unrecognizable or make no sense. Keep flavor in mind."
- "after 50 I'm not too concerned but 10 levels without a move is too long"
- Generation 3: "right now I don't expect to see many of them until the post game". There are no old lists from the owner for it, so start from the original FireRed lists and the newer games.
- No Pokémon should learn moves one level apart (for example 20 and 21). Check evolution moves too: they count at the usual evolution level. Learning two moves at the same level is fine (Furret: Rollout and Agility at 15). The rebuilt lists were fixed on 28 November, mostly by moving the later or minor move one or two levels.

Also keep in mind:

- Move tutors and TMs will exist, so a late level for a strong move does not mean the player cannot get it sooner.
- Assume the move relearner will **not** be free in Cerulean City.

## Calls already made

- **OMASTAR has SHELL SMASH at level 1** (owner, 31 December 2026; BROCK uses it in his special challenge). OMANYTE doesn't, so only the move relearner gives it, like OMASTAR's SPIKES.
- **METAGROSS has PSYCHO POWER at level 1** (owner, 1 January 2027; STEVEN uses it at the BATTLE PAVILION). Only the move relearner gives it; BELDUM and METANG don't have it.

Do not suggest a declined change again without a new reason.

**Liked:** evolution moves at the evolution level or signature to the species; filling a missing attack of the Pokémon's own type; TM compatibility that follows changed types; Roost on birds; Solar Beam as a Grass type's last, "ultimate" move (Meganium: Giga Drain at 40, Solar Beam at 53); the abilities Tinted Lens, Adaptability, Sniper, Sand Rush, Sheer Force, Moxie, Iron Fist, Skill Link, Download, Multiscale, Regenerator (Slowking), Sap Sipper (Girafarig), Armor Tail (Girafarig, in place of Inner Focus, 13 December) and Poison Point in place of Stench.

**Owner's own calls:** Charmander family: Fire Punch replaces Dragon Breath at the same levels (5 December).

**Declined:**

| Species | Declined |
|---|---|
| Butterfree | Bug Buzz earlier than suggested |
| Pidgeot | Technician |
| Raichu | Thunder Punch as an evolution move |
| Clefairy family | Serene Grace |
| Crobat | Brave Bird |
| Bellossom | Effect Spore |
| Paras family | Regenerator |
| Primeape | Shadow Claw as an evolution move |
| Growlithe family | Heat Wave; Wild Charge as a later level-up move (it is at level 1) |
| Poliwrath | Iron Fist |
| Machamp | Cross Chop as an evolution move |
| Golem | Iron Head as an evolution move |
| Magneton | Flash Cannon as an evolution move (it is at 44) |
| Magnemite family | Shock Wave in place of Spark |
| Dewgong | Water Pulse as an evolution move |
| Muk | Poison Jab as an evolution move |
| Kingler | Iron Tail TM (Iron Head at 32 was chosen instead) |
| Tangela | Ancient Power |
| Magby, Elekid | Moving Sunny Day or Screech to 31 and adding Psycho Power (that was for Magmar and Electabuzz only) |
| Gyarados | Waterfall as an evolution move |
| Eevee | Body Slam |
| Kabutops | Rock Slide |
| Zapdos | Thunderbolt at 49 |
| Shellder | Aqua Jet |
| Ledian | Losing Swift ("an iconic part of its kit") or Silver Wind; X-Scissor is a TM for it instead |
| Forretress | X-Scissor (it does not get the TM either) |
| Gligar | Bulldoze by level-up (it keeps the TM) |
| Heracross | Night Slash (replaced by Rock Blast at 52) |
| Lugia, Ho-Oh | Extrasensory; Brave Bird (Ho-Oh). Sky Attack replaces Future Sight instead, for theme |
| Gastly family | Sludge ("doesn't fit this pokemon"; it can learn Sludge Bomb by TM); Shadow Ball moved to 36 |

## Cleaning up the old lists

- Moves learned before a stage is reached use the earlier stage's levels, so the family agrees. Later moves keep the owner's levels.
- Remove duplicates and make sure no family loses a move. Kept on purpose: Metapod and Kakuna list Harden twice, and Hitmontop has Revenge at 1 and 51.
- Fix gaps of more than 10 levels before level 50. Left on purpose: gaps a player skips by evolving, the Magby and Elekid gaps, and Mewtwo (caught at level 70).
- A later stage lists an earlier stage's evolution move at the level that evolution happens.

## Rules for the data

The breakage rules are in [CLAUDE.md](CLAUDE.md#rules-that-prevent-common-breakage). In addition:

- **Evolution moves:** `EVOLUTION_MOVE(MOVE_X)`, placed where the evolution level falls. Moves listed at exactly the evolution level are also learned on evolving.
- **Second abilities** go by personality and carry through evolution. If only an evolved form gets a second ability, enter the earlier stage's single ability in both slots, or a wild one can never evolve into it.
- **Trainers** use a species' first ability unless the party entry has `.secondAbility = TRUE`. Trainers with hand-picked moves are not affected by learnset changes; the others are.

## Moves that differ from what you might expect

Check `src/data/battle_moves.h` before describing any move.

| Move | In this hack |
|---|---|
| Psycho Power | Physical, 90 power, lowers Defense |
| Double Slap | Fairy, physical |
| Sky Attack | Special |
| Dream Eater | Dark, special |
| Night Shade | Ordinary 40-power special attack |
| Sludge, Sludge Bomb | Special |
| Spark | Physical |
| Spike Cannon | Steel |
| Icicle Spear | 30 power |
| Clamp | Water, physical, 35 power |
| Fae Voice | Fairy, special, 40 power |
| Cut | Bug |
| Strength | Rock |

- **Not in the game:** Bug Bite, Storm Throw, Hex, Payback, Sucker Punch, Venoshock, Sludge Wave, Phantom Force, Acid Spray, Cursed Body (ability). Do not add moves unless asked.
- The 46 added moves are numbers 355 to 400. **Not yet on any level-up list:** Fae Voice (TM15). Energy Ball is only on Celebi's list and is still a move tutor candidate.
- **Sap Sipper:** Girafarig, Stantler and Miltank (second abilities).
- **Lightning Rod** now absorbs Electric moves and raises Sp. Atk (owner, 28 November). Holders: Electrike, Manectric, and Sceptile as a second ability. Cubone and Marowak have Battle Armor in its place, since as Ground types they are immune to Electric anyway.
- **Meganium (owner, 28 December): Grass/Fairy**, TM15 and TM41 added. Level-up: Dazzle Gleam at 36 (beside Light Screen) and Moonblast at 48, approved and added the same day; the rest unchanged.
- **Hoenn second abilities (owner, 28 December):** official ones filled in where a species had one ability and this game has the code. Left alone: species with two abilities already, and those whose official ones aren't in this game (Scrappy, Storm Drain, Protean, Toxic Boost, Prankster, Poison Heal and others).
- **Fae Voice** (TM15) is this game's Disarming Voice. Every Fairy type and every Pokémon in the Fairy egg group can learn it (the last 11 egg-group members, Hoppip line, Shroomish, Breloom, Roselia, Plusle, Minun, Snorunt, Glalie and Castform, added 1 December at the owner's request); the Human-Like egg group can learn it too (23 species added 4 December at the owner's request; plus the No Eggs babies SMOOCHUM, ELEKID, MAGBY and TYROGUE, so families match); the other users follow the newer games.

## Making a change

All commands are run from the project folder.

```bash
# the owner's old list for a species
git show origin/master:src/data/pokemon/level_up_learnsets.h | grep -A25 'sChikoritaLevelUpLearnset\[\]'

# check whole families, before suggesting and after editing
python3 dev_scripts/learnset_audit.py Chikorita Bayleef Meganium
```

1. Edit `src/data/pokemon/level_up_learnsets.h`, and `src/data/pokemon/species_info.h` for abilities.
2. Run the audit. Fix any `PROBLEM` line and look at everything else it lists.
3. Compile-check `src/pokemon.c`. A cloud session may lack the ARM tools for a full `make`. In that case, build [agbcc](https://github.com/pret/agbcc) and `tools/preproc`, run the file through `gcc -E` (replace each `INCBIN_*(...)` with `{0}`), then `preproc`, then `agbcc` with the Makefile's `CFLAGS`. Say plainly that the full ROM was not built.
4. Update the documents:

| File | What to update |
|---|---|
| `CHANGELOG.md` | Commit count near the top; a row in the learnset group table above "All others"; a "Not yet tested" row; the evolution-move paragraph; the ability table (in species-number order) and its total |
| `DESIGN.md` | The "Done" list of families; the evolution-move sentence; the ability total and the "Pokémon" column of the ability table; the count and names of added moves in use |
| `TODO.md` | Tick the family in the learnset and ability lists |
| `STATUS.md` | Progress, next step, anything waiting on the owner and what needs testing |
| This file | Any new decision |

5. Run `git diff --check`, commit, push to `claude-edits`, and give the owner the commands to get it: `git pull`, then `make`.

## Topics still open

Details are in [TODO.md](TODO.md).

- **Rebalancing stats:** after the Generation 3 learnsets (owner, 28 November). The owner expects no drastic changes except for Pokémon whose evolutions are cut off. Round 1 done 29 November (list in [CHANGELOG.md](CHANGELOG.md)); the owner's own `master` changes were kept, except Noctowl's Speed back to 70. Rule: nothing should be overtuned.
- **Move relearner:** the Cerulean one will be moved or reworked during the town-by-town pass (Phase 6 in TODO.md). Until then, strong level 1 moves stay as they are.
- **Move tutors** and **TM locations**, including Sludge Bomb.
- **After the learnsets:** egg moves with no parent, Generation 1–2-only TM entries. Breeding comes late in the game, so the owner wants a tutor that teaches egg moves (28 November).
- **Own-type gaps accepted (28 November):** Gyarados (Flying), Gastly line (Poison), Lugia (Psychic), Ledian (Flying), Magnemite (Steel), and the Fairy babies.
- **Generation 3:** most of it will only be available after the main game; encounters are reworked later.
- **In-game testing of the rebuilt lists** waits until Generation 3 is done. Generation 3 was finished on 29 November; after Wurmple the owner approved the rest in one pass, asking to hear only about big changes.
- Friendship evolutions, trainer teams, and removing the debug menu before version 1.

## AIR SLASH (14 December 2026)

Owner: add AIR SLASH; it replaces RAZOR WIND on the POKéMON that got RAZOR WIND from this hack, and goes to the POKéMON that officially learn it. **Approved and put in 14 December; not yet tested in game.**

- **Move:** Flying, special, power 75, accuracy 95, PP 15, 30% flinch. Move 401, with its own animation (`Move_AIR_SLASH` in `data/battle_anim_scripts.s`).
- **Swapped for RAZOR WIND at the same level:** Charizard 36, Pidgey 45, Pidgeotto 40, Pidgeot 38, Golbat 48, Crobat 50, Venomoth 1, Scyther 46, Articuno 55, Noctowl 1, Natu 37, Xatu 39, Yanma 37.
- **Still have RAZOR WIND:** Nuzleaf and Absol (original learners), Shiftry (evolves from Nuzleaf), and every egg move.
- **Added (official level-up learners without it; Brilliant Diamond list on game8.co, levels chosen to fit our lists):** Butterfree 34, Zubat 42, Farfetch'd 39, Moltres 46, Hoothoot 37, Ledyba 34, Ledian 38, Mantine 47, Taillow 38, Swellow 42, Wingull 40, Pelipper 44, Masquerain 36, Tropius 44.
