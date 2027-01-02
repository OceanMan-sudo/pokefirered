# The house on CINNABAR BEACH (1 January 2027)

**State:** empty (`CinnabarBeach_House`, standard house layout); **the surfing PIKACHU house is chosen (owner: "brilliant").** No timed race and no new prizes ("we're really out of stuff to give away"). He would love Yellow's real wave-riding game; if it is too much, the small version. **Go-ahead given (1 January): the full game in three steps, VICTOR and PUKA, and only a PIKACHU that knows SURF can play.** **Step 1, the house, is built with his approved dialogue (1 January), to look at.** NEXT: step 2, the bare playable version.

## Claude's ideas
1. **Recommended: Yellow's Summer Beach House.** The Surfin' Dude with a surfing PIKACHU (Yellow's Route 19; anime "The Pi-Kahuna": Victor and Puka, the wave Humunga-Dunga). Surf decor, an old wave story, a reward for showing a PIKACHU that knows SURF (it already learns HM03 in the hack).
   - Small: people, story, reward. Medium: a timed surf race off the beach, on the Cycling Road time trial's code (`src/time_trial.c`), with prize tiers. Big: a wave-riding minigame like Pikachu's Beach.
2. The BIG RIDDLE INN from the anime, BLAINE's old inn with riddles (the owner was unsure on 31 December).
3. A volcano watch post: a scientist, MAGMA/SLUGMA themed, lines that follow BLAINE's quest.

## Can Yellow's game be brought over? (checked 1 January 2027 in pret/pokeyellow)
- Not imported: it is Game Boy code (`engine/minigame/surfing_pikachu.asm`, 2,877 lines). It can be rebuilt in C from that source, with its own waves, physics and scores.
- Reusable as they are: 8 wave sequences from 29 wave patterns plus the forced "Big Kahuna" last wave (section 22), the sine table, score rules (1 flip 50, 2 the same 150, 3+ the same 350, 2 different 180, 3+ different 500), HP left + radness = total, hi-score. Art: `gfx/surfing_pikachu/*.png`, 561 tiles in four greys, to be coloured. Controls: left and right only. House lines in `text/SummerBeachHouse.asm`.
- To make: the GBA screen (240x160 instead of 160x144), colours, sounds (Yellow's jump, flip, land, crash need FireRed stand-ins; its song would be a later extra), hi-score in the save (find a spare field).
- Steps: 1. the house with its people and lines (= the small version, useful either way). 2. a bare playable version (waves, jumping, flips, crashing) for him to judge the feel. 3. title, scores, hi-score, sound. Stop after 1 if 2 disappoints.
- VICTOR's sprite is the SWIMMER on land for now (owner; he may find a better one). PUKA uses the game's own PIKACHU sprite.
- Until step 2 is in, VICTOR's offer ends with calm seas (a stand-in line), so nothing leads nowhere.
- Anime facts ("The Pi-Kahuna", Seafoam Island): JAN, his mentor, rode HUMUNGADUNGA 40 years ago, left a flag on the rock and gave VICTOR his board; VICTOR failed 20 years ago, then found PUKA on a tiny raft; PUKA senses big waves; together they planted a second flag. Two photos hang in his cabin.

## Step 1 as built (1 January 2027)
- Room: `dev_scripts/beach_house/build.py`, run once (never again): JAN's board, PUKA's small board and a chalkboard drawn for this hack at the end of `generic_building_2` (metatiles 0x33B-0x342); two photos, two tip posters, a window, the sea-blue rug.
- `data/maps/CinnabarBeach_House/scripts.pory`; special `Victor_CheckPikachu` (`src/field_specials.c`: 0 no PIKACHU, 1 without SURF, 2 with); `VAR_VICTOR` (0x40C6): 1 met. 2 is for "has seen the surfing PIKACHU" and is **not set yet on purpose**, so the "Whoa!" scene can lead into the first ride on the owner's save.
- **Still to put in with step 2:** the lines for later talks, YES, NO, after a run and a new high score (in the draft), and the score on the chalkboard. The line about the calm sea is a stand-in: take it out then.
- Claude's addition: PUKA's tiny board and its text.
- Checked in an emulator: all talks, every sign, the door both ways.
- **Wall rearranged (owner, 1 January):** window in the exact middle (own copy moved 4 pixels, metatiles 0x343-0x348, `dev_scripts/beach_house/window.py`, run once), on each side a photo and a note: old photo and tip 1 on the left, tip 2 and the new photo on the right; chalkboard in the right corner; the bookshelf is gone. Signs moved with them, checked in an emulator.
