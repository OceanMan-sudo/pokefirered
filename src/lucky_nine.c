// LUCKY NINE (owner, 8 December 2026): a Game Corner card game played at the
// three usable slot machines in the column x = 6 of the Celadon Game Corner.
// The player bets 10 to 500 coins. Nine face-down cards lie in a 3x3 grid;
// each one turned over adds its POKéMON's value to the payout (added, not
// multiplied). The player can cash out once the payout is at least 1x. A
// VOLTORB loses the bet and everything built up; turning over all seven safe
// cards is the 10x JACKPOT.
//
// The screen, bet, cards, banners and payout are shared with CARD MATCH and
// HIGHER OR LOWER in src/game_corner_minigame.c. LUCKY NINE's cards are
// smaller (36x38 in the same 64x64 sprite, so the shared turning animation
// works unchanged) and have their own Rocket card back and cursor; they and
// the red felt are in graphics/lucky_nine/, made by
// dev_scripts/card_match/make_gfx.py.
// Rules and odds: docs/owner_notes/2026-12-08_lucky_nine.md.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "m4a.h"
#include "random.h"
#include "sound.h"
#include "lucky_nine.h"
#include "game_corner_minigame.h"
#include "constants/songs.h"

#define NUM_CARDS       9
#define GRID_SIZE       3
#define NUM_SAFE        7   // every card but the two VOLTORB
#define JACKPOT_MULT    10
#define CURSOR_CASH_OUT NUM_CARDS // the cursor is on the CASH OUT button
#define START_CARD      4   // the cursor starts on the middle card
#define BUST_PAUSE_MAX  90  // most frames to wait for SELF-DESTRUCT to finish

// Card positions: centres of the 64x64 sprites (the card is 36x38 inside it).
// Must match SMALL in dev_scripts/card_match/make_gfx.py
#define CARD_X(i)       (26 + ((i) % GRID_SIZE) * 42)
#define CARD_Y(i)       (38 + ((i) / GRID_SIZE) * 42)

// Own sprite tags, after the five card fronts
#define TAG_BACK        (GCM_TAG_FACES + NUM_KINDS)
#define TAG_CURSOR      (GCM_TAG_FACES + NUM_KINDS + 1)

// In the order of L9_SPECIES in make_gfx.py
enum {
    KIND_WOBBUFFET,
    KIND_KOFFING,
    KIND_ARBOK,
    KIND_MEOWTH,
    KIND_VOLTORB,
    NUM_KINDS,
};

enum {
    WIN_LEGEND = GCM_WIN_COUNT,
    WIN_PAYOUT,
    WIN_CASH_OUT,
};

enum {
    STATE_FADE_IN,
    STATE_WAIT_FADE_IN,
    STATE_CANT_PLAY,
    STATE_BET,
    STATE_ENTER_PICK,
    STATE_PICK,
    STATE_FLIP,
    STATE_REVEALED,
    STATE_BUST,
    STATE_REVEAL_REST,
    STATE_RESULT,
    STATE_RESULT_WAIT,
    STATE_PLAY_AGAIN,
    STATE_FADE_OUT,
    STATE_EXIT,
};

struct LuckyNine
{
    struct GameCornerMinigame gcm; // bet, payout, banner
    u16 timer;
    u16 flipMask;                  // cards turning over now (bit per card)
    u8 cards[NUM_CARDS];           // KIND_* of each card, shuffled each round
    u8 faceUp[NUM_CARDS];
    u8 cardSpriteIds[NUM_CARDS];
    u8 cursorSpriteId;
    u8 cursor;                     // 0-8 a card, or CURSOR_CASH_OUT
    u8 lastCard;                   // where the cursor goes back to from CASH OUT
    u8 picked;                     // the card just turned over
    u8 value;                      // the payout so far, in bets (0-6)
    u8 safeFound;                  // safe cards turned over
    u8 bust;
    u8 jackpot;
    u8 nextState;
};

static EWRAM_DATA struct LuckyNine *sLuckyNine = NULL;

static void CB2_InitLuckyNine(void);
static void Task_LuckyNine(u8 taskId);

