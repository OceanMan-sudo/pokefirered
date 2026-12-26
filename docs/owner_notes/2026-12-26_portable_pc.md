# BILL's PORTABLE PC

Status: **plan and dialogue shown to the owner 26 December 2026, waiting for his approval. Nothing built.**

Owner: BILL gives it after the Champion, once he is back in his cottage. It must not work while surfing or in caves, and must not allow a soft lock.

## Plan

- Key item PORTABLE PC in the unused GO-GOGGLES slot (279); opens BILL's boxes only; can be registered to SELECT. One new flag.
- Given at the Sea Cottage when `FLAG_SYS_GAME_CLEAR` is set and BILL is home (`VAR_MAP_SCENE_CINNABAR_ISLAND` 4 or more: back from the first Sevii trip).
- **Where (owner, 26 December):** outdoors and in buildings, gyms included. Not in caves (`MAP_TYPE_UNDERGROUND`), not while surfing, not in the POKéMON LEAGUE rooms (LORELEI's to the HALL OF FAME). Some of the hack's own houses have `MAP_TYPE_NONE`, so block the listed types instead of allowing only `MAP_TYPE_INDOOR`.
- Boxing a POKéMON restores its HP, PP and status, as at any PC.

## Soft lock check (26 December)

- The boxes already refuse to take the last healthy non-egg POKéMON (`CountPartyAliveNonEggMonsExcept`).
- Outdoors and in buildings the PC opens on any land square, so on any island a boxed SURF user can always be taken back out.
- **Releasing it (owner's question, 26 December):** the hack already refuses to release the last POKéMON that can use SURF, counting the party and every box (`FindFieldMovesLostByRelease`, `src/pokemon_storage_system_data.c`). The PORTABLE PC opens the same boxes, so the same rule applies.
- Every cave and building was walked in a simulation from its outdoor entrances without SURF, counting holes and falls (map data only, not played in the game). Only the Seafoam Islands have a trap: box the SURF user on Route 20, walk in, fall into the water on the lower floors (the game puts you on the water without a SURF user) and climb out on ARTICUNO's platform on B4F, or a small ledge on B3F once the currents are stopped. Only an ESCAPE ROPE, DIG or blacking out would get you off.
- Proposed fix: on Route 20 only, the PORTABLE PC won't close while no party POKéMON can use SURF (`GetPartyMonForFieldMove`), if one could when it was opened.

## Dialogue (draft)

- First talk: "BILL: {PLAYER}! Or should I say, CHAMPION! I always knew you had it in you!" / "And your timing's perfect. Remember that PC I had in pieces all over the floor?" / "Well, I finally finished it! It only caught fire twice!" / "I want you to have the very first one. Go on, take it!"
- "{PLAYER} received the PORTABLE PC from BILL."
- "It links right up to your POKéMON boxes. You can swap your team wherever you are!" / "Well, almost. The signal can't get through solid rock, so it won't work in caves. And the POKéMON LEAGUE doesn't allow it." / "And please don't use it while you're surfing. I dropped the last one in the sea."
- Later talks: "BILL: How's the PORTABLE PC treating you? If it starts smoking, just blow on it. That's what I do!", then his usual line about his rare POKéMON.
- Used in a cave: "There's no signal here…"
- Used in a POKéMON LEAGUE room: "PCs aren't allowed in here!"
- Used while surfing: "Better not. It might fall in the water!"
- Route 20 without SURF: "You'll need a POKéMON that can SURF to leave here!"
