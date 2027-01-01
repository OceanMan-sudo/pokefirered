# Gym leader rematches (rose cottage, CELADON PARK)

**State: the proof of concept with BROCK is built (30 December 2026), checked in an emulator, tested by the owner the same day ("it all worked", "exactly as I had envisioned"). He is reworking the dialogue; the second round below waits for his look. The other six leaders wait for his teams and a talk about places.**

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

## The owner's decisions (30 December, second message)
- Places of the other leaders are brainstormed later. He writes the teams. Payouts stay as they are.
- JANINE is a one-time battle; unlocking her for the rematches comes later.
- Name for now: BATTLE PAVILION, in full CELADON BATTLE PAVILION (owner, late 30 December; before that ROSE COURT, which the script labels and `dev_scripts/rose_court/` still use). It has a sign placed as at the BERRY HOUSE.
- The GYM GUY is the clerk, and blocks the door until the player is Champion.
- BROCK is near Mt. Moon's exit to the CLEFAIRY. Dialogue by Claude for now; the owner works on it later.
- **Levels:** the same in both places (replaces "low 60s, then mid 60s"). The rise of 3 after entering the League a second time was dropped and removed on 31 December (owner); mentions of +3 below are history.

## As built
- **BROCK's team (owner):** ONIX 64, TYRANITAR 62, OMASTAR 61, KABUTOPS 61, SUDOWOODO 63, GOLEM 63, with his items, moves and abilities. Natures not given, so the game's own.
- **Mt. Moon 1F (17, 7), moved there by the owner:** from the Champion on, once his TM is collected. Yes/no, battle, phone number. Gone on the next visit. Until he is beaten the Pewter guide says where he is; his gym stays empty afterwards.
- **BATTLE PAVILION (rose cottage):** 16x12, a Battle House with a small counter; phone at (10, 1), used from its base (10, 2). Sign at (31, 41) in the park. The GYM GUY heals the party for free (Claude's idea). Battle House music.
- **Match:** call, black screen, leader in by the door to (5, 4), player at (5, 8), one step each, splash, battle, leader walks out. Another call can follow at once. Losing is an ordinary blackout.
- **Claude's choices:** the splash only in the BATTLE PAVILION, with a brown banner for BROCK; the Kanto gym song in both places; at Mt. Moon the cave backdrop.
- **Checked in an emulator:** door guard, sign, both gym states, Mt. Moon battle, call, hanging up (menu and B), too little money, two matches in a row, level bump and payout ($6,300, then $6,600), healing, blackout, the League's trigger, JANINE staying beaten. **Not checked:** how the song sounds (the owner is the ears), the sign in the bug-catching contest's copy of the park.

## Second round (owner, 30 December, to look at)
- **Phone:** the player steps up onto its base, as in the Dept. Store.
- **PCs:** right of the phone in the BATTLE PAVILION (11, 1), and in the park's gatehouse at (1, 1), between the corner plant and the window. The full PC, like a POKeMON CENTER's.
- **Walking sprites** for all seven leaders, drawn by Claude in FireRed's style (`dev_scripts/leader_steps/build.py`): they only had standing frames, so they slid. JANINE, CLAIR, STEVEN, BRENDAN and MAY already walk; LANCE, BRUNO and AGATHA don't.
- With BROCK moved, he no longer waits for the CLEFAIRY's scene, and the Pewter guide no longer mentions a meadow.
- Checked in an emulator: both PCs on, menu and off; the phone; every leader walking left, up and down; repeated matches.

## Welcome scene (owner, late 30 December, to look at)
- On the first visit the GYM GUY gets an exclamation point and says "Yo, champ!"; the player walks to the counter, where he explains the place. Once per save (`FLAG_BATTLE_PAVILION_WELCOMED`), also for a player who already has BROCK's number. The explanation is Claude's placeholder; his later greeting without any numbers is shorter now.

## Door note and wording (owner, 31 December, to look at)
- No GYM GUY outside any more. Until the player is Champion the door has a note: "Closed for renovations. Please come back later!" (replaces "the GYM GUY blocks the door" above). He is still the clerk inside.
- "Powerful TRAINERS" instead of GYM LEADERS on the sign, in the GYM GUY's lines and at the phone, because others will come too. The owner is happy with the rest of the welcome.

## Six leaders built (31 December, waiting for the owner's test)
- **In the game:** BROCK, MISTY, LT. SURGE, ERIKA, KOGA and SABRINA, in their places, on the phone and with their own splash colour. In KANTO their lines are in `data/scripts/gym_challenge.pory`, at the PAVILION in its own `scripts.pory`. The files hold the final text; the draft below is older.
- **They stay put** once beaten ("part of the world", owner) with their evergreen lines, and their GYMS stay empty.
- **Places:** BROCK Mt. Moon (17, 7), MISTY Route 25 (51, 7), wandering 2 squares sideways and 1 up or down in front of BILL's cottage, LT. SURGE card shop (1, 7), ERIKA park (39, 18), by the BERRY HOUSE's flowers, KOGA Viridian Forest (21, 33), SABRINA Dept. Store 4F (3, 8), facing the shelves. SURGE, ERIKA and KOGA say their first words without turning round (Claude's touch).
- **Changes to his draft he approved:** CROBAT POISON JAB (no CROSS POISON in the hack), VENOMOTH SLEEP POWDER for SLUDGE BOMB, LEFTOVERS on MILOTIC and JUMPLUFF, SHUCA BERRY on MAGNETON, VILEPLUME SUNNY DAY for SLEEP POWDER, "That's the spirit, kid!", CELADON PARK instead of CELADON CITY. **His own:** RAICHU stays annoying on purpose, ERIKA needs no hint, "a most enjoyable meeting", new lines for MISTY after the battle.
- The card shop became an indoor map (`MAP_TYPE_INDOOR`), or SURGE's battle there was on grass. Cerulean's Battle House has no map type either, so its battles likely show grass too: offered to the owner, not changed.
- Checked in an emulator: each gym before and after, every battle, call, splash, walk and payout, the evergreen lines, saying no, +3 levels, HANG UP. Difficulty is for the owner.

## His drafts (31 December)
- His text, word for word, is in [2026-12-31_gym_leaders_draft.txt](2026-12-31_gym_leaders_draft.txt): BROCK, MISTY, LT. SURGE, ERIKA, KOGA, SABRINA. He asked for suggestions and corrections first. BLAINE comes later, tied to a quest.
- Found while checking: CROSS POISON is not in the hack; MISTY has no lines for giving her number, and her place is headed Cinnabar but her lines say CERULEAN CAPE; Celadon's gym has no guide to give ERIKA's hint; KOGA speaks of sleep but nobody on his team has a sleep move. "Evergreen dialogue" means a beaten leader stays put, while BROCK now leaves.
- Spots Claude suggests: MISTY (55, 12) on Route 25, LT. SURGE in the card shop's empty seat (1, 7) opposite FLAREON, KOGA in Seafoam 1F's west half, SABRINA on the Dept. Store's 4F (the POKe DOLL counter).

## Open
- The owner asked how best to hand over the leaders' teams and dialogue; Claude suggested everything in one document, then building in two or three batches.
- BLAINE: tied to a quest of his own (owner), to be talked through next. Then JANINE, CLAIR, BRENDAN, MAY and STEVEN.
- STEVEN (67-70), BRENDAN and MAY (64-67) are already above these levels: keep theirs?

## Second check and BLAINE (31 December)

- Trying to break the six leaders found two blocked paths, fixed by moving them: MISTY at (55, 12) closed the grass by the fence, so the OCTILLERY man further east could not be reached on foot (now (52, 12)); ERIKA at (26, 43) made the way round to the Pavilion longer (now (27, 42)).
- Fine: saving with the START menu, resetting and continuing after BROCK, MISTY, ERIKA and a Pavilion match (the "Previously on your quest" replay too, watched or skipped); losing with no money left; paying with exactly 50; seven full battles with random buttons and no cheats (all lost, none froze).
- Cerulean's Battle House is now `MAP_TYPE_INDOOR` (owner), so its battles should no longer show grass; not looked at in a battle.
- **BLAINE (owner, for a new chat; he has the whole idea):** the quest is at CINNABAR VOLCANO. BLAINE is in disguise in the unused house there, appears once the player has ROCK SMASH, and leaves his gym early. Ask the owner for the rest before planning.
- **ERIKA's TANGELA** holds a MIRACLE SEED (was LEFTOVERS; owner, 31 December).
- **The song (31 December):** the owner heard odd bits. Three faults in `dev_scripts/music/arrange.py`, fixed: kicks and snares were on toms and hi-hats (channel 8 is the snare; drum notes 33 kick, 30 and 34 snare), the loop started a sixteenth note early (`LOOP_START`), and up to 10 sampled notes sounded at once where the game plays 5 (`THIN` takes out backing notes; the lead, bass and drums are kept). He was sent recordings from the game, old and new; he then heard a stray trumpet at 8 seconds: one lone high horn note and its echo, now in line with the strings, and a similar one at 14.7 seconds (`EDITS`). To hear again.
- **KOGA moved to VIRIDIAN FOREST (owner, 31 December):** the flower clearing at (22, 34), his back to you; he was in the SEAFOAM ISLANDS. Claude reworded three texts for it (why he is there, his line after the battle, the gym guide's hint); the owner saw them and picked a new line about the forest's silence (31 December). Checked in an emulator. The draft file keeps his first version.
- **The owner moved MISTY, ERIKA, KOGA and SABRINA in Porymap (31 December);** the places above are his. Claude checked all four in an emulator (gym, hint, battle, later lines, nobody's way blocked, MISTY's wandering) and set KOGA's movement back to facing down. Next: his full test of all six, then BLAINE in a new chat.
- **After a no, KOGA and ERIKA turn away again** (owner, 31 December), so the next talk starts with him sensing you and her dozing. Checked in an emulator.

## The owner's test and last touches (31 December)

- **He is happy with it ("an awesome addition to the game") and wants BLAINE next, in a new chat.**
- SABRINA's team is one level higher: MR. MIME 64, GIRAFARIG 62, JYNX 62, GENGAR 63, ESPEON 64, ALAKAZAM 65 (+3 later, as for everyone).
- At the PAVILION the camera shows the whole court, centred, while the leader walks in (a camera object two squares above the player, placed in the dark). It meets the player again as both step forward and is removed before the battle: the game saves the camera's position as the player's, so a battle started off centre would come back off centre.
- Celadon's BEAUTY: her CELADON PARK choice also tells of the bug-catching contest, and of the BATTLE PAVILION after the Champion (Claude's wording).
- All checked in an emulator: three calls in a row, a loss, both of the BEAUTY's versions.
- **BLAINE is built (31 December):** [his quest](2026-12-31_blaine_quest.md), then the crater, the beach and the PAVILION's phone.
