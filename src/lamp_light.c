// Pools of light under street lamps at night. Notes: docs/owner_notes/2026-12-25_lamp_lights.md
// Each lamp in view gets one 64x64 sprite whose colours are added to the ground under it (sprite blending).
// The colours sit in the weather sprites' palette, in numbers that clear weather and rain don't use, so the
// lights need no palette of their own. Other weather uses those numbers or the blending: no lights then.

#include "global.h"
#include "battle_transition.h"
#include "day_night.h"
#include "quest_log.h"
#include "gflib.h"
#include "event_object_movement.h"
#include "field_weather.h"
#include "fieldmap.h"
#include "graphics.h"
#include "lamp_light.h"
#include "constants/weather.h"

#define TAG_LAMP_LIGHT    0x1238
#define FIRST_COLOR       4
#define NUM_COLORS        11
#define LEVELS            16
#define SCREEN_MARGIN     104 // pixels around the screen after which a light is dropped; more than VIEW_MARGIN covers
#define VIEW_MARGIN       4  // squares around the screen in which lamps are looked for
#define VIEW_WIDTH        (15 + 2 * VIEW_MARGIN)
#define VIEW_HEIGHT       (11 + 2 * VIEW_MARGIN)

struct Lamp
{
    const struct Tileset *tileset;
    u16 metatileId;
    s8 x; // middle of the light, from the metatile's top left corner
    s8 y;
};

extern const struct Tileset gTileset_CeladonCity;
extern const struct Tileset gTileset_MtMoonSquare;
extern const struct Tileset gTileset_CeladonPark;
extern u8 gPaletteDecompressionBuffer[];

static const struct Lamp sLamps[] =
{
    {&gTileset_CeladonCity, 0x324, 4, 18},  // Cycling Road, lamp to the right of its post
    {&gTileset_CeladonCity, 0x32C, 12, 18}, // the same, to the left
    {&gTileset_MtMoonSquare, 0x280, 8, 18}, // MT. MOON SQUARE, beside the gift shop
    {&gTileset_CeladonPark, 0x2DA, 8, 18}, // CELADON PARK: the same lamp in front of different ground
    {&gTileset_CeladonPark, 0x2DB, 8, 18},
    {&gTileset_CeladonPark, 0x2DD, 8, 18},
    {&gTileset_CeladonPark, 0x2DE, 8, 18},
    {&gTileset_CeladonPark, 0x2DF, 8, 18},
};

// The lamps' own colours in CELADON PARK: palette 7 without its glass (8, a window light) and the cottages' colours
#define PARK_LAMP_PAL     7
static const u8 sParkLampColors[] = {2, 4, 5, 6, 7};

static const u32 sLampLight_Gfx[] = INCBIN_U32("graphics/field_effects/pics/lamp_light.4bpp");
static const struct SpriteSheet sLampLight_Sheet = {sLampLight_Gfx, sizeof(sLampLight_Gfx), TAG_LAMP_LIGHT};

static const struct OamData sLampLight_Oam =
{
    .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(64x64),
    .size = SPRITE_SIZE(64x64),
    .priority = 2,
};

static void SpriteCB_LampLight(struct Sprite *sprite);

static const struct SpriteTemplate sLampLight_Template =
{
    .tileTag = TAG_LAMP_LIGHT,
    .paletteTag = 0x1200, // the weather sprites'
    .oam = &sLampLight_Oam,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCB_LampLight,
};

static EWRAM_DATA s16 sLastX = 0;
static EWRAM_DATA s16 sLastY = 0;
static EWRAM_DATA u8 sLampLevel = 0;  // 0: no lights
static EWRAM_DATA u8 sColorLevel = 0; // the level the colours were made for
static EWRAM_DATA bool8 sOffForBattle = FALSE;

static bool32 IsLightWeather(void)
{
    switch (gWeatherPtr->currWeather)
    {
    case WEATHER_NONE:
    case WEATHER_SUNNY:
    case WEATHER_RAIN:
    case WEATHER_RAIN_THUNDERSTORM:
    case WEATHER_DOWNPOUR:
        return gWeatherPtr->nextWeather == gWeatherPtr->currWeather;
    }
    return FALSE;
}

static void SpriteCB_LampLight(struct Sprite *sprite)
{
    s32 x = sprite->x + gSpriteCoordOffsetX;
    s32 y = sprite->y + gSpriteCoordOffsetY;

    if (sLampLevel == 0 || x < -SCREEN_MARGIN || x > DISPLAY_WIDTH + SCREEN_MARGIN
     || y < -SCREEN_MARGIN || y > DISPLAY_HEIGHT + SCREEN_MARGIN)
    {
        DestroySprite(sprite);
        return;
    }
    // The hardware counts heights to 256 and starts again, so a light far above the screen would show at its bottom
    sprite->invisible = (y < -48 || y > DISPLAY_HEIGHT + 48);
}

