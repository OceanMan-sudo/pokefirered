// Surfing PIKACHU (owner, 1 January 2027): Pikachu's Beach from Pokémon Yellow, played at VICTOR's house on CINNABAR BEACH.
// Rebuilt from pret/pokeyellow (engine/minigame/surfing_pikachu.asm): the waves, speed, jumps, landings and points are the
// original's, the screen is wider. Speeds and heights are in 1/256ths, as there.
// Waves: src/data/surfing_pikachu_waves.h. Graphics: graphics/surfing_pikachu/, made by dev_scripts/surfing_pikachu/make_gfx.py.
// Notes: docs/owner_notes/2027-01-01_beach_house.md
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "text_window.h"
#include "new_menu_helpers.h"
#include "scanline_effect.h"
#include "m4a.h"
#include "overworld.h"
#include "random.h"
#include "trig.h"
#include "quest_log.h"
#include "event_data.h"
#include "strings.h"
#include "surfing_pikachu.h"
#include "constants/songs.h"
#include "constants/vars.h"

// The screen. Yellow shows 20 tiles with PIKACHU in the middle; here it has more sea ahead of it (waves come from the right)
#define PIKA_X              104 // a multiple of 8
#define SAMPLE_X            (PIKA_X - 8) // the wave is read a tile to the left of its middle
#define SEA_OFFSET_Y        8   // everything is this much lower than in Yellow
#define FLAT_WATER_Y        116 // as Yellow counts it: 16 more than the middle of PIKACHU
#define TO_SCREEN_Y(y)      ((y) - 16 + SEA_OFFSET_Y)
#define SEA_TILES_HIGH      17  // Yellow's 16, and one more because the ripple shows it above the bottom bar

// The ride
#define START_HP            6000 // one is lost every frame
#define START_SPEED         0x40
#define SPEED_GAIN          2
#define MAX_SPEED           0x200
#define SPEED_LOSS_ROUGH    0x40
#define SPEED_LOSS_HARD     0x80
#define MIN_JUMP            10   // speed / 32
#define JUMP_GRAVITY        0x80
#define SCROLL_SPEED        0x180
#define COAST_SPEED         0x900
#define COURSE_SECTIONS     24
#define KAHUNA_SECTION      21   // Yellow: 22, but the wave has further to come on a wider screen
#define PROGRESS(s)         (((s)->section << 16) | (s)->distance)
#define CRASH_FRAMES        0x60
#define LANDING_FRAMES      8
#define FLIP_STEPS_LEFT     12   // turns in a row that make a flip
#define FLIP_STEPS_RIGHT    14
#define MAX_FLIPS           3
#define TRICK_LEFT          (1 << 0)
#define TRICK_RIGHT         (1 << 1)

#define NUM_ANGLES          14
#define ANGLE_FLAT          4
#define ANIM_CRASH          14   // after the 14 angles (angle n is animation n - 1)
#define ANIM_POSE           15

// Steps of a wave sequence
#define STEP_CHOOSE         0xFD
#define STEP_RESET          0xFE
#define STEP_FLAT           0xFF
#define WAVE_BIG_KAHUNA     0x6A

// Sea tiles that matter to PIKACHU
#define TILE_RISING         0x06
#define TILE_FALLING        0x07
#define TILE_WATER          0x0B
#define TILE_FACE           0x12
#define TILE_CREST          0x14

#define TAG_PIKACHU         0x5300
#define TAG_BANNER          0x5301
#define TAG_POINTS          0x5302
#define TAG_CLOUD           0x5303
#define TAG_SPRAY           0x5304
#define TAG_MARKER          0x5305

#define ISLAND_TILE         0x1F0
#define FRAME_TILE          0x200
#define BG_SEA              1
#define PAL_SEA             0
#define PAL_WATER           1
#define PAL_ISLAND          2
#define PAL_FRAME           14
#define PAL_TEXT            15

// The way from the start (right) to the beach (left) in the bottom bar
#define MARKER_START_X      148
#define MARKER_END_X        28
#define MARKER_Y            146

enum {
    WIN_BAR,
    WIN_HP,
    WIN_RESULTS,
};

enum {
    PIKA_RIDING,
    PIKA_JUMPING,
    PIKA_LANDING,
    PIKA_CRASHED,
    PIKA_STOPPED, // game over or results
};

enum {
    BANNER_START,
    BANNER_GOAL,
    BANNER_OH_NO,
};

enum {
    STATE_FADE_IN,
    STATE_START,
    STATE_RIDE,
    STATE_COAST,
    STATE_RESULTS,
    STATE_GAME_OVER,
    STATE_FADE_OUT,
    STATE_EXIT,
};

struct SurfingPikachu
{
    u32 scroll;
    s32 pikaY;          // the sprite, while jumping
    u16 speed;
    u16 distance;
    u16 jump;
    u16 hp;
    u16 radness;
    u16 timer;
    u16 cloudFraction;
    u16 waterY;         // the water's height under PIKACHU
    u8 waterTile;       // and what it is
    u8 section;
    u8 waveStep;
    u8 pikaState;
    u8 pikaTimer;
    u8 angle;           // 1 to 14
    u8 rock;            // 0 to 2: how far the board tips on a slope
    u8 rockTimer;
    bool8 rockBack;
    bool8 falling;
    u8 turnsLeft;
    u8 turnsRight;
    u8 flips;
    u8 tricks;
    u8 resultStep;
    u8 pikaSprite;
    u8 spraySprite;
    u8 markerSprite;
    u8 cloudSprites[2];
    bool8 kahuna;
    bool8 highScore;
    u8 heights[32];     // the water's height at the start of each tile column of the map
};