// The nine cards of every round (owner, 8 December: a KOFFING became a fourth
// WOBBUFFET so the odds sit near the other games')
static const u8 sDeck[NUM_CARDS] = {
    KIND_WOBBUFFET, KIND_WOBBUFFET, KIND_WOBBUFFET, KIND_WOBBUFFET,
    KIND_KOFFING, KIND_ARBOK, KIND_MEOWTH,
    KIND_VOLTORB, KIND_VOLTORB,
};

// What each card adds to the payout, in bets (VOLTORB ends the game)
static const u8 sValues[NUM_KINDS] = {
    [KIND_WOBBUFFET] = 0,
    [KIND_KOFFING]   = 1,
    [KIND_ARBOK]     = 2,
    [KIND_MEOWTH]    = 3,
    [KIND_VOLTORB]   = 0,
};

// How many of each are in sDeck
static const u8 sCounts[NUM_KINDS] = {
    [KIND_WOBBUFFET] = 4,
    [KIND_KOFFING]   = 1,
    [KIND_ARBOK]     = 1,
    [KIND_MEOWTH]    = 1,
    [KIND_VOLTORB]   = 2,
};

static const u16 sCardWobbuffet_Pal[] = INCBIN_U16("graphics/lucky_nine/card_wobbuffet.gbapal");
static const u32 sCardWobbuffet_Gfx[] = INCBIN_U32("graphics/lucky_nine/card_wobbuffet.4bpp");
static const u16 sCardKoffing_Pal[]   = INCBIN_U16("graphics/lucky_nine/card_koffing.gbapal");
static const u32 sCardKoffing_Gfx[]   = INCBIN_U32("graphics/lucky_nine/card_koffing.4bpp");
static const u16 sCardArbok_Pal[]     = INCBIN_U16("graphics/lucky_nine/card_arbok.gbapal");
static const u32 sCardArbok_Gfx[]     = INCBIN_U32("graphics/lucky_nine/card_arbok.4bpp");
static const u16 sCardMeowth_Pal[]    = INCBIN_U16("graphics/lucky_nine/card_meowth.gbapal");
static const u32 sCardMeowth_Gfx[]    = INCBIN_U32("graphics/lucky_nine/card_meowth.4bpp");
static const u16 sCardVoltorb_Pal[]   = INCBIN_U16("graphics/lucky_nine/card_voltorb.gbapal");
static const u32 sCardVoltorb_Gfx[]   = INCBIN_U32("graphics/lucky_nine/card_voltorb.4bpp");
static const u16 sCardBack_Pal[]      = INCBIN_U16("graphics/lucky_nine/card_back.gbapal");
static const u32 sCardBack_Gfx[]      = INCBIN_U32("graphics/lucky_nine/card_back.4bpp");
static const u16 sCursor_Pal[]        = INCBIN_U16("graphics/lucky_nine/cursor.gbapal");
static const u32 sCursor_Gfx[]        = INCBIN_U32("graphics/lucky_nine/cursor.4bpp");
// Same tiles as CARD MATCH's felt (loaded by the shared code), own palette
static const u16 sFeltRed_Pal[]       = INCBIN_U16("graphics/lucky_nine/felt_red.gbapal");

static const struct SpriteSheet sSpriteSheets[] = {
    {sCardWobbuffet_Gfx, 0x800, GCM_TAG_FACES + KIND_WOBBUFFET},
    {sCardKoffing_Gfx,   0x800, GCM_TAG_FACES + KIND_KOFFING},
    {sCardArbok_Gfx,     0x800, GCM_TAG_FACES + KIND_ARBOK},
    {sCardMeowth_Gfx,    0x800, GCM_TAG_FACES + KIND_MEOWTH},
    {sCardVoltorb_Gfx,   0x800, GCM_TAG_FACES + KIND_VOLTORB},
    {sCardBack_Gfx,      0x800, TAG_BACK},
    {sCursor_Gfx,        0x800, TAG_CURSOR},
    {NULL},
};

