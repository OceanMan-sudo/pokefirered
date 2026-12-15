# VS SEEKER rematches after Koga: proposal (14 December 2026)

**Waiting for the owner's approval. Nothing is in the game yet.**

Owner's request: update every VS SEEKER trainer done so far (Routes 3–18, 24 and 25; 107 trainers) to levels and teams that fit after KOGA and last until the next rematch unlock (after the Champion), keeping the flavor of the new dialogue. Light checks.

## Questions

1. **Who gets a new team?** 30 trainers have their own team in this tier now. The other 77 repeat their first battle (7 of them, SHEILA, LUKAS, GRACE, RUBEN, CAMRON, JAXON and ISAIAH, until their after-Champion team). Suggested: all 107. The 77 need new trainer slots; 142 slots are unused.
2. **When does it open?** Today on reaching FUCHSIA CITY, before KOGA. Suggested: on getting KOGA's badge (`FLAG_BADGE05_GET` in `src/vs_seeker.c`).
3. **Skip old tiers?** Today each tier must be beaten in order, so BEN's Lv 22 team comes before his Lv 40 one. Suggested: always fight the newest unlocked team.
4. **New Route 11 and TIMMY rematch lines** (below): use, edit or leave out?

## Rules used

- Lv 39–43. KOGA's best is 43 and the cap after him is 44. Early routes sit at the low end, later routes and one-POKéMON trainers at the high end.
- Same POKéMON lines as the owner's current teams, evolved where they would be. No team is bigger than the owner's latest team for that trainer.
- Moves are the normal ones for the level, except the METRONOME gamblers and LUKAS. Double battles stay double.
- After-Champion teams are not touched. Several are still FireRed's (for example CHAD's ARBOK and SANDSLASH).

## Rematch lines

A trainer says the same rematch line in every tier, so the owner's lines carry over. Route 11 still has FireRed's rematch lines, which don't match his new dialogue there. Suggested (Claude's drafts):

| Trainer | Now | Suggested |
|---|---|---|
| EDDIE | You know, right? Let's go, but don't cheat! | This grass is STILL itchy! Let's battle so I can stop scratching! |
| DILLON | I became a TRAINER a while ago. But, I think I can win. | DIGLETT dig! DIGLETT dig! We've dug even deeper since last time! |
| JASPER | Competing is the ultimate thrill. I still can't get enough! | This rematch is also brought to you by DRAFTKINGS! |
| DIRK | Fwahaha! I have never lost! …And if I did, I've forgotten all about it! | Tails never fails! Last time was a fluke. Flip it again! |
| DARIAN | I have never won before… Perhaps I am destined to remain that way… | One leg left on the parlay! Daddy needs this one! |
| TIMMY (Route 24) | You really must love coming to NUGGET BRIDGE. | You came back. I have been standing here the whole time. The battery is still not empty. |

## Teams

"Rematch there now" is this tier's current team; — means the trainer repeats the first team.

### Route 3

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| BEN | RATTATA 11, EKANS 12 | RATICATE 28, EKANS 28 | **RATICATE 40, ARBOK 40** |  |
| CALVIN | SPEAROW 14 | — | **FEAROW 41** |  |
| JAMES | BUTTERFREE 10, BEEDRILL 10 | — | **BUTTERFREE 39, BEEDRILL 39** |  |
| JANICE | VULPIX 13 | PIDGEOTTO 28, PIDGEOTTO 28 | **NINETALES 40, NINETALES 40** |  |
| SALLY | NIDORAN♂ 11, NIDORAN♀ 11 | — | **NIDORINO 39, NIDORINA 39** |  |
| ROBIN | IGGLYBUFF 10, JIGGLYPUFF 14 | — | **JIGGLYPUFF 39, WIGGLYTUFF 40** |  |

### Route 4

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| CRISSY | PARAS 31, PARAS 31, PARASECT 31 | — | **PARASECT 40, PARASECT 40, PARASECT 41** | all mushrooms |

