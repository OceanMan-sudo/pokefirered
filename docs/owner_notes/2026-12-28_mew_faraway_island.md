# MEW at FARAWAY ISLAND (idea, 28 December 2026: nothing built yet)

**The owner's idea:** bring MEW's place from Emerald (FARAWAY ISLAND) to FireRed "with the same events playing out". OAK gives the ticket once he is shown the first 150 KANTO POKeMON (MEW not counted).

## Checked by Claude (read from the files, nothing built or played)
- **150 is reachable on one save now:** the rival in PALLET gives the third KANTO starter (built 28 December), the last gap listed in the [Safari notes](2026-12-28_hoenn_safari.md#what-a-single-save-cant-get-today).
- **The check exists:** `HasAllKantoMons` (`src/pokedex.c`) already leaves MEW out. It needs the species caught, not only seen.
- **Ticket:** the original event's OLD SEA MAP isn't an item in FireRed; it needs a new key item (57 key items exist, 60 places). `FLAG_RECEIVED_OLD_SEA_MAP` (0x2A9) exists.
- **Maps:** `FarawayIsland_Entrance` (34x46, Emerald's General + Rustboro tiles) and `FarawayIsland_Interior` (29x26, General + Fortree), so a tileset is made from the tiles used, as for SKY PILLAR (`dev_scripts/sky_pillar/build.py`).
- **Hide and seek:** Emerald's `src/faraway_island.c` is not in FireRed and must be brought over, with its hooks in `MovementType_CopyPlayerInGrass`, the step counter, the grass effects and CUT. MEW's overworld sprite, the movement type, long grass effect and shade weather are already here. It needs one variable and a few flags.
- **Obedience:** MEW only obeys if made with `seteventmon`, which Emerald's script uses.
- **Emerald's battle:** Lv 30, its own song (`MUS_VS_MEW`, not in the hack), a normal catchable battle. Knocked out: back after the next Hall of Fame. Run from: back on the next visit.

## The owner's answers (28 December)
- MEW stays at Lv 30.
- Bring over Emerald's MEW battle song.
- Sails from VERMILION only.
- Claude drafts the dialogue, the owner edits it (below). **Don't build until he has sent it back.**

## Dialogue: Claude's draft, waiting for the owner's edits
**1. OAK, first talk with 150 caught** (before the usual rating)
> OAK: {PLAYER}! Quickly, let me see your POKéDEX!
> …148… 149… 150!
> You've caught all 150! Every POKéMON on my KANTO list!
> I've waited most of my life to see this. Thank you, {PLAYER}.
> …Hm. There is one more thing.
> Sailors used to tell stories about a POKéMON on an island far from here.
> No two of them ever described it the same way.
> I took it for a tall tale. But I could never bring myself to throw this away.

{PLAYER} received the OLD SEA MAP from OAK!

> That island isn't on any chart I know. Show the map to the sailor in VERMILION CITY.
> What will you find there? I honestly don't know!
> But if you feel like you're being watched… Look closely at the grass.

**2. OAK, until MEW is caught** (then the usual rating)
> OAK: Have you shown that OLD SEA MAP to the sailor in VERMILION CITY?
> I've been wondering about that island for forty years. A few more days won't hurt me!

**3. OAK, once, after MEW is caught**
> OAK: {PLAYER}, what's that in your POKéDEX?
> …No. It can't be. MEW?!
> So the sailors were telling the truth!
> 151… All these years, and my list was one short.
> I'm glad it was you who found it.

**4. No room in the BAG**
> OAK: I have something for you, but your BAG is full. Come back when you've made some room!

**5. VERMILION sailor, first time**
> Oh! What's that? An OLD SEA MAP?
> I've never seen this island before… But I can read the course.
> We'll be happy to take you to FARAWAY ISLAND anytime.

**6. OLD SEA MAP in the BAG**
> A faded sea chart from PROF. OAK. It shows the way to a faraway island.

**Kept from Emerald:** the island's weathered sign, MEW's cry line and "the feeling of being watched faded" when the grass is cut. The sailor on the island uses BIRTH ISLAND's lines.
