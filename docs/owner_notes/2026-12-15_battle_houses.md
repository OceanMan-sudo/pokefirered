# Battle Houses rework (15 December 2026)

**In the game.** The owner opened the Saffron house and asked for three edits (counter and cashier down one row, fee asked one square earlier, wandering trainers), put in the same night. **Everything, with Saffron's new trainers and the repeat prizes, tested and working (owner, 16 December).** Cerulean and Saffron are complete; Cinnabar has the new room only. The owner will test Cerulean and Saffron.

## The room (all three houses)

17x12, the Pewter Museum's tiles plus white court lines and one counter-edge piece. Own tileset `gTileset_BattleHouse`, made together with the three `map.bin` files by `python3 dev_scripts/battle_house/build.py` (running it again overwrites Porymap edits to these rooms).

The picture is the first version; on the same night the owner moved the horizontal counter and the cashier down one row.

![First version of the room](2026-12-15_battle_house_mockup.png)

Door mat (12–14, 10), the middle square is the exit; cashier (12, 7); prize giver (11, 4); counter x 10 (rows 1–8) and row 8 (x 10–16); trainers wander around on the court at the left (owner), at most two squares from their spots (in `map.json`), never as far as the cashier.

## Rules (owner)

- **$100 to enter, on every visit.** Step triggers at (12, 9–10), right in front of the cashier (one square earlier than at first, owner), ask for it: YES takes ¥100; NO or too little money walks the player back one step. Battles inside don't charge again; leaving does.
- **Rematches after the prize.** Until the prize is won, beaten trainers stay beaten. With the prize flag set, entering the house clears its trainers' beaten flags, so each visit allows one battle with each.
- Prizes already won in a save stay won (same flag numbers). With a full Bag the prize giver now keeps the prize until there is room (Claude; before, it was lost).
- **Repeat prize (owner, 16 December):** after the main prize, beating everyone again in one visit earns a FRESH WATER in Saffron and a SITRUS BERRY in Cerulean, from the prize giver. `VAR_TEMP_2` is 1 once any prize was given on this visit, so one visit never gives two. Leaving without collecting it loses it (the trainers are ready again on the next visit).
- Rematch prize money is unchanged, paid in full. Double battles pay twice, so Saffron's new team pays $8,656 a visit (AARON 2520, LINDSAY 2520, MIKEY 816, THOMAS 2800); it was $2,744 with the old trainers. Cerulean pays $2,688. Owner, 16 December: leave it, rematch pay doesn't matter.

## Saffron's trainers (owner, 16 December)

They replace BRENDAN, MAY, DUKE and SYLVIA. All double battles; same trainer strength as the old ones (`.iv = 100`) and the smartest AI level.

| Trainer | Team |
|---|---|
| COOLTRAINER AARON | Furret 35 (Rocky Helmet): Follow Me, Helping Hand, Body Slam, Shadow Ball · Poliwrath 35 (Salac Berry): Belly Drum, Dive, DynamicPunch, Mega Punch |
| COOLTRAINER LINDSAY | Ninetales 35 (Drought, Charcoal): Flamethrower, Confuse Ray, Faint Attack, Extrasensory · Sunflora 35 (Solar Power, Miracle Seed): SolarBeam, Flamethrower, Dazzle Gleam, Earth Power |
| NINJA BOY MIKEY | Gligar 34 (Sand Stream, Sitrus Berry): Aerial Ace, Slash, X-Scissor, Tailwind · Sandslash 34 (Sand Veil, BrightPowder): Slash, Dig, Metal Claw, Rollout · Sudowoodo 34 (Sturdy, Hard Stone): Rock Slide, Flail, Seismic Toss, Substitute |
| VETERAN THOMAS | Gyarados 35 (Intimidate, Muscle Band): Crunch, Dragon Rage, Dragon Dance, Waterfall · Dewgong 35 (Thick Fat, Leftovers): Encore, Fake Out, Aqua Jet, Sing |

- Every move is learnable in this hack. Only Gyarados's Dragon Dance comes early (it learns it at 50); the owner is happy with that.
- The owner wrote "Ninja Kid"; the game's class is NINJA BOY. VETERAN is a new class name (number 3, was the unused TEAM AQUA), prize money as EXPERT, with the Hoenn EXPERT's battle picture and the old man in blue on the map (Claude's pick; the owner chose to keep the old man over Emerald's EXPERT overworld, 16 December).
- Furret's and Poliwrath's abilities were not given: Pickup and Water Absorb (their first ones).
- Lines are the owner's. Claude wrote the four "you need two POKéMON" lines.
- They took the old trainers' numbers (MIKEY BRENDAN's 512, THOMAS MAY's 513, AARON DUKE's 87, LINDSAY SYLVIA's 86), so in a save without the prize, a beaten old trainer counts as that new one beaten.

## Lines by Claude (owner asked for the old-room lines to be about the new setup; DUKE's went with him on 16 December)

| Who | Line |
|---|---|
| Cerulean, SUPER NERD (15, 9) | Have you seen the new setup? They gutted the old room and painted a proper battle court! / The prize counter is a nice touch too. It's ¥100 to get in, but I think it's worth every bit! |

The cashier's and prize giver's lines are adapted from the old clerk's.

## Still to come

- **Cinnabar, started 21 December:** the owner placed a HIKER (2, 4), BUG CATCHER (6, 8), COOLTRAINER♀ (7, 5), BEAUTY (3, 8), YOUNGSTER (2, 2) with a RATTATA (1, 2), and the cashier (12, 7). None has a script yet. **Main prize: FLAME ORB** (owner, 21 December; a new item, see DESIGN.md). The CHOICE BAND was too easy to get here; the owner wants it later or post-game (Claude's idea, not answered: VETERAN THOMAS as a post-Champion battle for winning all three houses). Until the trainers are in, the clerk only gives his welcome line and no prize. `FLAG_0x0B8` may already be set in the owner's save if he took the old CHOICE BAND; if so, clear it or use another flag so he can win the FLAME ORB. Waiting on the owner: who battles, names, teams, lines, the repeat prize, and whether finishing all three houses earns something (nothing about that was recorded before; he asked).
- **Cinnabar before that:** when the Kanto pass gets there. It has the room and its old clerk at the prize counter, with no cashier and no fee, because it has no trainers (BUG-03).