static EWRAM_DATA struct SurfingPikachu *sSurf = NULL;

static void CB2_InitSurfingPikachu(void);
static void CB2_SurfingPikachu(void);
static void VBlankCB_SurfingPikachu(void);
static void Task_SurfingPikachu(u8 taskId);
static void SpriteCB_Banner(struct Sprite *sprite);
static void SpriteCB_OhNo(struct Sprite *sprite);
static void SpriteCB_Points(struct Sprite *sprite);

#include "data/surfing_pikachu_waves.h"

static const u32 sPikachu_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/pikachu.4bpp");
static const u16 sPikachu_Pal[] = INCBIN_U16("graphics/surfing_pikachu/pikachu.gbapal");
static const u32 sBanners_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/banners.4bpp");
static const u32 sPoints_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/points.4bpp");
static const u32 sClouds_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/clouds.4bpp");
static const u32 sSpray_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/spray.4bpp");
static const u32 sMarker_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/marker.4bpp");
static const u32 sSea_Gfx[] = INCBIN_U32("graphics/surfing_pikachu/sea.4bpp");
static const u16 sSea_Pal[] = INCBIN_U16("graphics/surfing_pikachu/sea.gbapal");
static const u16 sWater_Pal[] = INCBIN_U16("graphics/surfing_pikachu/water.gbapal");
static const u16 sIsland_Pal[] = INCBIN_U16("graphics/surfing_pikachu/island.gbapal");

static const struct SpriteSheet sSpriteSheets[] = {
    {sPikachu_Gfx, sizeof(sPikachu_Gfx), TAG_PIKACHU},
    {sBanners_Gfx, sizeof(sBanners_Gfx), TAG_BANNER},
    {sPoints_Gfx, sizeof(sPoints_Gfx), TAG_POINTS},
    {sClouds_Gfx, sizeof(sClouds_Gfx), TAG_CLOUD},
    {sSpray_Gfx, sizeof(sSpray_Gfx), TAG_SPRAY},
    {sMarker_Gfx, sizeof(sMarker_Gfx), TAG_MARKER},
    {NULL},
};

static const struct SpritePalette sSpritePalette = {sPikachu_Pal, TAG_PIKACHU};

static const struct BgTemplate sBgTemplates[] = {
    {
        .bg = 0,
        .charBaseIndex = 0,
        .mapBaseIndex = 31,
        .priority = 0,
    },
    {
        .bg = BG_SEA,
        .charBaseIndex = 2,
        .mapBaseIndex = 30,
        .priority = 3,
    },
};

static const struct WindowTemplate sWindowTemplates[] = {
    [WIN_BAR] = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 17,
        .width = 21,
        .height = 3,
        .paletteNum = PAL_TEXT,
        .baseBlock = 0x001,
    },
    [WIN_HP] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 17,
        .width = 9,
        .height = 3,
        .paletteNum = PAL_TEXT,
        .baseBlock = 0x040,
    },
    [WIN_RESULTS] = {
        .bg = 0,
        .tilemapLeft = 7,
        .tilemapTop = 2,
        .width = 16,
        .height = 8,
        .paletteNum = PAL_TEXT,
        .baseBlock = 0x05B,
    },
    DUMMY_WIN_TEMPLATE
};

static const struct ScanlineEffectParams sWobbleParams = {
    .dmaDest = (volatile void *)REG_ADDR_BG1VOFS,
    .dmaControl = SCANLINE_EFFECT_DMACNT_16BIT,
    .initState = 1,
};

// The sea's ripple, moving one line a frame
static const s8 sWobble[32] = {
     0,  0,  0,  1,  1,  1,  1,  2,
     2,  2,  1,  1,  1,  1,  0,  0,
     0,  0,  0, -1, -1, -1, -1, -2,
    -2, -2, -1, -1, -1, -1,  0,  0,
};

static const u8 sWaveSequences[] = {0x01, 0x0E, 0x1A, 0x29, 0x32, 0x40, 0x4D, 0x5C};

enum {
    LANDING_CLEAN,
    LANDING_ROUGH,
    LANDING_HARD,
    LANDING_CRASH,
};

// By the board's angle, 1 to 7. From 8 to 14 PIKACHU is upside down
static const u8 sLandings[][7] = {
    {LANDING_CRASH, LANDING_HARD,  LANDING_ROUGH, LANDING_CLEAN, LANDING_ROUGH, LANDING_HARD,  LANDING_CRASH}, // flat
    {LANDING_CRASH, LANDING_CRASH, LANDING_CRASH, LANDING_HARD,  LANDING_ROUGH, LANDING_CLEAN, LANDING_ROUGH}, // rising
    {LANDING_ROUGH, LANDING_CLEAN, LANDING_ROUGH, LANDING_HARD,  LANDING_CRASH, LANDING_CRASH, LANDING_CRASH}, // falling
    {LANDING_CRASH, LANDING_HARD,  LANDING_ROUGH, LANDING_CLEAN, LANDING_CLEAN, LANDING_ROUGH, LANDING_HARD},  // a wave's top
};

