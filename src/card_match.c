// CARD MATCH (owner, 7 December 2026): a Game Corner memory game played at
// the Celadon Game Corner slot machine at (0, 10). Eight cards in two rows of
// four hide four pairs. The player bets 10 to 500 coins, then turns over two
// cards at a time; a pair stays face up, two different cards turn back over.
// Three mistakes end the game. Payout: no mistakes 5x the bet, one 3x, two 1x
// (the bet back), three nothing.
//
// Graphics are in graphics/card_match/, made by
// dev_scripts/card_match/make_gfx.py from the owner's art. Everything this
// screen needs is allocated from the heap while it is open.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "new_menu_helpers.h"
#include "scanline_effect.h"
#include "m4a.h"
#include "overworld.h"
#include "coins.h"
#include "random.h"
#include "quest_log.h"
#include "card_match.h"
#include "constants/songs.h"
#include "constants/coins.h"

#define NUM_CARDS       8
#define NUM_PAIRS       (NUM_CARDS / 2)
#define NUM_COLUMNS     4
#define MAX_MISTAKES    3
#define MIN_BET         10
#define MAX_BET         500
#define BET_STEP_SMALL  10
#define BET_STEP_BIG    100
#define NO_CARD         0xFF
#define NO_BANNER       0xFF
#define FLIP_FRAMES     8   // frames for a card to close (and again to open)
#define FLIP_SHRINK     30  // scale lost each frame: 256 -> 16 (0 would divide by zero)
#define FELT_SCROLL_SPEED 0x40 // 1/256ths of a pixel per frame, on both axes
#define COMPARE_PAUSE   12  // frames between the second card opening and the ding or buzzer

// Card positions: centres of the 64x64 sprites (the card is 54x58 inside it)
#define CARD_X(i)       (33 + ((i) % NUM_COLUMNS) * 58)
#define CARD_Y(i)       (49 + ((i) / NUM_COLUMNS) * 62)

#define TAG_CARD_BACK   0x5300
#define TAG_CARD_FACE   0x5301 // to 0x5304, one for each pair
#define TAG_CURSOR      0x5305
#define TAG_LIVES       0x5306
#define TAG_BANNER      0x5307

enum {
    WIN_TOP,
    WIN_BOTTOM,
};

enum {
    BANNER_PERFECT,
    BANNER_WINNER,
    BANNER_BUST,
};

enum {
    STATE_FADE_IN,
    STATE_WAIT_FADE_IN,
    STATE_CANT_PLAY,
    STATE_BET,
    STATE_PICK,
    STATE_FLIP,
    STATE_COMPARE,
    STATE_SHOW_MISMATCH,
    STATE_RESULT,
    STATE_RESULT_WAIT,
    STATE_PLAY_AGAIN,
    STATE_FADE_OUT,
    STATE_EXIT,
};

enum {
    AFFINE_NORMAL,
    AFFINE_CLOSE,
    AFFINE_OPEN,
};

struct CardMatch
{
    MainCallback exitCallback;
    u16 bet;
    u16 maxBet;
    u16 payout;
    u16 timer;
    u8 cards[NUM_CARDS];      // which pair each card belongs to
    u8 faceUp[NUM_CARDS];     // turned over (picked or matched)
    u8 cardSpriteIds[NUM_CARDS];
    u8 lifeSpriteIds[MAX_MISTAKES];
    u8 bannerSpriteIds[3];
    u8 cursorSpriteId;
    u8 cursor;
    u8 firstPick;
    u8 secondPick;
    u8 mistakes;
    u8 pairsFound;
    u8 flipMask;              // cards turning over now
    u8 flipToFace;
    u8 nextState;
    u8 banner;
};

static EWRAM_DATA struct CardMatch *sCardMatch = NULL;

static void CB2_InitCardMatch(void);
static void CB2_RunCardMatch(void);
static void VBlankCB_CardMatch(void);
static void Task_CardMatch(u8 taskId);