static const struct SpritePalette sSpritePalettes[] = {
    {sCardWobbuffet_Pal, GCM_TAG_FACES + KIND_WOBBUFFET},
    {sCardKoffing_Pal,   GCM_TAG_FACES + KIND_KOFFING},
    {sCardArbok_Pal,     GCM_TAG_FACES + KIND_ARBOK},
    {sCardMeowth_Pal,    GCM_TAG_FACES + KIND_MEOWTH},
    {sCardVoltorb_Pal,   GCM_TAG_FACES + KIND_VOLTORB},
    {sCardBack_Pal,      TAG_BACK},
    {sCursor_Pal,        TAG_CURSOR},
    {NULL},
};

static const u8 sText_Wobbuffet[] = _("WOBBUFFET");
static const u8 sText_Koffing[] = _("KOFFING");
static const u8 sText_Arbok[] = _("ARBOK");
static const u8 sText_Meowth[] = _("MEOWTH");
static const u8 sText_Voltorb[] = _("VOLTORB");
static const u8 *const sNames[NUM_KINDS] = {
    [KIND_WOBBUFFET] = sText_Wobbuffet,
    [KIND_KOFFING]   = sText_Koffing,
    [KIND_ARBOK]     = sText_Arbok,
    [KIND_MEOWTH]    = sText_Meowth,
    [KIND_VOLTORB]   = sText_Voltorb,
};
// The legend, most valuable first
static const u8 sLegendOrder[NUM_KINDS] = {KIND_MEOWTH, KIND_ARBOK, KIND_KOFFING, KIND_WOBBUFFET, KIND_VOLTORB};
static const u8 sText_Value[] = _("+{STR_VAR_1}×");
static const u8 sText_Bust[] = _("BUST");
static const u8 sText_Payout[] = _("PAYOUT");
static const u8 sText_CashOut[] = _("CASH OUT");
static const u8 sText_CashOutSelected[] = _("▶CASH OUT");
static const u8 sText_PickACard[] = _("Pick a card!   A: Turn over");
static const u8 sText_PickOrCashOut[] = _("Pick a card!   START: Cash out");
static const u8 sText_CashOutPrompt[] = _("A: Cash out");
static const u8 sText_SelfDestruct[] = _("VOLTORB used SELF-DESTRUCT!");

// Grey: a legend line once all of that POKéMON are found, CASH OUT under 1x
static const u8 sColors_Disabled[] = {TEXT_COLOR_DARK_GRAY, TEXT_COLOR_LIGHT_GRAY, TEXT_COLOR_DARK_GRAY};

static const struct WindowTemplate sWindowTemplates[] = {
    [GCM_WIN_TOP] = GCM_WINDOW_TOP,
    [GCM_WIN_BOTTOM] = GCM_WINDOW_BOTTOM,
    // What each POKéMON is worth, right of the grid
    [WIN_LEGEND] = {
        .bg = 0,
        .tilemapLeft = 17,
        .tilemapTop = 2,
        .width = 13,
        .height = 10,
        .paletteNum = 15,
        .baseBlock = GCM_WINDOW_FREE_BLOCK
    },
    [WIN_PAYOUT] = {
        .bg = 0,
        .tilemapLeft = 17,
        .tilemapTop = 12,
        .width = 13,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = GCM_WINDOW_FREE_BLOCK + 130
    },
    [WIN_CASH_OUT] = {
        .bg = 0,
        .tilemapLeft = 17,
        .tilemapTop = 15,
        .width = 13,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = GCM_WINDOW_FREE_BLOCK + 156
    },
    DUMMY_WIN_TEMPLATE
};

// Called by the Game Corner script (special PlayLuckyNine, then waitstate)
void PlayLuckyNine(void)
{
    sLuckyNine = AllocZeroed(sizeof(*sLuckyNine));
    GameCornerMinigame_Open(&sLuckyNine->gcm, CB2_InitLuckyNine);
}

static bool8 CanCashOut(void)
{
    return !sLuckyNine->bust && sLuckyNine->value >= 1;
}

static u8 CountFaceUp(u8 kind)
{
    u8 i, count = 0;

    for (i = 0; i < NUM_CARDS; i++)
    {
        if (sLuckyNine->faceUp[i] && sLuckyNine->cards[i] == kind)
            count++;
    }
    return count;
}

