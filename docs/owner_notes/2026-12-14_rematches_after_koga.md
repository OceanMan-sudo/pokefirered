# VS SEEKER rematches: Fuchsia tier (14 December 2026)

**In the game, not yet tested.** Covers the rematch teams that open on reaching FUCHSIA CITY and last until the Champion, for Routes 3–18, 24 and 25.

## Owner's decisions

1. Only the 30 trainers who already had a team in this tier get a new one; the other 77 keep repeating their team, as in FireRed.
2. The tier still opens on reaching FUCHSIA CITY, as in FireRed. The point is to stay in line with FireRed while keeping the new teams and dialogue.
3. Trainers skip older rematch teams: they always use the newest one unlocked (FireRed made you beat each in order). `GetNewestUnlockedRematchIdx` in `src/vs_seeker.c`; applies to every tier.
4. Rematch lines are updated where a trainer has new dialogue but still had FireRed's rematch line.

Levels are 39–43 (KOGA's best is 43, the cap after him 44). Same POKéMON lines as the owner's current teams, evolved where they would be; nobody has more POKéMON than in the owner's latest team. Individual values, items and special moves are unchanged. After-Champion teams are not touched; several are still FireRed's, and CHAD is still a YOUNGSTER there.

## Teams

| Route | Trainer | Before | Now | Note |
|---|---|---|---|---|
| 3 | BEN | RATICATE 28, EKANS 28 | **RATICATE 40, ARBOK 40** |  |
| 3 | JANICE | PIDGEOTTO 28, PIDGEOTTO 28 | **NINETALES 40, NINETALES 40** |  |
| 24 | TIMMY | RATICATE 27, EKANS 27, GOLBAT 27 | **FERALIGATR 39, URSARING 39, FURRET 40** (26 December) |  |
| 24 | RELI | PIDGEOTTO 28, NIDORINA 28 | **NIDORINO 38, NIDORINA 38, NIDOKING 40, NIDOQUEEN 40** (26 December) |  |
| 25 | CHAD | ARBOK 28, SANDSHREW 28 | **RAICHU 39, CLEFABLE 39, WIGGLYTUFF 39, HITMONTOP 40** | his babies all grown up; class fixed from YOUNGSTER to {PKMN} BREEDER |
| 25 | KELSEY | NIDORINO 29, NIDORINA 29 | **JUMPLUFF 39, VILEPLUME 39, JUMPLUFF 40** |  |
| 6 | RICKY | WARTORTLE 30 | **BLASTOISE 42** |  |
| 6 | JEFF | FEAROW 29, RATICATE 29 | **FURRET 39, GRANBULL 39, RATICATE 40** |  |
| 6 | ISABELLE | PIDGEOTTO 29, PIDGEOTTO 29, PIDGEOTTO 26 | **NOCTOWL 39, XATU 39, PIDGEOT 40** |  |
| 11 | BERNIE | MAGNETON 28, MAGNETON 28, MAGNETON 28 | **MAGNETON 41, MAGNETON 41** | old FireRed team had three MAGNETON |
| 11 | DARIAN | GROWLITHE 29, VULPIX 29 | **FARFETCH'D 41, MURKROW 41** |  |
| 9 | A.J. (replaced CHRIS 26 December) | — | SANDSHREW 43 |  |
| 9 | ALICIA | VILEPLUME 35, VICTREEBEL 35 | **VILEPLUME 41, VICTREEBEL 41** |  |
| 9 | JEREMY | PUPITAR 32, MACHOKE 32, RHYHORN 32 | **PUPITAR 40, MACHAMP 40, RHYDON 40** | PUPITAR evolves at 50 |
| 10 | MARK | RHYHORN 35, LICKITUNG 35 | **RHYDON 42, LICKITUNG 42** |  |
| 10 | HERMAN | MAROWAK 32, SLOWBRO 32 | **MAROWAK 42, SLOWBRO 42** |  |
| 8 | ED | GROWLITHE 30, GRIMER 30, STANTLER 30 | **ARCANINE 40, MUK 40, STANTLER 40** |  |
| 8 | RICH | CHANSEY 31 | **CHANSEY 42** | METRONOME only |
| 8 | ELI & ANNE | WIGGLYTUFF 30, CLEFABLE 30 | **WIGGLYTUFF 41, CLEFABLE 41** | double |
| 8 | HOCKEN | TANGELA 30, SENTRET 30, GRANBULL 30 | **TANGELA 40, FURRET 40, GRANBULL 40** |  |
| 12 | ELLIOT | LANTURN 33, SEAKING 33 | **LANTURN 42, SEAKING 42** |  |
| 12 | LUCA | ELECTABUZZ 35, JYNX 35 | **ELECTABUZZ 42, JYNX 42** |  |
| 12 | GIA & JES | NIDOKING 32, NIDOQUEEN 32 | **NIDOKING 42, NIDOQUEEN 42** | double |
| 13 | ROBERT | SKARMORY 37, PIDGEOT 37 | **SKARMORY 42, PIDGEOT 42** |  |
| 13 | SUSIE | PRIMEAPE 37, HITMONCHAN 37 | **PRIMEAPE 42, HITMONCHAN 42** |  |
| 14 | RIPLEY | HERACROSS 38 | **HERACROSS 43** |  |
| 15 | CHESTER | GRANBULL 38, FURRET 38, PERSIAN 38 | **GRANBULL 41, FURRET 41, PERSIAN 41** |  |
| 15 | BECKY | RAICHU 38, AMPHAROS 38 | **RAICHU 42, AMPHAROS 42** |  |
| 15 | RON & MYA | HITMONCHAN 38, HITMONLEE 38 | **HITMONCHAN 42, HITMONLEE 42** | double; BLACK BELTS kept |
| 18 | JACOB | MURKROW 47, FEAROW 47 | **MURKROW 42, FEAROW 42** | lowered from 47, above the cap |

## Rematch lines (written by Claude)

A trainer says the same rematch line in every tier.

| Trainer | Before | New |
|---|---|---|
| EDDIE | You know, right? Let's go, but don't cheat! | This grass is STILL itchy! Let's battle so I can stop scratching! |
| DILLON | I became a TRAINER a while ago. But, I think I can win. | DIGLETT dig! DIGLETT dig! We've dug even deeper since last time! |
| JASPER | Competing is the ultimate thrill. I still can't get enough! | This rematch is also brought to you by DRAFTKINGS! |
| DIRK | Fwahaha! I have never lost! …And if I did, I've forgotten all about it! | Tails never fails! Last time was a fluke. Flip it again! |
| DARIAN | I have never won before… Perhaps I am destined to remain that way… | One leg left on the parlay! Daddy needs this one! |
| TIMMY (Route 24) | You really must love coming to NUGGET BRIDGE. | You came back. I have been standing here the whole time. The battery is still not empty. |
| HIDEO (Route 16) | Hey, wait a second! Don't call me and then run away! | Still the worst TRAINER archetype in KANTO! Need a reminder? |

Kept because they still fit the new dialogue or came from the owner: HUGO, GWEN, LUKE, KEIGO, ELIJAH. JUSTIN reuses his weather intro.
