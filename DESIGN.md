# DESIGN — current game design and mechanics

This describes the game as it stands on `claude-edits` (audit of 27 November 2026). For before-and-after details see [CHANGELOG.md](CHANGELOG.md). For problems see [BUGS.md](BUGS.md).

**How to read this:** Everything here was read from the code and data (**confirmed in code**) unless marked **Assumption**. **Tested** means you reported that it worked in game. Anything not marked Tested has no recorded in-game confirmation, except the items ticked under "Waiting to be tested" in [TODO.md](TODO.md), which you reported working on 27 November 2026.

## Test tools (temporary)

A **debug menu** is in the normal game for testing and will be removed before version 1. In the overworld, **hold B and press SELECT**. B goes back or closes it.

| Menu | What it does |
|---|---|
| Warp | Towns, gym entrances, the Pokémon League and a few test spots. Needs a Pokémon in the party; not available in the Safari Zone |
| Pokémon | Pick any of the 386 by National Dex number and a level from 1 to 100 |
| Teach Move | Pick a party Pokémon and any move by number. If it already knows four moves, you choose which to replace. Learnsets are not changed |
| Ability | Pick a party Pokémon and any ability by number, or **Usual ability** (the last number) to undo it. The choice stays with that Pokémon, in battle and on its summary screen, until changed. Opposing trainers' Pokémon can't be changed |
| Items | Repels, Poké Balls, evolution items, all TMs and HMs, Bicycle, money, max COINS (9,999, plus a COIN CASE if you have none), or any item by number |
| Progress | All badges; badges plus HM01–HM07; Fly map; Pokédex with National Dex; mark the Champion as beaten; Sevii Hoenn link done (wonder trade tier 3); wonder trade ready (no recharge); all four Game Corner JACKPOTS (the gambler's quest) |
| Battle | **Wild Pokémon:** pick a species and level, then the battle starts (it can be caught). **Rival** (pick the fight: Oak's Lab, Route 22 early, Cerulean, S.S. ANNE, Pokémon Tower, Silph Co., Route 22 late; then which starter you chose), **Gym Leaders, Elite Four, Elite Four rematch, Champion, Champion rematch, Giovanni (Rocket Hideout, Silph Co.):** fight that trainer with the usual rules. Winning gives no badge and does not mark the trainer as beaten; losing blacks out as usual. Needs a Pokémon; not in the Safari Zone |
| Walk through walls | On or off. Walk through walls, people and height changes (including onto water). Ledges, doors and the map edge work as usual. Not saved: a reset turns it off |
| Heal | Heals the party |

In the number picker, up and down change by 1, left and right by 10, A confirms. Story events still happen after warping.

## Rules and settings

The settings and level cap below are **Tested**.

**Button mode** now has two choices: **NORMAL** (L uses a second registered item, R opens the DEXNAV once you have it, and L and R flip pages in menus such as the summary and PC) and **L=A**. The HELP menu is gone; saves set to HELP or LR use NORMAL.

**Text speed** has a fourth choice, **INSTANT**: each message appears at once and still waits for A where it pauses.

The Options menu has a second page. Press **Down** past FRAME to reach it, and **Up** to go back. **A** or **B** saves and closes from either page.

| Setting | Where | New game | What it does |
|---|---|---|---|
| Battle style | Page 1 | **Set** | Set gives no free switch when the opponent sends out its next Pokémon |
| Level cap | Page 2 | **On** | Shows the current cap beside ON |
| Items vs trainers | Page 2 | **Off** | Off: your Bag cannot be used in trainer battles (this includes the first rival battle). Wild battles and held items work normally |
| Auto run | Page 2 | **On** (4 December) | On: you run without holding B, and holding B walks |
| Auto fast surf | Page 2 | **On** (19 December) | On: you surf at bicycle speed, and holding B surfs at the normal speed (running speed). Off: normal surf speed, hold B to surf fast |
| Battle intro | Page 2 | **Fast** (23 December) | Fast: the curtain opening and the slide-in of Pokémon and trainers play at 2x (slide about 1 second instead of 2). Normal: FireRed's speed. Link battles and the TEACHY TV always use normal |
| Day and night | Page 2 | **On** (24 December) | On: outdoor places go through day (65 minutes), evening (15) and night (40) by your play time. Off: always day. Look only. Outdoor battle backdrops match (25 December) |

A save made before these settings existed starts with the cap on, trainer battle items off, auto run off, auto fast surf on and battle intro fast, and keeps the battle style it had.

### Level cap
| Badges | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|---|---|---|---|---|---|---|---|---|---|
| Cap | 14 | 23 | 27 | 34 | 43 | 46 | 49 | 52 | 60 |

- The cap counts badges, whatever order you got them in. The whole League uses 60, the Champion's best level (63 until 23 December).
- It lifts after you first beat the Champion.
- A Pokémon at or above the cap can still battle. It gains no EXP, and Rare Candies have no effect on it.
- It still earns EVs, and its stats update after the battle.
- The Day Care stops at the cap in force when you pick the Pokémon up.
- Breeding starts at the Route 5 Day Care: the man inside takes two Pokémon and the Day-Care Lady outside hands over Eggs. The Four Island Day Care shared its storage and is now PROF. BIRCH's lab (27 December), so anything left there is collected at Route 5.
- To change the numbers, edit `src/data/level_caps.h`.

## Battle mechanics

### Physical/Special split
Each move is Physical, Special or Status on its own, whatever its type. An icon in the battle move menu shows which. Counter and Mirror Coat follow the category.

### Type immunities (Generation 9, added 4 December)
- Electric types can't be paralysed, by any move or ability.
- Grass types are immune to powder and spore moves: Poison Powder, Stun Spore, Sleep Powder, Spore and Cotton Spore. Code: `IsPowderMove` and `Cmd_attackcanceler` in `src/battle_script_commands.c`.

### Fairy type
Fairy follows Generation 6.

| Fairy | Types |
|---|---|
| Fairy attacks do 2x to | Fighting, Dragon, Dark |
| Fairy attacks do ½x to | Fire, Poison, Steel |
| Fairy Pokémon take 2x from | Poison, Steel |
| Fairy Pokémon take ½x from | Fighting, Bug, Dark |
| Fairy Pokémon are immune to | Dragon |

Steel no longer resists Ghost or Dark.

| Typing | Pokémon |
|---|---|
| Fairy | Cleffa, Clefairy, Clefable, Togepi, Snubbull, Granbull |
| Normal/Fairy | Azurill, Igglybuff, Jigglypuff, Wigglytuff |
| Psychic/Fairy | Mr. Mime, Ralts, Kirlia, Gardevoir |
| Water/Fairy | Marill, Azumarill |
| Fairy/Flying | Togetic |
| Steel/Fairy | Mawile |

- Charm, Sweet Kiss and Moonlight are Fairy moves.
- Damaging Fairy moves: [Fairy Wind, Drain Kiss, Dazzle Gleam, Fae Voice, Moonblast and Play Rough](#46-new-moves). Fairy Wind, Drain Kiss, Moonblast and Play Rough are on level-up lists; Fae Voice and Dazzle Gleam are TMs.
- Hidden Power cannot be Fairy, except when PROF. IVY (Seven Island) sets it. She gives one Pokémon any type but Normal, at 70 power, for an UNOWN ([notes](docs/owner_notes/2027-01-01_hidden_power.md)).

**Other type changes:** Meganium is Grass/Fairy, like its Mega Evolution in Legends: Z-A (owner, 28 December). Shellder is Water/Ice like Cloyster (owner, 1 December).
- No held item boosts Fairy moves.

### Damage rules that differ from the original
- Type-boosting held items (Charcoal and so on, plus the FAIRY FEATHER) boost both Attack and Sp. Atk., by 20% (was 10%; owner, 8 December). SEA INCENSE stays at 5%.
- Thick Fat halves the move's power.
- Weather and Flash Fire apply to physical moves as well as special ones.
- Light Ball doubles Pikachu's Sp. Atk only.

### Weather
| Weather | Effects added or changed |
|---|---|
| Sandstorm | Rock types get 1.5× Sp. Def |
| Hail | Ice types get 1.5× Defense. Blizzard never misses |
| Rain | Routes 12 and 13 are now rainy |

- A burn no longer halves FACADE's damage, as in newer games (21 December).
- Weather from an ability (Drizzle, Drought, Sand Stream, Snow Warning) lasts **five turns**, like weather from a move. In the original it lasted the whole battle. The count includes the turn it starts, so sandstorm and hail deal damage four times and stop on the fifth turn without damage.
- The ability works again each time its Pokémon is sent in. It does nothing if that weather is already up, and it replaces any other weather.
- Weather on a route still lasts the whole battle unless something replaces it, and it does not come back afterwards.

### New abilities
| Ability | What it does here | Pokémon with it |
|---|---|---|
| Solar Power | 1.5× special damage in sun, but loses 1/8 of max HP at the end of each turn in sun | Charmander, Charmeleon, Charizard, Sunkern, Sunflora, Houndoom, Tropius (28 December) |
| Super Luck | Higher critical-hit chance (+1 stage) | Spearow, Fearow, Farfetch'd, Spinarak, Ariados, Murkrow, Absol (28 December) |
| Technician | 1.5× for moves with 60 power or less | Meowth, Persian, Mr. Mime, Scyther, Furret, Aipom, Scizor, Smeargle, Hitmontop, Breloom (28 December) |
| Ice Body | Heals 1/16 HP each turn in hail, and hail does not hurt it | Seel, Dewgong, Snorunt, Glalie, Spheal, Sealeo, Walrein, Regice (28 December) |
| Iron Fist | 1.2× for punching moves (the list also includes Poison Jab) | Hitmonchan, Kangaskhan, Ledian |
| Reckless | 1.2× for recoil and jump-kick moves | Hitmonlee |
| Snow Warning | Starts five turns of hail on entering | Jynx, Delibird |
| Snow Cloak | Attacks against it are 20% less accurate in hail, and hail does not hurt it | Articuno, Sneasel, Swinub, Piloswine |
| Adaptability | The same-type bonus is 2× instead of 1.5× | Beedrill, Eevee |
| Skill Link | Moves that hit 2 to 5 times always hit 5 times. Triple Kick and two-hit moves are unchanged | Cloyster |
| Sniper | Critical hits do 3× damage instead of 2× | Fearow, Horsea, Seadra, Kingdra, Remoraid, Octillery |
| Tinted Lens | "Not very effective" attacks do double their usual damage | Butterfree, Venonat, Venomoth, Beautifly, Illumise (28 December) |
| Sand Rush | Double Speed in a sandstorm, and the sandstorm does not hurt it | Sandshrew, Sandslash |
| Download | On entering: +1 Attack if the opponent's Defense is lower than its Sp. Def, otherwise +1 Sp. Atk. In double battles the two opponents are added together | Porygon, Porygon2 |
| Sap Sipper | Grass moves, including status moves, do nothing to it and raise its Attack. Solar Beam is stopped when it fires, not while charging | Girafarig, Stantler, Miltank |
| Moxie | +1 Attack each time its move knocks out a Pokémon. Spikes, Future Sight and end-of-turn damage do not count | Primeape, Pinsir, Murkrow, Heracross, Mightyena, Salamence (28 December) |
| Sheer Force | 1.3× power for moves with an extra effect (flinch, status, confusion or stat change, including Fake Out), and that effect never happens. Those moves also get no King's Rock flinch or Shell Bell healing. Drawback moves such as Overheat, trapping moves, Thrash-style moves, Thief, Knock Off and Pay Day are unchanged | Nidoqueen, Nidoking, Tauros, Granbull, Bagon (28 December) |
| Multiscale | Halves attack damage while at full HP. Fixed-damage moves such as Seismic Toss ignore it | Dragonite |
| Regenerator | Heals 1/3 of max HP when it switches out, including by Baton Pass, Roar or Whirlwind | Slowpoke, Slowbro (23 December), Slowking; Tangela (second ability, 8 December) |
| Armor Tail | Foes' moves with raised priority (Quick Attack, Extreme Speed, Fake Out, Aqua Jet and so on) fail when aimed at it or its partner, with "…'s ARMOR TAIL blocks …!". Its own side's moves and self-targeting moves such as Protect are unaffected (13 December) | Girafarig (in place of Inner Focus) |
| Solid Rock | Super effective hits do 3/4 of their damage (a hit that a second type cancels out is unchanged). Trainer AI damage estimates allow for it (23 December) | Rhyhorn, Rhydon (in place of Reckless), Camerupt (28 December) |
| No Guard | Every move it uses or that targets it hits: accuracy, evasion and BrightPowder are ignored, and Dig, Fly and Dive don't dodge. One-hit KO moves always work if the user's level is not lower. Protect and type immunities still stop moves (23 December) | Pidgey, Pidgeotto, Pidgeot and Machop, Machoke, Machamp (second abilities) |

Trainer Pokémon use their first ability unless their team entry asks for the second (`.secondAbility = TRUE` in `src/data/trainer_parties.h`). Only Brock's Geodude does, which gives it Sturdy.

### Changed abilities
| Ability | In the original | Now |
|---|---|---|
| Sturdy | Only blocked one-hit KO moves | Still blocks them. Also, a hit that would knock the Pokémon out from full HP leaves it with 1 HP, including a confusion self-hit and Future Sight. Only the first hit of a multi-hit move is survived. Weather, poison, Spikes and recoil are not hits, and a hit on a Substitute does not count |
| Lightning Rod | Only drew Electric moves to the holder in double battles | Still does. Also, Electric moves aimed at the holder, status moves included, do nothing and raise its Sp. Atk (like Sap Sipper with Grass and Attack). Holders: Electrike, Manectric, Sceptile (second ability) |
| Magma Armor | Only prevented freezing | Still prevents freezing. Also works like Water Absorb: Water moves with a power rating do no damage and restore 1/4 of max HP |

Pokémon with Sturdy as their first ability: Sudowoodo, Pineco, Forretress, Shuckle, Donphan, Nosepass and the Aron line; as their second: the Geodude line, Onix, Steelix, Magnemite, Magneton and Skarmory. Pokémon with Magma Armor: Slugma, Magcargo and Camerupt. It is the only ability of all three.

175 Pokémon have had their abilities changed. See the table in [CHANGELOG.md](CHANGELOG.md#pokémon-abilities).

### Battle conveniences
- You gain EXP when you catch a Pokémon, and level-up evolutions happen after a catch (**Tested**).
- In wild battles, **R** on the action menu opens the **ball menu**: a small box above the dialogue box with one kind of ball at a time (sprite, name, how many are left). Left and right change it in Bag order, **A** throws it at once, **B** or **R** closes it. It opens on the last ball thrown, or on the first ball that isn't a MASTER BALL if none is left (27 December, owner).
- **B** on the action menu does nothing in single battles (its jump to RUN was removed 27 December, owner); in double battles it still goes back to the first Pokémon.
- Enemy trainers never use items, including gym leaders and the League.
- By default you cannot use your Bag in trainer battles either (see [Rules and settings](#rules-and-settings)).
- **Quick escape** (below).
- **SITRUS BERRY restores a quarter of max HP** (was 30 HP; 1 January 2027, owner), held or from the Bag, as since Gen 4.
- **Berries work as soon as HP drops** (8 December): ORAN, SITRUS, FIGY and the pinch berries (LIECHI, GANLON, SALAC, PETAYA, APICOT, LANSAT, STARF) are eaten right after the move that brings HP low enough, as in later games, instead of waiting for the end of the turn. They still work at the end of the turn for HP lost other ways (poison, weather, Leech Seed). After a move that misses or has no effect, the healing berries wait for the end of the turn.

### Quick escape
Hold **B** as a wild Pokémon slides in. "Wild ___ appeared!" shows with **Try to escape?** and a Yes/No box that starts on **Yes**. Pressing B again, or choosing No, starts the battle normally.

Choosing Yes makes the usual escape check with your first Pokémon, before it comes out:

| Result | What happens |
|---|---|
| Escape works | The battle ends. A Smoke Ball or Run Away always works |
| Too slow | "Can't escape!", your Pokémon comes out and you lose your first turn |
| Trapped by an ability (such as Arena Trap) | The ability is named, your Pokémon comes out and you take your turn normally |

It works in wild battles, including legendary and ghost battles. It does not appear in trainer battles, the Safari Zone or the catching tutorials. In ghost battles the question follows the ghost's own message.

## Quality of life

- **Stats page:** the stat a nature raises is shown in red, the one it lowers in blue.
- **Moves page:** selecting a move shows its physical, special or status icon to the right of its power and accuracy.
- **National Dex from the start** (your change, September 2024): Oak's lab gives it with the Pokédex. Checked 29 November; nothing is locked out. Effects: Kanto Pokémon can evolve into later-generation forms (Golbat into Crobat and so on) and non-Kanto Pokémon can hatch and be traded; Oak's post-game "Pokédex upgrade" scene never plays (it only gives the National Dex); the Three Island Dunsparce Tunnel is already dug out and its prospector gives his Nugget straight away. The roaming beasts start from Celio's quest as usual.
- **One Pokédex:** there is no separate Kanto list; NUMERICAL MODE shows every Pokémon and the top screen shows one SEEN and one OWNED count. Oak's ratings still check the Kanto count for the diploma.
- **Pokédex:** after the area page, A shows the Pokémon's base stats (six stats with bars coloured by size, the total and its abilities), then its level-up moves (moves learned on evolving first, marked EV), then its whole evolution family with how each stage evolves (unseen Pokémon show as ?????). Works for any Pokémon you've seen. On every page of an entry, SELECT plays the cry and START closes the entry.
- **L button:** a second registered item. REGISTER in the Bag asks "SELECT or L BUTTON?"; the Bag marks an L item with an "L". DESELECT takes it off either button.
- **R button:** opens the DEXNAV once you have it (it used to switch auto run; auto run is now only in OPTIONS, 1 December).
- **DEXNAV** (key item, 1 December): shows the current map's wild POKéMON for each way of finding them (grass, cave or land; surfing; Rock Smash; Old, Good and Super Rod), with level range, total chance, and OWN or SEEN; unseen ones show as ?????; LEFT/RIGHT change method, UP/DOWN scroll, B or R closes; a CAUGHT X/Y count for the whole map. Starts on SURFING while surfing. Opened from the BAG, a registered button, or R. In places split over several maps the title names the floor or part (MT. MOON B1F, SAFARI ZONE EAST, MT. EMBER RUBY B2F; Lost Cave has none) and **SELECT** switches to **ALL FLOORS**: every map of the place in one list, with the widest level range, the best chance on any one floor shown as "UP TO X%", and a CAUGHT count for the whole place. Houses in a city share the city's name, so SELECT there shows the city's wild POKéMON. BILL gives it the first time you enter Vermilion from the north (from Route 6), catching up with you from CERULEAN. Each row starts with the POKéMON's menu icon (a ? icon if not seen yet); six rows fit at once. The bottom bar (white on dark grey) shows CAUGHT, ↑↓ when the list scrolls, and SELECT where it applies While LATIAS or LATIOS roams, the last row shows its route (28 December).
- **PC:** MOVE POKéMON is the first choice in the POKéMON STORAGE SYSTEM menu, above WITHDRAW and DEPOSIT.
- **Using items from the Bag** (Potions, status heals, Rare Candy, vitamins, PP items and the like): the party screen stays open so you can use another on the same or a different Pokémon. B goes back to the Bag; after the last one it says "That was your last …". TMs, evolution stones and Sacred Ash work as before.
- **Battle pace:** the pause after each battle message is half as long (32 frames instead of 64 for most). HP and EXP bars and animations are unchanged.
- **Move info box** (23 December; replaces START's power and accuracy switch): in the FIGHT menu, START opens a box above it with the move's power, accuracy and description (the menu itself shows type and category). It follows the cursor; START or B closes it. HIDDEN POWER shows its real power.
- **Party order:** on the party screen opened from the menu, SELECT on one POKéMON and then on another swaps them (A also confirms, B cancels). Not in battle or while using an item (23 December).
- **Low HP warning** beeps three times, then stops.
- **Saving** asks once; the "already a saved file" question only appears when saving over a different game.
- **Pokémon Centers:** hold B while talking to the nurse to skip her talk: she takes your Pokémon, heals them (with the usual jingle) and bows.

### Shinies and eggs (13 December)
- Shiny odds are **1/4096** (1/8192 in FireRed; `SHINY_ODDS` 16).
- **SHINY CHARM** (key item; prize for catching every SAFARI ZONE POKéMON): while it is in the Bag, every new POKéMON the player meets or receives (wild, static, gift, egg) gets up to three personality rolls and keeps the first shiny one, about 3/4096. Trainers' POKéMON and in-game trades are unaffected.
- Eggs hatch at **level 1** (5 in FireRed).

## Training and progression

### EVs and IVs
- A single stat can hold up to **252** EVs (total limit unchanged at 510).
- Vitamins now work up to 252 in a stat (originally 100).
- On the summary screen's skills page, **SELECT** cycles between stats, IVs and EVs (**Tested**).

### Level-up moves
Level-up lists were reset to the original FireRed ones on 27 November 2026 and are being rebuilt from your old lists, in groups. **Done:** the starter, Caterpie, Weedle, Pidgey, Rattata, Spearow, Ekans, Pikachu, Sandshrew, Nidoran♀, Nidoran♂, Clefairy, Vulpix, Jigglypuff, Zubat, Oddish, Paras, Venonat, Diglett, Meowth, Psyduck, Mankey, Growlithe, Poliwag, Abra, Machop, Bellsprout, Tentacool, Geodude, Ponyta, Slowpoke, Magnemite, Farfetch'd, Doduo, Seel, Grimer, Shellder, Gastly, Onix, Drowzee, Krabby, Voltorb, Exeggcute, Cubone, Tyrogue, Lickitung, Koffing, Rhyhorn, Chansey, Tangela, Kangaskhan, Horsea, Goldeen, Staryu, Mr. Mime, Scyther, Jynx, Electabuzz, Magmar, Pinsir, Tauros, Magikarp, Lapras, Eevee, Porygon, Omanyte, Kabuto, Aerodactyl, Snorlax, legendary bird and Dratini families, Mewtwo and Mew. That completes the first generation. Generation 2 is complete: the Chikorita, Cyndaquil, Totodile, Sentret, Hoothoot, Ledyba, Spinarak, Chinchou, Togepi, Natu, Mareep, Marill, Sudowoodo, Hoppip, Aipom, Sunkern, Yanma, Wooper, Murkrow, Misdreavus, Wobbuffet, Girafarig, Pineco, Dunsparce, Gligar, Snubbull, Qwilfish, Shuckle, Heracross, Sneasel, Teddiursa, Slugma, Swinub, Corsola, Remoraid, Delibird, Mantine, Skarmory, Houndour, Phanpy, Stantler and Smeargle families, Miltank, the legendary beasts, the Larvitar family, Lugia, Ho-Oh and Celebi. Generation 3 is complete (most of it appears only after the main game). Clamperl, Beldum, Feebas, Ditto and Unown keep their short original lists. No Pokémon learns moves one level apart. **All others are still original.**

- Weak Pokémon such as Butterfree and Beedrill get stronger moves earlier, to make up for low stats and stay fun to use.
- **Evolution moves** are learned on evolving at any level, and can be relearned at any level: Butterfree learns Confusion, Beedrill Leech Life, Raticate Scary Face, Sandslash Metal Claw, Golbat Screech, Parasect Shadow Claw, Venomoth Gust, Dugtrio Sand Tomb, Persian Night Slash, Golduck Aqua Jet, Arcanine Crunch, Poliwhirl Bubble Beam, Poliwrath Drain Punch, Politoed Hyper Voice, Kadabra Confusion, Alakazam Calm Mind, Machoke Vital Throw, Weepinbell Razor Leaf, Victreebel Seed Bomb, Tentacruel Sludge Bomb, Graveler Rock Blast, Rapidash Horn Attack, Slowbro Extrasensory, Slowking Nasty Plot, Dodrio Drill Peck, Cloyster Rock Blast, Haunter Shadow Punch, Steelix Iron Head, Exeggutor Stomp, Marowak Shadow Punch, Hitmonlee Brick Break, Hitmonchan Mach Punch, Hitmontop Triple Kick, Seadra Twister, Starmie Psybeam, Scizor Bullet Punch, Gyarados Bite, Vaporeon Water Gun, Jolteon Thunder Shock, Flareon Ember, Espeon Confusion, Umbreon Pursuit, Kabutops Slash, Dragonite Wing Attack, Meganium Petal Dance, Furret Agility, Noctowl Night Shade, Ariados Swords Dance, Togetic Air Cutter, Sunflora Ember, Forretress Iron Head, Piloswine Bulldoze, Octillery Octazooka, Magcargo Scorch Sand, Donphan Magnitude, Grovyle Fury Cutter, Combusken Double Kick, Blaziken Blaze Kick, Marshtomp Mud Shot, Silcoon and Cascoon Harden, and Beautifly and Dustox Gust.

### TMs
- TMs are reusable.
- You own at most one of each. Receiving a duplicate still "succeeds", so gifts and item balls behave normally.
- TMs cannot be sold or held, and the TM Case shows no quantity.
- TMs you own are not listed in marts or at the Game Corner.
- The Pickup ability gives Leftovers where it used to give TM10.

Eight TMs teach new moves:

| TM | Move | Replaces | Where |
|---|---|---|---|
| 15 | Fae Voice | Hyper Beam | Celadon Dept. Store 2F (7500) |
| 20 | Thunder Wave | Safeguard | Celadon Dept. Store roof, for a Soda Pop |
| 21 | Poison Jab | Frustration | Rocket Hideout B3F (for now) |
| 41 | Dazzle Gleam | Torment | Silph Co. 4F |
| 43 | Bulldoze | Secret Power | Route 25 and Celadon Dept. Store 2F |
| 45 | Will-O-Wisp | Attract | Route 24 and Celadon Dept. Store 2F |
| 48 | X-Scissor | Skill Swap | Route 12 |
| 49 | Dark Pulse | Snatch | Rocket Hideout B4F |

Which Pokémon can use each TM and HM follows what they can learn in Generations 1–9 by TM, tutor or level-up, not counting Let's Go or Legends: Z-A (details in [CHANGELOG.md](CHANGELOG.md#tmhm-compatibility)). Hand-picked additions: Farfetch'd can also use Bulk Up and Brick Break, and Doduo and Dodrio can use Earthquake, Dig and Bulldoze.

### Egg moves
- Egg move lists follow newer games, up to Generation 9 (details in [CHANGELOG.md](CHANGELOG.md#egg-moves)).
- Only the father passes egg moves down.

### HMs and field moves
- An HM move works outside battle if you have its badge and either a Pokémon that **knows** it, or the **HM item** and a Pokémon that **can learn** it (**Tested**).
- The party menu lists an HM move only when you can use it where you are (five field moves at most).
- Other field moves (such as Dig) still have to be learned.
- HM moves can be forgotten like any other move.
- You cannot release your last Pokémon able to use Surf, once you have the Soul Badge and HM03 (**Tested**).
- Rock Tunnel is dark until Flash is used (**Tested**).

### National Dex and game-clear checks
- The National Dex is enabled when you first receive the Pokédex, so Pokémon from later regions can evolve and be recorded from the start.
- Places that used to require the National Dex (Indigo Plateau, the One Island Celio quest) now check that you have beaten the game.

### Running
Hold **B** to run, from the start of the game. No Running Shoes are needed, and running is allowed on every map and floor tile, indoors included. With **Auto run** switched on, you run by default and hold **B** to walk.

### Cycling
The cycling theme plays only on Cycling Road (Routes 16–18 while riding it, from 12 December); elsewhere the area's music keeps playing on the bike.

On Cycling Road's slope, riding sideways is as fast as riding down (12 December). After the BUTCH & CASSIDY bike parts quest the BICYCLE has two gears: B switches between the normal gear and a fast gear (the slope's downhill speed), except on the slope, where B is still the brake ([notes](docs/owner_notes/2026-12-12_butch_cassidy.md)). Then the CLERK runs a **time trial** from his gate to the bottom of Cycling Road (12 December): the clock pauses for battles, menus and anything else that stops you moving, leaving Routes 16–17 mid-run cancels it, and the new clerk in the Route 18 gatehouse takes the time and gives one prize per tier, once each: SALAC BERRY (under 0:40), 10 QUICK BALLS (0:28), ROCKY HELMET (0:25), a level 30 NINJASK (0:23), CHOICE SCARF (0:21) and MASTER BALL (0:19); a handed-in run that earns nothing gets a TIMER BALL; a clipboard on the counter lists the prizes ([notes](docs/owner_notes/2026-12-12_time_trial.md)).

### Repels
When a Repel wears off, the game offers to use another: the kind used last, otherwise any other you carry (Repel first, then Super, then Max). Shop prices are 10, 20 and 30.

## Evolution

No Pokémon needs to be traded. Former trade-item evolutions work by using the item on the Pokémon.

| Pokémon | Original | Now |
|---|---|---|
| Poliwag | Poliwhirl: level 25 | Poliwhirl: level 18 |
| Poliwhirl | Politoed: trade holding Kings Rock | Politoed: use Kings Rock |
| Kadabra | Alakazam: trade | Alakazam: level 38 |
| Machop | Machoke: level 28 | Machoke: level 18 |
| Machoke | Machamp: trade | Machamp: level 38 |
| Geodude | Graveler: level 25 | Graveler: level 18 |
| Graveler | Golem: trade | Golem: level 38 |
| Ponyta | Rapidash: level 40 | Rapidash: level 28 |
| Slowpoke | Slowbro: level 37; Slowking: trade holding Kings Rock | Slowbro: level 32; Slowking: use Kings Rock |
| Seel | Dewgong: level 34 | Dewgong: level 30 |
| Gastly | Haunter: level 25 | Haunter: level 24 |
| Haunter | Gengar: trade | Gengar: level 40 |
| Onix | Steelix: trade holding Metal Coat | Steelix: use Metal Coat |
| Koffing | Weezing: level 35 | Weezing: level 30 |
| Rhyhorn | Rhydon: level 42 | Rhydon: level 34 |
| Horsea | Seadra: level 32 | Seadra: level 22 |
| Seadra | Kingdra: trade holding Dragon Scale | Kingdra: use Dragon Scale |
| Goldeen | Seaking: level 33 | Seaking: level 25 |
| Scyther | Scizor: trade holding Metal Coat | Scizor: use Metal Coat |
| Eevee | Espeon: friendship day; Umbreon: friendship night | Espeon: use Sun Stone; Umbreon: use Moon Stone |
| Porygon | Porygon2: trade holding Up Grade | Porygon2: use Up Grade |
| Omanyte | Omastar: level 40 | Omastar: level 28 |
| Kabuto | Kabutops: level 40 | Kabutops: level 28 |
| Lileep | Cradily: level 40 | Cradily: level 28 (like Omanyte and Kabuto) |
| Anorith | Armaldo: level 40 | Armaldo: level 28 |
| Dragonair | Dragonite: level 55 | Dragonite: level 50 |
| Slugma | Magcargo: level 38 | Magcargo: level 33 |
| Swinub | Piloswine: level 33 | Piloswine: level 30 |
| Smoochum | Jynx: level 30 | Jynx: level 25 |
| Elekid | Electabuzz: level 30 | Electabuzz: level 25 |
| Magby | Magmar: level 30 | Magmar: level 25 |
| Pupitar | Tyranitar: level 55 | Tyranitar: level 50 |
| Feebas | Milotic: beauty 170 | Milotic: high friendship (13 December; level 20 before) |
| Clamperl | Huntail: trade holding Deep Sea Tooth; Gorebyss: trade holding Deep Sea Scale | Huntail: use Deep Sea Tooth; Gorebyss: use Deep Sea Scale |

Friendship evolution still applies to Golbat, Chansey, Pichu, Cleffa, Igglybuff, Togepi and Azurill.

## Moves

### 47 new moves
† added with Claude.

| Move | Type | Category | Power | Acc | PP | Effect code |
|---|---|---|---|---|---|---|
| Dragon Pulse | Dragon | Special | 90 | 100 | 15 | Hit |
| Focus Blast | Fighting | Special | 120 | 70 | 10 | Special Defense Down Hit (10%) |
| Shadow Claw | Ghost | Physical | 70 | 100 | 20 | High Critical |
| Dark Pulse | Dark | Special | 80 | 100 | 15 | Flinch Hit (20%) |
| Roost | Flying | Status | — | — | 5 | Restore Hp |
| Bullet Punch | Steel | Physical | 40 | 100 | 30 | Quick Attack, priority 1 |
| Flare Blitz | Fire | Physical | 120 | 100 | 10 | Recoil |
| Poison Jab | Poison | Physical | 80 | 100 | 15 | Poison Hit (20%) |
| Earth Power | Ground | Special | 80 | 100 | 15 | Special Defense Down Hit (10%) |
| Giga Impact | Normal | Physical | 150 | 90 | 5 | Recharge |
| Ice Shard | Ice | Physical | 40 | 100 | 30 | Quick Attack, priority 1 |
| Shadow Sneak | Ghost | Physical | 40 | 100 | 30 | Quick Attack, priority 1 |
| Psycho Power | Psychic | Physical | 90 | 100 | 30 | Defense Down Hit (10%) |
| Flash Cannon | Steel | Special | 80 | 100 | 15 | Special Defense Down Hit (10%) |
| Draco Meteor | Dragon | Special | 140 | 90 | 5 | Overheat |
| Leaf Storm | Grass | Special | 140 | 90 | 5 | Overheat |
| Ominous Wind | Ghost | Special | 60 | 100 | 5 | All Stats Up Hit (10%) |
| Scorch Sand | Ground | Special | 70 | 100 | 15 | Burn Hit (30%) |
| Nasty Plot | Dark | Status | — | 100 | 20 | Special Attack Up 2 |
| X-Scissor | Bug | Physical | 80 | 100 | 15 | Hit |
| Seed Bomb | Grass | Physical | 80 | 100 | 15 | Hit |
| Drain Punch | Fighting | Physical | 75 | 100 | 15 | Absorb |
| Aqua Jet | Water | Physical | 40 | 100 | 30 | Quick Attack, priority 1 |
| Boomburst | Normal | Special | 140 | 100 | 15 | Hit |
| Night Slash | Dark | Physical | 70 | 100 | 20 | High Critical |
| Aura Sphere † | Fighting | Special | 80 | never misses | 20 | Always Hit |
| Moonblast † | Fairy | Special | 95 | 100 | 15 | Special Attack Down Hit (20%) |
| Play Rough † | Fairy | Physical | 90 | 90 | 10 | Attack Down Hit (10%) |
| Fairy Wind † | Fairy | Special | 40 | 100 | 30 | Hit |
| Drain Kiss † | Fairy | Special | 50 | 100 | 10 | Draining Kiss (new) |
| Dazzle Gleam † | Fairy | Special | 80 | 100 | 10 | Hit, both opponents |
| Fae Voice † | Fairy | Special | 40 | never misses | 15 | Always Hit, both opponents |
| Close Combat † | Fighting | Physical | 120 | 100 | 5 | Close Combat (new) |
| Brave Bird † | Flying | Physical | 120 | 100 | 15 | Double Edge (recoil 1/3) |
| Wild Charge † | Electric | Physical | 110 | 100 | 15 | Recoil (1/4) |
| Icicle Crash † | Ice | Physical | 85 | 90 | 10 | Flinch Hit (30%) |
| Iron Head † | Steel | Physical | 80 | 100 | 15 | Flinch Hit (20%) |
| Bug Buzz † | Bug | Special | 90 | 100 | 10 | Special Defense Down Hit (10%) |
| Power Gem † | Rock | Special | 80 | 100 | 20 | Hit |
| Energy Ball † | Grass | Special | 90 | 100 | 10 | Special Defense Down Hit (10%) |
| Bulldoze † | Ground | Physical | 60 | 100 | 20 | Bulldoze (new), everyone but the user |
| Snarl † | Dark | Special | 55 | 95 | 15 | Special Attack Down Hit (100%), both opponents |
| Quiver Dance † | Bug | Status | — | — | 20 | Quiver Dance (new) |
| Shell Smash † | Normal | Status | — | — | 15 | Shell Smash (new) |
| Aurora Veil † | Ice | Status | — | — | 20 | Aurora Veil (new) |
| Tailwind † | Flying | Status | — | — | 15 | Tailwind (new) |
| Air Slash † | Flying | Special | 75 | 95 | 15 | Flinch Hit (30%) |

"Effect code" is the name of the battle effect the move uses.

Who can learn them: since the learnset reset, only 45 of the 47 new moves are on a level-up list, all in the rebuilt families (Shadow Sneak, Fairy Wind, Play Rough, Tailwind, Icicle Crash, Aurora Veil, Quiver Dance, Scorch Sand, Energy Ball, Dragon Pulse, Focus Blast, Shadow Claw, Roost, Poison Jab, Earth Power, Flash Cannon, Leaf Storm, Ominous Wind, Nasty Plot, X-Scissor, Drain Punch, Boomburst, Night Slash, Aura Sphere, Moonblast, Drain Kiss, Brave Bird, Bug Buzz, Dark Pulse, Psycho Power, Aqua Jet, Close Combat, Wild Charge, Flare Blitz, Snarl, Bullet Punch, Seed Bomb, Bulldoze, Ice Shard, Iron Head, Draco Meteor, Giga Impact, Power Gem, Shell Smash and Air Slash). Six are TMs (Poison Jab, Fae Voice, Dazzle Gleam, Bulldoze, X-Scissor and Dark Pulse; see [TMs](#tms)), and 29 are on egg move lists (see [Egg moves](#egg-moves)), but apart from those 45 and the TM moves, they cannot be learned in normal play for now. Moves 381 to 401 can also be taught with the debug menu. Trainers with hand-picked moves can still use any of them.

Names in other games: Drain Kiss is Draining Kiss, Dazzle Gleam is Dazzling Gleam, and Fae Voice is Disarming Voice.

- **Drain Kiss** gives the user back three quarters of the damage dealt (other draining moves give half). It makes contact, and Liquid Ooze turns the healing into damage. Trainer AI judges it like other draining moves.
- **Fae Voice** is a sound move, so Soundproof blocks it.
- **Dazzle Gleam and Fae Voice** hit both opponents. When both are out, each takes half damage, as with Surf (Generation 6 uses three quarters).

The six Fairy moves, with their animations, are **Tested**.

The ten moves from Close Combat to Snarl are **Tested**, apart from the reworked Bulldoze and Wild Charge animations.

- **Close Combat** lowers the user's Defense and Sp. Def by one stage after hitting.
- **Brave Bird and Wild Charge** damage the user (a third and a quarter of the damage dealt). Rock Head prevents this, and Reckless boosts both moves.
- **Bulldoze** lowers Speed and, like Earthquake, hits every other Pokémon, including your partner in a double battle, at full damage. It does not affect Flying types or Pokémon with Levitate.
- **Snarl** hits both opponents. When both are out, each takes half damage.
- **Bug Buzz and Snarl** are sound moves, so Soundproof blocks them.

Quiver Dance, Shell Smash, Aurora Veil and Tailwind are **not yet tested**.

- **Quiver Dance** raises Sp. Atk, Sp. Def and Speed by one stage.
- **Shell Smash** lowers Defense and Sp. Def by one stage and raises Attack, Sp. Atk and Speed by two. A held White Herb restores the lowered stats.
- **Aurora Veil** can only be used in hail (including Snow Warning's), and fails while Cloud Nine or Air Lock is out. For five turns it halves damage from both physical and special moves for your whole side (a third off in a double battle with both Pokémon out). It stays up if the hail stops, does not stack with Reflect or Light Screen, is ignored by critical hits, and Brick Break removes it.
- **Tailwind** doubles your side's Speed for four turns, counting the turn it is used, so the boost changes the turn order for the next three turns. It does not change your odds of running away.

64 original moves were also changed. See [CHANGELOG.md](CHANGELOG.md#changes-to-original-moves).

### Multi-hit moves
Multi-hit moves follow modern games:

- Moves that hit 2 to 5 times check accuracy **once**. If that succeeds, every hit lands unless the target faints first.
- Odds: 2 hits 35%, 3 hits 35%, 4 hits 15%, 5 hits 15%.
- Triple Kick checks accuracy before each kick and stops at the first miss.
- A multi-hit move that breaks a Substitute carries on into the Pokémon behind it.

### Sky Attack, Double Slap and Rapid Spin
- **Sky Attack** is a special Flying move that hits in one turn: 140 power, 90 accuracy, 5 PP. It lowers the user's Sp. Atk by two stages, like Overheat.
- **Double Slap** is a Fairy move. It is still physical and looks the same.
- **Rapid Spin** also raises the user's Speed by one stage after hitting, as in Generation 8 (not if it misses or the target is immune).

Animations for thirteen of the new moves were fixed or redrawn with Claude (**Tested**).

### Move tutors and relearner
- **Move relearner**, free and unlimited: the FAT MAN at (17, 8) in the Fuchsia SAFARI ZONE office, once the player has caught a TAUROS (moved from Fuchsia City House 3 on 13 December; the Cerulean City one was removed on 1 December). Until then there is no relearner. It can offer up to 25 level-up moves per Pokémon.
- **Helpful NPCs** (tested; the Pallet Town test copies were removed on 29 November, and their real homes are chosen during the Kanto pass):
  - Ability changer: switches a Pokémon to its other ability. Old man in his own house in Saffron City, 1,000 Game Corner coins (16 December).
  - Nature changer: asks which stat to raise and which to lower (the same stat twice gives a neutral nature). Only the nature changes; gender, shininess and ability stay.
  - Egg move tutor: teaches the egg moves of the Pokémon's first stage, through the relearner's menu. The EGG MOVE MANIAC (was the MOVE MANIAC) on Two Island, for 2 TINYMUSHROOMS or 1 BIG MUSHROOM (22 December).
- **Cape Brink's OLD WOMAN** (Two Island) teaches FRENZY PLANT, BLAST BURN and HYDRO CANNON (power 200, were 150) any number of times to a max friendship VENUSAUR, CHARIZARD or BLASTOISE in the lead (22 December).
- **Route rewards:** an NPC rewards beating every trainer on a route. Each teaches its move once:
  - Route 25: a Cooltrainer at the west end, beside the bottom bush by the hedge, teaches Icy Wind.
  - Route 8: OFFICER JENNY (with her GROWLITHE) near the Lavender end teaches Wild Charge once her five POLICEMEN on the route are beaten (other trainers do not count). She says how many are left. Shadow Claw is now taught by the Pokémon Tower 1F CHANNELER (below).
  - Route 13: a Black Belt by the water (45, 13) teaches Focus Blast once the nine trainers of the fence maze are beaten (Sheila, Lola, Victor, Gwen, Perry, Jared, Robert, and Route 14's Mitch and Carter). He says how many are left; afterwards he fires Focus Blast at the sea and misses ("some call it FOCUS MISS").
  - Viridian Forest: a Bug Catcher in the north gatehouse (to Pewter), by the forest door, gives a SILVER POWDER (an item, not a move) once all five Bug Catchers in the forest are beaten. He says how many are left.
- **Pokémon Tower 1F:** after MR. FUJI is rescued, a CHANNELER freed from the ghosts' possession stands against the back wall (12, 2) and teaches Shadow Claw once as a thank you (19 December).
- **Route 15 House of Elements:** Ice Punch, Fire Punch and Thunder Punch tutors, unlimited use. Compatibility follows newer official games (89 Pokémon for Fire Punch, 104 for Ice Punch, 109 for Thunder Punch).

## Items and shops

### New held items (1 December 2026)

Item numbers 52–61 (the original game's unused slots `ITEM_034`–`ITEM_03D`), all in the Items pocket. Icons were cut from the owner-supplied Gen IV item sheet; ASSAULT VEST's icon is shrunk from an image the owner supplied.

| Item | Price | Effect |
|---|---|---|
| LIFE ORB | 2000 | Moves have 1.3x power; the holder loses 1/10 of its max HP after each hit that does damage |
| CHOICE SPECS | 2000 | 1.5x Sp. Atk; locked into the first move used (same rules as CHOICE BAND) |
| CHOICE SCARF | 2000 | 1.5x Speed; locked into the first move used |
| FOCUS SASH | 2000 | At full HP, survives any hit (one-hit KO moves too) with 1 HP; then used up |
| EXPERT BELT | 1000 | Super-effective hits do 1.2x damage |
| MUSCLE BAND | 1000 | Physical moves have 1.1x power |
| WISE GLASSES | 1000 | Special moves have 1.1x power |
| WIDE LENS | 1000 | The holder's moves are 1.1x as accurate |
| ROCKY HELMET | 1000 | An attacker that makes contact loses 1/6 of its max HP |
| ASSAULT VEST | 2000 | 1.5x Sp. Def; the holder can't choose status moves |
| FLAME ORB (21 December) | 2000 | Burns its holder at the very end of the turn, if it has no status; the damage starts next turn. No effect on FIRE types or WATER VEIL. Not used up |
| TOXIC ORB (21 December) | 2000 | The same with bad poison. No effect on POISON or STEEL types or IMMUNITY |
| EVIOLITE (27 December) | 2000 | DEFENSE and SP. DEF x1.5 if the holder can still evolve in this game (so not DUSCLOPS). One, from LOST CAVE's DUSCLOPS |

Where they are given out is decided area by area in the Kanto pass.

### Other item changes (1 December 2026)

- **Type damage reduction berries** (26 December): 18 berries, one per type, each halving one super-effective hit of its type (CHILAN: any NORMAL hit), then used up ([list and places](docs/owner_notes/2026-12-26_resist_berries.md)).
- **EV-lowering berries** (POMEG, KELPSY, QUALOT, HONDEW, GREPA, TAMATO): lower one EV by 10 and raise friendship. Sold at the Celadon Vitamin House for 300 each (6 December).
- **QUICK BALL**: 5x catch rate on the first turn of a battle, normal afterwards. 1000. Icon and throw sprite from the owner's sheets.
- **DIVE BALL** (19 December): 3x catch rate on any POKéMON met while you are surfing (this includes fishing from the water, but not from the shore); 1x otherwise. Its description and the Celadon Poké Ball shop man say so.
- **Free PREMIER BALL**: one for every 10 balls of any kind bought in one go.
- Where held items and TMs can be found: [ITEMS.md](ITEMS.md).

Apart from the new held items above, no items were created. These sources were added or changed:

| Where | Sells |
|---|---|
| Celadon Dept. Store 4F | Original stock plus Sun Stone and Moon Stone |
| Celadon Dept. Store 4F, "evolution seller" | Metal Coat, King's Rock, Dragon Scale, Up-Grade, Deep Sea Tooth, Deep Sea Scale |
| Celadon Dept. Store 5F | Magnet, Charcoal, Miracle Seed, Mystic Water, Focus Band, Smoke Ball (vitamins removed here) |
| Celadon Vitamin House | HP Up, Protein, Iron, Carbos, Calcium, Zinc and PP Up (4800 each, originally 9800), PP Max (9900, originally 9800) |
| Celadon Vitamin House, second seller (11, 6) | Pomeg, Kelpsy, Qualot, Hondew, Grepa, Tamato Berries (300 each; from the start) |
| Celadon Poké Ball shop | Poké, Great, Ultra, Quick (1000, 6 December), Nest, Net, Dive, Timer, Repeat and Luxury (3000, last; 6 December) Balls |
| Pewter Berry House | Cheri, Chesto, Pecha, Rawst, Aspear, Leppa, Oran, Persim Berries |
| Vermilion Berry House | Cheri, Figy, Oran Berries |
| Celadon Berry House (in CELADON PARK since 30 December) | Sitrus, Lum, Leppa Berries; Liechi, Ganlon, Salac, Petaya, Apicot, Lansat, Starf Berries (2000 each, 6 December) |
| Route 8, MOO MOO MEADOWS BEAUTY | MooMoo Milk: ¥500 each or a dozen for ¥5000 (after the MILTANK quest) |

### Gifts
| Gift | Where |
|---|---|
| Cheri Berry | A boy in Pallet Town |
| Miracle Seed, Mystic Water or Charcoal, matching your starter (a gift from Mom, replacing the Running Shoes) | Oak's aide in Pewter City |
| Itemfinder, with a note from Mom (was the Route 11 aide's, for 30 species caught) | Daisy, just past the Cut tree on Route 9 |
| Old Rod (catches GOLDEEN or REMORAID; POLIWAG or GOLDEEN in Viridian City and Pallet Town) | A fisherman by the east pond in Viridian City, if you say you love fishing |
| Good Rod | Vermilion City house (replaces the original Old Rod there) |
| 99 Rare Candies, refilled when you run out (Rare Candies can't be sold, 22 December) | Viridian City, House of Nuzlocke |
| TM10 Hidden Power, later a Focus Band after all 8 badges, then LOCKE the Nuzleaf after you become Champion (level 30, male, Brave, knows Memento, original trainer NUZLOCK) | Mr. Nuzlocke, same house |
| Quick Claw, for beating all three students | The teacher in Viridian City's Trainer school |
| Light Ball, for giving him a PIKACHU (caught for his daughter; she then keeps it beside her) | The balding man on Pewter Museum 2F |
| Macho Brace | Celadon Vitamin House |
| Nest Ball | Item ball in Fuchsia City |
| Rare Candy (was an Enigma Berry until 22 December) | The old woman on the east shore of Cinnabar Island |
| Exp. Share | Cerulean Battle House prize (then a Sitrus Berry for each visit you beat everyone again) |
| Bright Powder | Saffron Battle House prize (then a Fresh Water for each visit you beat everyone again) |
| Flame Orb | Cinnabar Battle House prize (then a Moomoo Milk for each visit you beat everyone again) |
| Choice Band | Oak's aide in the Route 15 west gatehouse, for 50 species caught |
| Toxic Orb | Nowhere yet |

### Fossils
The Cinnabar POKéMON LAB doctor revives Helix, Dome and Old Amber at level 40 (was 5; owner, 21 December) after a short walk, and goes by the fossils in the BAG. The HIKER in the lab's entrance hall trades the Mt. Moon fossil you didn't choose for a DELIBIRD (Seafoam Islands B4F 34–38, or the Game Corner prize).

The Vermilion Fossil House revives Helix, Dome, Old Amber, Root and Claw instantly, at level 20. The Root and Claw Fossils come from a HOENN researcher in the Pewter Museum (1F, by the KABUTOPS fossil): show him an OMASTAR for the Root Fossil or a KABUTOPS for the Claw Fossil.

Other Pokémon changes worth knowing: wild Horsea and Seadra can hold a Dragon Scale, Goldeen and Lapras a Mystic Water, Sentret an Oran Berry. Nidoqueen can now breed.

## World

### Expanded maps
- **Pallet Town:** twice as wide (24 → 48), with a patch of tall grass (no wild Pokémon), a pond and new houses.
- **Viridian City:** wider (48 → 60).
- **Cinnabar Island:** taller (20 → 26).
- Layout edits in Pewter, Cerulean, Vermilion, Celadon, Saffron, Route 5, Route 15, Route 20 and Pokémon Tower 1F.
- Some Cut trees removed (four in Fuchsia, one on Route 15).
- Cut trees that matter can stay cut for good: give the tree object its own saved flag instead of a `FLAG_TEMP_*` one (cutting runs `removeobject`, which sets the object's flag). Done for Cerulean City (`FLAG_CUT_TREE_CERULEAN`); others are chosen case by case to save flags (owner, 1 December).
- **Overworld POKéMON** (people's pets, Bill as a Clefairy, legendaries) are marked as seen in the POKéDEX when you talk to them, once you have it. Dolls do not count.
- **In-game trades (owner, 1 December):** a trade should offer a Gen 1 or 2 Pokémon that is hard or impossible to catch. In Cerulean, the old woman LOLA (House 3) trades IGGLYBUFF "MELEE" (OT LOLA, no held item) for a SMOOCHUM.
- Cerulean City's Berry Powder man sells the four herbal medicines instead of running the Berry Crush exchange.
- Oak's Aide removed from Vermilion City.
- Routes 12 and 13 now have rain.
- **Celadon Game Corner CARD MATCH** (owner, 7 December): the three usable machines on the left wall, (0, 7), (0, 9) and (0, 10), play a memory game instead ("A card matching game! Want to play?"; YES shows the smiley face over the player, as for the slots). Bet 10–500 coins (a multiple of 10, no more than you have; winnings past 9999 coins are lost, as with the slots), then find four pairs among eight face-down cards (KRABBY, VENONAT, POLIWAG, KADABRA), shuffled each game. Mistakes allowed: 3. Payout: no mistakes 15× the bet (JACKPOT!; 5× until 8 December), one 3× (WINNER!), two 1×, the bet back (WINNER!), three nothing (BUST!). The bet is taken when the cards are dealt, and the game can't be left once it starts. A match dings and a wrong pair buzzes, after a short pause. Details in [the notes](docs/owner_notes/2026-12-07_card_match.md).
- **Celadon Game Corner LUCKY NINE** (owner, 8 December): the slot machines at (6, 6), (6, 7) and (6, 9) play a card game instead. Bet 10–500 coins; nine shuffled face-down cards (4 WOBBUFFET +0×, KOFFING +1×, ARBOK +2×, MEOWTH +3×, 2 VOLTORB); the values add up, CASH OUT pays them at 1× or more, a VOLTORB loses everything, all seven safe cards pay a 10× JACKPOT. Best play averages about 1.35× the bet. Details in [the notes](docs/owner_notes/2026-12-08_lucky_nine.md). The PERFECT! banner of CARD MATCH and HIGHER OR LOWER is now JACKPOT! (owner, 8 December).
- **Celadon Game Corner people and the jackpot quest** (owner, 8 December): every machine in column 11 plays POKéMON DERBY. The INFO CLERK explains the four new games from a menu. A legendary gambler (OLD MAN at (8, 4)) challenges the player to hit a JACKPOT on all four new games (not the slots); each game remembers its first JACKPOT, even one won before meeting him. The reward is a level 35 shiny SNORLAX (over the level cap of 34 before ERIKA, on purpose). JAMES (WEEZING 28 with a SITRUS BERRY since 8 December; was KOFFING 28) replaces the ROCKET GRUNT at the poster. Details in [the notes](docs/owner_notes/2026-12-08_game_corner_review.md).
- **Celadon prize rescue** (owner, 8 December): a WOMAN in the Celadon Hotel (15, 8) is sad that POKéMON are Game Corner prizes and asks the player to rescue them. With all five prize POKéMON bought she gives a level 5 Johto starter matching the player's starter (BULBASAUR → CHIKORITA, CHARMANDER → CYNDAQUIL, SQUIRTLE → TOTODILE). [Notes](docs/owner_notes/2026-12-08_prize_rescue_npc.md).
- **Slot machine odds:** every slot machine plays the same. The machine number the script sets is never used; each play draws a random odds setting (`GetRandomSlotMachineId`, `src/field_specials.c`: setting 0 in 11 of 22 plays, 1 in 2, 2, 3 in 3 each, 4 in 2, 5 in 1).

### 27 new maps
| Map | Contents | State |
|---|---|---|
| Pallet new home 1 (1F, 2F) | Residents | In use |
| Pallet new home 2 | Residents | In use |
| Viridian House of Nuzlocke | Rare Candies, Mr. Nuzlocke, rules signs | In use |
| Pewter Berry House | Berry shop | In use |
| Cerulean "Always Been Here" house | Joke house: the HIKER and a woman ("sometimes a house is just a house") at the table; the move relearner was removed on 1 December | In use |
| Cerulean Battle House | 3 trainers, Exp. Share | In use |
| Vermilion Berry House | Berry shop | In use |
| Vermilion Fossil House | Fossil revival | In use |
| `NewMap1` (Vermilion) | Surge fan, truck rumour | Reachable; placeholder name |
| Celadon Vitamin House | Two shops, Macho Brace, EV talk | In use |
| Celadon Berry House (CELADON PARK, green cottage) | Berry shop | In use |
| Celadon house left of the GYM (`CeladonCity_House2`) | LASS and BEAUTY talk about the PARK and ERIKA; the Berry House until 30 December | In use |
| CELADON PARK rose cottage | Empty; for the gym leader rematches | Later |
| Celadon Poké Ball shop | Ball shop | In use |
| Saffron Battle House | 4 trainers, Bright Powder | In use |
| Saffron ability changer's house (1F, 2F) | Ability changer for 1,000 coins (16 December) | In use |
| Saffron two-floor house (1F, 2F) | Residents; same rooms as the Copycat's house (16 December) | In use |
| Cinnabar Battle House | 4 trainers, Flame Orb | In use |
| Cinnabar legends house (21 December) | A collector gives THUNDERBOLT, ICE BEAM and FLAMETHROWER for having ZAPDOS, ARTICUNO and MOLTRES in your party, then trades the CHARIZARD CARD for the MEWTWO CARD | To test |
| Route 15 House of Elements | Punch tutors | In use |
| Seafoam Resort | 7 characters with no dialogue, surfing encounters | Unreachable, unfinished |
| Strange Cave 1F–B4F (Route 21 South, 19 December) | Behind Rock Smash rocks in the owner's cave, on an island in a hidden rock-walled lagoon east of Route 21 South (in through a gap in the east rock barrier, about halfway down; the route is now 38 columns wide). Four ladder rooms down to a dark B4F (Flash; B3F and B4F play the Pokémon Tower music) full of MR. MIME that turn to watch you, wild MR. MIME 38–43, and a HIKER who fell in. Carry him out with a POKéMON that can use STRENGTH: he thanks you outside and teaches POWER GEM once, then rests at the Cinnabar POKéMON CENTER. [Notes](docs/owner_notes/2026-12-19_route21.md#mr-mime-cave) | In use |

## Trainers

### Battle AI
**Tested.** How clever a trainer is depends on the trainer class. The list is in `src/data/trainer_ai_levels.h`; change a level there and rebuild.

| Level | Who | Choosing moves | Sending out the next Pokémon |
|---|---|---|---|
| 1 Simple | Bug Catcher, Youngster, Lass, Camper, Picnicker, Twins, Tuber, Young Couple, Sis and Bro, Fisherman, Aroma Lady, Lady, Beauty, Painter, Pokémon Breeder, and any class not listed | Avoids moves that would do nothing, otherwise random | Team order |
| 2 Knockout | Hiker, Super Nerd, Sailor, Biker, Cue Ball, Black Belt, Crush Girl, Crush Kin, Bird Keeper, Burglar, Kindler, Channeler, Engineer, Gamer, Gentleman, Juggler, PokéManiac, Psychic, Rocker, Ruin Maniac, Scientist, Tamer, Team Rocket, Swimmers | Takes a knockout when it can and otherwise leans on its strongest attack. May still use status moves | Best matchup |
| 3 Boss | Gym leaders, Elite Four, Champion, rival, Giovanni, Cooltrainer, Pokémon Ranger, Cool Couple | The above, plus weighing each move for the situation | Best matchup, with the last Pokémon in the team saved for last |

- A trainer whose own settings in `trainers.h` are higher than the class keeps the higher level (two Team Rocket trainers are Level 3).
- **Best matchup** weighs the most damage the Pokémon can do to yours against how strongly your Pokémon's types hit it. Moves without a set power (such as Seismic Toss) are not counted.
- A saved Pokémon comes out only when it is the last one able to fight. Your Roar or Whirlwind can still drag it out.
- When bosses decide about stat moves, screens, Counter and Mirror Coat, they go by each move's Physical or Special category and the target species' higher attacking stat.
- Bosses now judge Facade, and stalling with Fly or Dig in sandstorm or hail, correctly (both were mistakes in the original).
- Bosses faster than you now use healing moves such as Recover when hurt (in the original they practically never did).
- No trainer uses Boomburst or Hyper Voice into Soundproof once your ability has shown itself; until then the AI guesses between the species' abilities, as it always has. Draco Meteor, Leaf Storm and Overheat are checked against immunities like other attacks.
- Bosses are keener on Sunny Day with Solar Power (or Chlorophyll when slower), and on Hail with Ice Body, Snow Cloak or an Aurora Veil still to set up (the Chlorophyll and Aurora Veil cases are checked in a simulator only).
- Bosses can use a weather move again once the weather wears off.
- Opponents allow for the newer abilities: they avoid Grass moves against Sap Sipper (once it has shown itself, otherwise guessing as above) and may switch to a Sap Sipper Pokémon against them. Matchup and walled-switch estimates include Adaptability, Tinted Lens, Skill Link, Sheer Force, Multiscale and Sap Sipper (not yet tested).
- The AI notices Snow Warning's hail (before, it only recognised hail from the move).
- No trainer uses Aurora Veil without hail, or repeats Tailwind or Aurora Veil while it is up. Bosses favor Quiver Dance and Shell Smash while healthy (Shell Smash only once), Aurora Veil when it will work, and Tailwind in a single battle only when you are faster (not yet tested; checked in a simulator).
- The Sp. Atk-lowering logic now checks Sp. Atk. No move currently in the game only lowers Sp. Atk, so this changes nothing yet.
- **Bosses switch when they can't get anywhere** (not yet tested in game). The rule is described just below.
- Otherwise switching out mid-battle works as before. Enemy trainers never use items. The AI does not look at the move you are about to choose.
- Special battles whose teams are not in `trainers.h` (such as Trainer Tower) use the full logic and do not save a Pokémon.

#### When a boss switches because it is walled
Level 3, single battles only. All of these must be true at the start of its turn:

1. No attack it can use would take 20% of your Pokémon's maximum HP, or knock it out.
2. It has no useful status move that would work on you: sleep, Yawn, poison, paralysis, burn, confusion, Leech Seed, Perish Song or a Ghost-type's Curse.
3. It is not trapped.
4. It did not switch for this reason on its previous turn.
5. A teammate (not the saved last Pokémon, not asleep or frozen) can do that 20% or knock you out, and your Pokémon's types are not super effective against it.

It then sends out the best of those teammates, every time. Boosting, healing, screens and Protect do not keep it in.

- The estimate uses real stats, types and abilities, so for this one decision a boss knows your ability. It covers fixed-damage moves, absorbing abilities, Soundproof, Disable, Encore, Taunt, Choice Band and running out of PP.
- Moves whose strength cannot be known beforehand (such as Hidden Power, Counter, Low Kick, Metronome and one-hit knockouts) keep the active Pokémon in, but do not count for a teammate. Return and Frustration are worked out from friendship.
- The 20% is `AI_WALLED_DAMAGE_PERCENT` in `include/constants/battle_ai.h`.
- Choosing a replacement after a knockout still uses the simpler estimate above.

### Gym leaders and Elite Four
| Boss | Team (species, level) | Status |
|---|---|---|
| Brock | Geodude 13 (Sturdy), Zubat 12, Onix 14 | Changed |
| Misty | Corsola 21, Psyduck 20, Starmie 23 (Oran Berry) | Changed |
| Lt. Surge | Lanturn 23, Voltorb 21, Elekid 22, Raichu 26 | Changed |
| Erika | Jumpluff 33, Victreebel 33, Tangela 32 (Regenerator), Vileplume 34, each holding a pinch berry (8 December) | Changed |
| Koga | Ariados 39 (BrightPowder), Muk 40 (Leftovers), Venomoth 42 (Salac Berry), Weezing 40 (Sitrus Berry), Crobat 43 (Poison Barb) (13 December) | Changed |
| Sabrina | Mr. Mime 43, Espeon 42, Haunter 43, Girafarig 43, Alakazam 46 (TwistedSpoon) (15 December) | Changed |
| Blaine | Magcargo 47, Rapidash 48, Magmar 48 (Expert Belt), Octillery 47 (Sniper), Arcanine 49 (Sitrus Berry) (22 December) | Changed |
| Giovanni | Persian 50 (Scope Lens, Technician), Dugtrio 48 (Soft Sand, Arena Trap), Rhydon 51 (Muscle Band, Solid Rock), Kangaskhan 48 (Salac Berry), Nidoqueen 52 and Nidoking 52 (Sitrus Berry, Sheer Force) (23 December) | Changed |
| Lorelei | Jynx 52, Dewgong 51, Cloyster 51, Slowbro 52, Lapras 53 (23 December) | Changed |
| Bruno | Steelix 53, Hitmontop 52, Hitmonchan 52, Hitmonlee 52, Machamp 54 (23 December) | Changed |
| Agatha | Marowak 54, Parasect 53, Arbok 53, Misdreavus 55, Gengar 56 (2 January 2027) | Changed |
| Lance | Gyarados 57, Aerodactyl 57, Dragonair 56, Kangaskhan 56, Dragonite 58 ([movesets](docs/owner_notes/2026-12-23_elite_four.md)) (23 December) | Changed |

The rival's first two fights were changed on 1 December (Route 22: Pidgey 9 and starter 9; Cerulean: Pidgeotto 18 with a Shell Bell, Abra 15, Eevee 17, starter 18 with an Oran Berry); the S.S. ANNE fight's EEVEE is level 23 (3 December). Pokémon Tower (5 December): Pidgeotto 28, Element 1 27, Eevee 28, Kadabra 26, starter 29 (second form) with a Sitrus Berry, Pidgeotto with a Shell Bell; movesets in [CHANGELOG.md](CHANGELOG.md#trainers). **Element 1** is a fifth team member from the Pokémon Tower on, chosen by the player's starter: Bulbasaur → Krabby, Charmander → Exeggcute, Squirtle → Growlithe; it is fully evolved from Silph Co. on (15 December), where EEVEE is JOLTEON, FLAREON or VAPOREON (player chose Bulbasaur, Charmander, Squirtle). Second Route 22 fight (23 December): the Silph Co. team plus HERACROSS, 49–52 ([notes](docs/owner_notes/2026-12-23_route22_rival.md)). Champion (23 December): the same six at 57–60 ([movesets](docs/owner_notes/2026-12-23_elite_four.md)); his post-game rematch is unchanged. Full movesets for changed trainers are in [CHANGELOG.md](CHANGELOG.md#trainers). Koga, Erika and Lt. Surge were committed with the note "UNTESTED".

### Other additions
- **Battle Houses** (15 December, [notes](docs/owner_notes/2026-12-15_battle_houses.md)): ¥100 to enter on every visit; win the prize by beating everyone, then each visit allows a rematch with every trainer, and beating them all again earns a small prize (Fresh Water in Saffron, Sitrus Berry in Cerulean, Moomoo Milk in Cinnabar).
- **Cerulean Battle House** (levels 15–16, double battles): School Kid Shelly (Shellder, Smoochum), Kindler Kevin (Houndour, Magby), Guitarist Gale (Pikachu, Elekid).
- **Saffron Battle House** (levels 34–35, double battles, 16 December): Cooltrainers Aaron and Lindsay, Ninja Boy Mikey, Veteran Thomas.
- **Cinnabar Battle House** (levels 42–43, double battles, 21 December): Beauty Coral, Bug Catcher Silas, Hiker Cliff, Cooltrainer Raina.
- **Saffron Fighting Dojo** (15 December, [notes](docs/owner_notes/2026-12-15_fighting_dojo.md)): levels 34–37, all holding a Black Belt; Koichi has Hitmonlee, Hitmonchan and Hitmontop; the prize is one of those three at level 30, holding a Black Belt.
- **Route 2:** Picnicker Sally (level 5).
- **Route 3:** Bug Catchers Colton and Greg removed; James has Butterfree and Beedrill (level 10); Janice has Nidoran♀ 12 and Teddiursa 12 (rematches: Nidorina and Teddiursa 23, Nidoqueen and Ursaring 40; 25 December); Sally Nidoran♂/♀ 11; Robin adds Igglybuff 10; Ben's Ekans is 12.
- **Viridian Forest:** all five Bug Catchers have new teams (levels 7–10); Sammy, the last one before the exit, has a lone level 7 Pinsir. No trainer Pineco here knows Self-Destruct.
- **Route 24 (Nugget Bridge):** five of the battles are now double battles.
- **Silph Co.** (reworked 15 December, [notes](docs/owner_notes/2026-12-15_silph_co.md)): regular trainers at levels 36–40 with the owner's lines; four Scientists and Grunts are now Tamers; Jessie, James and Meowth (levels 41–43, Meowth 13) stop the player on the way to Giovanni (11F left room) for a double battle; Giovanni has Persian, Kangaskhan, Murkrow, Nidoking and Nidoqueen at 41–44. The 7F rival has Pidgeot, Alakazam, an Eeveelution, Element 1 (evolved) and his final starter at 40–43. After the rescue ([notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)) the lobby has a free NURSE, a PC and a floor guide, the staff are back at work, and the 3F card trader appears.
- **Silph Co. 7F wonder trade** (17 December, [notes](docs/owner_notes/2026-12-17_wonder_trade.md)): after the rescue, the machine at (2, 11) trades a party POKéMON for a random one from SILPH's pool, at the same level and in the stage that level reaches by level evolution (from WONDER). 1,000 steps between trades. Tiers: Silph Co. saved (Generations 1–2), Champion (adds Generation 3), Sevii Ruby/Sapphire mission (better odds and a very rare group). A SCIENTIST at (3, 12) explains it.
- **Rocket Hideout** (reworked 8 December, [notes](docs/owner_notes/2026-12-08_rocket_hideout.md)): grunts at levels 21–27 with joke lines; Jessie (Lickitung 28, Arbok 29) walks up behind you at the B4F gate and opens it when beaten, in place of the two gate grunts; Giovanni leads with a Technician Persian (Scope Lens), then Rhyhorn 29 and an Iron Fist Kangaskhan (Silk Scarf).

## Where to find Pokémon (changed and new areas)

The original game has 113 wild species across FireRed's tables; this hack has 214. Areas not listed keep their original Pokémon. Seafoam Resort is listed but cannot be reached.

| Location | Pokémon (level range) |
|---|---|
| Viridian Forest | **Grass/floor:** Caterpie 4–5, Weedle 4, Pineco 5, Spinarak 4–5, Ledyba 4–5, Metapod 5, Kakuna 4–5, Pikachu 3–5, Pidgeotto 8 |
| Mt Moon 1F | **Grass/floor:** Zubat 8–10, Geodude 8–10, Teddiursa 11, Phanpy 11, Paras 8–10, Cleffa 10, Clefairy 15 |
| Mt Moon B1F | **Grass/floor:** Paras 5–10, Parasect 10 |
| Mt Moon B2F | **Grass/floor:** Zubat 9–11, Geodude 9–10, Teddiursa 11, Phanpy 11, Paras 10–12, Clefairy 10–12, Cleffa 11 |
| Digletts Cave B1F | **Grass/floor:** Diglett 17–22, Phanpy 15–17, Swinub 16, Dugtrio 29–31 |
| Victory Road 1F | **Grass/floor:** Onix 45, Graveler 45, Golbat 45–47, Rhyhorn 46–47, Marowak 46–48, Tyrogue 45, Ursaring 47, Steelix 48–50 |
| Victory Road 2F | **Grass/floor:** Machoke 46, Golbat 46, Donphan 46–48, Marowak 47, Graveler 47–49, Skarmory 48–50, Pupitar 46–49, Misdreavus 47 |
| Victory Road 3F | **Grass/floor:** Onix 47, Ursaring 47–49, Gligar 47–49, Rhydon 48, Graveler 48–50, Steelix 48, Pupitar 48–49 |
| Pokemon Mansion 1F | **Grass/floor:** Slugma 35–40, Grimer 35–40, Koffing 35–40, Raticate 35–40, Muk 41–42, Weezing 41–42 |
| Pokemon Mansion 2F | **Grass/floor:** Slugma 35–40, Grimer 35–40, Koffing 35–40, Raticate 35–40, Muk 41–42, Weezing 41–42 |
| Pokemon Mansion 3F | **Grass/floor:** Slugma 35–40, Grimer 35–40, Koffing 35–40, Raticate 35–40, Muk 41–42, Weezing 41–42 |
| Pokemon Mansion B1F | **Grass/floor:** Grimer 35–40, Slugma 35–40, Koffing 35–40, Raticate 35–40, Magmar 35, Wobbuffet 35–41, Ditto 35–38 |
| Rock Tunnel 1F | **Grass/floor:** Zubat 17–20, Machop 19–21, Geodude 17–21, Slowpoke 20–21, Onix 21, Skarmory 23, Wooper 17–20 |
| Rock Tunnel B1F | **Grass/floor:** Zubat 17–20, Machop 19–21, Geodude 17–21, Skarmory 21, Onix 21, Larvitar 15–16, Rhyhorn 17–21<br>**Rock Smash:** Geodude 5–30, Graveler 25–40 |
| Seafoam Islands 1F | **Grass/floor:** Seel 27–28, Swinub 29–31, Zubat 22–26, Golbat 26–30, Piloswine 30–33 |
| Seafoam Islands B1F | **Grass/floor:** Seel 27–28, Swinub 29–31, Zubat 22–26, Golbat 26–30, Piloswine 30–33 |
| Seafoam Islands B2F | **Grass/floor:** Seel 30, Swinub 29–32, Sneasel 28–32, Jynx 26–34 |
| Seafoam Islands B3F | **Grass/floor:** Piloswine 30, Sneasel 24–32, Delibird 32, Jynx 26–34<br>**Surf:** Shellder 25–35, Seel 25–30, Dewgong 30–40<br>**Fishing:** Magikarp 5–15, Horsea 5–30, Krabby 5–15, Gyarados 15–35, Psyduck 15–25 |
| Seafoam Islands B4F | **Grass/floor:** Delibird 24–32, Sneasel 32, Jynx 26–34<br>**Surf:** Shellder 25–35, Seel 25–30, Dewgong 30–40<br>**Fishing:** Magikarp 5–15, Horsea 5–30, Krabby 5–15, Gyarados 15–35, Psyduck 15–25 |
| Pokemon Tower 3F | **Grass/floor:** Gastly 15–16, Vulpix 13–19, Noctowl 18, Cubone 15–17, Haunter 20 |
| Pokemon Tower 4F | **Grass/floor:** Gastly 15–17, Misdreavus 13–17, Noctowl 14, Cubone 15–18, Haunter 20, Ninetales 26 |
| Pokemon Tower 5F | **Grass/floor:** Gastly 16–19, Misdreavus 13–17, Noctowl 18, Haunter 20, Cubone 15–17 |
| Pokemon Tower 6F | **Grass/floor:** Gastly 16–18, Misdreavus 14–19, Haunter 21–23, Cubone 17–19 |
| Pokemon Tower 7F | **Grass/floor:** Gastly 16–18, Misdreavus 15–19, Haunter 23–25, Cubone 17–19 |
| Power Plant | **Grass/floor:** Voltorb 32–34, Magnemite 32–34, Pikachu 32–34, Muk 36–38, Magneton 36–38, Electabuzz 36–38 (19 December). ELECTRODE item balls: level 40 |
| Mt Ember Exterior | **Grass/floor:** Graveler 38–40, Ponyta 38–39, Rapidash 41–42, Fearow 39–41, Magmar 39–41, Skarmory 40–42<br>**Rock Smash:** Graveler 37–40, Slugma 37–40, Magcargo 40–42 |
| Mt Ember Summit Path 1F | **Grass/floor:** Slugma 37–39, Graveler 38–40, Machoke 39–41, Magcargo 40–42, Marowak 39–41, Onix 40–42 |
| Mt Ember Summit Path 2F | **Grass/floor:** Slugma 37–39, Graveler 38–40, Machoke 39–41, Magcargo 40–42, Marowak 39–41, Onix 40–42<br>**Rock Smash:** Graveler 37–40, Slugma 37–40, Magcargo 40–42 |
| Mt Ember Summit Path 3F | **Grass/floor:** Slugma 37–39, Graveler 38–40, Machoke 39–41, Magcargo 40–42, Marowak 39–41, Onix 40–42 |
| Mt Ember Ruby Path 1F | **Grass/floor:** Numel 45–47, Aron 45–47, Makuhita 45–47, Torkoal 47–49, Lairon 48–50, Camerupt 48–50<br>**Rock Smash:** Aron 45–48, Nosepass 46–49, Lairon 48–50 |
| Mt Ember Ruby Path B1F | **Grass/floor:** Numel 45–47, Aron 45–47, Makuhita 45–47, Torkoal 47–49, Lairon 48–50, Camerupt 48–50<br>**Rock Smash:** Aron 45–48, Nosepass 46–49, Lairon 48–50 |
| Mt Ember Ruby Path B2F | **Grass/floor:** Numel 45–47, Aron 45–47, Makuhita 45–47, Torkoal 47–49, Lairon 48–50, Camerupt 48–50<br>**Rock Smash:** Aron 45–48, Nosepass 46–49, Lairon 48–50 |
| Mt Ember Ruby Path B3F | **Grass/floor:** Numel 45–47, Aron 45–47, Makuhita 45–47, Torkoal 47–49, Lairon 48–50, Camerupt 48–50<br>**Rock Smash:** Aron 45–48, Nosepass 46–49, Lairon 48–50 |
| Mt Ember Ruby Path B1F Stairs | **Grass/floor:** Numel 45–47, Aron 45–47, Makuhita 45–47, Torkoal 47–49, Lairon 48–50, Camerupt 48–50<br>**Rock Smash:** Aron 45–48, Nosepass 46–49, Lairon 48–50 |
| Mt Ember Ruby Path B2F Stairs | **Grass/floor:** Numel 45–47, Aron 45–47, Makuhita 45–47, Torkoal 47–49, Lairon 48–50, Camerupt 48–50<br>**Rock Smash:** Aron 45–48, Nosepass 46–49, Lairon 48–50 |
| Three Island Berry Forest | **Grass/floor:** Drowzee 37–39, Gloom 37–39, Weepinbell 37–39, Hypno 40–42, Ariados 39–41, Aipom 38–40<br>**Surf:** Psyduck 37–40, Golduck 39–42<br>**Fishing:** Magikarp 5–15, Goldeen 5–25, Poliwag 5–15, Seaking 20–30, Gyarados 15–25, Psyduck 15–35 |
| One Island Kindle Road | **Grass/floor:** Ponyta 37–39, Fearow 38–40, Primeape 38–40, Houndour 37–39, Rapidash 41–42, Houndoom 41–42<br>**Surf:** Tentacool 37–40, Staryu 37–39, Corsola 37–39, Tentacruel 39–42, Lanturn 40–42<br>**Rock Smash:** Graveler 37–40, Slugma 37–40, Magcargo 40–42<br>**Fishing:** Magikarp 5–15, Horsea 5–25, Gyarados 15–25, Seadra 25–35, Psyduck 25–35 |
| One Island Treasure Beach | **Grass/floor:** Krabby 37–39, Exeggcute 37–39, Meowth 38–40, Persian 38–40, Kingler 40–41, Corsola 40<br>**Surf:** Tentacool 37–40, Staryu 37–39, Corsola 37–39, Tentacruel 39–42, Lanturn 40–42<br>**Fishing:** Magikarp 5–15, Horsea 5–25, Gyarados 15–25, Seadra 25–35, Psyduck 25–35 |
| Two Island Cape Brink | **Grass/floor:** Furret 37–39, Paras 38–40, Ledian 37–39, Parasect 39–41, Jumpluff 40–41, Sudowoodo 40–42<br>**Surf:** Psyduck 37–40, Golduck 39–42<br>**Fishing:** Magikarp 5–15, Poliwag 5–25, Goldeen 5–15, Poliwhirl 20–30, Gyarados 15–25, Psyduck 15–35 |
| Three Island Bond Bridge | **Grass/floor:** Nidorino 37–39, Nidorina 37–39, Flaaffy 37–39, Granbull 38–40, Miltank 39–41, Persian 39–41<br>**Surf:** Tentacool 37–40, Staryu 37–39, Corsola 37–39, Tentacruel 39–42, Lanturn 40–42<br>**Fishing:** Magikarp 5–15, Horsea 5–25, Gyarados 15–25, Seadra 25–35, Psyduck 25–35 |
| Three Island Port | **Grass/floor:** Dunsparce 37–39 |
| Route 1 | **Grass/floor:** Pidgey 2–3, Rattata 3–4, Pichu 2, Sentret 3–5, Eevee 3 |
| Route 2 | **Grass/floor:** Pidgey 3–4, Rattata 3–4, Vulpix 3, Hoothoot 4, Hoppip 5, Mankey 4–5 |
| Route 3 | **Grass/floor:** Spearow 8–10, Pidgey 8, Nidoran♂ 8–9, Teddiursa 9, Mankey 9, Phanpy 9, Jigglypuff 5–9, Nidoran♀ 8 |
| Route 4 | **Grass/floor:** Sandshrew 10, Ekans 10, Spearow 10–13, Smoochum 10–12, Magby 10–12, Elekid 10–12, Corsola 12<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Route 5 | **Grass/floor:** Meowth 10–12, Pidgey 13, Farfetch'd 13–16, Psyduck 15, Lickitung 16 |
| Route 6 | **Grass/floor:** Meowth 13, Natu 13, Ekans 13–15, Sandshrew 12–15, Psyduck 14–16, Golduck 16<br>**Surf:** Psyduck 20–40<br>**Fishing:** Magikarp 5–15, Poliwag 5–25, Goldeen 5–15, Poliwhirl 20–30, Gyarados 15–25, Psyduck 15–35 |
| Route 7 | **Grass/floor (6 December):** Oddish 18–20 20%, Bellsprout 18–20 20%, Hoppip 18–20 20%, Gloom 21–24 10%, Weepinbell 21–24 10%, Skiploom 21–24 10%, Scyther 23 10% |
| Route 8 | **Grass/floor:** Growlithe 19–22 20%, Murkrow 20–22 20%, Ponyta 20–22 20%, Misdreavus 20–22 20%, Aipom 18–21 10%, Miltank 19–20 10% |
| Route 9 | **Grass/floor:** Spearow 16, Rattata 16, Venonat 15–16, Tangela 13–14, Slowpoke 15–18 |
| Route 10 | **Grass/floor:** Wooper 13–17, Voltorb 14–16, Venonat 11–15, Yanma 13–17<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Route 11 | **Grass/floor:** Farfetch'd 14, Natu 15, Growlithe 12–13, Drowzee 11–13, Magnemite 12–17, Heracross 15, Magneton 22<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Route 12 | **Grass/floor:** Poliwag 22–26, Poliwhirl 24–28, Marill 22–26, Golduck 26–30, Yanma 25–29, Pinsir 29–33<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Route 13 | **Grass/floor:** Ledian 24–29, Stantler 24–28, Girafarig 22–27, Tauros 26, Miltank 26, Shuckle 25–26, Chansey 30<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Route 14 | Grass in the east meadow, (17–20, 32–37) and (17–20, 49–54), placed by the owner 10 December. A joke bird route. **Grass:** Pidgey 18–22 20%, Spearow 18–22 20%, Pidgeotto 24–28 20%, Fearow 24–28 20%, Doduo 20–26 10%, Dodrio 24–28 10% (GIRAFARIG, FURRET, LEDIAN, DITTO and the NIDO pair left 10 December; the owner will put GIRAFARIG in the Safari Zone) |
| Route 15 | **Grass/floor:** Gloom 24, Weepinbell 24, Gligar 22–26, Pidgeotto 25–27, Ditto 25, Mr. Mime 28–30 |
| Celadon Park | **Grass/floor:** Venonat 18–20 (20%), Sunkern 18–20 (20%), Snubbull 19–21 (20%), Skiploom 20–22 (20%), Hoothoot 19–21 (10%), Sunflora 22–24 (10%) (30 December) |
| Route 16 | **Grass/floor:** Pidgey 18–20, Meowth 18–20, Pidgeotto 18–23, Snubbull 18–20, Persian 24, Granbull 24, Eevee 22–25 (12 December) |
| Route 17 | **Grass/floor:** Doduo 24–26, Ponyta 24–26, Raticate 25–27, Fearow 25–27, Koffing 24–26 (12 December) |
| Route 18 | **Grass/floor:** Koffing 20–22, Doduo 24–26, Raticate 25–29, Fearow 25, Ariados 26–28, Dodrio 27–29, Weezing 29 |
| Safari Zone | All four areas changed 14 December, Lv 22–35; the same surfing and fishing in each. Species, levels and chances: [notes](docs/owner_notes/2026-12-14_safari_zone.md) |
| Hoenn Safari | The same four areas on a Hoenn visit (RAINBOW PASS, asked by the entrance clerk): 40 Hoenn species, Lv 35–50. Tables: [notes](docs/owner_notes/2026-12-28_hoenn_safari.md) (28 December) |
| Route 21 North | **Grass/floor:** Poliwag 31–34, Poliwhirl 34–37, Tangela 34–37, Skiploom 34–37, Furret 34–37<br>**Surf:** Tentacool 25–40, Tentacruel 37–40, Remoraid 34–38, Qwilfish 34–38, Mantine 37–40<br>**Fishing:** Magikarp 5–15, Horsea 5–25, Krabby 5–15, Gyarados 15–25, Seadra 25–35, Psyduck 25–35 |
| Route 22 | **Grass/floor:** Nidoran♀ 3, Nidoran♂ 3, Mankey 4, Hoppip 2, Spearow 2–5, Jigglypuff 5<br>**Surf:** Psyduck 20–40<br>**Fishing:** Magikarp 5–15, Poliwag 5–25, Goldeen 5–15, Poliwhirl 20–30, Gyarados 15–25, Psyduck 15–35 |
| Route 23 | **Grass/floor:** Arbok 44, Sandslash 44, Primeape 45–46, Fearow 45–47, Donphan 45–48, Tyrogue 44–48<br>**Surf:** Golduck 42–45, Poliwhirl 42–44, Azumarill 43–45, Slowbro 44–46, Gyarados 45–48<br>**Fishing:** Magikarp 5–15, Poliwag 5–25, Goldeen 5–15, Remoraid 5, Poliwhirl 20–30, Gyarados 15–25, Psyduck 15–35 |
| Route 24 | **Grass/floor:** Snubbull 9, Mareep 11, Bellsprout 11–14, Oddish 12–13, Abra 10, Houndour 10–14<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Route 25 | **Grass/floor:** Snubbull 12, Houndour 13, Bellsprout 11–13, Oddish 13–14, Abra 11, Mareep 9, Flaaffy 13<br>**Surf:** Psyduck 20–40<br>**Fishing:** Magikarp 5–15, Poliwag 5–25, Goldeen 5–15, Poliwhirl 20–30, Gyarados 15–25, Psyduck 15–35 |
| Cerulean City | **Grass/floor:** Marill 15–16, Houndour 16, Psyduck 15–17, Snubbull 17, Corsola 18–19<br>**Surf:** Tentacool 5–40<br>**Fishing:** Magikarp 5–15, Horsea 5–35, Krabby 5–15, Gyarados 15–25, Psyduck 25–35 |
| Celadon City | **Grass/floor:** Shroomish 19–21, Seedot 19–21, Exeggcute 21–22, Roselia 22–24, Chimecho 19<br>**Surf:** Psyduck 5–40, Koffing 30–40<br>**Fishing:** Magikarp 5–35, Grimer 30–40 |
| Seafoam Resort | **Surf:** Wooper 23–24, Quagsire 28–31, Mantine 21–55 |
| Pewter City | **Grass/floor:** Rattata 6–7, Hoothoot 7, Sunkern 6–8, Vulpix 7–9 |

### Not obtainable (from Pokémon #1–251)
I checked wild tables, gifts, set encounters, evolution, and breeding and in-game trades:

- **Staryu, Starmie, Chinchou, Lanturn, Remoraid, Octillery**
- **Mantine** (only in the unreachable Seafoam Resort)
- **Johto starters:** only one per game, the one matching your starter's type (gift from the Celadon Hotel WOMAN for buying all five Game Corner prize POKéMON, 8 December); the other two and their evolutions can't be obtained
- **Mew and Celebi** (event Pokémon)

Also limited:
- **Lugia and Ho-Oh** need the MYSTIC TICKET (Route 5 card shop quest; both Lv 75 boss battles since 1 January 2027), and **Deoxys** the AURORATICKET (STEVEN, Pewter Museum 2F).
- **Bulbasaur, Charmander and Squirtle:** two of the three per save. One is the starter choice; the one your rival didn't take can be picked up from OAK's desk (level 5) after the Champion, once you've caught 60 or more species and talked to OAK (25 December).
- **Raikou, Entei and Suicune** no longer roam (28 December). RAIKOU is a boss in SEASIDE CAVERN and ENTEI in CINNABAR VOLCANO and SUICUNE on the lake CRYSTALMERE, beyond SERENE WOODS north of Viridian's pond (all Lv 55, 29 December). SUICUNE keeps MIST up all battle and needs only SURF to reach.
- **Latias** (level 50) roams Kanto once every Hoenn Safari Pokémon is caught and the Safari nephew is told; **Latios** (level 50) once he hears Latias is caught (28 December).
- **Generation 3** Pokémon were not checked for completeness.
