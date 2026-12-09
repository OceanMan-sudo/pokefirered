# THE GRAVEYARD (east of Lavender Town) — assessment and concept

**Status: on hold** (owner, 9 December 2026). Kept for later with CELADON PARK and the Vermilion ideas. Nothing has been built; no game files were changed.

## The idea (owner)

A gatehouse on Lavender Town's east side leads to THE GRAVEYARD, a burial ground for people (unlike the Pokémon Tower). A dense forest in the Pokémon Tower's mist, with dirt paths, many gravestones, overgrowth, secluded clearings and a few scattered houses (their interiors to be decided one by one, likely the normal tileset). Music: Lavender Town's theme. It should look like FireRed and reuse FireRed's own graphics.

## Owner decisions so far (9 December)

- Winding paths don't matter; the aim is a mysterious graveyard.
- Widen Lavender Town slightly so the gatehouse fits between the Pokémon Tower and the Poké Mart.
- Gravestones turn **grey**.
- Use **one** forest tileset, whichever fits best: **Viridian Forest** was recommended (see below).
- **"THE GRAVEYARD"** shows when you enter.
- Still open: tuning the mist (see below) and the full map size.

## Findings (read from `claude-edits` at c08d876, 9 December; not built or run)

- **Existing graphics are enough.** The General tileset (shared by all outdoor maps) already has grass, tall grass, the sand path pieces (`0xD0`–`0xE2`, inner corners `0xFE`, `0xFF`, `0x106`, `0x107`; 2 squares wide at least), trees, fences, signs and the grey gatehouse exterior (the same as Route 7's and Route 8's Saffron gates).
- **New secondary tileset needed** (`gTileset_Graveyard` on General, like Viridian Forest). Lavender's own tileset can't take it: 352 of 384 tiles and all 6 palettes are used since the farmhouse. Limits: 384 tiles, 384 metatiles, 6 palettes (slots 7–12).
- **Viridian Forest over Berry Forest.** Viridian: 112 tiles, 43 metatiles, palettes 8 and 9; its deep green darkens well. Berry Forest: 112 tiles, 42 metatiles, palettes 8, 9 and 11; its trees are bright yellow. Both use slots 8 and 9 with different colours, so mixing them means merging palettes.
- **Gravestones reuse cleanly.** Pokémon Tower metatile 657 (`0x291`): the Tower floor is the bottom layer and the stone is the top layer (tiles 679, 680, 695, 696, palette 7, colours 1, 2, 10, 11, 12, 15), on a see-through background, so it sits on grass or tall grass. Grey = recolour 10, 11, 12 (mockup: 96 96 104, 140 140 148, 196 196 204). A metatile has only two layers, so combinations (stone in weeds under a canopy) need their own tiles.
- **Houses:** Lavender's small house (Lavender rows 13–16, x 3–7) copied in, about 40–60 tiles and 1–2 palettes. Its door needs its own entry in `src/field_door.c`, keyed by the new metatile (as the farmhouse's was).
- **Budget estimate:** about 130–150 of 384 tiles and 3–4 of 6 palettes, leaving about 230 tiles and 2 palettes for custom tiles later (allowed; new art should reuse existing colours or fit those 2 palettes; credit in CREDITS.md).
- **The mist is a weather, not tiles:** `WEATHER_FOG_HORIZONTAL`, set in the map's `map.json`. In the original game only the Pokémon Tower (3F–7F) and Lost Cave use it, so it is untested outdoors. It is 20 overlay sprites (of 64) that follow the camera, blended 12/8 (`Weather_SetTargetBlendCoeffs`), and it pales every sprite palette toward RGB(28, 31, 28) at 12/16 (`src/field_weather.c`). It never darkens. Keep NPC numbers modest.
- **Mist at Tower strength washes the forest out** and cancels darker palettes (mockup 3). Planned fix: a new weather (for example `WEATHER_GRAVEYARD_MIST`) copied from the fog, used only here, so the Tower stays unchanged. Adjustable: blend strength (mockup 4 uses 7/12), the fog's colour (its own palette; grey-violet in the mockup), and how much sprites pale (less or none). Gloom comes from darker copies of the forest palettes in the new tileset. To be fine-tuned in game, since the mockups only approximate the GBA's blending.
- **Weather change:** entering through the gatehouse (warps) switches weather cleanly; a direct map connection to Lavender would fade the mist in at the border.
- **Map name:** "THE GRAVEYARD" needs a new map section and a spot on the town map east of Lavender.

## Concept

**Lavender Town** ([mockup](2026-12-09_graveyard_gatehouse_mockup.png)): 24 → 32 wide by inserting 8 columns at x 22 (the east cliff moves to x 30–31; everything at x 0–21 is unchanged). The gatehouse is Route 7's gate block (Route 7 x 14–22, y 7–11) placed at x 21–29, y 7–11, against the cliff, door at **(22, 10)**. The town sign at (21, 7) is covered and moves, for example to (23, 12) as a "THE GRAVEYARD" sign. Routes 10 and 12 connect at offset 0 and stay aligned; past their edges the new columns show rock. Remember the `touch data/layouts/layouts.json` step after map edits (CLAUDE.md).

**Gatehouse inside:** a copy of the Route 8 / Route 7 gate interior.

**THE GRAVEYARD** ([tiles](2026-12-09_graveyard_tiles_mockup.png), [mist at Tower strength](2026-12-09_graveyard_mist_tower_strength.png), [tuned mist](2026-12-09_graveyard_mist_tuned.png); 30×22 sample, full size undecided): the gatehouse on the west edge (Route 8's gate block, door facing east); Viridian Forest trees as a dense border; General sand paths; grey gravestones in plots, some sunk in tall grass; a lone Lavender house in a side clearing; darker palettes plus the tuned mist; Lavender Town's music; map type route.

**Order when picked up:** (1) widen Lavender and add the gatehouse; (2) a bare Graveyard map with the new mist weather, tested in game first; (3) build the tileset and the map; (4) custom pieces only if it looks too plain.

## Custom graphics, if wanted later

FireRed has none of these in the tilesets checked: broken or tilted gravestones, crosses, grave mounds, a crypt or mausoleum, an iron fence and gate, bare or dead trees, wilted flowers, a lantern. Needed format: FireRed's top-down style, 16×16 pieces on a see-through background, 15 colours or fewer per palette.

## Mockup scripts

`dev_scripts/graveyard_mockup/` (`lav.py`, `forest.py`, helper `rend.py`) redraw the four images into `/tmp/` from the game's own tiles. They change no game files.