### Route 24

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| TIMMY | SANDSHREW 14, EKANS 14, SENTRET 15 | RATICATE 27, EKANS 27, GOLBAT 27 | **SANDSLASH 39, ARBOK 39, FURRET 40** |  |
| CALE | PINECO 14, YANMA 14 | — | **FORRETRESS 40, YANMA 40** |  |
| RELI | NIDORINO 16, NIDORINA 16 | PIDGEOTTO 28, NIDORINA 28 | **NIDOKING 40, NIDOQUEEN 40** |  |
| ALI | ODDISH 14, BELLSPROUT 14 | — | **BELLOSSOM 40, VICTREEBEL 40** |  |
| SHANE | MAREEP 16, SNUBBULL 16 | — | **AMPHAROS 41, GRANBULL 41** | double |
| ETHAN | MANKEY 18 | — | **PRIMEAPE 42** |  |

### Route 25

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| JOEY | RATTATA 16, SPEAROW 16 | — | **RATICATE 40, FEAROW 40** |  |
| DAN | SNUBBULL 16, MARILL 16, MAREEP 16 | — | **GRANBULL 40, AZUMARILL 40, AMPHAROS 40** |  |
| CHAD | PICHU 17, CLEFFA 17, IGGLYBUFF 17, TYROGUE 17 | ARBOK 28, SANDSHREW 28 | **RAICHU 39, CLEFABLE 39, WIGGLYTUFF 39, HITMONTOP 40** | his babies all grown up; class fixed from YOUNGSTER to {PKMN} BREEDER |
| KELSEY | HOPPIP 16, ODDISH 16, SKIPLOOM 16 | NIDORINO 29, NIDORINA 29 | **JUMPLUFF 39, VILEPLUME 39, JUMPLUFF 40** |  |
| HALEY | TOGEPI 18, SUNFLORA 18 | — | **TOGETIC 40, SUNFLORA 40** |  |
| NOB | MACHOP 15, AIPOM 15, SUDOWOODO 15 | — | **MACHAMP 40, AIPOM 39, SUDOWOODO 39** |  |
| WAYNE | ONIX 17 | — | **STEELIX 42** |  |
| FLINT | SLOWPOKE 17, POLIWAG 17 | — | **SLOWBRO 41, POLIWRATH 41** | double |

### Route 6

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| KEIGO | LEDYBA 18, LEDIAN 18 | — | **LEDIAN 40, LEDIAN 41** |  |
| ELIJAH | BUTTERFREE 20 | — | **BUTTERFREE 42** | still just the BUTTERFREE |
| RICKY | WARTORTLE 20 | WARTORTLE 30 | **BLASTOISE 42** |  |
| JEFF | SENTRET 18, SNUBBULL 18, RATICATE 18 | FEAROW 29, RATICATE 29 | **FURRET 39, GRANBULL 39, RATICATE 40** |  |
| NANCY | PIKACHU 18, FLAAFFY 18 | — | **RAICHU 40, AMPHAROS 40** |  |
| ISABELLE | HOOTHOOT 18, NATU 18, PIDGEOTTO 18 | PIDGEOTTO 29, PIDGEOTTO 29, PIDGEOTTO 26 | **NOCTOWL 39, XATU 39, PIDGEOT 40** |  |

### Route 11

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| EDDIE | GROWLITHE 19, MARILL 19, FURRET 20 | — | **ARCANINE 40, AZUMARILL 40, FURRET 41** |  |
| DILLON | DIGLETT 19, DIGLETT 19, DIGLETT 20 | — | **DUGTRIO 40, DUGTRIO 40, DUGTRIO 41** | "TRIO! TRIO! TRIO!" |
| BRAXTON | CHINCHOU 21, VOLTORB 21 | — | **LANTURN 41, ELECTRODE 41** |  |
| BERNIE | MAGNEMITE 19, MAGNETON 19 | MAGNETON 28, MAGNETON 28, MAGNETON 28 | **MAGNETON 41, MAGNETON 41** | old FireRed team had three MAGNETON |
| HUGO | DROWZEE 19, CLEFAIRY 19, SNUBBULL 20 | — | **HYPNO 40, CLEFABLE 40, GRANBULL 41** | METRONOME only |
| JASPER | JIGGLYPUFF 20, TOGEPI 20, DROWZEE 20 | — | **WIGGLYTUFF 40, TOGETIC 40, HYPNO 40** | METRONOME only |
| DIRK | AIPOM 19, AIPOM 19 | — | **AIPOM 41, AIPOM 41** | tails never fails |
| DARIAN | FARFETCH'D 20, MURKROW 20 | GROWLITHE 29, VULPIX 29 | **FARFETCH'D 41, MURKROW 41** |  |

