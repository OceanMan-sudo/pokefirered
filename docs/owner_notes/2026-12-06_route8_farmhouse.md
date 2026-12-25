# Route 8 farmhouse (6 December 2026)

The owner's farm sheet (outside) and farmhouse interior sheet. Both are drawn at 2x; the scripts use them at game size (`dev_scripts/farmhouse/exterior_source.png`, `interior_source.png`).

## Outside

- The house is 7×6 metatiles in Route 8's middle field, now at (36–42, 8–13): the owner moved it one square left in Porymap and added the tree, sign, flowers and LASS around it. Door (39, 12); the square below it is plain grass (the porch-step and brick-stoop block was removed at the owner's request, 6 December). The owner made the house's bottom row (planter edges) walkable; the rest of the house is solid.
- Added to the **end** of the Lavender secondary tileset: 83 tiles (now 339 of 384) and 39 metatiles (now 257 of 384), in Lavender's unused palette 7 (the art cut from 26 colours to 15). Nothing already in Lavender moved: Lavender Town and Routes 10, 12, 13 and 14 render the same as before.
- Both layers are under sprites (the bottom layer is the grass that was there, so the house's edges show grass). The see-through shadow under the house was dropped (the GBA cannot draw it).
- Door: `METATILE_LavenderTown_FarmhouseDoor` (0x377), `MB_WARP_DOOR`, with an opening animation (owner's choice) in `graphics/door_anims/farmhouse.png` (3 frames: the door swings away into the dark), listed in `src/field_door.c`.
- The hidden RAWST BERRY (42, 10) and LUM BERRY (38, 11) were inside the house; moved to (45, 10) and (35, 11).
- Remake: `python3 dev_scripts/farmhouse/exterior.py` (safe to rerun; it cuts Lavender back to its original 256 tiles and 218 metatiles first). It only rewrites the house's own squares in (36–42, 8–13), keeping the collision and elevation already set on them; empty corners and the square below the door are left as painted.
- The step glitch (6 December): in the owner's build the step square showed plain grass while entering. The door code never redraws that square; the step had been painted over during the owner's Porymap edits. Removing the step settled it.

## Inside

- New map `MAP_ROUTE8_FARMHOUSE` (end of the Route 8 indoor group, so saved locations don't shift), layout `LAYOUT_ROUTE8_FARMHOUSE` 17×11, own tileset `gTileset_Farmhouse` (150 tiles, 81 metatiles, 6 palettes). Music MUS_ROUTE3 like Route 8. No people or signs yet.
- Room (redone after the owner's test, 6 December): the back wall is five timber panels (48×36 each, trim cap included), so the panels meet the 16-pixel grid with no filler and no gap above the floor. No windows on the back wall and no green sofas (owner). Along the wall, every piece stands on the line between rows 3 and 4: fridge, sink and stove (4 rows of plain worktop removed so it is 16 deep and sits flush), fireplace, woodpile, small dresser, and the bed (rows 3–4, head to the wall). In the room: checked table with a stool, the blue rug (walkable) in front of the fireplace, basket and vegetable crate (bottom left), sunflower and plant (bottom right). The bookshelf was removed and the sunflower moved back to the bottom right (owner, 6 December). Exit mat widened to three blocks over the three warps at (7–9, 9), as in the original houses.
- Every piece is trimmed to its drawn pixels and placed with `place()` in `assemble.py`, which centres it across its cells and puts its base on a cell line (the first version had empty rows under some pieces, so they floated).
- Designed in `dev_scripts/farmhouse/assemble.py` (pieces named in `pieces.py`), made into the tileset and `map.bin` by `export.py`. `export.py` rewrites `map.bin`, so Porymap edits to the room are lost if it is run again.
- Not used: the back-wall windows and green sofas (owner removed them); the Sawsbuck pieces (two antlered wall mounts, the grey statue) at the owner's request; red-X boxes (placeholders); the black fill behind some rugs; the grey-green square piece and its narrow partner (unclear what they are). Spare pieces for later: the desk with kettle, dresser, front-facing green sofa, grey chairs, the other stools, small rugs, jar table, small shelf, the yellow-flower basket, boots, the stone floor, the wall with stairs, the dark doorway, plates, books, food.
- Art credit: unknown (owner's files; the sheet names look like DeviantArt downloads). Find the artist before release.

## Walking behind the roof (owner, 25 December)
The top edge of the roof, (38-42, 8) and (36-37, 9), can be walked on and is drawn over the player (layer type NORMAL instead of COVERED), like FireRed's houses. `BEHIND` in `dev_scripts/farmhouse/exterior.py`; the script now also keeps the wooden door the owner placed at (39, 12).