static const u16 sCardBack_Pal[]    = INCBIN_U16("graphics/card_match/card_back.gbapal");
static const u32 sCardBack_Gfx[]    = INCBIN_U32("graphics/card_match/card_back.4bpp");
static const u16 sCardKrabby_Pal[]  = INCBIN_U16("graphics/card_match/card_krabby.gbapal");
static const u32 sCardKrabby_Gfx[]  = INCBIN_U32("graphics/card_match/card_krabby.4bpp");
static const u16 sCardVenonat_Pal[] = INCBIN_U16("graphics/card_match/card_venonat.gbapal");
static const u32 sCardVenonat_Gfx[] = INCBIN_U32("graphics/card_match/card_venonat.4bpp");
static const u16 sCardPoliwag_Pal[] = INCBIN_U16("graphics/card_match/card_poliwag.gbapal");
static const u32 sCardPoliwag_Gfx[] = INCBIN_U32("graphics/card_match/card_poliwag.4bpp");
static const u16 sCardKadabra_Pal[] = INCBIN_U16("graphics/card_match/card_kadabra.gbapal");
static const u32 sCardKadabra_Gfx[] = INCBIN_U32("graphics/card_match/card_kadabra.4bpp");
static const u16 sCursor_Pal[]      = INCBIN_U16("graphics/card_match/cursor.gbapal");
static const u32 sCursor_Gfx[]      = INCBIN_U32("graphics/card_match/cursor.4bpp");
static const u16 sLives_Pal[]       = INCBIN_U16("graphics/card_match/lives.gbapal");
static const u32 sLives_Gfx[]       = INCBIN_U32("graphics/card_match/lives.4bpp");
static const u16 sBannerPerfect_Pal[] = INCBIN_U16("graphics/card_match/banner_perfect.gbapal");
static const u32 sBannerPerfect_Gfx[] = INCBIN_U32("graphics/card_match/banner_perfect.4bpp");
static const u16 sBannerWinner_Pal[]  = INCBIN_U16("graphics/card_match/banner_winner.gbapal");
static const u32 sBannerWinner_Gfx[]  = INCBIN_U32("graphics/card_match/banner_winner.4bpp");
static const u16 sBannerBust_Pal[]    = INCBIN_U16("graphics/card_match/banner_bust.gbapal");
static const u32 sBannerBust_Gfx[]    = INCBIN_U32("graphics/card_match/banner_bust.4bpp");
static const u16 sFelt_Pal[]        = INCBIN_U16("graphics/card_match/felt.gbapal");
static const u32 sFelt_Gfx[]        = INCBIN_U32("graphics/card_match/felt.4bpp");

static const u16 sBlack = RGB_BLACK;

// Multiplier of the bet for 0, 1, 2 and 3 mistakes
static const u8 sPayouts[MAX_MISTAKES + 1] = {5, 3, 1, 0};

static const struct SpriteSheet sSpriteSheets[] = {
    {sCardBack_Gfx,    0x800, TAG_CARD_BACK},
    {sCardKrabby_Gfx,  0x800, TAG_CARD_FACE + 0},
    {sCardVenonat_Gfx, 0x800, TAG_CARD_FACE + 1},
    {sCardPoliwag_Gfx, 0x800, TAG_CARD_FACE + 2},
    {sCardKadabra_Gfx, 0x800, TAG_CARD_FACE + 3},
    {sCursor_Gfx,      0x800, TAG_CURSOR},
    {sLives_Gfx,       0x100, TAG_LIVES},
    {NULL},
};

static const struct SpritePalette sSpritePalettes[] = {
    {sCardBack_Pal,    TAG_CARD_BACK},
    {sCardKrabby_Pal,  TAG_CARD_FACE + 0},
    {sCardVenonat_Pal, TAG_CARD_FACE + 1},
    {sCardPoliwag_Pal, TAG_CARD_FACE + 2},
    {sCardKadabra_Pal, TAG_CARD_FACE + 3},
    {sCursor_Pal,      TAG_CURSOR},
    {sLives_Pal,       TAG_LIVES},
    {NULL},
};

// Loaded only when the game ends, one at a time
static const struct SpriteSheet sBannerSheets[] = {
    [BANNER_PERFECT] = {sBannerPerfect_Gfx, 0xC00, TAG_BANNER},
    [BANNER_WINNER]  = {sBannerWinner_Gfx,  0xC00, TAG_BANNER},
    [BANNER_BUST]    = {sBannerBust_Gfx,    0xC00, TAG_BANNER},
};