// One kind of flip: 1, 2, 3 or more. Both kinds: 2, then 3 or more
static const u16 sPoints[] = {50, 150, 350, 180, 500};

// The song gets faster with PIKACHU's speed, as in Yellow
static const u16 sTempos[] = {256, 275, 297, 322, 352};

static const u8 sText_HP[] = _("HP {STR_VAR_1}");
static const u8 sText_HPLeft[] = _("HP left");
static const u8 sText_Radness[] = _("Radness");
static const u8 sText_Total[] = _("Total");
static const u8 sText_Best[] = _("Best ride");
static const u8 sText_NewBest[] = _("New high score!");

#define CELL(n) ((n) * 16)
#define SURF_ANGLE(n, flip) {                       \
    ANIMCMD_FRAME(CELL((n) * 2), 8, flip, flip),     \
    ANIMCMD_FRAME(CELL((n) * 2 + 1), 8, flip, flip), \
    ANIMCMD_JUMP(0),                                \
}

static const union AnimCmd sAnims_Angles[NUM_ANGLES][3] = {
    SURF_ANGLE(0, FALSE), SURF_ANGLE(1, FALSE), SURF_ANGLE(2, FALSE), SURF_ANGLE(3, FALSE),
    SURF_ANGLE(4, FALSE), SURF_ANGLE(5, FALSE), SURF_ANGLE(6, FALSE),
    SURF_ANGLE(0, TRUE), SURF_ANGLE(1, TRUE), SURF_ANGLE(2, TRUE), SURF_ANGLE(3, TRUE),
    SURF_ANGLE(4, TRUE), SURF_ANGLE(5, TRUE), SURF_ANGLE(6, TRUE),
};

