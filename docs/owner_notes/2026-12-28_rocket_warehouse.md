# ROCKET WAREHOUSE, Five Island (started 28 December 2026)

Status: **all built 28 December, waiting for the owner's test:** teams, one item, the police afterwards, REGISTEEL. Played in an emulator except most trainer battles. Six trainers, all FireRed's. Both passwords come from Mt. Ember and the DOTTED HOLE. GIDEON holds the SAPPHIRE; beating ADMIN 2 clears the Rockets from Islands 5 and 6.

| Trainer | Now | New (owner approved) |
|---|---|---|
| GRUNT 47, male (15, 11) | MACHOP 48, MACHOP 48, MACHOKE 48 | HARIYAMA 52, CRAWDAUNT 53 |
| GRUNT 48, male (17, 15) | HYPNO 49, HYPNO 49 | GRUMPIG 52, SHIFTRY 53 |
| GRUNT 42, female (6, 6) | HOUNDOUR 49, HOUNDOUR 49 | MAWILE 52, SABLEYE 53 |
| ADMIN, female (27, 16), HYPER POTION | MUK 52, ARBOK 53, VILEPLUME 54 | SEVIPER 53, BANETTE 54, CAMERUPT 55 |
| ADMIN 2, male (25, 11), HYPER POTION | GOLBAT 53, WEEZING 54, HOUNDOOM 55 | SHARPEDO 54, ABSOL 55, HOUNDOOM 56 (kept as his ace) |
| SCIENTIST GIDEON (27, 4) | VOLTORB, ELECTRODE, MAGNEMITE, MAGNETON, PORYGON, all 46 | CASTFORM 52, MANECTRIC 53, METANG 53, PORYGON2 54 |

- Moves are Claude's (`src/data/trainer_parties.h`): four each, no EXPLOSION or SELFDESTRUCT.
- **Items** (owner: only replace what needs it, and no more PP MAXES): PEARL (1, 16) is now a MAX REVIVE. Kept: BIG PEARL (8, 25), PP UP (17, 3), UP-GRADE (4, 5, fits the lab and GIDEON's PORYGON2), hidden NEST BALL and NET BALL.

## REGISTEEL (the owner's idea)
- New stairs in ADMIN 2's room (25, 9), where his sofa and desk were. A GRUNT stands on them (object 11); he leaves with the others when ADMIN 2 is beaten. ADMIN 2 catches you before you can reach him, so he speaks in the scene instead: "B-but what about the thing downstairs?! / We spent months digging down to it!" ADMIN: "Leave it! It never obeyed us, and it never will." The PC report about magnetic waves moved to GIDEON's desk.
- `FiveIsland_RocketWarehouse_RegisteelRoom` (15x11, last in `gMapGroup_SpecialArea`), made by `python3 dev_scripts/registeel/build.py` (rerunning it loses Porymap edits). REGISTEEL (7, 3), Lv 60 (AMNESIA, IRON HEAD, ZAP CANNON, LOCK-ON), same rules, battle song and room song as REGICE and REGIROCK. Flags 0x14F-0x151. Debug menu: LEGENDARY > REGISTEEL.
- **Spin tile puzzle**, four spins: down from the stairs, down into the arrow; left; left; up; walk up. A search of every position: no spin ends against a wall or loops, and you can always get back to the stairs.

## The police (owner: "not every one of them needs something quippy")
From the next time the map loads after ADMIN 2 is beaten (coming back up from REGISTEEL counts): OFFICER JENNY by the entrance (25, 23), officers at the pens (6, 6), the crates (18, 5) and the stairs (24, 10). Hidden before that with `FLAG_TEMP_2`, set on entering, so no saved flag is used. Lines are the owner's version (28 December, `text.inc`); JENNY knows of you from LORELEI, who heard the Rockets name the place. GIDEON stays in his room, since he holds the SAPPHIRE.
