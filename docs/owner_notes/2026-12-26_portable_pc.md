# BILL's PORTABLE PC

Status: **built 26 December 2026 (owner approved the plan and dialogue), checked in an emulator, waiting for his test.**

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
- Fix: on Route 20 only, the PORTABLE PC won't close while no party POKéMON can use SURF (`GetPartyMonForFieldMove`) but a boxed one can (`IsSurfMonLeftInBoxOnRoute20`, `src/field_specials.c`).

## Owner's test (26 December)

- Got the PORTABLE PC from BILL and used it on RESORT GORGEOUS. **Not tested yet:** in a cave, on the water, the new trainers (HALEY, IVY, BUTCH, CASSIDY).
- He could release every POKéMON he thought could SURF. Cause: the rule counts every species that can learn HM03, even if it doesn't know it, and these are easy to miss: PIKACHU, RAICHU, NIDOQUEEN, NIDOKING, LICKITUNG, RHYDON, KANGASKHAN, TAUROS, SNORLAX, the DRATINI line, MEWTWO, MEW, FURRET, SNEASEL, MILTANK, TYRANITAR, LUGIA. FLY plays no part. Replayed there in an emulator with a FLY user in the party: LAPRAS could go while SNORLAX was left, SNORLAX was refused.
- BILL's lines changed at his request: no more "check out my PC" after the gift, and an everyday line once the RUBY and SAPPHIRE quest is done. If the planned new postgame quest replaces that one, point `FLAG_SYS_CAN_LINK_WITH_RS` in the Sea Cottage script at it.

## As built

- `FieldUseFunc_PortablePc` (`src/item_use.c`) checks the place and starts `EventScript_PortablePC` (`data/scripts/pc.inc`). Gift in `data/maps/Route25_SeaCottage/scripts.inc`, `FLAG_GOT_PORTABLE_PC` (0x12A). Also refused in the Union Room.
- **Played in an emulator:** BILL before the Champion, the gift, his later line; the PC from the Bag and from SELECT; indoors; refused in Seafoam, LORELEI's room and while surfing; on Route 20 boxing the only SURF user, the refusal, the release refusal ("Last user of SURF!"), taking it back out and leaving. **Not played:** the L button, on the BICYCLE, the other LEAGUE rooms.
- A new cave that needs SURF to leave after a fall must be added to the Route 20 check.

## Dialogue

- First talk: "BILL: {PLAYER}! Or should I say, CHAMPION! I always knew you had it in you!" / "And your timing's perfect. Remember that PC I had in pieces all over the floor?" / "Well, I finally finished it! It only caught fire twice!" / "I want you to have the very first one. Go on, take it!"
- "{PLAYER} received the PORTABLE PC from BILL."
- "It links right up to your POKéMON boxes. You can swap your team wherever you are!" / "Well, almost. The signal can't get through solid rock, so it won't work in caves. And the POKéMON LEAGUE doesn't allow it." / "And please don't use it while you're surfing. I dropped the last one in the sea."
- Later talks: "BILL: How's the PORTABLE PC treating you? If it starts smoking, just blow on it. That's what I do!", until the RUBY and SAPPHIRE quest is done; then "{PLAYER}! Thanks for visiting! It gets quiet out here." / "Isn't technology amazing? Put a POKéMON in a PC here, and it comes out half a world away! I helped build it, and I still can't believe it works!"
- Used in a cave: "There's no signal here…"
- Used in a POKéMON LEAGUE room: "PCs aren't allowed in here!"
- Used while surfing: "Better not. It might fall in the water!"
- Route 20 without SURF: "You'll need a POKéMON that can SURF to leave here!"
