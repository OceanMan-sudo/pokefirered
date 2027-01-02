// Day/night cycle (December 2026). Plan: docs/owner_notes/2026-12-23_day_night.md
//
// The tint is added at the very last step: each frame the finished field colours (fades, weather and
// flashes included) are copied through it, and that copy is what goes to the screen. The game's own colour
// buffers are never tinted, so nothing can be tinted twice, and other screens never see it.
// Battles tint only their backdrop, when its colours are loaded (DayNight_TintBattleBackdrop).
#include "global.h"
#include "gflib.h"
#include "day_night.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_weather.h"
#include "field_weather_effects.h"
#include "lamp_light.h"
#include "overworld.h"
#include "quest_log.h"
#include "script.h"
#include "constants/field_effects.h"
#include "constants/layouts.h"
#include "constants/map_types.h"
#include "constants/maps.h"
#include "constants/metatile_labels.h"
#include "constants/quest_log.h"
#include "constants/weather.h"
extern u8 gPaletteDecompressionBuffer[];

#define CYCLE_SECONDS   (120 * 60)
#define EVENING_START   (65 * 60)
#define NIGHT_START     (80 * 60)
#define SUNRISE_START   (117 * 60)
#define LIGHTS_OUT      (SUNRISE_START + 90) // halfway through the sunrise

#define TINT_ONE        64  // a multiplier of 1.0
#define FADE_STEPS      128 // one step every 2 frames: about 4 seconds
#define LIGHT_STEPS     16  // one step every 8 frames: about 2 seconds
#define LIGHT_COLOR     RGB(31, 27, 14)

#define NUM_TINTED_BG_PALS 13 // 13-15 are the map name, text boxes and menus

enum
{
    TIME_DAY,
    TIME_EVENING,
    TIME_NIGHT,
    TIME_FIRST_LIGHT,
    TIME_SUNRISE,
};

// Red, green and blue multipliers out of 64
static const u8 sTints[][3] =
{
    [TIME_DAY]         = {64, 64, 64},
    [TIME_EVENING]     = {61, 51, 55}, // .95 .80 .86
    [TIME_NIGHT]       = {32, 36, 55}, // .50 .56 .86
    [TIME_FIRST_LIGHT] = {47, 41, 51}, // .74 .64 .80
    [TIME_SUNRISE]     = {61, 51, 55},
};

// The rooms upstairs in the gatehouses: only a little dimmer, because their lamps are on
static const u8 sGatehouseTints[][3] =
{
    [TIME_DAY]         = {64, 64, 64},
    [TIME_EVENING]     = {58, 56, 57}, // .91 .88 .89
    [TIME_NIGHT]       = {51, 49, 51}, // .80 .76 .80
    [TIME_FIRST_LIGHT] = {55, 53, 55},
    [TIME_SUNRISE]     = {58, 56, 57},
};

// Colours of the gatehouse windows and of the daylight they throw on the floor. At night the glass goes dark
// and the daylight takes the colours of the floor around it. In tiles.png, only the daylight uses colour 11.
#define GATEHOUSE_PAL 12

struct GatehouseColor
{
    u8 color;
    u8 floorColor; // 0: glass
    u16 night;     // for glass
};

static const struct GatehouseColor sGatehouseColors[] =
{
    { 8, 0, RGB(3, 4, 9)},
    { 9, 0, RGB(5, 6, 13)},
    {10, 0, RGB(9, 11, 17)},
    {11, 5, 0},
    {15, 6, 0},
};

// Towns and routes have day and night (by map type). These are the exceptions.
static const u16 sNeverTintedMaps[] =
{
    MAP_VIRIDIAN_FOREST,           // the woods have a shade of their own
    MAP_THREE_ISLAND_BERRY_FOREST,
    MAP_FARAWAY_ISLAND_INTERIOR,   // so have MEW's woods
    MAP_BIRTH_ISLAND_EXTERIOR,     // boss scene, like ZAPDOS's roof and Mt. Ember's summit (left out by their type)
};

