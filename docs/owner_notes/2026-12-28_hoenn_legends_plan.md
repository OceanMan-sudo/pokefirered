# BRENDAN and MAY, then GROUDON, KYOGRE and RAYQUAZA (plan, 28 December 2026)

Status: **being planned. Nothing built.** The owner gave BRENDAN's and MAY's teams 28 December; moves, items and abilities below are Claude's, approved the same day. Legend levels and battles are settled after these two.

## Owner's idea (28 December)
1. Return the RUBY and SAPPHIRE to CELIO. He then says BIRCH is looking for the player on Four Island.
2. BIRCH, in his lab, says BRENDAN and MAY are helping with research on Seven Island.
3. Beating them does two things: each gives a level 5 HOENN starter matching their own, and it unlocks the GROUDON and KYOGRE fights.
4. Open: where BRENDAN and MAY stand (other islands are fine; he suggested ALTERING CAVE, which is empty); where GROUDON and KYOGRE go (he suggested rooms opening deep in MT. EMBER and somewhere else); RAYQUAZA perhaps at SKY PILLAR, sailed to after catching GROUDON and KYOGRE, with parts rebuilt from Emerald's data.

## Claude's suggestions (not approved)
- **Places (approved by the owner, 28 December):** BRENDAN on the beach north of town (TRAINER TOWER map, about (51, 31), no SURF needed), MAY in SEVAULT CANYON to the south: opposite sides, any order.
- First idea, replaced: **MAY** in SEVAULT CANYON, **BRENDAN** at the TANOBY RUINS. Each opens one legend: BRENDAN GROUDON, MAY KYOGRE.
- **Starters:** BRENDAN has the one that beats the player's BIRCH starter, MAY the remaining one, so all three families are obtained (`VAR_BIRCH_STARTER`). BIRCH must give his starter before he sends the player to them.
- **GROUDON:** the altar room where the RUBY was (`MtEmber_RubyPath_B5F`); a way down opens to a new lava chamber in MT. EMBER's own tiles.
- **KYOGRE:** ALTERING CAVE; its raised, empty east platform (22-30, 9-14) gets a way down to a flooded chamber. Its changing wild HOENN POKeMON stay.
- **RAYQUAZA:** SKY PILLAR, by ferry once both are caught: island, one or two floors, summit.
- **Levels:** GROUDON and KYOGRE 65, RAYQUAZA 70 (the REGIS are 60, DEOXYS 70); boss fights that return after each Hall of Fame until caught, like the others.

## BRENDAN's and MAY's teams (species and levels: owner, 28 December; the rest: Claude's, approved)
Six each: the FIRE, WATER or GRASS one of the starter's own type stays home. BRENDAN's starter is the one strong against the player's, MAY's the one weak against it. "These guys can be challenging since this is postgame."

| BRENDAN | Item | Ability | Moves |
|---|---|---|---|
| SWELLOW 63 | FLAME ORB | GUTS | FACADE, BRAVE BIRD, STEEL WING, QUICK ATTACK |
| SLAKING 64 | LEFTOVERS | TRUANT | GIGA IMPACT, EARTHQUAKE, SHADOW CLAW, SLACK OFF |
| FLYGON 64 | LIFE ORB | LEVITATE | DRAGON CLAW, EARTHQUAKE, FIRE PUNCH, ROCK SLIDE |
| CAMERUPT 62 | QUICK CLAW | SOLID ROCK | ERUPTION, FLAMETHROWER, EARTH POWER, WILL-O-WISP |
| BRELOOM 62 | FOCUS SASH | TECHNICIAN | SWORDS DANCE, SEED BOMB, DRAIN PUNCH, MACH PUNCH |
| WAILORD 62 | MYSTIC WATER | WATER VEIL | WATER SPOUT, SURF, ICE BEAM, AMNESIA |

| MAY | Item | Ability | Moves |
|---|---|---|---|
| BEAUTIFLY 63 | FOCUS SASH | TINTED LENS | QUIVER DANCE, BUG BUZZ, GIGA DRAIN, PSYCHIC |
| SNORLAX 64 | LEFTOVERS | THICK FAT | BODY SLAM, EARTHQUAKE, CRUNCH, YAWN |
| ALTARIA 64 | LUM BERRY | NATURAL CURE | DRAGON DANCE, DRAGON CLAW, EARTHQUAKE, AERIAL ACE |
| ROSELIA 62 | LIFE ORB | POISON POINT | GIGA DRAIN, SLUDGE BOMB, SHADOW BALL, STUN SPORE |
| TORKOAL 62 | ROCKY HELMET | WHITE SMOKE | FLAMETHROWER, EARTH POWER, WILL-O-WISP, IRON DEFENSE |
| MILOTIC 62 | FLAME ORB | MARVEL SCALE | SURF, ICE BEAM, RECOVER, LIGHT SCREEN |

