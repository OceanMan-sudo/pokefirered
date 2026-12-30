# Gym leader rematches (rose cottage, CELADON PARK)

**State: the owner's idea of 30 December 2026, being discussed. Nothing is built.**

## The owner's idea
- After the Champion, the gym leaders leave their gyms and are scattered across the region, each in a place of their own. Some only appear once a condition is met. Beating one there makes them available at the rematch house.
- **House:** working name CELADON PARK BATTLE VILLA (open to better names). Inside like the Battle Houses, but with one clerk and, if possible, a working pay phone on the back wall.
- **Phone:** $50 a call, to a leader already met. Fade to black, "...a short while later.", the leader walks in, both stand at set spots, the leader says a line, both take one step forward, and the battle starts.
- The Elite Four's splash (both pictures clash) before the battle; HGSS Kanto gym leader music for the Kanto leaders.
- **Who:** the first seven leaders. Later JANINE, CLAIR, BRENDAN, MAY and STEVEN.
- JANINE should stop being endlessly rebattleable for now.
- **Levels:** low 60s out in Kanto, mid 60s in the house.

## Checked in the files (30 December)
- The splash picks its picture from a table by trainer (`sMugshotsTrainerPicIDsTable`, `src/battle_transition.c`; `GetTrainerBattleTransition`, `src/battle_setup.c`), so leaders can be added.
- The Dept. Store's pay phones already do the $50 call and menu ([notes](2026-12-26_pay_phones.md)).
- The HGSS Kanto gym leader song is not in the repository (only Johto's, used by JANINE).
- The leaders' TMs can be collected later if the Bag was full, so a leader must not leave the gym before the TM is given.
- JANINE's rematch comes from one line: `cleartrainerflag TRAINER_KUNOICHI_JANINE` in Fuchsia City's transition script.
- A LEADER pays 100 x the last POKeMON's level: about $6,500 at Lv 65, for a $50 call.
- The rose cottage's room is 11x9, the Battle Houses' 17x12.

## Claude's suggestions, not answered
- Places: MISTY on Route 25's cape, LT. SURGE at the Power Plant, ERIKA in CELADON PARK, BROCK at MT. MOON SQUARE, KOGA in SERENE WOODS at night, SABRINA in the Saffron Dojo once its master is out of rematches, BLAINE in CINNABAR VOLCANO after ENTEI.
- The gym guides hint at where their leader went. The clerk heals the party. Smaller prize money in the house.
- STEVEN (67-70), BRENDAN and MAY (64-67) keep their higher levels.
- Names: ROSE COURT, LEADERS' LODGE.