// Text right-aligned in a 13-tile window, 4 pixels from its edge
static void PrintRight(u8 windowId, u8 y, const u8 *colors, const u8 *text)
{
    s32 x = 13 * 8 - 4 - GetStringWidth(FONT_NORMAL, text, 0);

    AddTextPrinterParameterized3(windowId, FONT_NORMAL, x, y, colors, TEXT_SKIP_DRAW, text);
}

// Each POKéMON and what it adds; a line turns grey once all of them are found
static void PrintLegend(void)
{
    u8 i, kind;
    const u8 *colors;

    FillWindowPixelBuffer(WIN_LEGEND, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    for (i = 0; i < NUM_KINDS; i++)
    {
        kind = sLegendOrder[i];
        colors = (kind != KIND_VOLTORB && CountFaceUp(kind) == sCounts[kind])
               ? sColors_Disabled : gGameCornerMinigame_BarColors;
        AddTextPrinterParameterized3(WIN_LEGEND, FONT_NORMAL, 4, 1 + i * 16, colors, TEXT_SKIP_DRAW, sNames[kind]);
        if (kind == KIND_VOLTORB)
        {
            PrintRight(WIN_LEGEND, 1 + i * 16, colors, sText_Bust);
        }
        else
        {
            ConvertIntToDecimalStringN(gStringVar1, sValues[kind], STR_CONV_MODE_LEFT_ALIGN, 1);
            StringExpandPlaceholders(gStringVar4, sText_Value);
            PrintRight(WIN_LEGEND, 1 + i * 16, colors, gStringVar4);
        }
    }
    CopyWindowToVram(WIN_LEGEND, COPYWIN_FULL);
}

// What cashing out would pay now
static void PrintPayout(void)
{
    FillWindowPixelBuffer(WIN_PAYOUT, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    AddTextPrinterParameterized3(WIN_PAYOUT, FONT_NORMAL, 4, 1, gGameCornerMinigame_BarColors, TEXT_SKIP_DRAW, sText_Payout);
    ConvertIntToDecimalStringN(gStringVar1, sLuckyNine->bust ? 0 : sLuckyNine->gcm.bet * sLuckyNine->value,
                               STR_CONV_MODE_LEFT_ALIGN, 4);
    PrintRight(WIN_PAYOUT, 1, gGameCornerMinigame_BarColors, gStringVar1);
    CopyWindowToVram(WIN_PAYOUT, COPYWIN_FULL);
}

// The CASH OUT button: grey under 1x, with an arrow while the cursor is on it
static void PrintCashOut(void)
{
    const u8 *text = (sLuckyNine->cursor == CURSOR_CASH_OUT) ? sText_CashOutSelected : sText_CashOut;
    s32 x = (13 * 8 - GetStringWidth(FONT_NORMAL, text, 0)) / 2;

    FillWindowPixelBuffer(WIN_CASH_OUT, PIXEL_FILL(TEXT_COLOR_DARK_GRAY));
    AddTextPrinterParameterized3(WIN_CASH_OUT, FONT_NORMAL, x, 1,
                                 CanCashOut() ? gGameCornerMinigame_BarColors : sColors_Disabled,
                                 TEXT_SKIP_DRAW, text);
    CopyWindowToVram(WIN_CASH_OUT, COPYWIN_FULL);
}

// The red frame sits on the chosen card; on CASH OUT it hides and the button
// shows an arrow instead
static void UpdateCursor(void)
{
    struct Sprite *cursor = &gSprites[sLuckyNine->cursorSpriteId];

    if (sLuckyNine->cursor == CURSOR_CASH_OUT)
    {
        cursor->invisible = TRUE;
    }
    else
    {
        cursor->invisible = FALSE;
        cursor->x = CARD_X(sLuckyNine->cursor);
        cursor->y = CARD_Y(sLuckyNine->cursor);
    }
    PrintCashOut();
}

static void PrintPickMessage(void)
{
    if (sLuckyNine->cursor == CURSOR_CASH_OUT)
        GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, sText_CashOutPrompt);
    else
        GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, CanCashOut() ? sText_PickOrCashOut : sText_PickACard);
}

static void ShowCard(u8 i, bool8 face)
{
    u16 tag = face ? GCM_TAG_FACES + sLuckyNine->cards[i] : TAG_BACK;

    GameCornerMinigame_SetSpriteGfx(sLuckyNine->cardSpriteIds[i], tag);
}