static const union AnimCmd sAnim_Crash[] = {
    ANIMCMD_FRAME(CELL(14), 2),
    ANIMCMD_FRAME(CELL(15), 2),
    ANIMCMD_LOOP(8),
    ANIMCMD_FRAME(CELL(16), 2),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_Pose[] = {
    ANIMCMD_FRAME(CELL(17), 10),
    ANIMCMD_FRAME(CELL(18), 10),
    ANIMCMD_JUMP(0),
};

static const union AnimCmd *const sAnims_Pikachu[] = {
    sAnims_Angles[0], sAnims_Angles[1], sAnims_Angles[2], sAnims_Angles[3], sAnims_Angles[4],
    sAnims_Angles[5], sAnims_Angles[6], sAnims_Angles[7], sAnims_Angles[8], sAnims_Angles[9],
    sAnims_Angles[10], sAnims_Angles[11], sAnims_Angles[12], sAnims_Angles[13],
    [ANIM_CRASH] = sAnim_Crash,
    [ANIM_POSE] = sAnim_Pose,
};

static const struct OamData sOam_32x32 = {
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 1,
};

static const struct OamData sOam_64x32 = {
    .shape = SPRITE_SHAPE(64x32),
    .size = SPRITE_SIZE(64x32),
    .priority = 1,
};

static const struct OamData sOam_Cloud = {
    .shape = SPRITE_SHAPE(64x32),
    .size = SPRITE_SIZE(64x32),
    .priority = 2,
};

static const struct OamData sOam_32x16 = {
    .shape = SPRITE_SHAPE(32x16),
    .size = SPRITE_SIZE(32x16),
    .priority = 1,
};

static const struct OamData sOam_16x16 = {
    .shape = SPRITE_SHAPE(16x16),
    .size = SPRITE_SIZE(16x16),
    .priority = 1,
};

static const struct OamData sOam_8x8 = {
    .shape = SPRITE_SHAPE(8x8),
    .size = SPRITE_SIZE(8x8),
    .priority = 0,
};

static const struct SpriteTemplate sTemplate_Pikachu = {TAG_PIKACHU, TAG_PIKACHU, &sOam_32x32, sAnims_Pikachu, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy};
static const struct SpriteTemplate sTemplate_Banner = {TAG_BANNER, TAG_PIKACHU, &sOam_64x32, gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCB_Banner};
static const struct SpriteTemplate sTemplate_Points = {TAG_POINTS, TAG_PIKACHU, &sOam_32x16, gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCB_Points};
static const struct SpriteTemplate sTemplate_Cloud = {TAG_CLOUD, TAG_PIKACHU, &sOam_Cloud, gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy};
static const struct SpriteTemplate sTemplate_Spray = {TAG_SPRAY, TAG_PIKACHU, &sOam_16x16, gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy};
static const struct SpriteTemplate sTemplate_Marker = {TAG_MARKER, TAG_PIKACHU, &sOam_8x8, gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy};

// A special, then waitstate. VAR_RESULT: TRUE for a new high score (VAR_SURF_HIGH_SCORE).
// VAR_0x8004: the total, 0 after running out of HP or quitting
void PlaySurfingPikachu(void)
{
    sSurf = AllocZeroed(sizeof(*sSurf));
    gSpecialVar_Result = FALSE;
    gSpecialVar_0x8004 = 0;
    QuestLog_CutRecording();
    SetMainCallback2(CB2_InitSurfingPikachu);
}

// ---- The sea ----

static void DrawSlice(u8 column, u8 pattern)
{
    u16 *map = GetBgTilemapBuffer(BG_SEA);
    u8 row, i, tile;

    for (row = 0; row < SEA_TILES_HIGH; row++)
    {
        for (i = 0; i < 2; i++)
        {
            tile = sSeaMetatiles[sWavePatterns[pattern][row < 16 ? row / 2 : 7]][(row & 1) * 2 + i];
            map[row * 32 + ((column + i) & 31)] = tile | ((tile == TILE_WATER ? PAL_WATER : PAL_SEA) << 12);
        }
    }
    sSurf->heights[column & 31] = FLAT_WATER_Y - sWaveHeights[pattern][0] * 8;
    sSurf->heights[(column + 1) & 31] = FLAT_WATER_Y - sWaveHeights[pattern][1] * 8;
}

// The next 16 pixels of sea. At the end of a wave another is picked at random; the last one is always the Big Kahuna
static u8 NextWavePattern(void)
{
    u8 step = sWaveSteps[sSurf->waveStep];
    u8 random;

    switch (step)
    {
    case STEP_CHOOSE:
        if (sSurf->kahuna)
            break;
        if (sSurf->section >= KAHUNA_SECTION)
        {
            sSurf->kahuna = TRUE;
            sSurf->waveStep = WAVE_BIG_KAHUNA;
            break;
        }
        random = Random();
        if (random != 0)
            sSurf->waveStep = sWaveSequences[(random - 1) & 7];
        break;
    case STEP_RESET:
        sSurf->waveStep = 0;
        break;
    case STEP_FLAT:
        break;
    default:
        sSurf->waveStep++;
        return step;
    }
    return 0;
}

static void ScrollSea(u32 pixels)
{
    u32 old = sSurf->scroll >> 12;

    sSurf->scroll += pixels;
    if (sSurf->scroll >> 12 != old)
    {
        DrawSlice(((sSurf->scroll >> 12) + DISPLAY_WIDTH / 16) * 2, NextWavePattern());
        CopyBgTilemapBufferToVram(BG_SEA);
    }
    ChangeBgX(BG_SEA, sSurf->scroll & 0xFFFF, BG_COORD_SET);
}

// The height of the water at a screen position, and its tile
static u16 GetWater(u16 screenX, u8 *tile)
{
    u16 *map = GetBgTilemapBuffer(BG_SEA);
    u32 x = (sSurf->scroll >> 8) + screenX;
    u16 height = sSurf->heights[(x >> 3) & 31];

    *tile = map[(height >> 3) * 32 + ((x >> 3) & 31)] & 0x3FF;
    if (*tile == TILE_RISING || *tile == TILE_CREST)
        height -= x & 7;
    else if (*tile == TILE_FALLING)
        height += x & 7;
    return height;
}

static void WobbleSea(void)
{
    u16 *buffer = gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer];
    u16 i;

    for (i = 0; i < DISPLAY_HEIGHT; i++)
        buffer[i] = (sWobble[(i + gMain.vblankCounter2) & 31] - SEA_OFFSET_Y) & 0x1FF;
}

// ---- PIKACHU ----

static void SetPikaAnim(u8 anim)
{
    StartSpriteAnimIfDifferent(&gSprites[sSurf->pikaSprite], anim);
}

static void SetPikaY(s16 y)
{
    gSprites[sSurf->pikaSprite].y = TO_SCREEN_Y(y);
}

// The board follows the wave, rocking a little
static void UpdateRidingAngle(void)
{
    u8 x = (sSurf->scroll >> 8) & 7;

    if (x != 3 && x != 4)
        return;
    switch (sSurf->waterTile)
    {
    case TILE_RISING:
    case TILE_CREST:
        sSurf->angle = 5 + sSurf->rock;
        break;
    case TILE_FALLING:
        sSurf->angle = 1 + sSurf->rock;
        break;
    default:
        if ((sSurf->rockTimer++ & 7) == 0)
        {
            if (sSurf->rockBack)
            {
                if (sSurf->rock == 0)
                    sSurf->rockBack = FALSE;
                else
                    sSurf->rock--;
            }
            else
            {
                if (sSurf->rock == 2)
                    sSurf->rockBack = TRUE;
                else
                    sSurf->rock++;
            }
        }
        sSurf->angle = ANGLE_FLAT;
        break;
    }
}

static bool8 TryStartJump(void)
{
    u8 x = (sSurf->scroll >> 8) & 7;
    u8 power = sSurf->speed >> 5;

    if ((x != 3 && x != 4) || sSurf->waterTile != TILE_CREST || power < MIN_JUMP)
        return FALSE;
    sSurf->jump = power << 8;
    sSurf->falling = FALSE;
    sSurf->pikaY = sSurf->waterY << 8;
    sSurf->turnsLeft = 0;
    sSurf->turnsRight = 0;
    sSurf->flips = 0;
    sSurf->tricks = 0;
    return TRUE;
}

