# Rocket Hideout rework (8 December 2026)

Owner's request, approved 8 December. Not yet tested.

## Items

| Floor | Was | Now |
|---|---|---|
| B1F (1, 22) | HYPER POTION | POISON BARB |
| B2F (15, 3) | X SPEED | WISE GLASSES |
| B2F (0, 14) | SUPER POTION | HYPER POTION |

The item flags keep their old names (`FLAG_HIDE_ROCKET_HIDEOUT_B1F_HYPER_POTION` and so on), so saves that already picked up a ball still see it as taken.

## Trainers

Pokémon without listed moves use their normal level-up moves.

| Floor, script | Trainer | Team | Lines (before / beaten / after) |
|---|---|---|---|
| B1F Grunt1 (24, 12) | ROCKET GRUNT 8 | DROWZEE 26, MACHOKE 26 | "Who are you? Where are you? Why are you?" / "No one ever asks why…" / "Why indeed…" |
| B1F Grunt2 (4, 9) | ROCKET GRUNT 9 | RATTATA 21 (DIG only), RATICATE 26, RATICATE 26 (Hyper Fang, Focus Energy, Scary Face, Pursuit) | "RATTATA, please don't use DIG!" / "Not again!" / "My RATTATA digs me out of here any time I get near the BOSS!" |
| B1F Grunt3 (10, 22) | ROCKET GRUNT 10, now with the female battle picture (the map sprite was already female) | KOFFING 26, ARIADOS 26 | "On no account allow an ARIADOS to read poetry at you." / "ARIADOS, put down the poetry!" / "Never let an ARIADOS read poetry. Ever…" |
| B1F Grunt4 (6, 32) | ROCKET GRUNT 11 | GRIMER 27, GLOOM 27 | "TEAM ROCKET's rockin'!!?" / "Double trouble!" / "Walking trouble! Talking trouble! Double trouble!" (changed after testing) |
| B1F Grunt5 (21, 27) | ROCKET GRUNT 12 (opens the B1F door) | PRIMEAPE 27 | unchanged |
| B2F (20, 6) | ROCKET GRUNT 13 | GOLBAT 26, PINSIR 26 | before and beaten unchanged; after: "Kids see ghosts sometimes. Kids see ghosts! …If they have the SILPH SCOPE, that is." |
| B3F Grunt2 (19, 9), the spinning one | ROCKET GRUNT 15 | HITMONTOP 27 | "Hope you like spin tiles!" / "But the spin tiles!" / "I couldn't stop you, but let's see you survive the spin tiles! Spinny, spin, spin! Everyone loves to spin!" |
| B3F Grunt1 (2, 20) | ROCKET GRUNT 14 | RATTATA 26, RATICATE 26, DROWZEE 26 | "So, you survived the spin tiles. No matter! I will destroy you. Face the wrath of ROCKET GRUNT NUMBER 2!" ("2" on purpose) / "Grghh…!" / "You managed to defeat me. But let's see how you handle the RANCOR! … Okay, maybe we don't have one of those…" |
| B4F Grunt1 (4, 2), LIFT KEY | ROCKET GRUNT 18 | ZUBAT 27, SANDSLASH 27 | unchanged |
| B4F gate | **JESSIE** (`TRAINER_ROCKET_JESSIE_HIDEOUT`, 367, was ROCKET GRUNT 17) | LICKITUNG 28 @ SILK SCARF (Yawn, Shock Wave, Stomp, Water Pulse), ARBOK 29 @ SITRUS BERRY (Poison Fang, Crunch, Dig, Double Team) | see below |
| B4F | GIOVANNI | PERSIAN 30 @ SCOPE LENS, Technician (Slash, Faint Attack, Screech, Fake Out); RHYHORN 29 (Bulldoze, Rock Blast, Scary Face, Fire Blast); KANGASKHAN 30 @ SILK SCARF, Iron Fist (Fake Out, Mega Punch, Ice Punch, Fire Punch) | unchanged |

The two B4F gate grunts (ROCKET GRUNT 16 and 17) are gone. Number 16 is now unused and free to reuse.

## JESSIE at the gate

- The triggers are the two squares just below the gate, (17, 14) and (18, 14). They are the only way to reach it.
- As the player steps on a trigger, a "!" pops up over the player's head with its sound, and the player turns to face south (added after testing, as an audio cue). Then she appears at (17, 22), out of sight, walks up and stops just behind the player. Her lines use the female (red) text colour, set with `textcolor` because a step trigger has no talked-to object.
- Her lines: "You again?! That good-for-nothing JAMES couldn't even keep one little twerp out of our hideout! Well, your luck ends here. Nobody gets to the BOSS without getting through me!" Then the Rocket encounter music starts with "Prepare for trouble!" (as with JAMES).
- When she's beaten: "Oh! How humiliating!"
- After the battle she says: "Of all the indignities, losing to the same twerp twice! Fine! Go see the BOSS! Let's see how smug you are after he's through with you!" The gate then unlocks with the usual sound, and she walks off south and disappears.
- How it works: she is hidden by `FLAG_TEMP_1` (set again on each visit), and `VAR_TEMP_2` turns the triggers off once she has been beaten. So she uses no save flags. The gate stays shut until her trainer flag is set.
- Graphics: `python3 dev_scripts/jessie/make_gfx.py` builds her sprites from the owner's sheets in `dev_scripts/jessie/source/`. This is the same method as JAMES.