// Open air, but counted as indoor maps
static const u16 sOpenAirMaps[] =
{
    MAP_CELADON_CITY_DEPARTMENT_STORE_ROOF,
    MAP_CELADON_CITY_CONDOMINIUMS_ROOF,
    MAP_SSANNE_EXTERIOR,
    MAP_SSANNE_DECK,
    MAP_TRAINER_TOWER_ROOF,
    MAP_SKY_PILLAR_TOP,
};

struct WindowLight
{
    u8 palette;
    u8 color;      // the colour lit glass uses
    u8 glassColor; // the glass colour it starts from when the lights come on
};

struct WindowTiles
{
    const struct Tileset *tileset;
    const struct WindowLight *lights;
    const u16 *ids;
    const u32 (*lit)[8];
    const u32 (*normal)[8];
    u16 numIds;
    u16 numLights;
};

// sWindowTiles: entry 0 is the shared outdoor tileset, then one entry for each town tileset that needs one
#include "data/day_night_windows.h"

// Rooms: at night the glass of their windows goes dark, and that is all. Their lamps are on, so nothing is tinted.
struct RoomWindows
{
    const struct Tileset *tileset;
    const u16 *ids;
    const u32 (*night)[8];
    const u32 (*day)[8];
    u32 numIds;
};

#include "data/day_night_rooms.h"

// SERENE WOODS and CRYSTALMERE as they were when OAK was a boy (CELEBI event, 29 December 2026)
static const u16 sPastMaps[] =
{
    MAP_SERENE_WOODS_PAST,
    MAP_CRYSTALMERE_PAST,
};

// Their old-photograph colours: how much of a colour's brightness goes to red, green and blue, out of 256
#define SEPIA_RED   300
#define SEPIA_GREEN 250
#define SEPIA_BLUE  180

EWRAM_DATA u8 gFieldTintState = FIELD_TINT_OFF;
EWRAM_DATA bool8 gDayNightJustLoaded = FALSE; // set by SetMainCallback2: change at once, without a fade
static EWRAM_DATA u16 sDebugSeconds = 0;      // debug menu: added to the clock, not saved
static EWRAM_DATA u8 sTime = 0;
static EWRAM_DATA u8 sFadeStep = 0;
static EWRAM_DATA u8 sFrame = 0;
static EWRAM_DATA u8 sLightLevel = 0;
static EWRAM_DATA bool8 sLightsOn = FALSE;     // the lit window tiles are in use
static EWRAM_DATA bool8 sCopyWindows = FALSE;  // send the window tiles at the next screen refresh
static EWRAM_DATA bool8 sRoomIsDark = FALSE;   // the night tiles of a room's windows are in use
static EWRAM_DATA bool8 sCopyRoomWindows = FALSE;
static EWRAM_DATA u8 sFrom[3] = {0};
static EWRAM_DATA u8 sTint[3] = {0};

static u32 GetClockSeconds(void)
{
    return ((gSaveBlock2Ptr->playTimeHours & 1) * 60 + gSaveBlock2Ptr->playTimeMinutes) * 60 + gSaveBlock2Ptr->playTimeSeconds;
}

static u32 GetTimeOfDay(void)
{
    u32 seconds = (GetClockSeconds() + sDebugSeconds) % CYCLE_SECONDS;

    // The play time stops for good at 999:59, which would be an endless sunrise
    if (gSaveBlock2Ptr->playTimeHours >= 999 && gSaveBlock2Ptr->playTimeMinutes == 59 && sDebugSeconds == 0)
        return TIME_DAY;
    if (seconds < EVENING_START)
        return TIME_DAY;
    if (seconds < NIGHT_START)
        return TIME_EVENING;
    if (seconds < SUNRISE_START)
        return TIME_NIGHT;
    if (seconds < LIGHTS_OUT)
        return TIME_FIRST_LIGHT;
    return TIME_SUNRISE;
}

