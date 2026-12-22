# Rock Tunnel (owner's plan, 5 December 2026)

The owner moved things in Porymap first (commit "rock tunnel updates": a new item ball on 1F at (1, 28); FAT MAN sprites for the two new KINDLERs on B1F). Light checks only. Tested together with Routes 9 and 10.

## Wild Pokémon (FireRed)

1F:

| Pokémon | Level | Chance | Slots |
|---|---|---|---|
| ZUBAT | 16–19 | 20% | 0 |
| MACHOP | 18–20 | 20% | 1 |
| GEODUDE | 16–20 | 20% | 2, 3 |
| SLOWPOKE | 19–20 | 10% | 4 |
| ONIX | 20 | 10% | 5 |
| SKARMORY | 22 | 5% | 6 |
| WOOPER | 16–19 | 15% | 7–11 |

B1F (Rock Smash unchanged; SNEASEL is gone, as the owner asked on 3 December):

| Pokémon | Level | Chance | Slots |
|---|---|---|---|
| ZUBAT | 16–19 | 20% | 0 |
| MACHOP | 18–20 | 20% | 1 |
| GEODUDE | 16–20 | 20% | 2, 3 |
| SKARMORY | 20 | 10% | 4 |
| ONIX | 20 | 10% | 5 |
| LARVITAR | 14–15 | 5% | 6 |
| RHYHORN | 16–20 | 15% | 7–11 |

## Trainers

1F:

| Trainer | Team |
|---|---|
| POKéMANIAC ASHTON | SLOWPOKE 23, DITTO 23 |
| RUIN MANIAC LENNY (was HIKER) | OMANYTE 25, KABUTO 25 (22 December, owner; was SANDSHREW, GLIGAR, UNOWN) |
| HIKER LUCAS | SUDOWOODO 24 (Flail, Fake Out, Low Kick, Block), GRAVELER 24 (Magnitude, Rollout, Rock Blast, Defense Curl) |
| PICNICKER LEAH | SKIPLOOM 24, FLAAFFY 24 |
| PICNICKER ARIANA | BELLSPROUT 23, WEEPINBELL 23, NIDORINA 23 |
| PICNICKER DANA | CLEFABLE 25 |

HIKER OLIVER removed.

B1F:

| Trainer | Team |
|---|---|
| POKéMANIAC WINSTON | MACHOKE 25 |
| KINDLER KENNY (was PICNICKER MARTHA) | KOFFING 23, MAGMAR 25 |
| RUIN MANIAC ALLEN (was HIKER) | GRAVELER 25 (Magnitude, Rollout, Rock Blast, Defense Curl) |
| HIKER ERIC | MACHOP 23, ONIX 23 |
| KINDLER CHRIS (was PICNICKER SOFIA) | MAGBY 23, FLAREON 23 |
| POKéMANIAC COOPER | MR. MIME 23, DUNSPARCE 23, SHUCKLE 23 |

POKéMANIAC STEVE and HIKER DUDLEY removed.

GRAVELER's Self-Destruct is swapped for Defense Curl (owner, 5 December). The new classes follow Mt. Moon's and the Cerulean Battle House's: same trainer numbers and beaten flags, FireRed RUIN MANIAC picture with the HIKER overworld sprite, and the KINDLER picture with the FAT MAN sprite; both use the hiker encounter music. Removed trainers lose only their map object; their script, text and party stay unused (as on Routes 9 and 10). None of these trainers has a VS SEEKER rematch.

New lines: ASHTON, LUCAS, ARIANA, WINSTON, KENNY, ALLEN and CHRIS as the owner wrote them. LENNY's (written by Claude, about the RUINS OF ALPH):

- "I just got back from the RUINS OF ALPH, far away in JOHTO! Let me show you what I found!"
- "Back to the dig site…" (22 December, once he no longer had an UNOWN)
- "The walls of the RUINS OF ALPH are covered in UNOWN. I keep digging in caves, hoping to find ruins like those here!"

## Items

| Where | Was | Now |
|---|---|---|
| 1F (37, 5) | REPEL | TM37 SANDSTORM (flag renamed `FLAG_HIDE_ROCK_TUNNEL_1F_TM37`, same number) |
| 1F (1, 28) | — | TM23 IRON TAIL (new flag `FLAG_HIDE_ROCK_TUNNEL_1F_TM23`, 0x0C9) |

The original places (TM37 on Victory Road 2F, TM23 in the Game Corner) stay until the Kanto pass gets there (owner).

## After testing (5 December)

Passed with CHARMELEON, POLIWRATH, ELECTABUZZ and BUTTERFREE at 26. Follow-ups (owner):

- Every floor Pokémon and every trainer's Pokémon is 1 level higher than in the tables above (floor Lv 15–23, trainers Lv 24–29). Rock Smash unchanged.
- KINDLER KENNY is now JESSE (`TRAINER_KINDLER_JESSE`; briefly PHIL), KINDLER CHRIS is now TILL (`TRAINER_KINDLER_TILL`), HIKER LUCAS is now ROCK (`TRAINER_HIKER_ROCK`). Same trainer numbers, so beaten flags carry over.