### Route 9

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| BRENT | VENONAT 22, BEEDRILL 25 | — | **VENOMOTH 40, BEEDRILL 43** | BEEDRILL stays the ace |
| CHRIS | MANKEY 23, QUAGSIRE 23 | PRIMEAPE 31, QUAGSIRE 31 | **PRIMEAPE 41, QUAGSIRE 41** |  |
| DREW | FURRET 23, FURRET 23 | — | **FURRET 41, FURRET 41** |  |
| ALICIA | GLOOM 23, WEEPINBELL 23 | VILEPLUME 35, VICTREEBEL 35 | **VILEPLUME 41, VICTREEBEL 41** |  |
| CAITLIN | JIGGLYPUFF 22, WIGGLYTUFF 23 | — | **WIGGLYTUFF 40, WIGGLYTUFF 41** |  |
| ALAN | GEODUDE 23, ONIX 23 | — | **GOLEM 41, STEELIX 41** |  |
| BRICE | GEODUDE 22, SKARMORY 22 | — | **GOLEM 41, SKARMORY 41** |  |
| JEREMY | LARVITAR 22, MACHOP 22, RHYHORN 22 | PUPITAR 32, MACHOKE 32, RHYHORN 32 | **PUPITAR 40, MACHAMP 40, RHYDON 40** | PUPITAR evolves at 50 |

### Route 10

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| HEIDI | PIKACHU 23, CLEFAIRY 23 | — | **RAICHU 41, CLEFABLE 41** |  |
| CAROL | VENONAT 23, AZUMARILL 23 | — | **VENOMOTH 41, AZUMARILL 41** |  |
| MARK | RHYHORN 31, LICKITUNG 31 | RHYHORN 35, LICKITUNG 35 | **RHYDON 42, LICKITUNG 42** |  |
| HERMAN | CUBONE 23, SLOWPOKE 23 | MAROWAK 32, SLOWBRO 32 | **MAROWAK 42, SLOWBRO 42** |  |
| CLARK | WOOPER 23, SUDOWOODO 23 | — | **QUAGSIRE 41, SUDOWOODO 41** |  |

### Route 8

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| JULIA | CLEFAIRY 25, CLEFAIRY 25 | — | **CLEFAIRY 40, CLEFABLE 41** | one CLEFAIRY kept for "don't be so mean to my CLEFAIRY", the other used the MOON STONE she read about |
| NORDBERG | MAGNEMITE 25, SLOWPOKE 25, FEAROW 25 | — | **MAGNETON 40, SLOWBRO 40, FEAROW 40** |  |
| ED | GROWLITHE 25, GRIMER 25, STANTLER 25 | GROWLITHE 30, GRIMER 30, STANTLER 30 | **ARCANINE 40, MUK 40, STANTLER 40** |  |
| FRANK | HOUNDOUR 25, HOOTHOOT 25, NOCTOWL 25 | — | **HOUNDOOM 40, NOCTOWL 40, NOCTOWL 40** |  |
| STAN | KADABRA 26, MACHOKE 26, GRAVELER 26 | — | **ALAKAZAM 41, MACHAMP 41, GOLEM 41** | double; METRONOME only |
| RICH | CHANSEY 26 | CHANSEY 31 | **CHANSEY 42** | METRONOME only |
| ELI & ANNE | WIGGLYTUFF 25, CLEFABLE 25 | WIGGLYTUFF 30, CLEFABLE 30 | **WIGGLYTUFF 41, CLEFABLE 41** | double |
| LIAM | HOOTHOOT 25, PSYDUCK 25, GOLDUCK 25 | — | **NOCTOWL 40, GOLDUCK 40, GOLDUCK 40** |  |
| HOCKEN | TANGELA 25, SENTRET 25, GRANBULL 25 | TANGELA 30, SENTRET 30, GRANBULL 30 | **TANGELA 40, FURRET 40, GRANBULL 40** |  |