static bool32 IsMapInList(const u16 *maps, u32 count)
{
    u32 i;
    u16 map = (gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum;

    for (i = 0; i < count; i++)
    {
        if (maps[i] == map)
            return TRUE;
    }
    return FALSE;
}

bool32 IsPlayerInThePast(void)
{
    return IsMapInList(sPastMaps, ARRAY_COUNT(sPastMaps));
}

// The five gatehouses with an upstairs (Routes 11, 12, 15, 16 and 18) share one room
static bool32 IsGatehouseUpstairs(void)
{
    return gMapHeader.mapLayoutId == LAYOUT_ENTRANCE_2F;
}

static bool32 IsDayNightMap(void)
{
    if (gSaveBlock2Ptr->optionsDayNightOff)
        return FALSE;
    if (IsGatehouseUpstairs())
        return TRUE;
    if (gMapHeader.mapType == MAP_TYPE_TOWN || gMapHeader.mapType == MAP_TYPE_ROUTE)
        return !IsMapInList(sNeverTintedMaps, ARRAY_COUNT(sNeverTintedMaps)) && !IsPlayerInThePast();
    return IsMapInList(sOpenAirMaps, ARRAY_COUNT(sOpenAirMaps));
}

static bool32 HasWindowTiles(void)
{
    return gMapHeader.mapLayout->primaryTileset == sWindowTiles[0].tileset;
}

// The town's own window tiles, or NULL if it has none
static const struct WindowTiles *GetTownWindowTiles(void)
{
    u32 i;

    for (i = 1; i < ARRAY_COUNT(sWindowTiles); i++)
    {
        if (gMapHeader.mapLayout->secondaryTileset == sWindowTiles[i].tileset)
            return &sWindowTiles[i];
    }
    return NULL;
}

static bool32 HasRoomWindows(const struct RoomWindows *windows)
{
    return gMapHeader.mapLayout->primaryTileset == windows->tileset || gMapHeader.mapLayout->secondaryTileset == windows->tileset;
}

// Is it night behind the windows of this room? (Upstairs in the gatehouses UpdateGatehouseColors does it instead)
static bool32 IsNightOutsideRoom(void)
{
    u32 time;

    if (gSaveBlock2Ptr->optionsDayNightOff || IsGatehouseUpstairs() || IsDayNightMap())
        return FALSE;
    if (gGlobalFieldTintMode != QL_TINT_NONE && !DayNight_IsRecapEnding())
        return FALSE;
    time = GetTimeOfDay();
    return time == TIME_NIGHT || time == TIME_FIRST_LIGHT;
}

static u32 TintColor(u32 color)
{
    u32 r = ((color & 31) * sTint[0]) / TINT_ONE;
    u32 g = (((color >> 5) & 31) * sTint[1]) / TINT_ONE;
    u32 b = (((color >> 10) & 31) * sTint[2]) / TINT_ONE;

    return RGB2(r, g, b);
}

// Battle backdrops (src/battle_bg.c). The tint is the one the map had when the battle began: it only moves on in
// the overworld, and it is plain daylight on maps without day and night. Both buffers get the tinted colours, so
// fades and flashes in battle come back to them.
void DayNight_TintBattleBackdrop(u32 offset, u32 count)
{
    u32 i;

    if (gSaveBlock2Ptr->optionsDayNightOff)
        return;
    for (i = offset; i < offset + count; i++)
    {
        gPlttBufferUnfaded[i] = TintColor(gPlttBufferUnfaded[i]);
        gPlttBufferFaded[i] = gPlttBufferUnfaded[i];
    }
}

static s32 Mix(s32 from, s32 to, s32 step, s32 numSteps)
{
    return from + ((to - from) * step) / numSteps;
}

static u32 MixColors(u32 from, u32 to, s32 step, s32 numSteps)
{
    u32 r = Mix(from & 31, to & 31, step, numSteps);
    u32 g = Mix((from >> 5) & 31, (to >> 5) & 31, step, numSteps);
    u32 b = Mix((from >> 10) & 31, (to >> 10) & 31, step, numSteps);

    return RGB2(r, g, b);
}

// CONTINUE: the last picture of the recap is the place the player is in, first in grey, then getting its colours back
// (RestoreScreenAfterPlayback, src/quest_log.c). The lights are on all the while and do the same (30 December 2026)
bool32 DayNight_IsRecapEnding(void)
{
    return gGlobalFieldTintMode == QL_TINT_BACKUP_GRAYSCALE;
}

u32 DayNight_GetRecapColor(u32 color)
{
    u32 gray;

    if (!DayNight_IsRecapEnding() || gQuestLogState == 0)
        return color;
    gray = ((color & 31) * 77 + ((color >> 5) & 31) * 151 + ((color >> 10) & 31) * 29) >> 8;
    return RGB2(gray, gray, gray);
}

static void SetFieldColor(u32 palette, u32 colorNum, u32 color)
{
    u32 offset = BG_PLTT_ID(palette) + colorNum;

    color = DayNight_GetRecapColor(color);
    if (gPlttBufferUnfaded[offset] != color)
    {
        gPlttBufferUnfaded[offset] = color;
        // The recap is bringing the colours back by itself
        if (DayNight_IsRecapEnding() && gQuestLogState == 0)
            return;
        // While the screen fades, the fade itself picks up the new colour
        if (!gPaletteFade.active && gWeatherPtr->palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_IN)
            ApplyWeatherGammaShiftToPal(palette);
    }
}

// Puts the light colours in the game's own buffers, so fades and rain treat them like any other colour.
// They are left out of the tint, so they get the tinted glass colour here while the lights come on.
static void UpdateTilesetLightColors(const struct WindowTiles *windows)
{
    u32 i;

    for (i = 0; i < windows->numLights; i++)
    {
        const struct WindowLight *light = &windows->lights[i];
        const u16 *palette = windows->tileset->palettes[light->palette];
        u32 color = palette[light->color];

        if (sLightsOn)
            color = MixColors(TintColor(palette[light->glassColor]), LIGHT_COLOR, sLightLevel, LIGHT_STEPS);
        SetFieldColor(light->palette, light->color, color);
    }
}

static void UpdateGatehouseColors(void)
{
    const u16 *palette = gMapHeader.mapLayout->secondaryTileset->palettes[GATEHOUSE_PAL];
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sGatehouseColors); i++)
    {
        const struct GatehouseColor *entry = &sGatehouseColors[i];
        u32 color = palette[entry->color];

        if (sLightsOn)
        {
            u32 night = entry->floorColor != 0 ? TintColor(palette[entry->floorColor]) : entry->night;
            color = MixColors(TintColor(color), night, sLightLevel, LIGHT_STEPS);
        }
        SetFieldColor(GATEHOUSE_PAL, entry->color, color);
    }
}

