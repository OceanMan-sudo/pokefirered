# Celadon and Saffron, final pass (26 December 2026)

Status: **Claude's proposals, waiting for the owner's answer. Nothing below is built.** The requests are the owner's.

## Celadon
- **Gym:** only one PICNICKER: TINA becomes AROMA LADY TINA (WOMAN_2 sprite, like Route 25), same team and lines. LASS LISA says no BUG types, but has a PARAS (Bug/Grass): proposed extra after-battle line "PARAS doesn't count! It's a GRASS type that just happens to be a bug!"
- **POKé BALL shop:** FAT MAN from (1, 7) to (0, 7), on the couch; (0, 6) and (0, 8) impassable (all three walkable today). Needs `touch data/layouts/layouts.json`.
- **Dept. Store:** its own pass next.

## Saffron Gym: CHANNELERS become female PSYCHICS (WOMAN_1 sprite, `TRAINER_PIC_PSYCHIC_F`)
| Trainer | Now (base EXP) | Proposed (base EXP) | Moves |
|---|---|---|---|
| AMANDA | GASTLY, HAUNTER 39 (95 + 126) | SMOOCHUM, JYNX 39 (87 + 137) | both: LOVELY KISS, ICE PUNCH, PSYBEAM, BODY SLAM |
| STACY | HAUNTER 40 (126) | VENOMOTH 40 (138; Bug/Psychic in this hack) | PSYBEAM, SIGNAL BEAM, SLEEP POWDER, AIR SLASH |
| TASHA | MISDREAVUS 40 (147) | WOBBUFFET 40 (177; only JESSIE & JAMES have it) | COUNTER, MIRROR COAT, SAFEGUARD, DESTINY BOND |

No rematches to update. STACY's lines stay. AMANDA: "SABRINA is younger than I am, but I would follow her anywhere." TASHA: "Go ahead, make your move. I already know what it is!" / "I didn't see that coming!" / "WOBBUFFET never attacks first. We just wait, and let the future come to us."

## Fighting Dojo rematches (after the Champion)
KOICHI: HITMONLEE, HITMONCHAN, HITMONTOP at 55, then 60, stronger moves; each win opens one more prize ball; the second rematch only after taking the prize and re-entering. Trainer numbers 763 and 764 (3 left after). The LIN KUEI numbers aren't reused, because the owner's save may have them marked as beaten. Prizes: level 30 today, 50 proposed for the rematch ones. Players who never took the first prize still can.
- Rematch 1: "Grunt! The CHAMPION returns to our DOJO! I have trained day and night since our last bout! Defeat me again, and another prized POKéMON is yours! Fwaaa!" / "Hwa! Beaten again!" / "A promise is a promise. Choose another prized FIGHTING POKéMON!"
- Rematch 2: "Grunt! Only one prize remains, and I will not part with it easily! Face everything I have! Fwaaa!" / "Arrgh! Magnificent!" / "You have earned it. Take the last one!"
- After: "Grunt! I have nothing left to teach you, CHAMPION. Your fighting spirit surpasses even my own! Our DOJO's doors are always open to you!"

## Silph Co.: the last Johto starter
4F SHIPPING, a WORKER, after GIOVANNI is beaten there. Level 5, once per save, by `VAR_STARTER_MON`: the one strong against the player's starter (BULBASAUR: CYNDAQUIL, SQUIRTLE: CHIKORITA, CHARMANDER: TOTODILE). The Hotel gives the same type, the ROOST CAFE the weak one, so a save can have all three. Flag 0x130. The rescue itself is the condition.
- "You're the one who drove out TEAM ROCKET! Because of them, a parcel from PROF. ELM in JOHTO got stuck here for weeks. It's a POKéMON! The TRAINER it was for had to start out with a different one. PROF. ELM says it should go to someone who will take good care of it. I think that's you!" / after: "PROF. ELM calls every day to ask how that POKéMON is doing. Every. Single. Day."