// A new round: the nine cards shuffled and face down, nothing won yet
static void LuckyNine_Deal(void)
{
    u8 i, j, tmp;

    for (i = 0; i < NUM_CARDS; i++)
        sLuckyNine->cards[i] = sDeck[i];
    for (i = NUM_CARDS - 1; i > 0; i--)
    {
        j = Random() % (i + 1);
        tmp = sLuckyNine->cards[i];
        sLuckyNine->cards[i] = sLuckyNine->cards[j];
        sLuckyNine->cards[j] = tmp;
    }
    for (i = 0; i < NUM_CARDS; i++)
    {
        sLuckyNine->faceUp[i] = FALSE;
        ShowCard(i, FALSE);
        StartSpriteAffineAnim(&gSprites[sLuckyNine->cardSpriteIds[i]], GCM_AFFINE_NORMAL);
    }
    sLuckyNine->value = 0;
    sLuckyNine->safeFound = 0;
    sLuckyNine->bust = FALSE;
    sLuckyNine->jackpot = FALSE;
    sLuckyNine->flipMask = 0;
    sLuckyNine->cursor = START_CARD;
    sLuckyNine->lastCard = START_CARD;
    UpdateCursor();
    // The frame only shows once the bet is placed
    gSprites[sLuckyNine->cursorSpriteId].invisible = TRUE;
    PrintLegend();
    PrintPayout();
}

static void LuckyNine_CreateSprites(void)
{
    u8 i;
    struct SpriteTemplate cardTemplate = gGameCornerMinigame_CardTemplate;
    struct SpriteTemplate cursorTemplate = gGameCornerMinigame_CursorTemplate;

    LoadSpriteSheets(sSpriteSheets);
    LoadSpritePalettes(sSpritePalettes);
    // The shared card and cursor, with LUCKY NINE's smaller pictures
    cardTemplate.tileTag = TAG_BACK;
    cardTemplate.paletteTag = TAG_BACK;
    cursorTemplate.tileTag = TAG_CURSOR;
    cursorTemplate.paletteTag = TAG_CURSOR;
    for (i = 0; i < NUM_CARDS; i++)
        sLuckyNine->cardSpriteIds[i] = CreateSprite(&cardTemplate, CARD_X(i), CARD_Y(i), 2);
    sLuckyNine->cursorSpriteId = CreateSprite(&cursorTemplate, CARD_X(START_CARD), CARD_Y(START_CARD), 1);
}

// Starts turning over every card in mask (bit per card) to its face; the task
// goes to nextState after
static void StartFlip(u16 mask, u8 nextState)
{
    u8 i;

    for (i = 0; i < NUM_CARDS; i++)
    {
        if (mask & (1 << i))
            StartSpriteAffineAnim(&gSprites[sLuckyNine->cardSpriteIds[i]], GCM_AFFINE_CLOSE);
    }
    sLuckyNine->flipMask = mask;
    sLuckyNine->nextState = nextState;
    sLuckyNine->timer = 0;
    PlaySE(SE_CARD_FLIP);
}

// Returns TRUE once the cards being turned over are fully open again
static bool8 UpdateFlip(void)
{
    u8 i;

    sLuckyNine->timer++;
    if (sLuckyNine->timer == GCM_FLIP_FRAMES + 1)
    {
        for (i = 0; i < NUM_CARDS; i++)
        {
            if (sLuckyNine->flipMask & (1 << i))
            {
                ShowCard(i, TRUE);
                sLuckyNine->faceUp[i] = TRUE;
                StartSpriteAffineAnim(&gSprites[sLuckyNine->cardSpriteIds[i]], GCM_AFFINE_OPEN);
                // SELF-DESTRUCT the moment a picked VOLTORB shows (owner)
                if (i == sLuckyNine->picked && sLuckyNine->cards[i] == KIND_VOLTORB
                 && sLuckyNine->flipMask == (1 << i))
                {
                    m4aMPlayStop(&gMPlayInfo_SE1);
                    PlaySE(SE_M_SELF_DESTRUCT);
                }
            }
        }
    }
    return (sLuckyNine->timer > GCM_FLIP_FRAMES * 2 + 1);
}

