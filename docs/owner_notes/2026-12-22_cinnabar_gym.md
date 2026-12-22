# Cinnabar Gym (22 December 2026)

Owner's teams, lines and quiz. Built the same day; Claude played the quiz and started every battle in an emulator. To test by the owner.

## Trainers

BURGLARs became KINDLERs (FAT MAN sprite, placed by the owner), SUPER NERDs became SCIENTISTs. Same trainer numbers, so saves keep who was beaten. Default level-up moves, no items, no VS SEEKER rematches.

| Door | Trainer | Team |
|---|---|---|
| 1 | KINDLER QUINN | Cyndaquil 45, Quilava 45 |
| none | SCIENTIST ERIK (old lines kept) | Vulpix 46, Ninetales 46 |
| 2 | SCIENTIST AVERY (old lines kept) | Slugma 44, Slugma 44, Typhlosion 46 |
| 3 | KINDLER RAMON | Houndour 46, Houndoom 46 |
| 4 | SCIENTIST DEREK (old lines kept) | Rapidash 47 |
| 5 | KINDLER DUSTY | Growlithe 43, Magby 43, Vulpix 43, Ponyta 43, Charmeleon 43 |
| 6 | SCIENTIST ZAC | Flareon 47 |

- QUINN's three lines are placeholders by Claude: the owner's version used real song lyrics, which Claude doesn't write in. The owner can type his own in `data/maps/CinnabarIsland_Gym/text.inc` (`QuinnIntro`, `QuinnDefeat`, `QuinnPostBattle`).
- RAMON's line is spelled "Gôkakyû": the game's font has no ō or ū.

## BLAINE (lines unchanged; level cap stays 50)

| Pokémon | Lv | Item | Ability | Moves |
|---|---|---|---|---|
| Magcargo | 47 | | Magma Armor | Fire Blast, Yawn, AncientPower, Amnesia |
| Rapidash | 48 | | Speed Boost | Low Kick, Bounce, Take Down, Fire Blast |
| Magmar | 49 | Expert Belt | Flame Body | Cross Chop, ThunderPunch, Sludge Bomb, Fire Blast |
| Octillery | 47 | | Sniper | Bullet Seed, Ice Beam, Octazooka, Fire Blast |
| Arcanine | 50 | Sitrus Berry | Intimidate | Morning Sun, ExtremeSpeed, Outrage, Fire Blast |

## Quiz

Every question's right answer is YES, except number 3, where both answers are wrong on purpose.

1. Is OCTILLERY a FIRE-type? 2. Does MAGMA ARMOR block WATER-type attacks? 3. True or false: The Phoenix Suns will one day win a championship. 4. Can a FIRE-type be frozen? 5. Is PICCOLO 8 years old at the start of DBZ? 6. Should you hope to have BURN HEAL?

Question 3 has a TRUE/FALSE menu (B does nothing). The first answer is always "Sorry! Bad call!" and a battle with RAMON, so that door only opens by beating him. Picking the other answer afterwards gives "That was also, somehow, wrong…". The last answer is kept in `VAR_TEMP_2`, so it is forgotten on leaving the gym.

## KINDLER AI and sprite

KINDLERs battle at the knockout level (`src/data/trainer_ai_levels.h`), like the BURGLARs they replaced (owner, 22 December).

Every KINDLER uses the FAT MAN sprite. KEVIN, TILL and JESSE already did; the Trainer Tower's KINDLER was changed from the ROCKER sprite (`src/trainer_tower.c`); the owner confirmed keeping it.
