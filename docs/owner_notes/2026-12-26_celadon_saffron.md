# Celadon and Saffron, final pass (26 December 2026)

Status: **approved and built 26 December 2026, played in an emulator; waiting for the owner's test.**

## Celadon
- **Gym:** only one PICNICKER: TINA becomes AROMA LADY TINA (WOMAN_2 sprite, like Route 25), same team and lines. The owner wanted one more: LASS LISA becomes AROMA LADY LISA (KAY's childish lines suit a LASS). LISA says no BUG types, but has a PARAS (Bug/Grass): new after-battle line "PARAS doesn't count! It's a GRASS type that just happens to be a bug!"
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
KOICHI: HITMONLEE, HITMONCHAN, HITMONTOP at 55, then 60, stronger moves; each win opens one more prize ball; the second rematch only after taking the prize and re-entering. Trainer numbers 763 and 764 (3 left after). The LIN KUEI numbers aren't reused, because the owner's save may have them marked as beaten. Prizes: level 30 today, 50 for the rematch ones (owner). Players who never took the first prize still can.
- Rematch 1: "Grunt! The CHAMPION returns to our DOJO! I have trained day and night since our last bout! Defeat me again, and another prized POKéMON is yours! Fwaaa!" / "Hwa! Beaten again!" / "A promise is a promise. Choose another prized FIGHTING POKéMON!"
- Rematch 2: "Grunt! Only one prize remains, and I will not part with it easily! Face everything I have! Fwaaa!" / "Arrgh! Magnificent!" / "You have earned it. Take the last one!"
- After: "Grunt! I have nothing left to teach you, CHAMPION. Your fighting spirit surpasses even my own! Our DOJO's doors are always open to you!"

## Silph Co.: the last Johto starter
4F SHIPPING, a WORKER at (27, 20), after GIOVANNI is beaten there (`FLAG_HIDE_SAFFRON_CIVILIANS`). Level 5, once per save (`FLAG_GOT_SILPH_CO_STARTER`, 0x130), by `VAR_STARTER_MON`: the one strong against the player's starter (BULBASAUR: CYNDAQUIL, SQUIRTLE: CHIKORITA, CHARMANDER: TOTODILE). The Hotel gives the same type, the ROOST CAFE the weak one, so a save can have all three. Saving SILPH CO. is the condition, and the lines say the gift is for that (owner). Lines in `data/maps/SilphCo_4F/text.inc`.

## Cycling Road prizes and the Route 11 trade (owner, 26 December)
- Under 0:23: SLUGMA 30 (was NINJASK). Under 0:19: shiny PONYTA 30 (was the MASTER BALL), with `GiveShinyGiftMon`. The flags keep their numbers (0x0F4, 0x0F8), so a save that already took the old prizes needs the debug menu's TRIAL RESET to get the new ones.
- New clerk lines for both; the Route 18 gatehouse 2F YOUNGSTER talks about the PONYTA's special colour. The prize note still says "?????" for 0:19.
- Route 11 gatehouse: TURNER trades SWINUB "TUNDRA" (name by Claude) for a MAGBY, instead of SLUGMA "CINDER".

## Dojo as built
KOICHI's state is worked out from the trainer flags (317, 763, 764) and the three balls' hide flags (`CountWinsAndPrizes`); `FLAG_TEMP_2` makes the next bout wait until the player has left and come back. Moves: HITMONLEE HI JUMP KICK, MEGA KICK, ROCK SLIDE, BULK UP; HITMONCHAN SKY UPPERCUT, ICE PUNCH, THUNDERPUNCH, BULLET PUNCH; HITMONTOP TRIPLE KICK, FAKE OUT, ROCK SLIDE, MACH PUNCH; all with BLACK BELTS.