static void CountFlip(u8 trick)
{
    if (sSurf->flips < MAX_FLIPS)
        sSurf->flips++;
    sSurf->tricks |= trick;
    sSurf->turnsLeft = 0;
    sSurf->turnsRight = 0;
    PlaySE(SE_M_RAZOR_WIND2);
}

// One of 14 steps around every second frame
static void TurnInAir(void)
{
    if (sSurf->timer & 1)
        return;
    if (JOY_HELD(DPAD_LEFT))
    {
        sSurf->turnsRight = 0;
        if (++sSurf->turnsLeft >= FLIP_STEPS_LEFT)
            CountFlip(TRICK_LEFT);
        sSurf->angle = (sSurf->angle >= NUM_ANGLES) ? 1 : sSurf->angle + 1;
    }
    else if (JOY_HELD(DPAD_RIGHT))
    {
        sSurf->turnsLeft = 0;
        if (++sSurf->turnsRight >= FLIP_STEPS_RIGHT)
            CountFlip(TRICK_RIGHT);
        sSurf->angle = (sSurf->angle <= 1) ? NUM_ANGLES : sSurf->angle - 1;
    }
}

// TRUE on reaching the water again
static bool8 MoveInAir(void)
{
    u32 speed;

    if (!sSurf->falling)
    {
        if (sSurf->jump == 0)
        {
            sSurf->falling = TRUE;
            return FALSE;
        }
        sSurf->jump -= JUMP_GRAVITY;
        speed = sSurf->jump >> 8;
        sSurf->pikaY -= 4 * speed * speed;
        return FALSE;
    }
    if (sSurf->pikaY >= sSurf->waterY << 8)
        return TRUE;
    sSurf->jump += JUMP_GRAVITY;
    speed = sSurf->jump >> 8;
    sSurf->pikaY += 4 * speed * speed;
    return FALSE;
}

static u8 JudgeLanding(void)
{
    u8 kind;

    if (sSurf->angle > 7)
        return LANDING_CRASH;
    switch (sSurf->waterTile)
    {
    case TILE_RISING:
        kind = 1;
        break;
    case TILE_FALLING:
        kind = 2;
        break;
    case TILE_CREST:
    case TILE_FACE:
        kind = 3;
        break;
    default:
        kind = 0;
        break;
    }
    return sLandings[kind][sSurf->angle - 1];
}

static void LoseSpeed(u16 loss)
{
    sSurf->speed = (sSurf->speed < loss) ? 0 : sSurf->speed - loss;
}

static void ScoreFlips(void)
{
    u8 kind, spriteId;

    if (sSurf->flips == 0)
        return;
    if (sSurf->tricks == (TRICK_LEFT | TRICK_RIGHT))
        kind = (sSurf->flips < 3) ? 3 : 4;
    else
        kind = sSurf->flips - 1;
    sSurf->radness += sPoints[kind];
    if (sSurf->radness > 9999)
        sSurf->radness = 9999;
    spriteId = CreateSprite(&sTemplate_Points, PIKA_X, TO_SCREEN_Y(sSurf->waterY) - 24, 0);
    if (spriteId != MAX_SPRITES)
        gSprites[spriteId].oam.tileNum += kind * 8;
}

static void LandOnWater(void)
{
    u8 landing = JudgeLanding();

    sSurf->pikaTimer = 0;
    if (landing == LANDING_CRASH)
    {
        sSurf->pikaState = PIKA_CRASHED;
        sSurf->speed = START_SPEED;
        SetPikaAnim(ANIM_CRASH);
        PlaySE(SE_M_DIVE);
        return;
    }
    if (landing == LANDING_HARD)
        LoseSpeed(SPEED_LOSS_HARD);
    else if (landing == LANDING_ROUGH)
        LoseSpeed(SPEED_LOSS_ROUGH);
    sSurf->pikaState = PIKA_LANDING;
    PlaySE(SE_PUDDLE);
    ScoreFlips();
}

static void UpdatePikachu(void)
{
    struct Sprite *sprite = &gSprites[sSurf->pikaSprite];

    switch (sSurf->pikaState)
    {
    case PIKA_RIDING:
        SetPikaY(sSurf->waterY);
        if (TryStartJump())
        {
            UpdateRidingAngle();
            sSurf->pikaState = PIKA_JUMPING;
            PlaySE(SE_BIKE_HOP);
        }
        else
        {
            UpdateRidingAngle();
            if (sSurf->speed < MAX_SPEED)
                sSurf->speed += SPEED_GAIN;
        }
        SetPikaAnim(sSurf->angle - 1);
        break;
    case PIKA_JUMPING:
        TurnInAir();
        SetPikaAnim(sSurf->angle - 1);
        if (MoveInAir())
        {
            SetPikaY(sSurf->waterY);
            LandOnWater();
        }
        else
        {
            SetPikaY(sSurf->pikaY >> 8);
        }
        break;
    case PIKA_LANDING:
        SetPikaY(sSurf->waterY);
        sprite->y2 = Sin(++sSurf->pikaTimer * (128 / LANDING_FRAMES), 4);
        if (sSurf->pikaTimer >= LANDING_FRAMES)
        {
            sprite->y2 = 0;
            sSurf->pikaState = PIKA_RIDING;
        }
        break;
    case PIKA_CRASHED:
        SetPikaY(sSurf->waterY);
        if (++sSurf->pikaTimer >= CRASH_FRAMES)
        {
            sSurf->angle = ANGLE_FLAT;
            sSurf->pikaState = PIKA_RIDING;
        }
        break;
    case PIKA_STOPPED:
        SetPikaY(sSurf->waterY);
        break;
    }
}