static const struct SpritePalette sBannerPalettes[] = {
    [BANNER_PERFECT] = {sBannerPerfect_Pal, TAG_BANNER},
    [BANNER_WINNER]  = {sBannerWinner_Pal,  TAG_BANNER},
    [BANNER_BUST]    = {sBannerBust_Pal,    TAG_BANNER},
};

static const struct OamData sOam_Card = {
    .affineMode = ST_OAM_AFFINE_NORMAL,
    .shape = SPRITE_SHAPE(64x64),
    .size = SPRITE_SIZE(64x64),
    .priority = 1,
};

static const struct OamData sOam_Cursor = {
    .shape = SPRITE_SHAPE(64x64),
    .size = SPRITE_SIZE(64x64),
    .priority = 1,
};

static const struct OamData sOam_Life = {
    .shape = SPRITE_SHAPE(16x16),
    .size = SPRITE_SIZE(16x16),
    .priority = 0,
};

static const struct OamData sOam_Banner = {
    .shape = SPRITE_SHAPE(64x32),
    .size = SPRITE_SIZE(64x32),
    .priority = 0,
};

// The card narrows to almost nothing, its picture changes, then it widens
static const union AffineAnimCmd sAffineAnim_CardNormal[] = {
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_CardClose[] = {
    AFFINEANIMCMD_FRAME(0x100, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(-FLIP_SHRINK, 0, 0, FLIP_FRAMES),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_CardOpen[] = {
    AFFINEANIMCMD_FRAME(0x100 - FLIP_SHRINK * FLIP_FRAMES, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(FLIP_SHRINK, 0, 0, FLIP_FRAMES),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd *const sAffineAnims_Card[] = {
    [AFFINE_NORMAL] = sAffineAnim_CardNormal,
    [AFFINE_CLOSE]  = sAffineAnim_CardClose,
    [AFFINE_OPEN]   = sAffineAnim_CardOpen,
};

static const union AnimCmd sAnim_LifeFull[] = {
    ANIMCMD_FRAME(0, 0),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_LifeUsed[] = {
    ANIMCMD_FRAME(4, 0),
    ANIMCMD_END,
};

static const union AnimCmd *const sAnims_Life[] = {
    sAnim_LifeFull,
    sAnim_LifeUsed,
};

static const struct SpriteTemplate sSpriteTemplate_Card = {
    .tileTag = TAG_CARD_BACK,
    .paletteTag = TAG_CARD_BACK,
    .oam = &sOam_Card,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = sAffineAnims_Card,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_Cursor = {
    .tileTag = TAG_CURSOR,
    .paletteTag = TAG_CURSOR,
    .oam = &sOam_Cursor,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_Life = {
    .tileTag = TAG_LIVES,
    .paletteTag = TAG_LIVES,
    .oam = &sOam_Life,
    .anims = sAnims_Life,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_Banner = {
    .tileTag = TAG_BANNER,
    .paletteTag = TAG_BANNER,
    .oam = &sOam_Banner,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const u8 sText_TopBar[] = _("COINS {STR_VAR_1}   BET {STR_VAR_2}");
static const u8 sText_ChooseBet[] = _("{UP_ARROW}{DOWN_ARROW}{LEFT_ARROW}{RIGHT_ARROW} Bet   A: Deal   B: Quit");
static const u8 sText_PickCard[] = _("Pick a card!");
static const u8 sText_PickAnother[] = _("Pick another card!");
static const u8 sText_Match[] = _("It's a match!");
static const u8 sText_NoMatch[] = _("No match…");
static const u8 sText_WonCoins[] = _("You won {STR_VAR_1} coins!");
static const u8 sText_BetBack[] = _("You got your {STR_VAR_1} coins back.");
static const u8 sText_LostCoins[] = _("You lost {STR_VAR_1} coins…");
static const u8 sText_PlayAgain[] = _("A: Play again   B: Quit");
static const u8 sText_NotEnoughCoins[] = _("You need at least 10 coins to play.");

// White text on a dark grey bar, as on the DEXNAV
static const u8 sColors_Bar[] = {TEXT_COLOR_DARK_GRAY, TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY};

static const struct BgTemplate sBgTemplates[] = {
    {
        // Text bars
        .bg = 0,
        .charBaseIndex = 0,
        .mapBaseIndex = 31,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 0,
        .baseTile = 0x000
    },
    {
        // Table felt
        .bg = 1,
        .charBaseIndex = 2,
        .mapBaseIndex = 30,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 3,
        .baseTile = 0x000
    }
};

static const struct WindowTemplate sWindowTemplates[] = {
    [WIN_TOP] = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 0,
        .width = 30,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x001
    },
    [WIN_BOTTOM] = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 18,
        .width = 30,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x03D
    },
    DUMMY_WIN_TEMPLATE
};

// Called by the Game Corner script (special PlayCardMatch, then waitstate)
void PlayCardMatch(void)
{
    QuestLog_CutRecording();
    sCardMatch = AllocZeroed(sizeof(*sCardMatch));
    sCardMatch->exitCallback = CB2_ReturnToFieldContinueScriptPlayMapMusic;
    SetMainCallback2(CB2_InitCardMatch);
}

// The largest bet the player can make: a multiple of 10, up to 500, and no
// more than they have (owner, 7 December: always up to 500; winnings past
// 9999 coins are lost, as with the slots)
static u16 CardMatch_GetMaxBet(void)
{
    u16 max = GetCoins();

    if (max > MAX_BET)
        max = MAX_BET;
    return max - (max % BET_STEP_SMALL);
}

static void CardMatch_PrintTopBar(void)
{
    ConvertIntToDecimalStringN(gStringVar1, GetCoins(), STR_CONV_MODE_LEFT_ALIGN, 4);
    ConvertIntToDecimalStringN(gStringVar2, sCardMatch->bet, STR_CONV_MODE_LEFT_ALIGN, 3);
    StringExpandPlaceholders(gStringVar4, sText_TopBar);
    FillWindowPixelBuffer(WIN_TOP, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    AddTextPrinterParameterized3(WIN_TOP, FONT_NORMAL, 4, 1, sColors_Bar, TEXT_SKIP_DRAW, gStringVar4);
    CopyWindowToVram(WIN_TOP, COPYWIN_FULL);
}

static void CardMatch_PrintBottomBar(const u8 *text)
{
    FillWindowPixelBuffer(WIN_BOTTOM, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    AddTextPrinterParameterized3(WIN_BOTTOM, FONT_NORMAL, 4, 1, sColors_Bar, TEXT_SKIP_DRAW, text);
    CopyWindowToVram(WIN_BOTTOM, COPYWIN_FULL);
}

// Prints a message with the given number of coins in it
static void CardMatch_PrintCoinMessage(const u8 *text, u16 coins)
{
    ConvertIntToDecimalStringN(gStringVar1, coins, STR_CONV_MODE_LEFT_ALIGN, 4);
    StringExpandPlaceholders(gStringVar4, text);
    CardMatch_PrintBottomBar(gStringVar4);
}

static void CardMatch_ShowCard(u8 card, bool8 face)
{
    struct Sprite *sprite = &gSprites[sCardMatch->cardSpriteIds[card]];
    u16 tag = face ? TAG_CARD_FACE + sCardMatch->cards[card] : TAG_CARD_BACK;

    sprite->sheetTileStart = GetSpriteTileStartByTag(tag);
    sprite->oam.tileNum = sprite->sheetTileStart;
    sprite->oam.paletteNum = IndexOfSpritePaletteTag(tag);
}

static void CardMatch_MoveCursor(void)
{
    gSprites[sCardMatch->cursorSpriteId].x = CARD_X(sCardMatch->cursor);
    gSprites[sCardMatch->cursorSpriteId].y = CARD_Y(sCardMatch->cursor);
}

// Every card face down in a new random order, all three chances back
static void CardMatch_Deal(void)
{
    u8 i, j, temp;

    for (i = 0; i < NUM_CARDS; i++)
    {
        sCardMatch->cards[i] = i / 2;
        sCardMatch->faceUp[i] = FALSE;
    }
    for (i = NUM_CARDS - 1; i > 0; i--)
    {
        j = Random() % (i + 1);
        temp = sCardMatch->cards[i];
        sCardMatch->cards[i] = sCardMatch->cards[j];
        sCardMatch->cards[j] = temp;
    }
    for (i = 0; i < NUM_CARDS; i++)
    {
        CardMatch_ShowCard(i, FALSE);
        StartSpriteAffineAnim(&gSprites[sCardMatch->cardSpriteIds[i]], AFFINE_NORMAL);
    }
    for (i = 0; i < MAX_MISTAKES; i++)
        StartSpriteAnim(&gSprites[sCardMatch->lifeSpriteIds[i]], 0);
    sCardMatch->firstPick = NO_CARD;
    sCardMatch->secondPick = NO_CARD;
    sCardMatch->mistakes = 0;
    sCardMatch->pairsFound = 0;
}

static void CardMatch_CreateSprites(void)
{
    u8 i;

    LoadSpriteSheets(sSpriteSheets);
    LoadSpritePalettes(sSpritePalettes);
    for (i = 0; i < NUM_CARDS; i++)
        sCardMatch->cardSpriteIds[i] = CreateSprite(&sSpriteTemplate_Card, CARD_X(i), CARD_Y(i), 2);
    sCardMatch->cursorSpriteId = CreateSprite(&sSpriteTemplate_Cursor, CARD_X(0), CARD_Y(0), 1);
    gSprites[sCardMatch->cursorSpriteId].invisible = TRUE;
    // POKé BALLS on the right of the top bar: one turns grey for each mistake
    for (i = 0; i < MAX_MISTAKES; i++)
        sCardMatch->lifeSpriteIds[i] = CreateSprite(&sSpriteTemplate_Life, 192 + i * 18, 8, 0);
    sCardMatch->banner = NO_BANNER;
}

static void CardMatch_ShowBanner(u8 banner)
{
    u8 i;
    struct Sprite *sprite;

    LoadSpriteSheet(&sBannerSheets[banner]);
    LoadSpritePalette(&sBannerPalettes[banner]);
    // Three 64x32 pieces side by side make one 192x32 banner
    for (i = 0; i < 3; i++)
    {
        sCardMatch->bannerSpriteIds[i] = CreateSprite(&sSpriteTemplate_Banner, 56 + i * 64, 80, 0);
        sprite = &gSprites[sCardMatch->bannerSpriteIds[i]];
        sprite->sheetTileStart += i * 32;
        sprite->oam.tileNum = sprite->sheetTileStart;
    }
    sCardMatch->banner = banner;
}

static void CardMatch_HideBanner(void)
{
    u8 i;

    if (sCardMatch->banner == NO_BANNER)
        return;
    for (i = 0; i < 3; i++)
        DestroySprite(&gSprites[sCardMatch->bannerSpriteIds[i]]);
    FreeSpriteTilesByTag(TAG_BANNER);
    FreeSpritePaletteByTag(TAG_BANNER);
    sCardMatch->banner = NO_BANNER;
}

// Starts turning over every card in mask; the task goes to nextState after
static void CardMatch_StartFlip(u8 mask, bool8 toFace, u8 nextState)
{
    u8 i;

    for (i = 0; i < NUM_CARDS; i++)
    {
        if (mask & (1 << i))
            StartSpriteAffineAnim(&gSprites[sCardMatch->cardSpriteIds[i]], AFFINE_CLOSE);
    }
    sCardMatch->flipMask = mask;
    sCardMatch->flipToFace = toFace;
    sCardMatch->nextState = nextState;
    sCardMatch->timer = 0;
    PlaySE(SE_CARD_FLIP);
}

// Returns TRUE once the cards being turned over are fully open again
static bool8 CardMatch_UpdateFlip(void)
{
    u8 i;

    sCardMatch->timer++;
    if (sCardMatch->timer == FLIP_FRAMES + 1)
    {
        for (i = 0; i < NUM_CARDS; i++)
        {
            if (sCardMatch->flipMask & (1 << i))
            {
                CardMatch_ShowCard(i, sCardMatch->flipToFace);
                sCardMatch->faceUp[i] = sCardMatch->flipToFace;
                StartSpriteAffineAnim(&gSprites[sCardMatch->cardSpriteIds[i]], AFFINE_OPEN);
            }
        }
    }
    return (sCardMatch->timer > FLIP_FRAMES * 2 + 1);
}

static void CardMatch_HandleCursorInput(void)
{
    u8 cursor = sCardMatch->cursor;
    u8 col = cursor % NUM_COLUMNS;

    if (JOY_NEW(DPAD_LEFT))
        cursor = (col == 0) ? cursor + NUM_COLUMNS - 1 : cursor - 1;
    else if (JOY_NEW(DPAD_RIGHT))
        cursor = (col == NUM_COLUMNS - 1) ? cursor - (NUM_COLUMNS - 1) : cursor + 1;
    else if (JOY_NEW(DPAD_UP) || JOY_NEW(DPAD_DOWN))
        cursor = (cursor + NUM_COLUMNS) % NUM_CARDS;

    if (cursor != sCardMatch->cursor)
    {
        PlaySE(SE_SELECT);
        sCardMatch->cursor = cursor;
        CardMatch_MoveCursor();
    }
}

static void CardMatch_HandleBetInput(void)
{
    s16 bet = sCardMatch->bet;

    if (JOY_REPT(DPAD_UP))
        bet += BET_STEP_SMALL;
    else if (JOY_REPT(DPAD_DOWN))
        bet -= BET_STEP_SMALL;
    else if (JOY_REPT(DPAD_RIGHT))
        bet += BET_STEP_BIG;
    else if (JOY_REPT(DPAD_LEFT))
        bet -= BET_STEP_BIG;

    if (bet > sCardMatch->maxBet)
        bet = sCardMatch->maxBet;
    if (bet < MIN_BET)
        bet = MIN_BET;
    if (bet != sCardMatch->bet)
    {
        PlaySE(SE_SELECT);
        sCardMatch->bet = bet;
        CardMatch_PrintTopBar();
    }
}

// Shows the bet screen, or why the player can't play
static void CardMatch_StartBetting(u8 taskId)
{
    sCardMatch->maxBet = CardMatch_GetMaxBet();
    if (sCardMatch->maxBet < MIN_BET)
    {
        if (sCardMatch->bet > sCardMatch->maxBet)
            sCardMatch->bet = 0;
        CardMatch_PrintTopBar();
        CardMatch_PrintBottomBar(sText_NotEnoughCoins);
        gTasks[taskId].data[0] = STATE_CANT_PLAY;
        return;
    }
    // Keep the last bet if it still fits
    if (sCardMatch->bet < MIN_BET)
        sCardMatch->bet = MIN_BET;
    if (sCardMatch->bet > sCardMatch->maxBet)
        sCardMatch->bet = sCardMatch->maxBet;
    CardMatch_PrintTopBar();
    CardMatch_PrintBottomBar(sText_ChooseBet);
    gTasks[taskId].data[0] = STATE_BET;
}

static void CardMatch_ShowResult(void)
{
    u8 mult = sPayouts[sCardMatch->mistakes];

    sCardMatch->payout = sCardMatch->bet * mult;
    if (sCardMatch->payout != 0)
        AddCoins(sCardMatch->payout);
    gSprites[sCardMatch->cursorSpriteId].invisible = TRUE;
    CardMatch_PrintTopBar();

    if (sCardMatch->mistakes == 0)
    {
        CardMatch_ShowBanner(BANNER_PERFECT);
        PlayFanfare(MUS_SLOTS_JACKPOT);
        CardMatch_PrintCoinMessage(sText_WonCoins, sCardMatch->payout);
    }
    else if (mult > 1)
    {
        CardMatch_ShowBanner(BANNER_WINNER);
        PlayFanfare(MUS_SLOTS_WIN);
        CardMatch_PrintCoinMessage(sText_WonCoins, sCardMatch->payout);
    }
    else if (mult == 1)
    {
        CardMatch_ShowBanner(BANNER_WINNER);
        PlaySE(SE_SHOP);
        CardMatch_PrintCoinMessage(sText_BetBack, sCardMatch->payout);
    }
    else
    {
        CardMatch_ShowBanner(BANNER_BUST);
        PlaySE(SE_FAILURE);
        CardMatch_PrintCoinMessage(sText_LostCoins, sCardMatch->bet);
    }
}

static void CB2_InitCardMatch(void)
{
    u8 x, y, taskId;

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetVBlankCallback(NULL);
    ResetBgsAndClearDma3BusyFlags(FALSE);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    CpuFill16(0, (void *)BG_CHAR_ADDR(0), 0x20); // tile 0 blank, so BG0 is see-through outside the bars
    SetBgTilemapBuffer(0, AllocZeroed(BG_SCREEN_SIZE));
    SetBgTilemapBuffer(1, AllocZeroed(BG_SCREEN_SIZE));
    InitWindows(sWindowTemplates);
    DeactivateAllTextPrinters();
    ResetPaletteFade();
    ResetSpriteData();
    FreeAllSpritePalettes();
    ResetTasks();
    ScanlineEffect_Stop();
    m4aSoundVSyncOn();
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    ChangeBgX(1, 0, BG_COORD_SET);
    ChangeBgY(1, 0, BG_COORD_SET);

    LoadPalette(&sBlack, BG_PLTT_ID(0), PLTT_SIZEOF(1));
    LoadPalette(sFelt_Pal, BG_PLTT_ID(1), PLTT_SIZE_4BPP);
    Menu_LoadStdPalAt(BG_PLTT_ID(15));
    FillBgTilemapBufferRect(0, 0x000, 0, 0, 32, 32, 15);
    // The felt is a 16x16 pattern of four tiles
    LoadBgTiles(1, sFelt_Gfx, 4 * TILE_SIZE_4BPP, 0);
    for (y = 0; y < 32; y++)
    {
        for (x = 0; x < 32; x++)
            FillBgTilemapBufferRect(1, (x & 1) + ((y & 1) << 1), x, y, 1, 1, 1);
    }
    CopyBgTilemapBufferToVram(1);
    PutWindowTilemap(WIN_TOP);
    PutWindowTilemap(WIN_BOTTOM);

    CardMatch_CreateSprites();
    CardMatch_Deal();

    // Everything is drawn before the screen is switched on, and every colour
    // starts black, so the old field picture in VRAM is never shown
    taskId = CreateTask(Task_CardMatch, 0);
    CardMatch_StartBetting(taskId);
    sCardMatch->nextState = gTasks[taskId].data[0];
    gTasks[taskId].data[0] = STATE_FADE_IN;
    CopyBgTilemapBufferToVram(0);
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);

    SetVBlankCallback(VBlankCB_CardMatch);
    SetMainCallback2(CB2_RunCardMatch);
}

static void CB2_RunCardMatch(void)
{
    // The felt drifts up and to the right, a quarter pixel each frame. Its
    // 16x16 pattern fits the 256x256 map exactly, so the wrap is seamless
    ChangeBgX(1, FELT_SCROLL_SPEED, BG_COORD_SUB);
    ChangeBgY(1, FELT_SCROLL_SPEED, BG_COORD_ADD);
    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB_CardMatch(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

#define tState data[0]

static void Task_CardMatch(u8 taskId)
{
    u8 card;
    s16 *data = gTasks[taskId].data;

    switch (tState)
    {
    case STATE_FADE_IN:
        // One frame after setup, so the new tiles and maps are in VRAM
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(1);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        tState = STATE_WAIT_FADE_IN;
        break;
    case STATE_WAIT_FADE_IN:
        if (!gPaletteFade.active)
            tState = sCardMatch->nextState;
        break;
    case STATE_CANT_PLAY:
        if (JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_BET:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SHOP);
            RemoveCoins(sCardMatch->bet);
            CardMatch_PrintTopBar();
            CardMatch_PrintBottomBar(sText_PickCard);
            gSprites[sCardMatch->cursorSpriteId].invisible = FALSE;
            CardMatch_MoveCursor();
            tState = STATE_PICK;
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        else
        {
            CardMatch_HandleBetInput();
        }
        break;
    case STATE_PICK:
        // Once the bet is down the game must be finished, so B does nothing
        if (JOY_NEW(A_BUTTON))
        {
            card = sCardMatch->cursor;
            if (!sCardMatch->faceUp[card])
            {
                if (sCardMatch->firstPick == NO_CARD)
                {
                    sCardMatch->firstPick = card;
                    CardMatch_PrintBottomBar(sText_PickAnother);
                    CardMatch_StartFlip(1 << card, TRUE, STATE_PICK);
                }
                else
                {
                    sCardMatch->secondPick = card;
                    CardMatch_StartFlip(1 << card, TRUE, STATE_COMPARE);
                }
                tState = STATE_FLIP;
            }
        }
        else
        {
            CardMatch_HandleCursorInput();
        }
        break;
    case STATE_FLIP:
        if (CardMatch_UpdateFlip())
        {
            sCardMatch->timer = 0;
            tState = sCardMatch->nextState;
        }
        break;
    case STATE_COMPARE:
        // A short pause with both cards up, then the ding (Lt. Surge's gym
        // switch) or the buzzer (the Cinnabar gym quiz)
        if (++sCardMatch->timer < COMPARE_PAUSE)
            break;
        // The card flip sound has a higher priority than the ding and the
        // buzzer, so while it is still playing they would be skipped
        m4aMPlayStop(&gMPlayInfo_SE1);
        if (sCardMatch->cards[sCardMatch->firstPick] == sCardMatch->cards[sCardMatch->secondPick])
        {
            PlaySE(SE_PIN);
            sCardMatch->pairsFound++;
            sCardMatch->firstPick = NO_CARD;
            sCardMatch->secondPick = NO_CARD;
            if (sCardMatch->pairsFound == NUM_PAIRS)
            {
                tState = STATE_RESULT;
            }
            else
            {
                CardMatch_PrintBottomBar(sText_PickCard);
                tState = STATE_PICK;
            }
        }
        else
        {
            PlaySE(SE_BOO);
            StartSpriteAnim(&gSprites[sCardMatch->lifeSpriteIds[sCardMatch->mistakes]], 1);
            sCardMatch->mistakes++;
            CardMatch_PrintBottomBar(sText_NoMatch);
            sCardMatch->timer = 0;
            tState = STATE_SHOW_MISMATCH;
        }
        break;
    case STATE_SHOW_MISMATCH:
        // Leave the two cards up long enough to remember them
        if (++sCardMatch->timer < 45)
            break;
        if (sCardMatch->mistakes >= MAX_MISTAKES)
        {
            // Out of chances: show where everything was
            u8 mask = 0;

            for (card = 0; card < NUM_CARDS; card++)
            {
                if (!sCardMatch->faceUp[card])
                    mask |= 1 << card;
            }
            gSprites[sCardMatch->cursorSpriteId].invisible = TRUE;
            CardMatch_StartFlip(mask, TRUE, STATE_RESULT);
        }
        else
        {
            CardMatch_StartFlip((1 << sCardMatch->firstPick) | (1 << sCardMatch->secondPick), FALSE, STATE_PICK);
            CardMatch_PrintBottomBar(sText_PickCard);
            sCardMatch->firstPick = NO_CARD;
            sCardMatch->secondPick = NO_CARD;
        }
        tState = STATE_FLIP;
        break;
    case STATE_RESULT:
        CardMatch_ShowResult();
        sCardMatch->timer = 0;
        tState = STATE_RESULT_WAIT;
        break;
    case STATE_RESULT_WAIT:
        if (sCardMatch->timer < 30)
            sCardMatch->timer++;
        else if (IsFanfareTaskInactive() && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            CardMatch_PrintBottomBar(sText_PlayAgain);
            tState = STATE_PLAY_AGAIN;
        }
        break;
    case STATE_PLAY_AGAIN:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SELECT);
            CardMatch_HideBanner();
            CardMatch_Deal();
            CardMatch_StartBetting(taskId);
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        break;
    case STATE_FADE_OUT:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        tState = STATE_EXIT;
        break;
    case STATE_EXIT:
        if (!gPaletteFade.active)
        {
            MainCallback exitCallback = sCardMatch->exitCallback;

            DestroyTask(taskId);
            ResetSpriteData();
            FreeAllSpritePalettes();
            FreeAllWindowBuffers();
            Free(GetBgTilemapBuffer(0));
            Free(GetBgTilemapBuffer(1));
            FREE_AND_SET_NULL(sCardMatch);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
