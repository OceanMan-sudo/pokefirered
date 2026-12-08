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
#define BULB_FRAMES     16  // frames between the panel's bulbs blinking

// The side panel, style A "marquee" (owner, 8 December): pictures drawn by
// make_gfx.py (L9_PANEL_*, L9_BUTTON_*), text placed on them so the capitals
// (pixel rows 3-10 of a line) sit evenly inside. All in window pixels
#define PANEL_PAL       13  // BG palettes for the panel and the button
#define BUTTON_PAL      14
#define PANEL_TILES     (13 * 12)
#define BUTTON_TILES    (11 * 3)
#define PANEL_TEXT_LEFT 10  // names start here
#define PANEL_INK_RIGHT 93  // values end here
#define PANEL_LINE_Y    7   // first legend line
#define PANEL_LINE_GAP  13
#define PANEL_PAYOUT_Y  76  // below the gold divider (rows 73-74)
#define BUTTON_LEFT     8   // the button's frame, x 8-79, y 3-20
#define BUTTON_WIDTH    72
#define BUTTON_TEXT_Y   5
#define BULB_A          10  // palette colours the bulbs use
#define BULB_B          11

enum {
    BUTTON_READY,
    BUTTON_SELECTED,
    BUTTON_GREY,
};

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
    WIN_PANEL = GCM_WIN_COUNT, // what each POKéMON adds, and the PAYOUT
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
    u8 bulbTimer;
    u8 bulbPhase;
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
static const u16 sPanel_Pal[]         = INCBIN_U16("graphics/lucky_nine/panel.gbapal");
static const u32 sPanel_Gfx[]         = INCBIN_U32("graphics/lucky_nine/panel.4bpp");
static const u16 sButton_Pal[]        = INCBIN_U16("graphics/lucky_nine/cash_out.gbapal");
static const u32 sButton_Gfx[]        = INCBIN_U32("graphics/lucky_nine/cash_out.4bpp"); // ready, selected, grey

// The bulbs' two colours: lit and unlit, swapped every BULB_FRAMES
static const u16 sBulbColors[2] = {RGB(31, 31, 25), RGB(17, 11, 3)};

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
static const u8 sText_PickACard[] = _("Pick a card!   A: Turn over");
static const u8 sText_PickOrCashOut[] = _("Pick a card!   START: Cash out");
static const u8 sText_CashOutPrompt[] = _("A: Cash out");
static const u8 sText_SelfDestruct[] = _("VOLTORB used SELF-DESTRUCT!");

// Text on the panel's own palette (background 0: the picture shows through)
static const u8 sColors_Name[]   = {0, 6, 7};
static const u8 sColors_Value[]  = {0, 4, 7};
static const u8 sColors_Bust[]   = {0, 8, 7};
static const u8 sColors_Found[]  = {0, 9, 7}; // all of that POKéMON are up
// On the button's palette
static const u8 sColors_Button[]     = {0, 6, 7};
static const u8 sColors_ButtonGrey[] = {0, 13, 14};

