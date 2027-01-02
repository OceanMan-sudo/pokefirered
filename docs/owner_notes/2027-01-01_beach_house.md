# The house on CINNABAR BEACH (1 January 2027)

**State:** empty (`CinnabarBeach_House`, standard house layout); **the surfing PIKACHU house is chosen (owner: "brilliant").** No timed race and no new prizes ("we're really out of stuff to give away"). He would love Yellow's real wave-riding game; if it is too much, the small version. **Go-ahead given (1 January): the full game in three steps, VICTOR and PUKA, and only a PIKACHU that knows SURF can play.** **Step 1, the house, is finished and tested (owner, 1 January). Step 2, the playable game, is built with results and high score already in (1 January), tested by him: "This is incredible", janky in the way he remembers, which is fine.** His two sound fixes and the berries below are in, to look at. Step 3's extras are not wanted for now ("just fix that and we're good").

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

## The game as built (1 January 2027, [src/surfing_pikachu.c](../../src/surfing_pikachu.c))
- **Same as Yellow:** wave shapes and sequences (written by `dev_scripts/surfing_pikachu/make_waves.py` from Yellow's source), speed, jump curve, landing rules, turning (one of 14 steps every 2 frames), flips (12 steps left, 14 right), points, 6,000 HP losing 1 a frame, 24 sections, SELECT to quit, music that speeds up with PIKACHU.
- **Different:** a wider view; PIKACHU left of the middle so the waves are seen earlier; the Big Kahuna is called one section earlier because it has further to come; "Goal" is shown (unused in Yellow); the total is not cut off at 9,999; running out of HP gives no score, as in Yellow.
- **How to play:** PIKACHU speeds up by itself and jumps off a wave's top once fast enough (speed 320 of 512, about 2 seconds of clean riding). LEFT or RIGHT turns it in the air. Land along the water: flat on flat sea, tipped with the slope on a wave. A bad angle costs speed, upside down is a crash.
- High score: `VAR_SURF_HIGH_SCORE` (0x40C7), on the chalkboard. Prizes: berries since his test, below.
- Sounds are FireRed stand-ins picked by name, not by ear: BIKE HOP (jump), RAZOR WIND (flip), PUDDLE (landing), DIVE (crash), APPLAUSE (high score). Song: FireRed's SURF.
- **Checked in an emulator:** full runs with a simple test player (21 landings, 3 crashes, 3,723 points), out of HP riding and in the air, SELECT, the Big Kahuna, a new and a lower score, three runs of random buttons, VICTOR's first scene with YES and NO, the chalkboard, the field afterwards. One frame of game per frame, no slowdown. **Not judged: the feel, the sounds.**
- **Step 3, if he likes it:** Yellow's title picture, its own song (converted), arriving at the beach at the end, other sounds.

## After the owner's test (1 January 2027)
- **Fixed:** the surf song went on in the house and on the beach (the game started it with `PlayBGM`, so the map music code thought the map's song was still playing; now `PlayNewMapMusic` and a fade-out), and the cheering carried over (now stopped on leaving). Checked by reading which songs play before, during and after, SELECT included, on the beach and in Pallet.
- **A berry for every ride that reaches the goal** (owner: ORAN for any score, SITRUS medium, LUM higher, "maybe something else for an even higher score"): ORAN, LUM from 2,500, SITRUS from 3,500 (he swapped these two after seeing the list), STARF from 5,000 (Claude's choice, approved by him; the limits are Claude's; STARF costs 2,000 in Celadon, so nothing is given away). Every time, not once. Nothing after running out of HP or SELECT. Limits are constants in the house's `scripts.pory`. Claude's test players: alone about 1,200, casual 2,200-3,500, good 4,000-5,000.
- VICTOR's five prize lines are Claude's; he has seen them and asked for no changes.
- **Tested by the owner, 1 January: "All works. This is such a good add."** (sounds and berries).
- **Signs (owner, 1 January):** the one by the house (20, 13) now reads "SURFING DUDE's BEACH HOUSE / POKéMON welcome!" (wording by Claude, from Yellow's posters); the CINNABAR BEACH sign moved to the sand at (29, 13). It uses a new metatile, 0x2F1 (wooden sign on sand), at the end of the `cinnabar_island` tileset.