### Route 12

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| NED | GOLDEEN 25, POLIWHIRL 25, GOLDEEN 25 | — | **SEAKING 40, POLIWRATH 40, SEAKING 40** |  |
| CHIP | TENTACOOL 25, STARYU 25, CORSOLA 25 | — | **TENTACRUEL 40, STARMIE 40, CORSOLA 40** |  |
| HANK | KINGLER 28 | — | **KINGLER 43** | still his "lobster" |
| ELLIOT | LANTURN 28, SEAKING 28 | LANTURN 33, SEAKING 33 | **LANTURN 42, SEAKING 42** |  |
| ANDREW | OCTILLERY 31, TYROGUE 29, GYARADOS 31 | — | **OCTILLERY 42, HITMONTOP 40, GYARADOS 42** |  |
| LUCA | ELECTABUZZ 32, JYNX 32 | ELECTABUZZ 35, JYNX 35 | **ELECTABUZZ 42, JYNX 42** |  |
| JUSTIN | PERSIAN 32, AMPHAROS 32 | — | **PERSIAN 42, AMPHAROS 42** | double |
| GIA & JES | NIDOKING 30, NIDOQUEEN 30 | NIDOKING 32, NIDOQUEEN 32 | **NIDOKING 42, NIDOQUEEN 42** | double |

### Route 13

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| JARED | JOLTEON 34, VAPOREON 34, FLAREON 34 | — | **JOLTEON 41, VAPOREON 41, FLAREON 41** | still no TANGELA |
| LOLA | RAICHU 33, WIGGLYTUFF 33 | — | **RAICHU 41, WIGGLYTUFF 41** | double |
| SHEILA | JUMPLUFF 33, MEGANIUM 33 | — | **JUMPLUFF 41, MEGANIUM 41** | double |
| SEBASTIAN | GIRAFARIG 33, XATU 33 | — | **GIRAFARIG 41, XATU 41** |  |
| PERRY | SPEAROW 32, FEAROW 32, PIDGEY 32, PIDGEOTTO 32, FARFETCH'D 32 | — | **FEAROW 39, FEAROW 39, PIDGEOT 39, PIDGEOT 39, FARFETCH'D 40** |  |
| ROBERT | SKARMORY 33, PIDGEOT 33 | SKARMORY 37, PIDGEOT 37 | **SKARMORY 42, PIDGEOT 42** |  |
| ALMA | CLEFAIRY 33, PIKACHU 33, MILTANK 33 | — | **CLEFABLE 41, RAICHU 41, MILTANK 41** |  |
| SUSIE | PRIMEAPE 33, HITMONCHAN 33 | PRIMEAPE 37, HITMONCHAN 37 | **PRIMEAPE 42, HITMONCHAN 42** |  |
| VICTOR | URSARING 33, DONPHAN 33 | — | **URSARING 41, DONPHAN 41** | double |
| GWEN | MARILL 32, MARILL 32, AZUMARILL 33 | — | **AZUMARILL 40, AZUMARILL 40, AZUMARILL 41** |  |

### Route 14

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| LUKAS | SQUIRTLE 34, BLASTOISE 34 | — | **SQUIRTLE 42, BLASTOISE 42** | still skips the middle stage; same moves as his LV 47 team |
| JANICE | TOGETIC 34, BELLOSSOM 34 | — | **TOGETIC 41, BELLOSSOM 41** |  |
| DONALD | FARFETCH'D 35 | — | **FARFETCH'D 43** |  |
| RIPLEY | HERACROSS 33 | HERACROSS 38 | **HERACROSS 43** |  |
| CARTER | MURKROW 33, DELIBIRD 33, FEAROW 33 | — | **MURKROW 41, DELIBIRD 41, FEAROW 41** |  |
| MITCH | DODRIO 34, DODRIO 34 | — | **DODRIO 42, DODRIO 42** |  |
| BECK | PIDGEOT 35 | — | **PIDGEOT 43** |  |
| KIRI & JAN | QUILAVA 33, CROCONAW 33 | — | **TYPHLOSION 41, FERALIGATR 41** | double |