static void UpdateLightColors(void)
{
    const struct WindowTiles *town = GetTownWindowTiles();

    if (IsGatehouseUpstairs())
        UpdateGatehouseColors();
    if (!HasWindowTiles())
        return;
    UpdateTilesetLightColors(&sWindowTiles[0]);
    if (town != NULL)
        UpdateTilesetLightColors(town);
}

static void SetTime(u32 time)
{
    u32 i;

    sTime = time;
    sFadeStep = 0;
    for (i = 0; i < 3; i++)
        sFrom[i] = sTint[i];
}

// Runs at the end of every overworld frame. canChange is FALSE during battle transitions.
void DayNight_Update(bool32 canChange)
{
    u32 i;
    u32 time = TIME_DAY;
    bool32 wantLights;
    const u8 (*tints)[3] = IsGatehouseUpstairs() ? sGatehouseTints : sTints;

    // The recap of the last play session keeps its grey look
    if (gQuestLogState == QL_STATE_PLAYBACK)
    {
        gFieldTintState = FIELD_TINT_OFF;
        return;
    }

    if (canChange)
    {
        if (IsDayNightMap())
            time = GetTimeOfDay();
        wantLights = (time == TIME_NIGHT || time == TIME_FIRST_LIGHT)
                  && (gGlobalFieldTintMode == QL_TINT_NONE || DayNight_IsRecapEnding())
                  && (HasWindowTiles() || IsGatehouseUpstairs());

        // Rooms. Loading a map or screen has just brought the day tiles back
        if (gDayNightJustLoaded)
        {
            sRoomIsDark = IsNightOutsideRoom();
            sCopyRoomWindows = sRoomIsDark;
        }
        else if (sRoomIsDark != IsNightOutsideRoom())
        {
            sRoomIsDark ^= TRUE;
            sCopyRoomWindows = TRUE;
        }

        if (gDayNightJustLoaded)
        {
            // Coming from another map or screen: the picture is still black, so start with the right look
            gDayNightJustLoaded = FALSE;
            SetTime(time);
            sFadeStep = FADE_STEPS;
            for (i = 0; i < 3; i++)
                sTint[i] = tints[time][i];
            sLightsOn = wantLights;
            sLightLevel = wantLights ? LIGHT_STEPS : 0;
            sCopyWindows = wantLights;
            if (wantLights)
                UpdateLightColors();
        }
        else if (DayNight_IsRecapEnding())
        {
            if (sLightsOn)
                UpdateLightColors(); // the recap puts the usual colours back over them
        }
        else if (!ArePlayerFieldControlsLocked() && !gPaletteFade.active
              && gWeatherPtr->palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_IN
              && gWeatherPtr->palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_OUT)
        {
            sFrame++;
            if (time != sTime)
                SetTime(time);
            if (sFadeStep < FADE_STEPS && sFrame % 2 == 0)
            {
                sFadeStep++;
                for (i = 0; i < 3; i++)
                    sTint[i] = Mix(sFrom[i], tints[sTime][i], sFadeStep, FADE_STEPS);
            }

            if (wantLights && !sLightsOn)
            {
                sLightsOn = TRUE;
                sCopyWindows = TRUE;
            }
            else if (sLightsOn && sFrame % 8 == 0)
            {
                if (wantLights && sLightLevel < LIGHT_STEPS)
                    sLightLevel++;
                else if (!wantLights && sLightLevel != 0)
                    sLightLevel--;
                else if (!wantLights)
                    sLightsOn = FALSE;
                // Also sent again now and then because walking onto the next map reloads its tiles
                sCopyWindows = TRUE;
            }
            if (sLightsOn || sCopyWindows)
                UpdateLightColors();
        }
    }

    if (canChange)
        LampLights_Update(sLightsOn ? sLightLevel : 0);

    if (!IsPlayerInThePast() && !sLightsOn && sTint[0] == TINT_ONE && sTint[1] == TINT_ONE && sTint[2] == TINT_ONE)
        gFieldTintState = FIELD_TINT_OFF;
    else
        DayNight_ApplyTint();
}