static u16 FaceDownMask(void)
{
    u8 i;
    u16 mask = 0;

    for (i = 0; i < NUM_CARDS; i++)
    {
        if (!sLuckyNine->faceUp[i])
            mask |= 1 << i;
    }
    return mask;
}

// Moves the cursor around the grid. Right from the right-hand column, or
// START from anywhere, goes to CASH OUT once it can be used; Left or Up comes
// back to the card it left. Nothing wraps
static void HandlePickInput(void)
{
    u8 cursor = sLuckyNine->cursor;
    u8 col, row;

    if (cursor == CURSOR_CASH_OUT)
    {
        if (JOY_NEW(DPAD_LEFT | DPAD_UP))
            cursor = sLuckyNine->lastCard;
    }
    else
    {
        col = cursor % GRID_SIZE;
        row = cursor / GRID_SIZE;
        if (JOY_NEW(START_BUTTON))
        {
            if (CanCashOut())
                cursor = CURSOR_CASH_OUT;
        }
        else if (JOY_NEW(DPAD_UP))
        {
            if (row > 0)
                cursor -= GRID_SIZE;
        }
        else if (JOY_NEW(DPAD_DOWN))
        {
            if (row < GRID_SIZE - 1)
                cursor += GRID_SIZE;
        }
        else if (JOY_NEW(DPAD_LEFT))
        {
            if (col > 0)
                cursor--;
        }
        else if (JOY_NEW(DPAD_RIGHT))
        {
            if (col < GRID_SIZE - 1)
                cursor++;
            else if (CanCashOut())
                cursor = CURSOR_CASH_OUT;
        }
        if (cursor == CURSOR_CASH_OUT)
            sLuckyNine->lastCard = sLuckyNine->cursor;
    }

    if (cursor != sLuckyNine->cursor)
    {
        PlaySE(SE_SELECT);
        sLuckyNine->cursor = cursor;
        UpdateCursor();
        PrintPickMessage();
    }
}

static void LuckyNine_StartBetting(u8 taskId)
{
    if (GameCornerMinigame_StartBetting(&sLuckyNine->gcm))
        gTasks[taskId].data[0] = STATE_BET;
    else
        gTasks[taskId].data[0] = STATE_CANT_PLAY;
}

static void LuckyNine_ShowResult(void)
{
    u8 mult;

    if (sLuckyNine->bust)
        mult = 0;
    else if (sLuckyNine->jackpot)
        mult = JACKPOT_MULT;
    else
        mult = sLuckyNine->value;
    gSprites[sLuckyNine->cursorSpriteId].invisible = TRUE;
    GameCornerMinigame_ShowResult(&sLuckyNine->gcm, mult, sLuckyNine->jackpot);
}

static void CB2_InitLuckyNine(void)
{
    u8 taskId;

    GameCornerMinigame_InitScreen(sWindowTemplates, sFeltRed_Pal);
    // The shared set-up places only the two text bars on the screen
    PutWindowTilemap(WIN_LEGEND);
    PutWindowTilemap(WIN_PAYOUT);
    PutWindowTilemap(WIN_CASH_OUT);
    LuckyNine_CreateSprites();
    LuckyNine_Deal();

    taskId = CreateTask(Task_LuckyNine, 0);
    LuckyNine_StartBetting(taskId);
    sLuckyNine->nextState = gTasks[taskId].data[0];
    gTasks[taskId].data[0] = STATE_FADE_IN;
    GameCornerMinigame_StartScreen();
}

#define tState data[0]