| Starter 65 | Item | Ability | Moves |
|---|---|---|---|
| SCEPTILE | SITRUS BERRY | OVERGROW | LEAF STORM, GIGA DRAIN, DRAGON PULSE, FOCUS BLAST |
| BLAZIKEN | SITRUS BERRY | SPEED BOOST | FLARE BLITZ, SKY UPPERCUT, ROCK SLIDE, SWORDS DANCE |
| SWAMPERT | SITRUS BERRY | TORRENT | WATERFALL, EARTHQUAKE, ICE PUNCH, ROCK SLIDE |

- All moves checked against the hack's own learnsets. No Bag items, like STEVEN (67-70).
- **Teams, moves and items approved (owner, 28 December).** CAMERUPT and BRELOOM got SOLID ROCK and TECHNICIAN as second abilities the same day, for the player too.

## Event, music and dialogue (Claude's drafts, 28 December, not approved)
- **Swap suggested:** BRENDAN (beach) opens KYOGRE, MAY (canyon) opens GROUDON, to fit what each is studying.
- **Event:** coming near starts a scene: "!", their theme, they walk over, talk, battle, gift, hint. After a loss they are back in place and it runs again. They appear only after BIRCH sends the player. With no room in the party or PC, they hold the gift until the player comes back.
- **Music, all Emerald's:** `mus_encounter_brendan` and `mus_encounter_may` when they walk over, `mus_vs_rival` for both battles. Every instrument is already in this game.

**CELIO** (once, after the SAPPHIRE): "Oh, {PLAYER}! There you are. / PROF. BIRCH has been trying to reach you. / He's in his lab on FOUR ISLAND. It's something about his assistants."

**BIRCH** (gives his starter first if he hasn't): "{PLAYER}! CELIO found you! / Ever since the RUBY and SAPPHIRE went into his machine, I've had strange readings from all over the SEVII ISLANDS. / The ground is too warm, and the sea won't settle down. / So I sent my assistants, BRENDAN and MAY, to SEVEN ISLAND to look into it. / They're both excellent TRAINERS. When they heard there was a CHAMPION around, they wouldn't stop asking about you! / Would you go and see them? They'll tell you what they've found."
Again: "BRENDAN is on the beach north of town on SEVEN ISLAND. MAY is south of town, in SEVAULT CANYON."
After both: "So you've met BRENDAN and MAY! They haven't stopped talking about it. / As for what they found… I've only read about POKeMON like that in old HOENN legends. / Please be careful, {PLAYER}."

**BRENDAN:** "…The tide's gone out again. That's three times today. / Hm? / Hey, you're {PLAYER}, the CHAMPION! / I'm BRENDAN. PROF. BIRCH said you might come by. / I've battled all over HOENN, but never against KANTO's CHAMPION. / So don't hold back. I won't!"
Beaten: "Wow… So that's what a CHAMPION can do!"
After: "That's the best battle I've had since I left home. / Here, I want you to have this {STARTER}. / It's the same kind of POKeMON I started out with."
Hint: "About the sea… I've been following the currents. / They all pull toward ALTERING CAVE, out past SIX ISLAND. / Something under that cave is moving the water. Something huge. / If anyone can handle it, it's you."
Again: "Have you been to ALTERING CAVE yet? The tide's still acting up."
KYOGRE caught: "The sea's finally calm. / That was KYOGRE?! Back in HOENN, that's a story people tell their kids!"

**MAY:** "This wall is warm… But it's in the shade. / Oh! Sorry, I was talking to a rock. / You're {PLAYER}, right? I'm MAY, PROF. BIRCH's other assistant. / Have we met before? You look so familiar… / Anyway! I'm supposed to show you my notes. / But I've had nobody but rocks for company all week. Battle me first?"
Beaten: "Aww! I really thought I had you!"
After: "That was so much fun! / Here, this {STARTER} is for you. My very first POKeMON was one, too. / Take good care of it, okay?"
Hint: "Now, my notes. The heat is coming from deep underground. / I've checked island after island, and it's strongest at MT. EMBER, right where the RUBY was found. / I think something's waking up down there. / Be careful, {PLAYER}!"
Again: "The rocks are still warm. Have you been down into MT. EMBER?"
GROUDON caught: "The rocks have cooled off! / So it was GROUDON all along… I'm going to need a bigger notebook!"

## Checked (28 December)
- CELIO's scene variable is 7 once the SAPPHIRE is delivered, so his new line also works on a save that is already past it.
- BRENDAN and MAY on the S.S. ANNE already say they are heading to the SEVII ISLANDS to help BIRCH.
- BRENDAN has Emerald colours on the map; MAY's map sprite and both battle pictures are Ruby/Sapphire's. Emerald has matching ones.
- Emerald has map sprites for all three legends. 40 map sprite numbers are free here.
- **SKY PILLAR fits:** island, two floors and summit use 165 different tiles in all (384 fit in one tileset) and 6 palettes. Emerald's cracked-floor bike puzzle has no counterpart in FireRed, so it would be new code; Claude suggests leaving it out.
- `IsWeatherLockedBattle` (`src/battle_util.c`) needs GROUDON (sun) and KYOGRE (rain) added, or the player's weather moves could replace theirs.
