// Day/night cycle (prototype, 23 December 2026). Plan: docs/owner_notes/2026-12-23_day_night.md
//
// The tint is added at the very last step: each frame the finished field colours (fades, weather and
// flashes included) are copied through it, and that copy is what goes to the screen. The game's own colour
// buffers are never tinted, so nothing can be tinted twice, and other screens and battles never see it.
#include "global.h"
#include "gflib.h"
#include "day_night.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_weather.h"
#include "overworld.h"
#include "quest_log.h"
#include "script.h"
#include "constants/field_effects.h"
#include "constants/maps.h"
#include "constants/quest_log.h"
#include "constants/weather.h"
#include "data/day_night_windows.h"

extern const struct Tileset gTileset_CeladonCity;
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

// Prototype area. For the whole game this becomes a check for MAP_TYPE_TOWN and MAP_TYPE_ROUTE.
static const u16 sDayNightMaps[] = {MAP_CELADON_CITY, MAP_ROUTE7, MAP_ROUTE16, MAP_ROUTE10};

struct WindowLight
{
    u8 palette;
    u8 color;      // the colour lit glass uses
    u8 glassColor; // the glass colour it starts from when the lights come on
};

// The first two belong to the shared outdoor tileset, the rest to Celadon's
#define NUM_GENERAL_LIGHTS 2
static const struct WindowLight sWindowLights[] =
{
    {2, 15, 15},
    {3, 8, 12},
    {8, 13, 6},
    {10, 9, 10},
};

EWRAM_DATA u8 gFieldTintState = FIELD_TINT_OFF;
EWRAM_DATA bool8 gDayNightJustLoaded = FALSE; // set by SetMainCallback2: change at once, without a fade
static EWRAM_DATA u16 sDebugSeconds = 0;      // debug menu: added to the clock, not saved
static EWRAM_DATA u8 sTime = 0;
static EWRAM_DATA u8 sFadeStep = 0;
static EWRAM_DATA u8 sFrame = 0;
static EWRAM_DATA u8 sLightLevel = 0;
static EWRAM_DATA bool8 sLightsOn = FALSE;     // the lit window tiles are in use
static EWRAM_DATA bool8 sCopyWindows = FALSE;  // send the window tiles at the next screen refresh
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