// ---- Everything around it ----

static void UpdateSpray(void)
{
    struct Sprite *sprite = &gSprites[sSurf->spraySprite];
    u8 tile;

    sprite->invisible = (sSurf->pikaState != PIKA_RIDING && sSurf->pikaState != PIKA_LANDING) || (sSurf->timer & 3) >= 2;
    sprite->y = TO_SCREEN_Y(GetWater(SAMPLE_X + 8, &tile)) + 4;
}

static void MoveClouds(void)
{
    u8 i;

    sSurf->cloudFraction += sSurf->speed;
    for (i = 0; i < ARRAY_COUNT(sSurf->cloudSprites); i++)
    {
        struct Sprite *sprite = &gSprites[sSurf->cloudSprites[i]];

        sprite->x += sSurf->cloudFraction >> 8;
        if (sprite->x > DISPLAY_WIDTH + 32)
            sprite->x -= DISPLAY_WIDTH + 64;
    }
    sSurf->cloudFraction &= 0xFF;
}

static void UpdateSongSpeed(u16 speed)
{
    m4aMPlayTempoControl(&gMPlayInfo_BGM, sTempos[speed >> 7]);
}

static void PrintHP(void)
{
    ConvertIntToDecimalStringN(gStringVar1, sSurf->hp, STR_CONV_MODE_LEADING_ZEROS, 4);
    StringExpandPlaceholders(gStringVar4, sText_HP);
    FillWindowPixelBuffer(WIN_HP, PIXEL_FILL(1));
    AddTextPrinterParameterized(WIN_HP, FONT_NORMAL, gStringVar4, 8, 6, TEXT_SKIP_DRAW, NULL);
    CopyWindowToVram(WIN_HP, COPYWIN_GFX);
}

static void UpdateDistance(void)
{
    u32 distance = sSurf->distance + sSurf->speed;

    sSurf->distance = distance;
    if (distance > 0xFFFF)
        sSurf->section++;
    if (sSurf->section < COURSE_SECTIONS)
        gSprites[sSurf->markerSprite].x = MARKER_START_X - (PROGRESS(sSurf) >> 8) * (MARKER_START_X - MARKER_END_X) / (COURSE_SECTIONS << 8);
}

// Banners slide in from the right, stay for a moment and go
static void SpriteCB_Banner(struct Sprite *sprite)
{
    if (sprite->x > DISPLAY_WIDTH / 2)
        sprite->x -= 4;
    else if (++sprite->data[0] > 40)
        DestroySprite(sprite);
}

// Bounces up from the sea, lower each time
static void SpriteCB_OhNo(struct Sprite *sprite)
{
    s16 y;

    if (sprite->data[0] == 0)
        return;
    sprite->data[0] -= 2;
    sprite->data[1] += 4;
    y = Sin(sprite->data[1] & 0xFF, sprite->data[0] / 2);
    sprite->y2 = (y > 0) ? -y : y;
}

static void SpriteCB_Points(struct Sprite *sprite)
{
    if (++sprite->data[0] & 1)
        sprite->y--;
    if (sprite->data[0] > 50)
        DestroySprite(sprite);
    else if (sprite->data[0] > 30)
        sprite->invisible ^= 1;
}

static void ShowBanner(u8 banner)
{
    u8 spriteId = CreateSprite(&sTemplate_Banner, DISPLAY_WIDTH + 32, 44, 0);

    if (spriteId == MAX_SPRITES)
        return;
    gSprites[spriteId].oam.tileNum += banner * 32;
    if (banner == BANNER_OH_NO)
    {
        gSprites[spriteId].x = DISPLAY_WIDTH / 2;
        gSprites[spriteId].y = 100;
        gSprites[spriteId].data[0] = 128;
        gSprites[spriteId].callback = SpriteCB_OhNo;
    }
}

// ---- Results ----

static void PrintResult(u8 line, const u8 *label, u16 value)
{
    AddTextPrinterParameterized(WIN_RESULTS, FONT_NORMAL, label, 4, line * 15 + 2, TEXT_SKIP_DRAW, NULL);
    ConvertIntToDecimalStringN(gStringVar1, value, STR_CONV_MODE_RIGHT_ALIGN, 5);
    AddTextPrinterParameterized(WIN_RESULTS, FONT_NORMAL, gStringVar1, 94, line * 15 + 2, TEXT_SKIP_DRAW, NULL);
    CopyWindowToVram(WIN_RESULTS, COPYWIN_GFX);
}

