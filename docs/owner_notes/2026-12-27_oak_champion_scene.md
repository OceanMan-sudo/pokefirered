# OAK outside your house after the Champion

Status: **approved and built 27 December 2026. The game compiles; not played yet, waiting for the owner's test.**

Before this: `PalletTown_EventScript_OakRatingScene` (`data/maps/PalletTown/scripts.pory`, text in `text.inc`), once per save after a Hall of Fame. It never mentions CELIO, and the version for a player who has not been to ONE ISLAND doesn't say CHAMPION.

## Plan
- After the POKéDEX check (and the lab invitation, if it plays), OAK mentions CELIO, then BILL (owner's addition: visit BILL at his cottage, he may have something for you: the PORTABLE PC).
- CELIO part only if he hasn't asked for the gem yet (`VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F` below 4). BILL part only if he is home (`VAR_MAP_SCENE_CINNABAR_ISLAND` 4 or more) and `FLAG_GOT_PORTABLE_PC` is unset.
- Not been to ONE ISLAND: only the CHAMPION greeting is added. No CELIO (not met yet) and no BILL (he is still waiting on CINNABAR).
- A save that has already seen the scene won't replay it.

- If CELIO has already asked for the gem, BILL's part opens with "Oh, and one more thing!" instead of "And".

## Lines
- CELIO: "Oh, and one more thing! / I had a call from CELIO, over on ONE ISLAND. / He was asking after you. Do drop in on him when you can."
- BILL: "And pay BILL a visit at his cottage, north of CERULEAN CITY. / I hear he may have something for you!"
- Not been to ONE ISLAND, opening: "OAK: Ah, {PLAYER}! Or should I say, CHAMPION! / You seem to be enjoying traveling." The rest is unchanged.