static bool32 IsDayNightMap(void)
{
    u32 i;
    u16 map = (gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum;

    for (i = 0; i < ARRAY_COUNT(sDayNightMaps); i++)
    {
        if (sDayNightMaps[i] == map)
            return TRUE;
    }
    return FALSE;
}

static u32 GetNumWindowLights(void)
{
    if (gMapHeader.mapLayout->secondaryTileset == &gTileset_CeladonCity)
        return ARRAY_COUNT(sWindowLights);
    return NUM_GENERAL_LIGHTS;
}

static u32 TintColor(u32 color)
{
    u32 r = ((color & 31) * sTint[0]) / TINT_ONE;
    u32 g = (((color >> 5) & 31) * sTint[1]) / TINT_ONE;
    u32 b = (((color >> 10) & 31) * sTint[2]) / TINT_ONE;

    return RGB2(r, g, b);
}

static s32 Mix(s32 from, s32 to, s32 step, s32 numSteps)
{
    return from + ((to - from) * step) / numSteps;
}

// Puts the light colours in the game's own buffers, so fades and rain treat them like any other colour.
// They are left out of the tint, so they get the tinted glass colour here while the lights come on.
static void UpdateLightColors(void)
{
    u32 i;
    u32 numLights = GetNumWindowLights();

    for (i = 0; i < numLights; i++)
    {
        const struct WindowLight *light = &sWindowLights[i];
        const struct Tileset *tileset = (i < NUM_GENERAL_LIGHTS) ? gMapHeader.mapLayout->primaryTileset : gMapHeader.mapLayout->secondaryTileset;
        u32 offset = BG_PLTT_ID(light->palette) + light->color;
        u32 color;

        if (sLightsOn)
        {
            u32 glass = TintColor(tileset->palettes[light->palette][light->glassColor]);
            u32 r = Mix(glass & 31, LIGHT_COLOR & 31, sLightLevel, LIGHT_STEPS);
            u32 g = Mix((glass >> 5) & 31, (LIGHT_COLOR >> 5) & 31, sLightLevel, LIGHT_STEPS);
            u32 b = Mix((glass >> 10) & 31, (LIGHT_COLOR >> 10) & 31, sLightLevel, LIGHT_STEPS);
            color = RGB2(r, g, b);
        }
        else
        {
            color = tileset->palettes[light->palette][light->color];
        }

        if (gPlttBufferUnfaded[offset] != color)
        {
            gPlttBufferUnfaded[offset] = color;
            // While the screen fades, the fade itself picks up the new colour
            if (!gPaletteFade.active && gWeatherPtr->palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_IN)
                ApplyWeatherGammaShiftToPal(light->palette);
        }
    }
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
        wantLights = (time == TIME_NIGHT || time == TIME_FIRST_LIGHT) && gGlobalFieldTintMode == QL_TINT_NONE;

        if (gDayNightJustLoaded)
        {
            // Coming from another map or screen: the picture is still black, so start with the right look
            gDayNightJustLoaded = FALSE;
            SetTime(time);
            sFadeStep = FADE_STEPS;
            for (i = 0; i < 3; i++)
                sTint[i] = sTints[time][i];
            sLightsOn = wantLights;
            sLightLevel = wantLights ? LIGHT_STEPS : 0;
            sCopyWindows = wantLights;
            if (wantLights)
                UpdateLightColors();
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
                    sTint[i] = Mix(sFrom[i], sTints[sTime][i], sFadeStep, FADE_STEPS);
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

    if (!sLightsOn && sTint[0] == TINT_ONE && sTint[1] == TINT_ONE && sTint[2] == TINT_ONE)
        gFieldTintState = FIELD_TINT_OFF;
    else
        DayNight_ApplyTint();
}

// How much of the tint to use, out of 16. A fade to white should reach real white, as the next screen does.
static u32 GetTintStrength(void)
{
    if (gWeatherPtr->palProcessingState == WEATHER_PAL_STATE_SCREEN_FADING_IN
     && (gWeatherPtr->fadeDestColor & 0x7FFF) == RGB_WHITE && !gPaletteFade.active)
        return min(gWeatherPtr->fadeScreenCounter, 16);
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

void DayNight_ApplyTint(void)
{
    // On the stack, which is in fast memory
    u16 red[32], green[32], blue[32];
    const u16 *src = gPlttBufferFaded;
    u16 *dest = (u16 *)gPaletteDecompressionBuffer;
    u32 i, r, g, b, strength;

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

    if (sLightsOn)
    {
        u32 numLights = GetNumWindowLights();

        dest = (u16 *)gPaletteDecompressionBuffer;
        for (i = 0; i < numLights; i++)
        {
            u32 offset = BG_PLTT_ID(sWindowLights[i].palette) + sWindowLights[i].color;
            dest[offset] = gPlttBufferFaded[offset];
        }
    }
    gFieldTintState = FIELD_TINT_READY;
}

static void CopyWindowTiles(const u16 *ids, const u32 (*tiles)[8], u32 count)
{
    u32 i;

    for (i = 0; i < count; i++)
        CpuFastCopy(tiles[i], (void *)(BG_VRAM + TILE_OFFSET_4BPP(ids[i])), TILE_SIZE_4BPP);
}

// Runs at the screen refresh, together with the colours, so tiles and colours change in the same frame
void DayNight_TransferWindowTiles(void)
{
    if (!sCopyWindows)
        return;

    sCopyWindows = FALSE;
    CopyWindowTiles(sWindowTileIds_General, sLightsOn ? sWindowTiles_General_Lit : sWindowTiles_General_Normal, ARRAY_COUNT(sWindowTileIds_General));
    if (GetNumWindowLights() != NUM_GENERAL_LIGHTS)
        CopyWindowTiles(sWindowTileIds_CeladonCity, sLightsOn ? sWindowTiles_CeladonCity_Lit : sWindowTiles_CeladonCity_Normal, ARRAY_COUNT(sWindowTileIds_CeladonCity));
}

// TEMPORARY, with the debug menu. Moves the day/night clock, which then runs on from there.
// The play time itself is not touched, and a reset brings the usual clock back.
void DebugMenu_SetTimeOfDay(void)
{
    static const u16 sStarts[] = {0, EVENING_START, NIGHT_START, SUNRISE_START};

    if (gSpecialVar_0x8004 >= ARRAY_COUNT(sStarts))
        sDebugSeconds = 0;
    else
        sDebugSeconds = (sStarts[gSpecialVar_0x8004] + CYCLE_SECONDS - GetClockSeconds()) % CYCLE_SECONDS;
}
