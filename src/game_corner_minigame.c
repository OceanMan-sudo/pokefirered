// Parts shared by the Celadon Game Corner minigames: CARD MATCH
// (src/card_match.c), HIGHER OR LOWER (src/higher_or_lower.c) and LUCKY NINE
// (src/lucky_nine.c). Moved here from CARD MATCH unchanged on 7 December 2026,
// when the second game was added.
//
// The screen: BG0 holds the text bars (and any windows a game adds), BG1 a
// 16x16 felt pattern that drifts up and to the right. Each game supplies the
// felt's palette (CARD MATCH green, HIGHER OR LOWER yellow).
//
// Graphics are in graphics/card_match/, made by
// dev_scripts/card_match/make_gfx.py from the owner's art.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "new_menu_helpers.h"
#include "scanline_effect.h"
#include "m4a.h"
#include "overworld.h"
#include "coins.h"
#include "quest_log.h"
#include "event_data.h"
#include "game_corner_minigame.h"
#include "constants/songs.h"
#include "constants/coins.h"

static void CB2_RunGameCornerMinigame(void);
static void VBlankCB_GameCornerMinigame(void);

static const u16 sCardBack_Pal[]    = INCBIN_U16("graphics/card_match/card_back.gbapal");
static const u32 sCardBack_Gfx[]    = INCBIN_U32("graphics/card_match/card_back.4bpp");
static const u16 sCursor_Pal[]      = INCBIN_U16("graphics/card_match/cursor.gbapal");
static const u32 sCursor_Gfx[]      = INCBIN_U32("graphics/card_match/cursor.4bpp");
static const u16 sLives_Pal[]       = INCBIN_U16("graphics/card_match/lives.gbapal");
static const u32 sLives_Gfx[]       = INCBIN_U32("graphics/card_match/lives.4bpp");
// JACKPOT! replaced PERFECT! in every game (owner, 8 December 2026)
static const u16 sBannerJackpot_Pal[] = INCBIN_U16("graphics/card_match/banner_jackpot.gbapal");
static const u32 sBannerJackpot_Gfx[] = INCBIN_U32("graphics/card_match/banner_jackpot.4bpp");
static const u16 sBannerWinner_Pal[]  = INCBIN_U16("graphics/card_match/banner_winner.gbapal");
static const u32 sBannerWinner_Gfx[]  = INCBIN_U32("graphics/card_match/banner_winner.4bpp");
static const u16 sBannerBust_Pal[]    = INCBIN_U16("graphics/card_match/banner_bust.gbapal");
static const u32 sBannerBust_Gfx[]    = INCBIN_U32("graphics/card_match/banner_bust.4bpp");
// The felt's tiles; its palette comes from the game
static const u32 sFelt_Gfx[]        = INCBIN_U32("graphics/card_match/felt.4bpp");

static const u16 sBlack = RGB_BLACK;

static const struct SpriteSheet sSpriteSheets[] = {
    {sCardBack_Gfx,    0x800, GCM_TAG_CARD_BACK},
    {sCursor_Gfx,      0x800, GCM_TAG_CURSOR},
    {sLives_Gfx,       0x100, GCM_TAG_LIVES},
    {NULL},
};

static const struct SpritePalette sSpritePalettes[] = {
    {sCardBack_Pal,    GCM_TAG_CARD_BACK},
    {sCursor_Pal,      GCM_TAG_CURSOR},
    {sLives_Pal,       GCM_TAG_LIVES},
    {NULL},
};

// Loaded only when the game ends, one at a time
static const struct SpriteSheet sBannerSheets[] = {
    [GCM_BANNER_JACKPOT] = {sBannerJackpot_Gfx, 0xC00, GCM_TAG_BANNER},
    [GCM_BANNER_WINNER]  = {sBannerWinner_Gfx,  0xC00, GCM_TAG_BANNER},
    [GCM_BANNER_BUST]    = {sBannerBust_Gfx,    0xC00, GCM_TAG_BANNER},
};

