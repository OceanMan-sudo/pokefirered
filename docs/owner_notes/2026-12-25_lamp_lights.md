# Lamp lights on Cycling Road (25 December 2026)

**Status: tested by the owner and merged into `claude-edits` 25 December.** Branch `lamp-lights` is finished. Open: which other places get lights. The owner asked (25 December) whether the lamps can cast real light, whether it causes problems and whether it can spread to other routes. He tested it the same day: works, looks pretty good; the lights flickered between Routes 16 and 17 (fixed, [cause](2026-12-23_day_night.md#round-4-25-december)). Retested: "Looks like it works! Very interesting effect."

![Day and night](2026-12-25_lamp_lights.png)

## How it works
- `src/lamp_light.c`: each lamp in view gets one 64x64 see-through sprite whose colours are added to the ground (`ST_OAM_OBJ_BLEND`, BLDALPHA 16/16). Night only; fades in and out with the windows' light level.
- Lamps are found by map tile (`sLamps`: tileset, metatile, middle of the light). Only Route 17's 51 lamps are listed. A new kind of light is one line there.
- Colours: numbers 4-14 of the weather sprites' palette, unused in clear weather and rain, so no palette slot is taken.
- Bulbs glow through the lit-window list in `dev_scripts/day_night/build.py` (tiles 823 and 827).

## Limits
- People and POKéMON walk in front of the light and are not brightened by it.
- Two lights that overlap don't add up (the hardware blends one sprite layer), so keep lamps about 4 squares apart or more.
- No lights in fog, snow, sandstorm or shade: those use the same colours or blending. Rain is fine.
- Lamp posts exist only on Route 17. Elsewhere lit doors or windows can be listed, or lamp posts drawn into that area's tileset.

## Checked in an emulator
- All of Route 17: 728 positions of lamps in view, none missing or doubled. At most 8 light sprites at once.
- Speed equals the game without lights: bike 97 frames, running 225, for the same stretch.
- Bag, party screen, START menu, sign and trainer text, wild and trainer battle, save and CONTINUE, time-trial timer box, crossing to Route 18, dusk and dawn.
- Rain, with a temporary light on Route 10 (first version of the code).
- **Not checked:** FLY, a real GBA, the lights beside follower POKéMON (parked).

## Problems met
- Searching the whole view for lamps at every step slowed the bike by a quarter: now only the row or column coming into view is searched.
- Sprite heights wrap at 256, so lamps far above the screen drew again at its bottom: lights outside the view are now hidden.

## Fixes of 30 December
- **Fades:** a light is added to the ground, so in a fade it may only get weaker. `GetFadedLight` takes off what the fade adds, read from the palette's never-drawn colour 0, which `SetLightColors` keeps black. In the flash before a battle the lights go out and stay out (`sOffForBattle`): they would not move with the ground when the screen is cut up.
- **Grass effects in reach of a light** (`LampLights_IsGrassLit`) are drawn under it, so the lit ground shows instead. They can't cover people there, so in long grass a person's lower half isn't drawn (`HideObjectEventInLitGrass`, subsprite table 6 of the 16x32 and 32x32 sprites). In short grass by a lamp the feet stay visible.
- **One-frame blink of CELADON PARK's lamps:** the screen could take the night colours half finished; `DayNight_ApplyTint` now marks them `FIELD_TINT_STALE` while it works.