// The weathers whose own code fades the screen in (as in FadeScreen, src/field_weather.c)
static bool32 WeatherFadesScreenIn(void)
{
    switch (gWeatherPtr->currWeather)
    {
    case WEATHER_RAIN:
    case WEATHER_RAIN_THUNDERSTORM:
    case WEATHER_DOWNPOUR:
    case WEATHER_SNOW:
    case WEATHER_FOG_HORIZONTAL:
    case WEATHER_SHADE:
    case WEATHER_DROUGHT:
        return TRUE;
    }
    return FALSE;
}

// How much of the tint to use, out of 16. A fade to white should reach real white, as the next screen does.
static u32 GetTintStrength(void)
{
    if (gWeatherPtr->palProcessingState == WEATHER_PAL_STATE_SCREEN_FADING_IN && !gPaletteFade.active)
    {
        // In other weather the fade is over by now, one frame before the state says so, and fadeScreenCounter
        // is left over from an older fade (this showed one frame of daylight when leaving a cave)
        if (WeatherFadesScreenIn() && (gWeatherPtr->fadeDestColor & 0x7FFF) == RGB_WHITE)
            return min(gWeatherPtr->fadeScreenCounter, 16);
        return 16;
    }
    if ((gPaletteFade.active || gWeatherPtr->palProcessingState == WEATHER_PAL_STATE_SCREEN_FADING_OUT)
     && (gPaletteFade.blendColor & 0x7FFF) == RGB_WHITE)
        return 16 - min(gPaletteFade.y, 16);
    return 16;
}

// Characters, field effects and weather are tinted. Everything else (POKéMON pictures, item icons,
// menu arrows, the balls of a battle transition) is not.
static bool32 IsSpritePaletteTinted(u32 slot)
{
    u16 tag;

    if (slot < OBJ_PALSLOT_COUNT)
        return TRUE;
    tag = GetSpritePaletteTagByPaletteNum(slot);
    return tag >= 0x1000 && tag < 0x1300 && tag != FLDEFF_PAL_TAG_POKEBALL_TRAIL;
}