static void AddLight(s16 mapX, s16 mapY, const struct Lamp *lamp)
{
    u32 i;

    SetSpritePosToOffsetMapCoords(&mapX, &mapY, lamp->x, lamp->y);
    for (i = 0; i < MAX_SPRITES; i++)
    {
        if (gSprites[i].inUse && gSprites[i].callback == SpriteCB_LampLight && gSprites[i].x == mapX && gSprites[i].y == mapY)
            return;
    }

    // The lowest place among the sprites but for lit grass effects: people walk in front of the light
    i = CreateSpriteAtEnd(&sLampLight_Template, mapX, mapY, LAMP_LIGHT_SUBPRIORITY);
    if (i != MAX_SPRITES)
        gSprites[i].coordOffsetEnabled = TRUE;
}

// Whether a grass effect (16x16) is in reach of a light. Such effects are drawn under the light, where the lit ground shows
// instead of them: drawn over it they were dark squares in the light (owner, 30 December 2026).
bool32 LampLights_IsGrassLit(const struct Sprite *grass)
{
    u32 i;

    if (sLampLevel == 0)
        return FALSE;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        if (gSprites[i].inUse && gSprites[i].callback == SpriteCB_LampLight
         && abs(gSprites[i].x - grass->x) < 40 && abs(gSprites[i].y - grass->y) < 40)
            return TRUE;
    }
    return FALSE;
}

// Looks for lamps in a part of the map around the player: x and y count from the top left of what can be in view
static void FindLamps(u32 xStart, u32 xEnd, u32 yStart, u32 yEnd)
{
    s32 x, y;
    u32 i;
    const struct Tileset *tileset = gMapHeader.mapLayout->secondaryTileset;

    for (y = gSaveBlock1Ptr->pos.y - VIEW_MARGIN + yStart; y < gSaveBlock1Ptr->pos.y - VIEW_MARGIN + (s32)yEnd; y++)
    {
        s32 left = gSaveBlock1Ptr->pos.x - VIEW_MARGIN + xStart;
        s32 right = gSaveBlock1Ptr->pos.x - VIEW_MARGIN + xEnd;
        const u16 *block;

        if (y < 0 || y >= VMap.Ysize)
            continue;
        if (left < 0)
            left = 0;
        if (right > VMap.Xsize)
            right = VMap.Xsize;
        block = &VMap.map[y * VMap.Xsize + left];
        for (x = left; x < right; x++)
        {
            u32 metatileId = *block++ & MAPGRID_METATILE_ID_MASK;

            if (metatileId < NUM_METATILES_IN_PRIMARY)
                continue;
            for (i = 0; i < ARRAY_COUNT(sLamps); i++)
            {
                if (metatileId == sLamps[i].metatileId && tileset == sLamps[i].tileset)
                    AddLight(x, y, &sLamps[i]);
            }
        }
    }
}

static void UpdateLamps(bool32 lookEverywhere)
{
    s32 dx = gSaveBlock1Ptr->pos.x - sLastX;
    s32 dy = gSaveBlock1Ptr->pos.y - sLastY;

    if (dx == 0 && dy == 0 && !lookEverywhere)
        return;
    sLastX += dx;
    sLastY += dy;

    // One step brings one new row or column into view
    if (lookEverywhere || dx * dx + dy * dy != 1)
        FindLamps(0, VIEW_WIDTH, 0, VIEW_HEIGHT);
    else if (dx > 0)
        FindLamps(VIEW_WIDTH - 1, VIEW_WIDTH, 0, VIEW_HEIGHT);
    else if (dx < 0)
        FindLamps(0, 1, 0, VIEW_HEIGHT);
    else if (dy > 0)
        FindLamps(0, VIEW_WIDTH, VIEW_HEIGHT - 1, VIEW_HEIGHT);
    else
        FindLamps(0, VIEW_WIDTH, 0, 1);
}

// What the light adds to the night colours in its middle: 15, 9 and 0
static u32 GetLightColor(u32 colorNum)
{
    u32 strength = (colorNum + 1) * sLampLevel;

    return DayNight_GetRecapColor(RGB2(strength * 15 / (NUM_COLORS * LEVELS), strength * 9 / (NUM_COLORS * LEVELS), 0));
}

// The recap on CONTINUE puts the usual colours back over the light's
static bool32 AreLightColorsLost(void)
{
    u32 palette = 16 + gWeatherPtr->weatherPicSpritePalIndex;

    return gPlttBufferUnfaded[palette * 16 + FIRST_COLOR + NUM_COLORS - 1] != GetLightColor(NUM_COLORS - 1);
}

static void SetLightColors(void)
{
    u32 i;
    u32 palette = 16 + gWeatherPtr->weatherPicSpritePalIndex;

    sColorLevel = sLampLevel;
    for (i = 0; i < NUM_COLORS; i++)
        gPlttBufferUnfaded[palette * 16 + FIRST_COLOR + i] = GetLightColor(i);
    gPlttBufferUnfaded[palette * 16] = RGB_BLACK; // never drawn; shows what a fade adds (GetFadedLight)
    if (DayNight_IsRecapEnding() && gQuestLogState == 0)
        return; // the recap is bringing the colours back by itself
    if (!gPaletteFade.active && gWeatherPtr->palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_IN)
    {
        CpuCopy16(&gPlttBufferUnfaded[palette * 16 + FIRST_COLOR], &gPlttBufferFaded[palette * 16 + FIRST_COLOR], NUM_COLORS * 2);
        gPlttBufferFaded[palette * 16] = RGB_BLACK;
    }
}

