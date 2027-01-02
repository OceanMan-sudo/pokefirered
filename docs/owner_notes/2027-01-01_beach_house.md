# The house on CINNABAR BEACH (1 January 2027)

**State:** empty (`CinnabarBeach_House`, standard house layout); **the surfing PIKACHU house is chosen (owner: "brilliant").** No timed race and no new prizes ("we're really out of stuff to give away"). He would love Yellow's real wave-riding game; if it is too much, the small version. Plan below, waiting for his go-ahead; nothing built.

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
- Open: Victor and Puka, or Yellow's SURFIN' DUDE; go-ahead for the full game.
