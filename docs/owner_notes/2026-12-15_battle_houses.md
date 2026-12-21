# Battle Houses rework (15 December 2026)

**In the game.** The owner opened the Saffron house and asked for three edits (counter and cashier down one row, fee asked one square earlier, wandering trainers), put in the same night. **Everything, with Saffron's new trainers and the repeat prizes, tested and working (owner, 16 December).** Cerulean and Saffron are complete; Cinnabar was finished 21 December. The owner will test Cerulean and Saffron.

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

## Cinnabar's trainers (owner, 21 December)

Built, tested and working (owner, 21 December). All double battles, same strength (`.iv = 100`) and AI as Saffron's. Teams for CORAL, SILAS and CLIFF are the owner's; he asked Claude to make the COOLTRAINER's from lesser-used POKéMON. Names and lines are Claude's, on the owner's themes.

| Trainer | Team |
|---|---|
| BEAUTY CORAL (loves the beach life) | Bellossom 43 (White Herb): Leaf Storm, Drain Punch, Sleep Powder, Quiver Dance · Jumpluff 43 (Focus Sash): Tailwind, Sleep Powder, Dazzle Gleam, Giga Drain |
| BUG CATCHER SILAS (some POKéMON don't want to evolve) | Kakuna 43 and Metapod 43 (their normal moves) · Heracross 43 (Guts, Flame Orb): Protect, Megahorn, Reversal, Counter · Shuckle 43 (BrightPowder): Toxic, Protect, Dig, Encore |
| HIKER CLIFF (asks about BLAINE, who has a RHYDON of his own: an anime reference, **BLAINE's gym team does not get one**, owner) | Rhydon 43 (Rock Head, Expert Belt): Double-Edge, Rock Slide, Focus Punch, Poison Jab · Golem 43 (Sturdy, Chesto Berry): Rock Slide, Spikes, Roar, Rest |
| COOLTRAINER RAINA (thrill and stress of competition) | Rain team: Politoed 42 (Drizzle, Sitrus Berry): Surf, Icy Wind, Hyper Voice, Protect · Lanturn 42 (Volt Absorb, Magnet): Thunder, Surf, Signal Beam, Confuse Ray · Mantine 42 (Swift Swim, Mystic Water): Surf, Air Cutter, Confuse Ray, Haze · Quagsire 42 (Water Absorb, Leftovers): Waterfall, Dig, Ice Punch, Yawn |

- Every move is learnable in this hack. GRASS is RAINA's weak spot; Icy Wind, Ice Punch, Air Cutter and Signal Beam are her answers.
- Main prize FLAME ORB; repeat prize MOOMOO MILK (Claude's pick, the owner hasn't answered). ¥100 fee, cashier and rematches as in the other houses.
- The prize flag is new (`FLAG_GOT_CINNABAR_BATTLE_HOUSE_PRIZE`, 0x112): the old 0x0B8 may be set in the owner's save from the old free CHOICE BAND.
- A YOUNGSTER and his RATTATA watch from the corner and hope to conquer the house one day.

## Still to come

- **CHOICE BAND:** the owner wants it later or post-game. Claude's idea, not answered: VETERAN THOMAS here after the Champion, for winning all three houses.

