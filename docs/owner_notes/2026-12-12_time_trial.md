# Cycling Road time trial (owner's plan, 12 December 2026)

**Status:** built 12 December (light checks: the C files syntax-checked with the host compiler, the scripts through a host assembler and a label check; the full ROM was not built in the chat). Not yet tested. Dialogue as approved by the owner 12 December (his edits to the ROCKETS line, NINJASK's lines and the "Nice job!" line after prizes). Small additions: a shorter offer once a time is on record ("Back for another TIME TRIAL?"), and the CLERK's gear explanation now ends by telling the player to talk to him again for "something special".

## Agreed

- **Offered by** the Route 16 gatehouse CLERK (`WORKER_M`, upper counter, (6, 8)) once the gears are fitted (`VAR_BIKE_PARTS_QUEST` 3), on talking to him again after the gear explanation.
- **Start** (owner's choice): accepting walks the player out of the lower west door by script (the existing `VAR_MAP_SCENE_ROUTE16` 1 puts them on the bike on Route 16, as on a normal exit), then a "3, 2, 1, GO!" countdown on Route 16 just outside the door; the clock starts when the player gets control.
- **Finish:** reaching Route 17 row 159 (the last row; Route 17 is 160 rows tall). Arriving on Route 18 while the clock runs also counts as finishing (only possible by passing row 159). Jingle, no message box.
- **Clock:** counts game frames only while the player can move (`ArePlayerFieldControlsLocked` false, not in Quest Log playback): battles, trainer walk-ups and speech, menus and every script pause it (owner, 12 December). Shown top right as `0:23.45`; cap `9:59.99`; one saved variable.
- **Timer box:** shown only while running on Routes 16 and 17, or finished on Routes 17 and 18; worked out from the state and map every frame so it cannot stay on screen. The start menu covers it (clock paused), then it redraws.
- **Cancel:** any map change during a run to a map other than Route 16 or 17 cancels it (Fly, Teleport, white-out, walking into a gatehouse, debug warps): time not kept, the player can start again. One check at map load, skipped during Quest Log playback and the credits (which load Route 17).
- **After finishing:** the time is held until handed in to the new Route 18 clerk; the Route 16 CLERK will not start another run until then. Flying away after finishing keeps the time.
- **Route 18 clerk:** new `WORKER_M` behind the south counter of `MAP_ROUTE18_EAST_ENTRANCE_1F` at (4, 10) facing up; reads the time, keeps the best, gives prizes, tells the best time and next target when no time is waiting, and has lines for every stage of the BUTCH & CASSIDY quest before the trial exists.
- **Prizes,** one each, judged on the best time (so a prize that could not be given, full Bag or full party and PC, waits for the next visit; a fast first run gets every tier it beats):

| Tier | Time (provisional, owner will test) | Prize |
|---|---|---|
| 1 | 0:40.00 | ROCKY HELMET |
| 2 | 0:28.00 | NINJASK, level 30 (owner: a one-off Generation 3 exception, with flavour about how rare it is in Kanto) |
| 3 | 0:21.00 | CHOICE SCARF |

- Times assume the fast gear (4 frames a tile, as on the slopes; normal gear is 6). Estimated route about 230–260 tiles: a clean fast-gear run about 17–19 s, a relaxed one 25–30 s; tier 1 is generous on purpose for now.
- No save-layout change: spare variables and flags only (to be listed in FLAGS.md when taken). Debug options: reset the trial, set the best time.
- Level 30 NINJASK's moves by list order: FURY CUTTER, SCREECH, SWORDS DANCE, AERIAL ACE (ability SPEED BOOST).