// The lights are not tinted
static void KeepLightColors(const struct WindowTiles *windows)
{
    u16 *dest = (u16 *)gPaletteDecompressionBuffer;
    u32 i;

    for (i = 0; i < windows->numLights; i++)
    {
        u32 offset = BG_PLTT_ID(windows->lights[i].palette) + windows->lights[i].color;
        dest[offset] = gPlttBufferFaded[offset];
    }
}

static u32 SepiaColor(u32 color, u32 strength)
{
    u32 r = color & 31, g = (color >> 5) & 31, b = (color >> 10) & 31;
    u32 gray = (r * 77 + g * 151 + b * 29) >> 8;
    u32 r2 = min((gray * SEPIA_RED) >> 8, 31);
    u32 g2 = (gray * SEPIA_GREEN) >> 8;
    u32 b2 = (gray * SEPIA_BLUE) >> 8;

    r = (r * (16 - strength) + r2 * strength) >> 4;
    g = (g * (16 - strength) + g2 * strength) >> 4;
    b = (b * (16 - strength) + b2 * strength) >> 4;
    return RGB2(r, g, b);
}

static void ApplySepia(void)
{
    const u16 *src = gPlttBufferFaded;
    u16 *dest = (u16 *)gPaletteDecompressionBuffer;
    u32 strength = GetTintStrength();
    u32 i, j;

    for (i = 0; i < 32; i++)
    {
        if (i < 16 ? i < NUM_TINTED_BG_PALS : IsSpritePaletteTinted(i - 16))
        {
            for (j = 0; j < 16; j++)
                dest[j] = SepiaColor(src[j], strength);
        }
        else
        {
            CpuFastCopy(src, dest, PLTT_SIZE_4BPP);
        }
        src += 16;
        dest += 16;
    }
    if (gWeatherPtr->currWeather == WEATHER_FOG_HORIZONTAL)
        MixFogIntoTreetops((u16 *)gPaletteDecompressionBuffer);
    gFieldTintState = FIELD_TINT_READY;
}

void DayNight_ApplyTint(void)
{
    // On the stack, which is in fast memory
    u16 red[32], green[32], blue[32];
    const u16 *src = gPlttBufferFaded;
    u16 *dest = (u16 *)gPaletteDecompressionBuffer;
    u32 i, r, g, b, strength;

    gFieldTintState = FIELD_TINT_STALE; // while the copy is half done: one frame showed a lamp without its light (30 December 2026)
    if (IsPlayerInThePast())
    {
        ApplySepia();
        return;
    }
    strength = GetTintStrength();
    r = TINT_ONE * 16 - (TINT_ONE - sTint[0]) * strength;
    g = TINT_ONE * 16 - (TINT_ONE - sTint[1]) * strength;
    b = TINT_ONE * 16 - (TINT_ONE - sTint[2]) * strength;
    for (i = 0; i < 32; i++)
    {
        red[i] = (i * r) / (TINT_ONE * 16);
        green[i] = ((i * g) / (TINT_ONE * 16)) << 5;
        blue[i] = ((i * b) / (TINT_ONE * 16)) << 10;
    }

    for (i = 0; i < 32; i++)
    {
        if (i < 16 ? i < NUM_TINTED_BG_PALS : IsSpritePaletteTinted(i - 16))
        {
            const u16 *end = src + 16;
            do
            {
                u32 color = *src++;
                *dest++ = red[color & 31] | green[(color >> 5) & 31] | blue[(color >> 10) & 31];
            } while (src != end);
        }
        else
        {
            CpuFastCopy(src, dest, PLTT_SIZE_4BPP);
            src += 16;
            dest += 16;
        }
    }

    if (sLightsOn && HasWindowTiles())
    {
        const struct WindowTiles *town = GetTownWindowTiles();

        KeepLightColors(&sWindowTiles[0]);
        if (town != NULL)
            KeepLightColors(town);
    }
    if (sLightsOn && IsGatehouseUpstairs())
    {
        for (i = 0; i < ARRAY_COUNT(sGatehouseColors); i++)
        {
            u32 offset = BG_PLTT_ID(GATEHOUSE_PAL) + sGatehouseColors[i].color;
            ((u16 *)gPaletteDecompressionBuffer)[offset] = gPlttBufferFaded[offset];
        }
    }
    LampLights_KeepColors();
    if (gWeatherPtr->currWeather == WEATHER_FOG_HORIZONTAL)
        MixFogIntoTreetops((u16 *)gPaletteDecompressionBuffer); // SERENE WOODS
    gFieldTintState = FIELD_TINT_READY;
}

