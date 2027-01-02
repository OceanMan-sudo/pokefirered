# PROF. IVY and HIDDEN POWER (1 January 2027)

**State:** built, checked in an emulator by Claude; **tested by the owner (1 January): everything else works; his four changes below are in, to look at.**

## Owner's decisions
- PROF. IVY on Seven Island changes one POKeMON's HIDDEN POWER to a chosen type for any UNOWN. She takes the UNOWN only when a swap really happens.
- Maximum power (70) only for POKeMON she has changed; every other HIDDEN POWER stays as its IVs decide.
- FAIRY is allowed, through her only.
- She sits where the OLD WOMAN sat in the e-Reader house; the boxes and the back door are plain wall. Interested in the UNOWN, and true to the anime (see below).

## How it works
- House: `data/maps/SevenIsland_House_Room1/scripts.pory`. Order: POKeMON, type, UNOWN, last YES/NO. Saying no at any point costs nothing.
- The POKeMON needn't know HIDDEN POWER (owner, 1 January, after his test): the type waits until it learns it. If its species can't learn TM10 she asks first (YES/NO; Claude's addition, so an UNOWN isn't wasted). The UNOWN must be in the party, can't be the POKeMON being changed or the last one able to battle, and can't hold MAIL. Another held item goes back to the Bag (no room: nothing happens). She asks again if it is shiny. Choosing the type she already gave costs nothing.
- Without an UNOWN she hints at the chambers, or at the SEVAULT CANYON stone puzzle while it is unsolved (`FLAG_SYS_UNLOCKED_TANOBY_RUINS`).
- `VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1`: 1 met, 2 after the first swap (her BROCK line, once).
- Code: see "HIDDEN POWER setter" in [SYSTEMS.md](../../SYSTEMS.md).
- The e-Reader battle room (`SevenIsland_House_Room2`) and the DOOR_OPEN layout stay in the files, unused, so map numbers don't change.

## Anime facts used
Her lab is on VALENCIA ISLAND; she studies regional differences; BROCK stayed with her and left without ever saying why. The UNOWN researcher of the third film is MOLLY's father (Spencer Hale), not IVY.

## Checked in an emulator
Swap to FAIRY and FIGHTING, UNOWN before the POKeMON in the party, held item returned, refusals (no UNOWN, MAIL, last one able to battle, CANCEL, the same UNOWN), and a battle: FAIRY, power 70 with all IVs 0. Not played: the shiny question, a full Bag.

## Same day
The MAGIKARP salesman (Route 4 POKeMON CENTER) has the owner's sprite.

## Her character (owner, 1 January 2027: "a more faithful anime version")
Warm, confident, hands-on researcher: came on her GYARADOS, runs tests, three assistants who can't keep house, BROCK who cleaned and cooked ("Poké Ball Peril") and left without a reason. The first, daydreaming version is gone. The UNOWN interest is the owner's idea, not the anime's. New lines are Claude's, built and played in an emulator; **approved by the owner ("works for me").** To test by him: a swap, then summary, SAVE and reload, and the PC; the salesman's sprite.

## After the owner's test (1 January 2027)
- The back wall looked off: the wall pieces are FireRed's usual ones, but the boxes had hidden a long bare stretch. Left bookshelf taken out (owner); a plant in the corner and a curtained window put in (Claude's choice, primary tiles that other houses use).
- The picture is a photo of IVY and her assistants at the lab, with BROCK at the back in an apron. The bookshelf holds a guide to the ORANGE ISLANDS (PINKAN, SUNBURST and PUMMELO ISLAND, the boy and his PIKACHU).
- Checked in an emulator: both texts from every square, EEVEE without the move, CATERPIE (can't learn it).
- Played by Claude at the owner's request: EEVEE without the move set to FIRE, then taught TM10 from the TM CASE: FIRE on the summary screen, FIRE and power 70 in battle. Nothing left to test here but the look of the room.
- The owner asked about the darker strip down the left side: it is FireRed's own (the same squares in LAYOUT_HOUSE3 and every house of this design). Offered to take it out of this house (floor 0x109, plants 0x155/0x15D); waiting for his answer.