static const struct WindowTemplate sWindowTemplates[] = {
    [GCM_WIN_TOP] = GCM_WINDOW_TOP,
    [GCM_WIN_BOTTOM] = GCM_WINDOW_BOTTOM,
    // The marquee panel right of the grid, one row below the top bar
    [WIN_PANEL] = {
        .bg = 0,
        .tilemapLeft = 17,
        .tilemapTop = 3,
        .width = 13,
        .height = 12,
        .paletteNum = PANEL_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK
    },
    // The CASH OUT button below it
    [WIN_CASH_OUT] = {
        .bg = 0,
        .tilemapLeft = 18,
        .tilemapTop = 15,
        .width = 11,
        .height = 3,
        .paletteNum = BUTTON_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK + PANEL_TILES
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

// Text whose ink (all but the last column, the shadow) ends at PANEL_INK_RIGHT
static void PrintPanelRight(u8 y, const u8 *colors, const u8 *text)
{
    s32 x = PANEL_INK_RIGHT + 2 - GetStringWidth(FONT_NORMAL, text, 0);

    AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, x, y, colors, TEXT_SKIP_DRAW, text);
}

// The panel: each POKéMON and what it adds (a line greys once all of them
// are found), then what cashing out would pay now
static void DrawPanel(void)
{
    u8 i, kind, y;
    bool8 found;

    CopyToWindowPixelBuffer(WIN_PANEL, sPanel_Gfx, PANEL_TILES * TILE_SIZE_4BPP, 0);
    for (i = 0; i < NUM_KINDS; i++)
    {
        kind = sLegendOrder[i];
        y = PANEL_LINE_Y + i * PANEL_LINE_GAP;
        found = (kind != KIND_VOLTORB && CountFaceUp(kind) == sCounts[kind]);
        AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, PANEL_TEXT_LEFT, y,
                                     found ? sColors_Found : sColors_Name, TEXT_SKIP_DRAW, sNames[kind]);
        if (kind == KIND_VOLTORB)
        {
            PrintPanelRight(y, sColors_Bust, sText_Bust);
        }
        else
        {
            ConvertIntToDecimalStringN(gStringVar1, sValues[kind], STR_CONV_MODE_LEFT_ALIGN, 1);
            StringExpandPlaceholders(gStringVar4, sText_Value);
            PrintPanelRight(y, found ? sColors_Found : sColors_Value, gStringVar4);
        }
    }
    AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, PANEL_TEXT_LEFT, PANEL_PAYOUT_Y,
                                 sColors_Value, TEXT_SKIP_DRAW, sText_Payout);
    ConvertIntToDecimalStringN(gStringVar1, sLuckyNine->bust ? 0 : sLuckyNine->gcm.bet * sLuckyNine->value,
                               STR_CONV_MODE_LEFT_ALIGN, 4);
    PrintPanelRight(PANEL_PAYOUT_Y, sColors_Name, gStringVar1);
    CopyWindowToVram(WIN_PANEL, COPYWIN_FULL);
}

// The CASH OUT button: red once it can be used (a bright gold outline and
// diamonds while the cursor is on it), grey before. The text is centred on its ink
static void DrawCashOut(void)
{
    u8 look;
    s32 x = BUTTON_LEFT + (BUTTON_WIDTH - (GetStringWidth(FONT_NORMAL, sText_CashOut, 0) - 1)) / 2;

    if (!CanCashOut())
        look = BUTTON_GREY;
    else if (sLuckyNine->cursor == CURSOR_CASH_OUT)
        look = BUTTON_SELECTED;
    else
        look = BUTTON_READY;
    CopyToWindowPixelBuffer(WIN_CASH_OUT, sButton_Gfx + look * BUTTON_TILES * TILE_SIZE_4BPP / 4,
                            BUTTON_TILES * TILE_SIZE_4BPP, 0);
    AddTextPrinterParameterized3(WIN_CASH_OUT, FONT_NORMAL, x, BUTTON_TEXT_Y,
                                 look == BUTTON_GREY ? sColors_ButtonGrey : sColors_Button,
                                 TEXT_SKIP_DRAW, sText_CashOut);
    CopyWindowToVram(WIN_CASH_OUT, COPYWIN_FULL);
}

// The bulbs swap lit and unlit, only while the screen isn't fading
static void UpdateBulbs(u8 state)
{
    if (state < STATE_CANT_PLAY || state >= STATE_FADE_OUT || gPaletteFade.active)
        return;
    if (++sLuckyNine->bulbTimer < BULB_FRAMES)
        return;
    sLuckyNine->bulbTimer = 0;
    sLuckyNine->bulbPhase ^= 1;
    LoadPalette(&sBulbColors[sLuckyNine->bulbPhase], BG_PLTT_ID(PANEL_PAL) + BULB_A, PLTT_SIZEOF(1));
    LoadPalette(&sBulbColors[sLuckyNine->bulbPhase ^ 1], BG_PLTT_ID(PANEL_PAL) + BULB_B, PLTT_SIZEOF(1));
}

// The red frame sits on the chosen card; on CASH OUT it hides and the button
// shows gold diamonds instead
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
    DrawCashOut();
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
    DrawPanel();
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
    PutWindowTilemap(WIN_PANEL);
    PutWindowTilemap(WIN_CASH_OUT);
    LoadPalette(sPanel_Pal, BG_PLTT_ID(PANEL_PAL), PLTT_SIZE_4BPP);
    LoadPalette(sButton_Pal, BG_PLTT_ID(BUTTON_PAL), PLTT_SIZE_4BPP);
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

    UpdateBulbs(tState);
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
            DrawPanel();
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
            DrawPanel();
            DrawCashOut();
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
        DrawPanel();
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
        DrawCashOut();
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
