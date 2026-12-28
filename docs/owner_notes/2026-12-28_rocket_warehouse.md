# ROCKET WAREHOUSE, Five Island (started 28 December 2026)

Status: **finished: tested by the owner 28 December, his five fixes included ("tested and works, looks good").** teams, one item, the police afterwards, REGISTEEL. Played in an emulator except most trainer battles. Six trainers, all FireRed's. Both passwords come from Mt. Ember and the DOTTED HOLE. GIDEON holds the SAPPHIRE; beating ADMIN 2 clears the Rockets from Islands 5 and 6.

## Fixes after his first test (owner, 28 December)
- **Music:** the WAREHOUSE plays Emerald's Team Aqua and Magma hideout song (`MUS_RSE_AQUA_MAGMA_HIDEOUT`, 357; `voicegroup196`, drums `voicegroup197`). Once the Rockets are gone it plays Five Island's town music (`GetLocationMusic`, `src/overworld.c`), from the next visit or the next battle. REGISTEEL's room keeps its own song.
- **The GRUNT on the stairs is gone**, and so is his exchange with ADMIN 2, who now says: "We will abandon this WAREHOUSE… / Even the POKeMON we found deep in the basement. / We tried everything, but not one of us could control it."
- **ADMIN 2 can't be slipped past** any more: in the original, he only turned around once, so after losing to him you could walk by. His trigger now stays on until he is beaten.
- **All six trainers 5 levels higher** (57-61).
- **GIDEON fades out after he is beaten** (`FLAG_TEMP_3`, set on entering once `FLAG_RECOVERED_SAPPHIRE` is set). His later line about GIOVANNI's red-haired kid, which gives a FAME CHECKER entry, moved to just before he leaves.
- **REGISTEEL's puzzle:** the middle stop tile (7, 8) is plain floor. Searched again: no spin gets stuck, REGISTEEL and the stairs can always be reached.

| Trainer | Now | New (owner approved) |
|---|---|---|
| GRUNT 47, male (15, 11) | MACHOP 48, MACHOP 48, MACHOKE 48 | HARIYAMA 57, CRAWDAUNT 58 |
| GRUNT 48, male (17, 15) | HYPNO 49, HYPNO 49 | GRUMPIG 57, SHIFTRY 58 |
| GRUNT 42, female (6, 6) | HOUNDOUR 49, HOUNDOUR 49 | MAWILE 57, SABLEYE 58 |
| ADMIN, female (27, 16), HYPER POTION | MUK 52, ARBOK 53, VILEPLUME 54 | SEVIPER 58, BANETTE 59, CAMERUPT 60 |
| ADMIN 2, male (25, 11), HYPER POTION | GOLBAT 53, WEEZING 54, HOUNDOOM 55 | SHARPEDO 59, ABSOL 60, HOUNDOOM 61 (kept as his ace) |
| SCIENTIST GIDEON (27, 4) | VOLTORB, ELECTRODE, MAGNEMITE, MAGNETON, PORYGON, all 46 | CASTFORM 57, MANECTRIC 58, METANG 58, PORYGON2 59 |

- Moves are Claude's (`src/data/trainer_parties.h`): four each, no EXPLOSION or SELFDESTRUCT.
- **Items** (owner: only replace what needs it, and no more PP MAXES): PEARL (1, 16) is now a MAX REVIVE. Kept: BIG PEARL (8, 25), PP UP (17, 3), UP-GRADE (4, 5, fits the lab and GIDEON's PORYGON2), hidden NEST BALL and NET BALL.

## REGISTEEL (the owner's idea)
- New stairs in ADMIN 2's room (25, 9), where his sofa and desk were. The PC report about magnetic waves moved to GIDEON's desk.
- `FiveIsland_RocketWarehouse_RegisteelRoom` (15x11, last in `gMapGroup_SpecialArea`), made by `python3 dev_scripts/registeel/build.py` (rerunning it loses Porymap edits). REGISTEEL (7, 3), Lv 60 (AMNESIA, IRON HEAD, ZAP CANNON, LOCK-ON), same rules, battle song and room song as REGICE and REGIROCK. Flags 0x14F-0x151. Debug menu: LEGENDARY > REGISTEEL.
- **Spin tile puzzle**, four spins: down from the stairs, down into the arrow; left; left; up; walk up. A search of every position: no spin ends against a wall or loops, and you can always get back to the stairs.

## The police (owner: "not every one of them needs something quippy")
From the next time the map loads after ADMIN 2 is beaten (coming back up from REGISTEEL counts): OFFICER JENNY by the entrance (25, 23), officers at the pens (6, 6), the crates (18, 5) and the stairs (24, 10). Hidden before that with `FLAG_TEMP_2`, set on entering, so no saved flag is used. Lines are the owner's version (28 December, `text.inc`); JENNY knows of you from LORELEI, who heard the Rockets name the place. GIDEON stays in his room until he is beaten, since he holds the SAPPHIRE.