static const struct SpritePalette sBannerPalettes[] = {
    [GCM_BANNER_JACKPOT] = {sBannerJackpot_Pal, GCM_TAG_BANNER},
    [GCM_BANNER_WINNER]  = {sBannerWinner_Pal,  GCM_TAG_BANNER},
    [GCM_BANNER_BUST]    = {sBannerBust_Pal,    GCM_TAG_BANNER},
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
    AFFINEANIMCMD_FRAME(-GCM_FLIP_SHRINK, 0, 0, GCM_FLIP_FRAMES),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_CardOpen[] = {
    AFFINEANIMCMD_FRAME(0x100 - GCM_FLIP_SHRINK * GCM_FLIP_FRAMES, 0x100, 0, 0),
    AFFINEANIMCMD_FRAME(GCM_FLIP_SHRINK, 0, 0, GCM_FLIP_FRAMES),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd *const sAffineAnims_Card[] = {
    [GCM_AFFINE_NORMAL] = sAffineAnim_CardNormal,
    [GCM_AFFINE_CLOSE]  = sAffineAnim_CardClose,
    [GCM_AFFINE_OPEN]   = sAffineAnim_CardOpen,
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

const struct SpriteTemplate gGameCornerMinigame_CardTemplate = {
    .tileTag = GCM_TAG_CARD_BACK,
    .paletteTag = GCM_TAG_CARD_BACK,
    .oam = &sOam_Card,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = sAffineAnims_Card,
    .callback = SpriteCallbackDummy,
};

const struct SpriteTemplate gGameCornerMinigame_CursorTemplate = {
    .tileTag = GCM_TAG_CURSOR,
    .paletteTag = GCM_TAG_CURSOR,
    .oam = &sOam_Cursor,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

const struct SpriteTemplate gGameCornerMinigame_LifeTemplate = {
    .tileTag = GCM_TAG_LIVES,
    .paletteTag = GCM_TAG_LIVES,
    .oam = &sOam_Life,
    .anims = sAnims_Life,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sSpriteTemplate_Banner = {
    .tileTag = GCM_TAG_BANNER,
    .paletteTag = GCM_TAG_BANNER,
    .oam = &sOam_Banner,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const u8 sText_TopBar[] = _("COINS {STR_VAR_1}   BET {STR_VAR_2}");
const u8 gText_GameCornerMinigame_ChooseBet[] = _("{UP_ARROW}{DOWN_ARROW}{LEFT_ARROW}{RIGHT_ARROW} Bet   A: Deal   B: Quit");
static const u8 sText_WonCoins[] = _("You won {STR_VAR_1} coins!");
static const u8 sText_BetBack[] = _("You got your {STR_VAR_1} coins back.");
static const u8 sText_LostCoins[] = _("You lost {STR_VAR_1} coins…");
const u8 gText_GameCornerMinigame_PlayAgain[] = _("A: Play again   B: Quit");
static const u8 sText_NotEnoughCoins[] = _("You need at least 10 coins to play.");

// White text on a dark grey bar, as on the DEXNAV
const u8 gGameCornerMinigame_BarColors[] = {TEXT_COLOR_DARK_GRAY, TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY};

// On a marquee box (colour numbers of L9_PANEL_PAL in make_gfx.py)
const u8 gGameCornerMinigame_MarqueeWhite[] = {0, 6, 7};
const u8 gGameCornerMinigame_MarqueeGold[]  = {0, 4, 7};
const u8 gGameCornerMinigame_MarqueeRed[]   = {0, 8, 7};
const u8 gGameCornerMinigame_MarqueeGrey[]  = {0, 9, 7};

// The bulbs' two colours, lit and unlit
static const u16 sBulbColors[2] = {RGB(31, 31, 25), RGB(17, 11, 3)};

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

// Called from a game's special, with its own state already allocated
void GameCornerMinigame_Open(struct GameCornerMinigame *gcm, MainCallback initCallback)
{
    QuestLog_CutRecording();
    gcm->exitCallback = CB2_ReturnToFieldContinueScriptPlayMapMusic;
    gcm->banner = GCM_NO_BANNER;
    SetMainCallback2(initCallback);
}

// Sets up the bars, the felt and the shared sprites while the screen is off.
// The game then makes its own sprites and calls GameCornerMinigame_StartScreen
void GameCornerMinigame_InitScreen(const struct WindowTemplate *windows, const u16 *feltPalette)
{
    u8 x, y;

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetVBlankCallback(NULL);
    ResetBgsAndClearDma3BusyFlags(FALSE);
    InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
    CpuFill16(0, (void *)BG_CHAR_ADDR(0), 0x20); // tile 0 blank, so BG0 is see-through outside the bars
    SetBgTilemapBuffer(0, AllocZeroed(BG_SCREEN_SIZE));
    SetBgTilemapBuffer(1, AllocZeroed(BG_SCREEN_SIZE));
    InitWindows(windows);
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
    LoadPalette(feltPalette, BG_PLTT_ID(1), PLTT_SIZE_4BPP);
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
    PutWindowTilemap(GCM_WIN_TOP);
    PutWindowTilemap(GCM_WIN_BOTTOM);

    LoadSpriteSheets(sSpriteSheets);
    LoadSpritePalettes(sSpritePalettes);
}

// Everything is drawn before the screen is switched on, and every colour
// starts black, so the old field picture in VRAM is never shown
void GameCornerMinigame_StartScreen(void)
{
    CopyBgTilemapBufferToVram(0);
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
    SetVBlankCallback(VBlankCB_GameCornerMinigame);
    SetMainCallback2(CB2_RunGameCornerMinigame);
}

// One frame after StartScreen, so the new tiles and maps are in VRAM
void GameCornerMinigame_ShowScreen(void)
{
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(0);
    ShowBg(1);
    BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
}

// Frees everything InitScreen and the game's sprites took, and puts the
// felt's scroll back, so nothing is left behind for the field
void GameCornerMinigame_FreeScreen(void)
{
    ChangeBgX(1, 0, BG_COORD_SET);
    ChangeBgY(1, 0, BG_COORD_SET);
    ResetSpriteData();
    FreeAllSpritePalettes();
    FreeAllWindowBuffers();
    Free(GetBgTilemapBuffer(0));
    Free(GetBgTilemapBuffer(1));
}

static void CB2_RunGameCornerMinigame(void)
{
    // The felt drifts up and to the right, a quarter pixel each frame. Its
    // 16x16 pattern fits the 256x256 map exactly, so the wrap is seamless
    ChangeBgX(1, GCM_FELT_SCROLL_SPEED, BG_COORD_SUB);
    ChangeBgY(1, GCM_FELT_SCROLL_SPEED, BG_COORD_ADD);
    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB_GameCornerMinigame(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

// The largest bet the player can make: a multiple of 10, up to 500, and no
// more than they have (owner, 7 December: always up to 500; winnings past
// 9999 coins are lost, as with the slots)
static u16 GetMaxBet(void)
{
    u16 max = GetCoins();

    if (max > GCM_MAX_BET)
        max = GCM_MAX_BET;
    return max - (max % GCM_BET_STEP_SMALL);
}

void GameCornerMinigame_PrintBar(u8 windowId, const u8 *text)
{
    FillWindowPixelBuffer(windowId, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    AddTextPrinterParameterized3(windowId, FONT_NORMAL, 4, 1, gGameCornerMinigame_BarColors, TEXT_SKIP_DRAW, text);
    CopyWindowToVram(windowId, COPYWIN_FULL);
}

void GameCornerMinigame_PrintTopBar(struct GameCornerMinigame *gcm)
{
    ConvertIntToDecimalStringN(gStringVar1, GetCoins(), STR_CONV_MODE_LEFT_ALIGN, 4);
    ConvertIntToDecimalStringN(gStringVar2, gcm->bet, STR_CONV_MODE_LEFT_ALIGN, 3);
    StringExpandPlaceholders(gStringVar4, sText_TopBar);
    GameCornerMinigame_PrintBar(GCM_WIN_TOP, gStringVar4);
}

// Prints a message with the given number of coins in it in the bottom bar
void GameCornerMinigame_PrintCoinMessage(const u8 *text, u16 coins)
{
    ConvertIntToDecimalStringN(gStringVar1, coins, STR_CONV_MODE_LEFT_ALIGN, 4);
    StringExpandPlaceholders(gStringVar4, text);
    GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, gStringVar4);
}

// Shows the bet screen (TRUE), or why the player can't play (FALSE)
bool8 GameCornerMinigame_StartBetting(struct GameCornerMinigame *gcm)
{
    gcm->maxBet = GetMaxBet();
    if (gcm->maxBet < GCM_MIN_BET)
    {
        if (gcm->bet > gcm->maxBet)
            gcm->bet = 0;
        GameCornerMinigame_PrintTopBar(gcm);
        GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, sText_NotEnoughCoins);
        return FALSE;
    }
    // Keep the last bet if it still fits
    if (gcm->bet < GCM_MIN_BET)
        gcm->bet = GCM_MIN_BET;
    if (gcm->bet > gcm->maxBet)
        gcm->bet = gcm->maxBet;
    GameCornerMinigame_PrintTopBar(gcm);
    GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, gText_GameCornerMinigame_ChooseBet);
    return TRUE;
}

void GameCornerMinigame_HandleBetInput(struct GameCornerMinigame *gcm)
{
    s16 bet = gcm->bet;

    if (JOY_REPT(DPAD_UP))
        bet += GCM_BET_STEP_SMALL;
    else if (JOY_REPT(DPAD_DOWN))
        bet -= GCM_BET_STEP_SMALL;
    else if (JOY_REPT(DPAD_RIGHT))
        bet += GCM_BET_STEP_BIG;
    else if (JOY_REPT(DPAD_LEFT))
        bet -= GCM_BET_STEP_BIG;

    if (bet > gcm->maxBet)
        bet = gcm->maxBet;
    if (bet < GCM_MIN_BET)
        bet = GCM_MIN_BET;
    if (bet != gcm->bet)
    {
        PlaySE(SE_SELECT);
        gcm->bet = bet;
        GameCornerMinigame_PrintTopBar(gcm);
    }
}

// Takes the bet from the COIN CASE. Called once, when the game starts
void GameCornerMinigame_PlaceBet(struct GameCornerMinigame *gcm)
{
    PlaySE(SE_SHOP);
    RemoveCoins(gcm->bet);
    GameCornerMinigame_PrintTopBar(gcm);
}

static void ShowBanner(struct GameCornerMinigame *gcm, u8 banner)
{
    u8 i;
    struct Sprite *sprite;

    LoadSpriteSheet(&sBannerSheets[banner]);
    LoadSpritePalette(&sBannerPalettes[banner]);
    // Three 64x32 pieces side by side make one 192x32 banner
    for (i = 0; i < 3; i++)
    {
        gcm->bannerSpriteIds[i] = CreateSprite(&sSpriteTemplate_Banner, 56 + i * 64, 80, 0);
        sprite = &gSprites[gcm->bannerSpriteIds[i]];
        sprite->sheetTileStart += i * 32;
        sprite->oam.tileNum = sprite->sheetTileStart;
    }
    gcm->banner = banner;
}

void GameCornerMinigame_HideBanner(struct GameCornerMinigame *gcm)
{
    u8 i;

    if (gcm->banner == GCM_NO_BANNER)
        return;
    for (i = 0; i < 3; i++)
        DestroySprite(&gSprites[gcm->bannerSpriteIds[i]]);
    FreeSpriteTilesByTag(GCM_TAG_BANNER);
    FreeSpritePaletteByTag(GCM_TAG_BANNER);
    gcm->banner = GCM_NO_BANNER;
}

// Pays out multiplier x the bet (the bet was taken when the game started) and
// shows the banner, tune and message. Called once at the end of each game
void GameCornerMinigame_ShowResult(struct GameCornerMinigame *gcm, u8 multiplier, bool8 jackpot, u16 jackpotFlag)
{
    gcm->payout = gcm->bet * multiplier;
    if (gcm->payout != 0)
        AddCoins(gcm->payout); // stops at the COIN CASE's 9999
    GameCornerMinigame_PrintTopBar(gcm);

    if (jackpot)
    {
        FlagSet(jackpotFlag);
        ShowBanner(gcm, GCM_BANNER_JACKPOT);
        PlayFanfare(MUS_SLOTS_JACKPOT);
        GameCornerMinigame_PrintCoinMessage(sText_WonCoins, gcm->payout);
    }
    else if (multiplier > 1)
    {
        ShowBanner(gcm, GCM_BANNER_WINNER);
        PlayFanfare(MUS_SLOTS_WIN);
        GameCornerMinigame_PrintCoinMessage(sText_WonCoins, gcm->payout);
    }
    else if (multiplier == 1)
    {
        ShowBanner(gcm, GCM_BANNER_WINNER);
        PlaySE(SE_SHOP);
        GameCornerMinigame_PrintCoinMessage(sText_BetBack, gcm->payout);
    }
    else
    {
        ShowBanner(gcm, GCM_BANNER_BUST);
        PlaySE(SE_FAILURE);
        GameCornerMinigame_PrintCoinMessage(sText_LostCoins, gcm->bet);
    }
}

// Called every frame by a game with marquee boxes: the bulbs swap lit and
// unlit every GCM_BULB_FRAMES. canBlink must be FALSE until the screen has
// faded in and from when it starts fading out, or a bulb would flash
void GameCornerMinigame_BlinkBulbs(struct GameCornerMinigame *gcm, bool8 canBlink)
{
    if (!canBlink || gPaletteFade.active)
        return;
    if (++gcm->bulbTimer < GCM_BULB_FRAMES)
        return;
    gcm->bulbTimer = 0;
    gcm->bulbPhase ^= 1;
    LoadPalette(&sBulbColors[gcm->bulbPhase], BG_PLTT_ID(GCM_MARQUEE_PAL) + GCM_BULB_A, PLTT_SIZEOF(1));
    LoadPalette(&sBulbColors[gcm->bulbPhase ^ 1], BG_PLTT_ID(GCM_MARQUEE_PAL) + GCM_BULB_B, PLTT_SIZEOF(1));
}

// Points a sprite at another loaded picture and palette (a card turning over)
void GameCornerMinigame_SetSpriteGfx(u8 spriteId, u16 tag)
{
    struct Sprite *sprite = &gSprites[spriteId];

    sprite->sheetTileStart = GetSpriteTileStartByTag(tag);
    sprite->oam.tileNum = sprite->sheetTileStart;
    sprite->oam.paletteNum = IndexOfSpritePaletteTag(tag);
}
