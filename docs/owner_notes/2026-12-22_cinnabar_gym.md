# Cinnabar Gym (22 December 2026)

Owner's teams, lines and quiz. Tested by the owner 22 December; the touch-ups below (names, swap, question 5, BLAINE's levels, DEREK's wording) were played by Claude in an emulator and are to retest.

## Trainers

BURGLARs became KINDLERs (FAT MAN sprite, placed by the owner), SUPER NERDs became SCIENTISTs. Same trainer numbers, so saves keep who was beaten. Default level-up moves, no items, no VS SEEKER rematches.

| Door | Trainer | Team |
|---|---|---|
| 1 | KINDLER FREDDY (was QUINN) | Cyndaquil 45, Quilava 45 |
| none | SCIENTIST ERIK (old lines kept) | Vulpix 46, Ninetales 46 |
| 2 | SCIENTIST AVERY (old lines kept) | Slugma 44, Slugma 44, Typhlosion 46 |
| 3 | SCIENTIST DEREK (swapped rooms with SASUKE) | Rapidash 47 |
| 4 | KINDLER SASUKE (was RAMON) | Houndour 46, Houndoom 46 |
| 5 | KINDLER DUSTY | Growlithe 43, Magby 43, Vulpix 43, Ponyta 43, Charmeleon 43 |
| 6 | SCIENTIST ZAC | Flareon 47 |

- DEREK's "became lost in the mountains but good" (FireRed's odd wording) is now "once got hopelessly lost in the mountains", in the FAME CHECKER too.
- FREDDY's three lines were written in by the owner (22 December); Claude only fixed the line break and apostrophe.
- SASUKE's line is spelled "Gôkakyû": the game's font has no ō or ū.

## BLAINE (lines unchanged; level cap 49, his highest)

| Pokémon | Lv | Item | Ability | Moves |
|---|---|---|---|---|
| Magcargo | 47 | | Magma Armor | Fire Blast, Yawn, AncientPower, Amnesia |
| Rapidash | 48 | | Speed Boost | Low Kick, Bounce, Take Down, Fire Blast |
| Magmar | 48 | Expert Belt | Flame Body | Cross Chop, ThunderPunch, Sludge Bomb, Fire Blast |
| Octillery | 47 | | Sniper | Bullet Seed, Ice Beam, Octazooka, Fire Blast |
| Arcanine | 49 | Sitrus Berry | Intimidate | Morning Sun, ExtremeSpeed, Outrage, Fire Blast |

## Quiz

The right answer is YES for 1, 2, 4 and 6 and NO for 5. For number 3 both answers are wrong on purpose.

1. Is OCTILLERY a FIRE-type? 2. Does MAGMA ARMOR block WATER-type attacks? 3. True or false: The Phoenix Suns will one day win a championship. 4. Can a FIRE-type be frozen? 5. TM28 contains TOMBSTONY? (FireRed's original, back by request; briefly PICCOLO's age) 6. Should you hope to have BURN HEAL?

Question 3 has a TRUE/FALSE menu (B does nothing). The first answer is always "Sorry! Bad call!" and a battle with DEREK, so that door only opens by beating him. Picking the other answer afterwards gives "That was also, somehow, wrong…". The last answer is kept in `VAR_TEMP_2`, so it is forgotten on leaving the gym.

## KINDLER AI and sprite

KINDLERs battle at the knockout level (`src/data/trainer_ai_levels.h`), like the BURGLARs they replaced (owner, 22 December).

Every KINDLER uses the FAT MAN sprite. KEVIN, TILL and JESSE already did; the Trainer Tower's KINDLER was changed from the ROCKER sprite (`src/trainer_tower.c`); the owner confirmed keeping it.