// HP left, radness, total, then the best ride. TRUE when A may close the game
static bool8 UpdateResults(void)
{
    u16 total = sSurf->hp + sSurf->radness;
    struct Sprite *sprite = &gSprites[sSurf->pikaSprite];

    if (sSurf->highScore)
        sprite->y2 = -abs(Sin((sSurf->timer * 4) & 0xFF, 10));
    if (sSurf->resultStep == 5)
        return TRUE;
    if (sSurf->timer < 50)
        return FALSE;
    sSurf->timer = 0;
    switch (sSurf->resultStep++)
    {
    case 0:
        DrawStdFrameWithCustomTileAndPalette(WIN_RESULTS, FALSE, FRAME_TILE, PAL_FRAME);
        CopyWindowToVram(WIN_RESULTS, COPYWIN_FULL);
        PrintResult(0, sText_HPLeft, sSurf->hp);
        PlaySE(SE_BALL_TRAY_BALL);
        break;
    case 1:
        PrintResult(1, sText_Radness, sSurf->radness);
        PlaySE(SE_BALL_TRAY_BALL);
        break;
    case 2:
        PrintResult(2, sText_Total, total);
        gSpecialVar_0x8004 = total;
        PlaySE(SE_SUCCESS);
        break;
    case 3:
        if (total > VarGet(VAR_SURF_HIGH_SCORE))
        {
            VarSet(VAR_SURF_HIGH_SCORE, total);
            gSpecialVar_Result = TRUE;
            sSurf->highScore = TRUE;
            AddTextPrinterParameterized(WIN_RESULTS, FONT_NORMAL, sText_NewBest, 4, 47, TEXT_SKIP_DRAW, NULL);
            CopyWindowToVram(WIN_RESULTS, COPYWIN_GFX);
            PlaySE(SE_APPLAUSE);
        }
        else
        {
            PrintResult(3, sText_Best, VarGet(VAR_SURF_HIGH_SCORE));
        }
        break;
    case 4:
        break;
    }
    return FALSE;
}

// ---- The screen ----

static void CB2_InitSurfingPikachu(void)
{
    u8 i;

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetVBlankCallback(NULL);
    ResetBgsAndClearDma3BusyFlags(FALSE);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    CpuFill16(0, (void *)BG_CHAR_ADDR(0), TILE_SIZE_4BPP);
    SetBgTilemapBuffer(0, AllocZeroed(BG_SCREEN_SIZE));
    SetBgTilemapBuffer(BG_SEA, AllocZeroed(BG_SCREEN_SIZE));
    InitWindows(sWindowTemplates);
    DeactivateAllTextPrinters();
    ResetPaletteFade();
    ResetSpriteData();
    FreeAllSpritePalettes();
    ResetTasks();
    ScanlineEffect_Stop();
    ScanlineEffect_Clear();
    m4aSoundVSyncOn();
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    ChangeBgX(BG_SEA, 0, BG_COORD_SET);
    ChangeBgY(BG_SEA, 0, BG_COORD_SET);

    LoadPalette(sSea_Pal, BG_PLTT_ID(PAL_SEA), PLTT_SIZE_4BPP);
    LoadPalette(sWater_Pal, BG_PLTT_ID(PAL_WATER), PLTT_SIZE_4BPP);
    LoadPalette(sIsland_Pal, BG_PLTT_ID(PAL_ISLAND), PLTT_SIZE_4BPP);
    Menu_LoadStdPalAt(BG_PLTT_ID(PAL_TEXT));
    LoadStdWindowGfx(WIN_RESULTS, FRAME_TILE, BG_PLTT_ID(PAL_FRAME));
    LoadBgTiles(BG_SEA, sSea_Gfx, sizeof(sSea_Gfx), 0);
    LoadBgTiles(0, sSea_Gfx + 21 * TILE_SIZE_4BPP / 4, 5 * TILE_SIZE_4BPP, ISLAND_TILE);

    for (i = 0; i < 32; i += 2)
        DrawSlice(i, 0);
    CopyBgTilemapBufferToVram(BG_SEA);

    FillWindowPixelBuffer(WIN_BAR, PIXEL_FILL(1));
    PutWindowTilemap(WIN_BAR);
    CopyWindowToVram(WIN_BAR, COPYWIN_GFX);
    PutWindowTilemap(WIN_HP);
    // The island waits at the left end of the way
    FillBgTilemapBufferRect(0, ISLAND_TILE, 1, 17, 1, 1, PAL_ISLAND);
    FillBgTilemapBufferRect(0, ISLAND_TILE + 1, 2, 17, 1, 1, PAL_ISLAND);
    FillBgTilemapBufferRect(0, ISLAND_TILE + 2, 1, 18, 1, 1, PAL_ISLAND);
    FillBgTilemapBufferRect(0, ISLAND_TILE + 3, 2, 18, 1, 1, PAL_ISLAND);
    FillBgTilemapBufferRect(0, ISLAND_TILE + 4, 3, 18, 16, 1, PAL_ISLAND);
    CopyBgTilemapBufferToVram(0);

    LoadSpriteSheets(sSpriteSheets);
    LoadSpritePalette(&sSpritePalette);
    sSurf->hp = START_HP;
    sSurf->speed = START_SPEED;
    sSurf->angle = ANGLE_FLAT;
    sSurf->waterY = FLAT_WATER_Y;
    sSurf->waterTile = TILE_WATER;
    sSurf->pikaSprite = CreateSprite(&sTemplate_Pikachu, PIKA_X, TO_SCREEN_Y(FLAT_WATER_Y), 2);
    sSurf->spraySprite = CreateSprite(&sTemplate_Spray, PIKA_X + 11, TO_SCREEN_Y(FLAT_WATER_Y) + 4, 1);
    gSprites[sSurf->spraySprite].invisible = TRUE;
    sSurf->markerSprite = CreateSprite(&sTemplate_Marker, MARKER_START_X, MARKER_Y, 0);
    for (i = 0; i < ARRAY_COUNT(sSurf->cloudSprites); i++)
    {
        sSurf->cloudSprites[i] = CreateSprite(&sTemplate_Cloud, 40 + i * 130, 14 + i * 14, 3);
        gSprites[sSurf->cloudSprites[i]].oam.tileNum += i * 32;
    }
    StartSpriteAnim(&gSprites[sSurf->pikaSprite], ANGLE_FLAT - 1);
    PrintHP();

    CreateTask(Task_SurfingPikachu, 0);
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
    ScanlineEffect_SetParams(sWobbleParams);
    SetVBlankCallback(VBlankCB_SurfingPikachu);
    SetMainCallback2(CB2_SurfingPikachu);
}