### Route 15

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| ALEX | SUDOWOODO 32, MACHOKE 34, GOLEM 34 | — | **SUDOWOODO 40, MACHAMP 41, GOLEM 41** |  |
| GRACE | DEWGONG 34, SUNFLORA 34 | — | **DEWGONG 41, SUNFLORA 41** | double |
| OLIVIA | NINETALES 34, DRAGONAIR 36 | — | **NINETALES 41, DRAGONAIR 43** | DRAGONAIR evolves at 50 |
| CHESTER | GRANBULL 34, FURRET 34, PERSIAN 34 | GRANBULL 38, FURRET 38, PERSIAN 38 | **GRANBULL 41, FURRET 41, PERSIAN 41** |  |
| YAZMIN | GLOOM 34, WEEPINBELL 34, VILEPLUME 36 | — | **BELLOSSOM 41, VICTREEBEL 41, VILEPLUME 42** |  |
| BECKY | RAICHU 34, AMPHAROS 34 | RAICHU 38, AMPHAROS 38 | **RAICHU 42, AMPHAROS 42** |  |
| JOE | CHARMELEON 35, BUTTERFREE 35 | — | **CHARIZARD 42, BUTTERFREE 42** |  |
| RON & MYA | HITMONCHAN 34, HITMONLEE 34 | HITMONCHAN 38, HITMONLEE 38 | **HITMONCHAN 42, HITMONLEE 42** | double; BLACK BELTS kept |

### Route 16

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| HIDEO | GRIMER 31, KOFFING 31, GRIMER 31, KOFFING 31, WEEZING 31 | — | **MUK 40, WEEZING 40, MUK 40, WEEZING 40, WEEZING 41** |  |
| RUBEN | SHELLDER 32, CLOYSTER 32 | — | **SHELLDER 42, CLOYSTER 42** | same pair as his after-Champion team |
| LUKE | MUK 33 | — | **MUK 43** |  |
| CAMRON | SNEASEL 32, MAGNETON 32 | — | **SNEASEL 42, MAGNETON 42** |  |
| LEA & JED | RAPIDASH 29, NINETALES 29 | — | **RAPIDASH 41, NINETALES 41** | double |

### Route 17

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| BIANCA | FURRET 32, JOLTEON 33 | — | **FURRET 41, JOLTEON 42** |  |
| NIKOLAS | VOLTORB 32, VOLTORB 32 | — | **ELECTRODE 41, ELECTRODE 41** |  |
| JAXON | PINSIR 32, HERACROSS 32 | — | **PINSIR 42, HERACROSS 42** |  |
| NIKKI | RAPIDASH 32, DODRIO 32 | — | **RAPIDASH 42, DODRIO 42** |  |
| ISAIAH | ELECTABUZZ 33 | — | **ELECTABUZZ 43** |  |
| ZEEK | PRIMEAPE 32, MACHOKE 32 | — | **PRIMEAPE 42, MACHAMP 42** |  |
| JAMAL | MANKEY 30, MANKEY 30, MANKEY 30, MACHAMP 30 | — | **PRIMEAPE 40, PRIMEAPE 40, PRIMEAPE 40, MACHAMP 41** |  |
| VIRGINIA | FURRET 31, PONYTA 31, RAPIDASH 31 | — | **FURRET 41, RAPIDASH 41, RAPIDASH 41** |  |

### Route 18

| Trainer | First team | Rematch there now | Proposed | Note |
|---|---|---|---|---|
| WILTON | NOCTOWL 35, XATU 35, DODRIO 35 | — | **NOCTOWL 41, XATU 41, DODRIO 41** |  |
| RAMIRO | DODRIO 37 | — | **DODRIO 43** |  |
| JACOB | MURKROW 35, FEAROW 35 | MURKROW 47, FEAROW 47 | **MURKROW 42, FEAROW 42** | lowered from 47, above the cap |