// Input is read only in STATE_CANT_PLAY, STATE_BET, STATE_PICK,
// STATE_RESULT_WAIT and STATE_PLAY_AGAIN, never while cards are turning over
// or a result is showing
static void Task_LuckyNine(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    u8 kind;

    switch (tState)
    {
    case STATE_FADE_IN:
        GameCornerMinigame_ShowScreen();
        tState = STATE_WAIT_FADE_IN;
        break;
    case STATE_WAIT_FADE_IN:
        if (!gPaletteFade.active)
            tState = sLuckyNine->nextState;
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
            // The bet is taken once, here; the game then can't be left until
            // it ends, so B does nothing
            GameCornerMinigame_PlaceBet(&sLuckyNine->gcm);
            PrintPayout();
            tState = STATE_ENTER_PICK;
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        else
        {
            GameCornerMinigame_HandleBetInput(&sLuckyNine->gcm);
        }
        break;
    case STATE_ENTER_PICK:
        UpdateCursor();
        PrintPickMessage();
        tState = STATE_PICK;
        break;
    case STATE_PICK:
        if (JOY_NEW(A_BUTTON))
        {
            if (sLuckyNine->cursor == CURSOR_CASH_OUT)
            {
                // Pays at once, no YES/NO (owner)
                PlaySE(SE_SELECT);
                tState = STATE_RESULT;
            }
            else if (!sLuckyNine->faceUp[sLuckyNine->cursor])
            {
                sLuckyNine->picked = sLuckyNine->cursor;
                StartFlip(1 << sLuckyNine->picked, STATE_REVEALED);
                tState = STATE_FLIP;
            }
            // A face-up card can't be picked again: nothing happens
        }
        else
        {
            HandlePickInput();
        }
        break;
    case STATE_FLIP:
        if (UpdateFlip())
        {
            sLuckyNine->timer = 0;
            tState = sLuckyNine->nextState;
        }
        break;
    case STATE_REVEALED:
        kind = sLuckyNine->cards[sLuckyNine->picked];
        if (kind == KIND_VOLTORB)
        {
            sLuckyNine->bust = TRUE;
            sLuckyNine->value = 0;
            gSprites[sLuckyNine->cursorSpriteId].invisible = TRUE;
            GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, sText_SelfDestruct);
            PrintPayout();
            PrintCashOut();
            sLuckyNine->timer = 0;
            tState = STATE_BUST;
            break;
        }
        // A short pause with the card up, then the ding, as in CARD MATCH
        if (++sLuckyNine->timer < GCM_COMPARE_PAUSE)
            break;
        sLuckyNine->safeFound++;
        sLuckyNine->value += sValues[kind];
        if (sValues[kind] != 0)
        {
            // The card flip sound has a higher priority than the ding
            m4aMPlayStop(&gMPlayInfo_SE1);
            PlaySE(SE_PIN);
        }
        PrintLegend();
        PrintPayout();
        if (sLuckyNine->safeFound == NUM_SAFE)
        {
            sLuckyNine->jackpot = TRUE;
            gSprites[sLuckyNine->cursorSpriteId].invisible = TRUE;
            tState = STATE_REVEAL_REST;
        }
        else
        {
            tState = STATE_ENTER_PICK;
        }
        break;
    case STATE_BUST:
        // Let SELF-DESTRUCT play out before the other cards turn over
        if (++sLuckyNine->timer < BUST_PAUSE_MAX && (sLuckyNine->timer < 20 || IsSEPlaying()))
            break;
        tState = STATE_REVEAL_REST;
        break;
    case STATE_REVEAL_REST:
        // Every card still face down turns over, to show where the rest were
        if (FaceDownMask() != 0)
        {
            StartFlip(FaceDownMask(), STATE_RESULT);
            tState = STATE_FLIP;
        }
        else
        {
            tState = STATE_RESULT;
        }
        break;
    case STATE_RESULT:
        // Run once per round, so the payout is made once
        LuckyNine_ShowResult();
        PrintCashOut();
        sLuckyNine->timer = 0;
        tState = STATE_RESULT_WAIT;
        break;
    case STATE_RESULT_WAIT:
        if (sLuckyNine->timer < 30)
            sLuckyNine->timer++;
        else if (IsFanfareTaskInactive() && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, gText_GameCornerMinigame_PlayAgain);
            tState = STATE_PLAY_AGAIN;
        }
        break;
    case STATE_PLAY_AGAIN:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SELECT);
            GameCornerMinigame_HideBanner(&sLuckyNine->gcm);
            LuckyNine_Deal();
            LuckyNine_StartBetting(taskId);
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
            MainCallback exitCallback = sLuckyNine->gcm.exitCallback;

            DestroyTask(taskId);
            GameCornerMinigame_FreeScreen();
            FREE_AND_SET_NULL(sLuckyNine);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