static void CB2_SurfingPikachu(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB_SurfingPikachu(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ScanlineEffect_InitHBlankDmaTransfer();
}

static void FreeSurfingPikachu(void)
{
    ScanlineEffect_Stop();
    ResetSpriteData();
    FreeAllSpritePalettes();
    FreeAllWindowBuffers();
    Free(GetBgTilemapBuffer(0));
    Free(GetBgTilemapBuffer(BG_SEA));
    ChangeBgX(BG_SEA, 0, BG_COORD_SET);
    ChangeBgY(BG_SEA, 0, BG_COORD_SET);
    FREE_AND_SET_NULL(sSurf);
}

static void UpdateRide(u32 scrollSpeed)
{
    ScrollSea(scrollSpeed);
    sSurf->waterY = GetWater(SAMPLE_X, &sSurf->waterTile);
    UpdatePikachu();
    UpdateSpray();
    MoveClouds();
}

#define tState data[0]

static void Task_SurfingPikachu(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    sSurf->timer++;
    WobbleSea();
    switch (tState)
    {
    case STATE_FADE_IN:
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(BG_SEA);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        // Not PlayBGM: the map music code must know the song changed, or it never brings the map's song back (owner's test, 1 January)
        PlayNewMapMusic(MUS_SURF);
        tState = STATE_START;
        break;
    case STATE_START:
        if (gPaletteFade.active)
            break;
        ShowBanner(BANNER_START);
        tState = STATE_RIDE;
        break;
    case STATE_RIDE:
        UpdateRide(SCROLL_SPEED);
        UpdateDistance();
        UpdateSongSpeed(sSurf->speed);
        sSurf->hp--;
        PrintHP();
        if (sSurf->section >= COURSE_SECTIONS)
        {
            ShowBanner(BANNER_GOAL);
            UpdateSongSpeed(0);
            sSurf->timer = 0;
            tState = STATE_COAST;
        }
        else if (sSurf->hp == 0)
        {
            ShowBanner(BANNER_OH_NO);
            PlaySE(SE_FAILURE);
            UpdateSongSpeed(0);
            sSurf->timer = 0;
            tState = STATE_GAME_OVER;
        }
        else if (JOY_NEW(SELECT_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_COAST:
        UpdateRide(COAST_SPEED);
        if (sSurf->timer >= 120 && sSurf->pikaState == PIKA_RIDING && sSurf->waterY == FLAT_WATER_Y)
        {
            sSurf->pikaState = PIKA_STOPPED;
            SetPikaAnim(ANIM_POSE);
            gSprites[sSurf->spraySprite].invisible = TRUE;
            sSurf->timer = 0;
            tState = STATE_RESULTS;
        }
        break;
    case STATE_RESULTS:
        if (UpdateResults() && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_GAME_OVER:
        UpdateRide(SCROLL_SPEED);
        if (sSurf->pikaState == PIKA_RIDING || sSurf->pikaState == PIKA_LANDING)
        {
            gSprites[sSurf->pikaSprite].y2 = 0;
            sSurf->pikaState = PIKA_STOPPED;
            sSurf->speed = 0;
        }
        if (sSurf->timer >= 128 && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_FADE_OUT:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        FadeOutMapMusic(4);
        tState = STATE_EXIT;
        break;
    case STATE_EXIT:
        if (gPaletteFade.active)
            break;
        m4aSongNumStop(SE_APPLAUSE); // longer than the results may be looked at
        m4aMPlayTempoControl(&gMPlayInfo_BGM, sTempos[0]);
        SetVBlankCallback(NULL);
        DestroyTask(taskId);
        FreeSurfingPikachu();
        SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
        break;
    }
}