static void CopyWindowTiles(const struct WindowTiles *windows)
{
    const u32 (*tiles)[8] = sLightsOn ? windows->lit : windows->normal;
    u32 i;

    for (i = 0; i < windows->numIds; i++)
        CpuFastCopy(tiles[i], (void *)(BG_VRAM + TILE_OFFSET_4BPP(windows->ids[i])), TILE_SIZE_4BPP);
}

// Walking onto a connected map loads the town's tiles again, unlit. This lines the lit ones up right behind them,
// so both arrive in the same screen refresh and the lights don't blink.
void DayNight_KeepTilesLit(void)
{
    const struct WindowTiles *town = GetTownWindowTiles();
    u32 i, count;

    if (!sLightsOn || !HasWindowTiles() || town == NULL)
        return;

    for (i = 0; i < town->numIds; i += count)
    {
        // Neighbouring tiles go together
        for (count = 1; i + count < town->numIds && town->ids[i + count] == town->ids[i] + count; count++)
            ;
        RequestDma3Copy(town->lit[i], (void *)(BG_VRAM + TILE_OFFSET_4BPP(town->ids[i])), count * TILE_SIZE_4BPP, DMA3_32BIT);
    }
}

static void TransferRoomWindowTiles(void)
{
    u32 i, j;

    if (!sCopyRoomWindows)
        return;

    sCopyRoomWindows = FALSE;
    for (i = 0; i < ARRAY_COUNT(sRoomWindows); i++)
    {
        const struct RoomWindows *windows = &sRoomWindows[i];
        const u32 (*tiles)[8] = sRoomIsDark ? windows->night : windows->day;

        if (!HasRoomWindows(windows))
            continue;
        for (j = 0; j < windows->numIds; j++)
            CpuFastCopy(tiles[j], (void *)(BG_VRAM + TILE_OFFSET_4BPP(windows->ids[j])), TILE_SIZE_4BPP);
    }
}

// Runs at the screen refresh, together with the colours, so tiles and colours change in the same frame
void DayNight_TransferWindowTiles(void)
{
    const struct WindowTiles *town;

    TransferRoomWindowTiles();
    if (!sCopyWindows)
        return;

    sCopyWindows = FALSE;
    if (!HasWindowTiles())
        return;
    CopyWindowTiles(&sWindowTiles[0]);
    town = GetTownWindowTiles();
    if (town != NULL)
        CopyWindowTiles(town);
}

// The doors whose glass is lit. Their closed graphics are window tiles like any other; this is for the frames of
// the opening and closing animation, which are copied from src/field_door.c.
struct DoorGlass
{
    u16 metatileId;
    u16 glassColors; // one bit for each colour number
    u8 light;        // the colour lit glass uses, as in sWindowLights
    u8 stripe;       // the colour of the stripe across the glass, which stays unlit (0: none)
    bool8 lowerOnly; // the stripe is only in the lower half; higher up, that colour is glass
};

#define STRIPE_COLOR 9 // what the stripe looks like at night, as in STRIPES in build.py

#define GLASS_3(a, b, c) ((1 << (a)) | (1 << (b)) | (1 << (c)))