// level: 0 (day) to 16. Every frame of the overworld, before the night tint is put on.
void LampLights_Update(u32 level)
{
    u32 i;
    bool32 hasLamps = FALSE;

    for (i = 0; i < ARRAY_COUNT(sLamps); i++)
    {
        if (sLamps[i].tileset == gMapHeader.mapLayout->secondaryTileset)
            hasLamps = TRUE;
    }

    if (level == 0 || !hasLamps || !IsLightWeather())
    {
        if (sLampLevel != 0)
        {
            // Give the weather its colours and blending back
            sLampLevel = 0;
            sColorLevel = 0;
            gPlttBufferUnfaded[(16 + gWeatherPtr->weatherPicSpritePalIndex) * 16] = gDefaultWeatherSpritePalette[0];
            CpuCopy16(&gDefaultWeatherSpritePalette[FIRST_COLOR], &gPlttBufferUnfaded[(16 + gWeatherPtr->weatherPicSpritePalIndex) * 16 + FIRST_COLOR], NUM_COLORS * 2);
            if (IsLightWeather())
                Weather_SetBlendCoeffs(16, 0);
        }
        return;
    }

    sLampLevel = level;
    // The register too: coming out of a door sets it without gWeather knowing, and the lights turned black (29 December 2026)
    if (gWeatherPtr->currBlendEVA != 16 || gWeatherPtr->currBlendEVB != 16 || GetGpuReg(REG_OFFSET_BLDALPHA) != BLDALPHA_BLEND(16, 16))
        Weather_SetBlendCoeffs(16, 16);

    // The graphics are gone after every new map or screen, and the sprites and colours with them
    if (GetSpriteTileStartByTag(TAG_LAMP_LIGHT) == 0xFFFF)
    {
        LoadSpriteSheet(&sLampLight_Sheet);
        if (GetSpriteTileStartByTag(TAG_LAMP_LIGHT) == 0xFFFF)
            return; // no room
        SetLightColors();
        UpdateLamps(TRUE);
    }
    else
    {
        if (sColorLevel == 0)
            UpdateLamps(TRUE);
        if (sColorLevel != level || AreLightColorsLost())
            SetLightColors();
        UpdateLamps(FALSE);
    }
}

// A light is added to what is under it, so in a fade to any colour it must only get weaker. Without this the grey flash
// before a battle made every light a bright white circle (owner, 30 December 2026).
// fade: what the fade has made of black, which is just what it adds to every colour
static u32 GetFadedLight(u32 color, u32 fade)
{
    s32 r = (color & 31) - (fade & 31);
    s32 g = ((color >> 5) & 31) - ((fade >> 5) & 31);
    s32 b = ((color >> 10) & 31) - ((fade >> 10) & 31);

    return RGB2(max(r, 0), max(g, 0), max(b, 0));
}

// The light's own colours are not tinted
void LampLights_KeepColors(void)
{
    u32 offset = (16 + gWeatherPtr->weatherPicSpritePalIndex) * 16 + FIRST_COLOR;
    u16 *dest = (u16 *)gPaletteDecompressionBuffer + offset;
    u32 fade = gPlttBufferFaded[offset - FIRST_COLOR];
    u32 j;

    if (sLampLevel == 0)
        return;

    // The lights go out in the flash before a battle: they don't move with the ground when the screen is cut up after it
    if (!IsBattleTransitionRunning())
        sOffForBattle = FALSE;
    else if (GetFadedLight(gPlttBufferFaded[offset + NUM_COLORS - 1], fade) == RGB_BLACK)
        sOffForBattle = TRUE;

    for (j = 0; j < NUM_COLORS; j++)
        dest[j] = sOffForBattle ? RGB_BLACK : GetFadedLight(gPlttBufferFaded[offset + j], fade);

    // CELADON PARK's lamps are drawn above people, so that you can walk behind them, and so above the light as well:
    // here the light goes straight into their colours. It takes part in fades, as it comes from the light's own colour.
    // The foot of a lamp is under the light, so it has the same colours in palette 12, or it would be lit twice
    if (gMapHeader.mapLayout->secondaryTileset == &gTileset_CeladonPark)
    {
        u32 light = dest[NUM_COLORS - 1];
        u32 i;

        for (i = 0; i < ARRAY_COUNT(sParkLampColors); i++)
        {
            u16 *color = (u16 *)gPaletteDecompressionBuffer + PARK_LAMP_PAL * 16 + sParkLampColors[i];
            u32 r = min((*color & 31) + (light & 31) * 2 / 3, 31);
            u32 g = min(((*color >> 5) & 31) + ((light >> 5) & 31) * 2 / 3, 31);
            u32 b = min(((*color >> 10) & 31) + ((light >> 10) & 31) * 2 / 3, 31);

            *color = RGB2(r, g, b);
        }
    }
}