static const struct DoorGlass sDoorGlass[] =
{
    {METATILE_General_SlidingSingleDoor, GLASS_3(10, 12, 13), 8},
    {METATILE_General_SlidingDoubleDoor, GLASS_3(10, 12, 13), 8, 12, TRUE},
    {METATILE_CeladonCity_DeptStoreDoor, GLASS_3(10, 12, 13), 8, 12, TRUE},
    {METATILE_SaffronCity_SilphCoDoor,   1 << 10,             8, 1},
    {METATILE_PalletTown_Door,           GLASS_3(8, 9, 10),   9},
    {METATILE_PalletTown_OaksLabDoor,    GLASS_3(8, 9, 10),   9},
    {METATILE_PewterCity_Door,           GLASS_3(8, 9, 10),   9},
    {METATILE_FuchsiaCity_Door,          GLASS_3(10, 11, 12), 12},
    {METATILE_SeviiIslands123_PokeCenterDoor, GLASS_3(10, 12, 13) | (1 << 11), 8, 11, TRUE},
    {METATILE_SeviiIslands123_GameCornerDoor, GLASS_3(2, 12, 13), 8, 3, TRUE},
};

// Copies the 8 tiles of a door frame, with lit glass if the lights are on. FALSE: copy them as they are.
bool32 DayNight_CopyLitDoorTiles(u16 metatileId, const u8 *tiles, void *dest)
{
    u32 lit[8 * TILE_SIZE_4BPP / sizeof(u32)];
    const struct DoorGlass *glass = NULL;
    u32 i, shift;

    if (!sLightsOn || !HasWindowTiles())
        return FALSE;

    for (i = 0; i < ARRAY_COUNT(sDoorGlass); i++)
    {
        if (sDoorGlass[i].metatileId == metatileId)
            glass = &sDoorGlass[i];
    }
    if (glass == NULL)
        return FALSE;

    CpuCopy32(tiles, lit, sizeof(lit));
    for (i = 0; i < ARRAY_COUNT(lit); i++)
    {
        u32 row = lit[i];
        // Four tiles to a door: the last two are its lower half. Each has 8 rows
        bool32 hasStripe = glass->stripe != 0 && (!glass->lowerOnly || (i / 8) % 4 >= 2);

        for (shift = 0; shift < 32; shift += 4)
        {
            if (hasStripe && ((row >> shift) & 15) == glass->stripe)
                row = (row & ~(15 << shift)) | (STRIPE_COLOR << shift);
            else if ((glass->glassColors >> ((row >> shift) & 15)) & 1)
                row = (row & ~(15 << shift)) | (glass->light << shift);
        }
        lit[i] = row;
    }
    CpuFastCopy(lit, dest, sizeof(lit));
    return TRUE;
}

// For scripts (specialvar): is it dark out, for events that only happen at night? Night lasts until the windows go
// dark at sunrise. Always TRUE when the player can never see a night: with DAY AND NIGHT off, or once the play time
// has stopped at 999:59, so that no event is lost.
bool8 IsNightForEvents(void)
{
    u32 time = GetTimeOfDay();

    if (gSaveBlock2Ptr->optionsDayNightOff)
        return TRUE;
    if (gSaveBlock2Ptr->playTimeHours >= 999 && gSaveBlock2Ptr->playTimeMinutes == 59)
        return TRUE;
    return time == TIME_NIGHT || time == TIME_FIRST_LIGHT;
}

// The same for events that only happen by day (not in the evening or at sunrise). Always TRUE when the player can
// never see the time change.
bool8 IsDaytimeForEvents(void)
{
    return gSaveBlock2Ptr->optionsDayNightOff || GetTimeOfDay() == TIME_DAY;
}

// TEMPORARY, with the debug menu. Moves the day/night clock, which then runs on from there.
// The play time itself is not touched, and a reset brings the usual clock back.
void DebugMenu_SetTimeOfDay(void)
{
    static const u16 sStarts[] = {0, EVENING_START, NIGHT_START, SUNRISE_START};

    // Days are counted by play time, which this doesn't move, so a new day must be made here for the bug-catching contest
    if (gSpecialVar_0x8004 == DEBUG_TIME_DAY)
        VarSet(VAR_BUG_CONTEST_DAY, 0);

    if (gSpecialVar_0x8004 >= ARRAY_COUNT(sStarts))
        sDebugSeconds = 0;
    else
        sDebugSeconds = (sStarts[gSpecialVar_0x8004] + CYCLE_SECONDS - GetClockSeconds()) % CYCLE_SECONDS;
}
