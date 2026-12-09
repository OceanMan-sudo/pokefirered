// HIGHER OR LOWER (owner, 7 December 2026): a Game Corner card game played at
// the three usable slot machines in the column x = 5 of the Celadon Game
// Corner. The player bets 10 to 500 coins. Two cards lie side by side: the
// left face up with its POKéMON's base stat total (BST) under it, the right
// face down. The player guesses whether the face-down POKéMON's BST is higher
// or lower. A right guess moves the revealed card to the left and deals a new
// face-down card; the player can then cash out or carry on. A wrong guess
// loses the bet; five right guesses end the game with the top payout.
//
// The screen, bet, cards, banners and payout are shared with CARD MATCH in
// src/game_corner_minigame.c. Card fronts and the purple felt are in
// graphics/higher_or_lower/, made by dev_scripts/card_match/make_gfx.py.
// Rules and payouts: docs/owner_notes/2026-12-07_higher_or_lower.md.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "m4a.h"
#include "random.h"
#include "pokemon.h"
#include "higher_or_lower.h"
#include "game_corner_minigame.h"
#include "constants/flags.h"
#include "constants/songs.h"
#include "constants/species.h"

#define NUM_POKEMON     10
#define MAX_STREAK      5   // right guesses that end the game with the top payout
#define NUM_SLOTS       2   // the left (face up) and right (face down) cards
#define SLOT_LEFT       0
#define SLOT_RIGHT      1
#define GUESS_PAUSE     45  // frames the answer stays on screen before play goes on

// Card positions: centres of the 64x64 sprites (the card is 54x58 inside it).
// Must match preview_hol in dev_scripts/card_match/make_gfx.py
#define CARD_X(slot)    ((slot) == SLOT_LEFT ? 52 : 188)
#define CARD_Y          64

// The marquee boxes (owner, 8 December: LUCKY NINE's style), pictures drawn
// by make_gfx.py (HOL_BOXES), text placed on them so the capitals (pixel rows
// 3-10 of a line) sit evenly inside. All in window pixels
#define BST_TILES       (9 * 3)
#define MENU_TILES      (10 * 6)
#define PAYOUT_TILES    (22 * 3)
#define BOX_TEXT_Y      5   // the one line of a BST or PAYOUT box
#define BST_INNER_LEFT  8   // inside the BST box's frame: x 8-63, y 5-17
#define BST_INNER_WIDTH 56
#define PAYOUT_INNER_LEFT  6  // inside the PAYOUT box's frame: x 6-169, y 5-17
#define PAYOUT_INNER_WIDTH 164
#define MENU_ARROW_X    12
#define MENU_TEXT_X     20
#define MENU_LINE_Y     5
#define MENU_LINE_GAP   12

enum {
    WIN_BST_LEFT = GCM_WIN_COUNT,
    WIN_BST_RIGHT,
    WIN_MENU,
    WIN_PAYOUT,
};

enum {
    OPTION_HIGHER,
    OPTION_LOWER,
    OPTION_CASH_OUT,
    NUM_OPTIONS,
};

enum {
    STATE_FADE_IN,
    STATE_WAIT_FADE_IN,
    STATE_CANT_PLAY,
    STATE_BET,
    STATE_FLIP,
    STATE_ENTER_CHOOSE,
    STATE_CHOOSE,
    STATE_COMPARE,
    STATE_SHOW_ANSWER,
    STATE_RESULT,
    STATE_RESULT_WAIT,
    STATE_PLAY_AGAIN,
    STATE_FADE_OUT,
    STATE_EXIT,
};

struct HigherOrLower
{
    struct GameCornerMinigame gcm; // bet, payout, banner
    u16 timer;
    u8 cards[NUM_SLOTS];          // index into sSpecies of each card
    u8 faceUp[NUM_SLOTS];
    u8 cardSpriteIds[NUM_SLOTS];
    u8 streakSpriteIds[MAX_STREAK];
    u8 streak;                    // right guesses so far
    u8 lost;                      // the last guess was wrong
    u8 guess;                     // OPTION_HIGHER or OPTION_LOWER
    u8 option;                    // menu cursor
    u8 flipMask;                  // cards turning over now
    u8 flipToFace[NUM_SLOTS];
    u8 nextState;
};

static EWRAM_DATA struct HigherOrLower *sHigherOrLower = NULL;

static void CB2_InitHigherOrLower(void);
static void Task_HigherOrLower(u8 taskId);

// In the order of HOL_SPECIES in make_gfx.py. The BSTs are read from
// gSpeciesInfo, so a change to a POKéMON's stats carries over
static const u16 sSpecies[NUM_POKEMON] = {
    SPECIES_WEEDLE,
    SPECIES_MARILL,
    SPECIES_PIKACHU,
    SPECIES_GLOOM,
    SPECIES_RATICATE,
    SPECIES_MISDREAVUS,
    SPECIES_DEWGONG,
    SPECIES_SCIZOR,
    SPECIES_ARCANINE,
    SPECIES_DRAGONITE,
};

static const u16 sCardWeedle_Pal[]     = INCBIN_U16("graphics/higher_or_lower/card_weedle.gbapal");
static const u32 sCardWeedle_Gfx[]     = INCBIN_U32("graphics/higher_or_lower/card_weedle.4bpp");
static const u16 sCardMarill_Pal[]     = INCBIN_U16("graphics/higher_or_lower/card_marill.gbapal");
static const u32 sCardMarill_Gfx[]     = INCBIN_U32("graphics/higher_or_lower/card_marill.4bpp");
static const u16 sCardPikachu_Pal[]    = INCBIN_U16("graphics/higher_or_lower/card_pikachu.gbapal");
static const u32 sCardPikachu_Gfx[]    = INCBIN_U32("graphics/higher_or_lower/card_pikachu.4bpp");
static const u16 sCardGloom_Pal[]      = INCBIN_U16("graphics/higher_or_lower/card_gloom.gbapal");
static const u32 sCardGloom_Gfx[]      = INCBIN_U32("graphics/higher_or_lower/card_gloom.4bpp");
static const u16 sCardRaticate_Pal[]   = INCBIN_U16("graphics/higher_or_lower/card_raticate.gbapal");
static const u32 sCardRaticate_Gfx[]   = INCBIN_U32("graphics/higher_or_lower/card_raticate.4bpp");
static const u16 sCardMisdreavus_Pal[] = INCBIN_U16("graphics/higher_or_lower/card_misdreavus.gbapal");
static const u32 sCardMisdreavus_Gfx[] = INCBIN_U32("graphics/higher_or_lower/card_misdreavus.4bpp");
static const u16 sCardDewgong_Pal[]    = INCBIN_U16("graphics/higher_or_lower/card_dewgong.gbapal");
static const u32 sCardDewgong_Gfx[]    = INCBIN_U32("graphics/higher_or_lower/card_dewgong.4bpp");
static const u16 sCardScizor_Pal[]     = INCBIN_U16("graphics/higher_or_lower/card_scizor.gbapal");
static const u32 sCardScizor_Gfx[]     = INCBIN_U32("graphics/higher_or_lower/card_scizor.4bpp");
static const u16 sCardArcanine_Pal[]   = INCBIN_U16("graphics/higher_or_lower/card_arcanine.gbapal");
static const u32 sCardArcanine_Gfx[]   = INCBIN_U32("graphics/higher_or_lower/card_arcanine.4bpp");
static const u16 sCardDragonite_Pal[]  = INCBIN_U16("graphics/higher_or_lower/card_dragonite.gbapal");
static const u32 sCardDragonite_Gfx[]  = INCBIN_U32("graphics/higher_or_lower/card_dragonite.4bpp");
// Same tiles as CARD MATCH's felt (loaded by the shared code), own palette
static const u16 sFeltOrange_Pal[]     = INCBIN_U16("graphics/higher_or_lower/felt_orange.gbapal"); // purple until 8 December (owner)
// The marquee boxes all share one palette
static const u16 sBox_Pal[]            = INCBIN_U16("graphics/higher_or_lower/box_bst.gbapal");
static const u32 sBoxBst_Gfx[]         = INCBIN_U32("graphics/higher_or_lower/box_bst.4bpp");
static const u32 sBoxMenu_Gfx[]        = INCBIN_U32("graphics/higher_or_lower/box_menu.4bpp");
static const u32 sBoxPayout_Gfx[]      = INCBIN_U32("graphics/higher_or_lower/box_payout.4bpp");

// Multiplier of the bet when cashing out after 0 to 5 right guesses (owner,
// 7 December; a wrong guess pays nothing). Includes the bet
static const u8 sPayouts[MAX_STREAK + 1] = {0, 1, 1, 2, 3, 5};

static const struct SpriteSheet sSpriteSheets[] = {
    {sCardWeedle_Gfx,     0x800, GCM_TAG_FACES + 0},
    {sCardMarill_Gfx,     0x800, GCM_TAG_FACES + 1},
    {sCardPikachu_Gfx,    0x800, GCM_TAG_FACES + 2},
    {sCardGloom_Gfx,      0x800, GCM_TAG_FACES + 3},
    {sCardRaticate_Gfx,   0x800, GCM_TAG_FACES + 4},
    {sCardMisdreavus_Gfx, 0x800, GCM_TAG_FACES + 5},
    {sCardDewgong_Gfx,    0x800, GCM_TAG_FACES + 6},
    {sCardScizor_Gfx,     0x800, GCM_TAG_FACES + 7},
    {sCardArcanine_Gfx,   0x800, GCM_TAG_FACES + 8},
    {sCardDragonite_Gfx,  0x800, GCM_TAG_FACES + 9},
    {NULL},
};

static const struct SpritePalette sSpritePalettes[] = {
    {sCardWeedle_Pal,     GCM_TAG_FACES + 0},
    {sCardMarill_Pal,     GCM_TAG_FACES + 1},
    {sCardPikachu_Pal,    GCM_TAG_FACES + 2},
    {sCardGloom_Pal,      GCM_TAG_FACES + 3},
    {sCardRaticate_Pal,   GCM_TAG_FACES + 4},
    {sCardMisdreavus_Pal, GCM_TAG_FACES + 5},
    {sCardDewgong_Pal,    GCM_TAG_FACES + 6},
    {sCardScizor_Pal,     GCM_TAG_FACES + 7},
    {sCardArcanine_Pal,   GCM_TAG_FACES + 8},
    {sCardDragonite_Pal,  GCM_TAG_FACES + 9},
    {NULL},
};

static const u8 sText_Bst[] = _("BST ");
static const u8 sText_Unknown[] = _("???");
static const u8 sText_PayoutLabel[] = _("PAYOUT ");
static const u8 sText_NextLabel[] = _("   NEXT ");
static const u8 sText_HigherOrLower[] = _("Higher or lower?   A: Choose");
static const u8 sText_KeepGoing[] = _("Higher, lower or cash out?");
static const u8 sText_Right[] = _("Right!");
static const u8 sText_Wrong[] = _("Wrong…");
static const u8 sText_Arrow[] = _("▶");
static const u8 sText_Higher[] = _("HIGHER");
static const u8 sText_Lower[] = _("LOWER");
static const u8 sText_CashOut[] = _("CASH OUT");
static const u8 *const sOptionTexts[NUM_OPTIONS] = {
    [OPTION_HIGHER]   = sText_Higher,
    [OPTION_LOWER]    = sText_Lower,
    [OPTION_CASH_OUT] = sText_CashOut,
};


static const struct WindowTemplate sWindowTemplates[] = {
    [GCM_WIN_TOP] = GCM_WINDOW_TOP,
    [GCM_WIN_BOTTOM] = GCM_WINDOW_BOTTOM,
    // Boxes under the cards for the BSTs (centred under them)
    [WIN_BST_LEFT] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 12,
        .width = 9,
        .height = 3,
        .paletteNum = GCM_MARQUEE_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK
    },
    [WIN_BST_RIGHT] = {
        .bg = 0,
        .tilemapLeft = 19,
        .tilemapTop = 12,
        .width = 9,
        .height = 3,
        .paletteNum = GCM_MARQUEE_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK + BST_TILES
    },
    // HIGHER / LOWER / CASH OUT, between the cards
    [WIN_MENU] = {
        .bg = 0,
        .tilemapLeft = 10,
        .tilemapTop = 5,
        .width = 10,
        .height = 6,
        .paletteNum = GCM_MARQUEE_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK + BST_TILES * 2
    },
    // What cashing out pays now and after one more right guess
    [WIN_PAYOUT] = {
        .bg = 0,
        .tilemapLeft = 4,
        .tilemapTop = 15,
        .width = 22,
        .height = 3,
        .paletteNum = GCM_MARQUEE_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK + BST_TILES * 2 + MENU_TILES
    },
    DUMMY_WIN_TEMPLATE
};

// Called by the Game Corner script (special PlayHigherOrLower, then waitstate)
void PlayHigherOrLower(void)
{
    sHigherOrLower = AllocZeroed(sizeof(*sHigherOrLower));
    GameCornerMinigame_Open(&sHigherOrLower->gcm, CB2_InitHigherOrLower);
}

static u16 GetBst(u8 card)
{
    const struct SpeciesInfo *info = &gSpeciesInfo[sSpecies[card]];

    return info->baseHP + info->baseAttack + info->baseDefense
         + info->baseSpeed + info->baseSpAttack + info->baseSpDefense;
}

// Any of the ten except the face-up card and any POKéMON with the same BST,
// each with the same chance. Earlier cards can come back
static u8 DrawCard(u8 faceUp)
{
    u8 eligible[NUM_POKEMON];
    u8 i, count = 0;

    for (i = 0; i < NUM_POKEMON; i++)
    {
        if (i != faceUp && GetBst(i) != GetBst(faceUp))
            eligible[count++] = i;
    }
    if (count == 0) // only if all ten had the same BST
        return faceUp == 0 ? 1 : 0;
    return eligible[Random() % count];
}

static void HigherOrLower_PrintBottomBar(const u8 *text)
{
    GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, text);
}

// A window on the felt: hidden by making it see-through
static void HideWindow(u8 windowId)
{
    FillWindowPixelBuffer(windowId, PIXEL_FILL(TEXT_COLOR_TRANSPARENT));
    CopyWindowToVram(windowId, COPYWIN_FULL);
}

// Prints pieces of text side by side, each in its own colour, the whole
// line centred on its ink (all but the last column, the shadow) in a box
static void PrintCentredPieces(u8 windowId, u8 left, u8 width, const u8 *const *texts, const u8 *const *colors, u8 count)
{
    u8 i;
    s32 total = 0, x;

    for (i = 0; i < count; i++)
        total += GetStringWidth(FONT_NORMAL, texts[i], 0);
    x = left + (width - (total - 1)) / 2;
    for (i = 0; i < count; i++)
    {
        AddTextPrinterParameterized3(windowId, FONT_NORMAL, x, BOX_TEXT_Y, colors[i], TEXT_SKIP_DRAW, texts[i]);
        x += GetStringWidth(FONT_NORMAL, texts[i], 0);
    }
}

// "BST" in gold and the number (or ??? while the card is face down) in white
static void PrintBst(u8 slot)
{
    u8 windowId = (slot == SLOT_LEFT) ? WIN_BST_LEFT : WIN_BST_RIGHT;
    const u8 *texts[2];
    const u8 *colors[2];

    texts[0] = sText_Bst;
    colors[0] = gGameCornerMinigame_MarqueeGold;
    if (sHigherOrLower->faceUp[slot])
    {
        ConvertIntToDecimalStringN(gStringVar1, GetBst(sHigherOrLower->cards[slot]), STR_CONV_MODE_LEFT_ALIGN, 3);
        texts[1] = gStringVar1;
    }
    else
    {
        texts[1] = sText_Unknown;
    }
    colors[1] = gGameCornerMinigame_MarqueeWhite;
    CopyToWindowPixelBuffer(windowId, sBoxBst_Gfx, BST_TILES * TILE_SIZE_4BPP, 0);
    PrintCentredPieces(windowId, BST_INNER_LEFT, BST_INNER_WIDTH, texts, colors, 2);
    CopyWindowToVram(windowId, COPYWIN_FULL);
}

// "PAYOUT" and "NEXT" in gold, the amounts in white
static void PrintPayout(void)
{
    u16 bet = sHigherOrLower->gcm.bet;
    u8 streak = sHigherOrLower->streak;
    const u8 *texts[4];
    const u8 *colors[4];

    ConvertIntToDecimalStringN(gStringVar1, bet * sPayouts[streak], STR_CONV_MODE_LEFT_ALIGN, 4);
    ConvertIntToDecimalStringN(gStringVar2, bet * sPayouts[streak < MAX_STREAK ? streak + 1 : MAX_STREAK], STR_CONV_MODE_LEFT_ALIGN, 4);
    texts[0] = sText_PayoutLabel;
    texts[1] = gStringVar1;
    texts[2] = sText_NextLabel;
    texts[3] = gStringVar2;
    colors[0] = colors[2] = gGameCornerMinigame_MarqueeGold;
    colors[1] = colors[3] = gGameCornerMinigame_MarqueeWhite;
    CopyToWindowPixelBuffer(WIN_PAYOUT, sBoxPayout_Gfx, PAYOUT_TILES * TILE_SIZE_4BPP, 0);
    PrintCentredPieces(WIN_PAYOUT, PAYOUT_INNER_LEFT, PAYOUT_INNER_WIDTH, texts, colors, 4);
    CopyWindowToVram(WIN_PAYOUT, COPYWIN_FULL);
}

static bool8 IsOptionAvailable(u8 option)
{
    // CASH OUT only after the first right guess (owner)
    return option != OPTION_CASH_OUT || sHigherOrLower->streak > 0;
}

// The menu between the cards; the arrow only while the player is choosing
static void PrintMenu(bool8 showArrow)
{
    u8 i;

    CopyToWindowPixelBuffer(WIN_MENU, sBoxMenu_Gfx, MENU_TILES * TILE_SIZE_4BPP, 0);
    for (i = 0; i < NUM_OPTIONS; i++)
    {
        AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, MENU_TEXT_X, MENU_LINE_Y + i * MENU_LINE_GAP,
                                     IsOptionAvailable(i) ? gGameCornerMinigame_MarqueeWhite : gGameCornerMinigame_MarqueeGrey,
                                     TEXT_SKIP_DRAW, sOptionTexts[i]);
    }
    if (showArrow)
        AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, MENU_ARROW_X, MENU_LINE_Y + sHigherOrLower->option * MENU_LINE_GAP,
                                     gGameCornerMinigame_MarqueeGold, TEXT_SKIP_DRAW, sText_Arrow);
    CopyWindowToVram(WIN_MENU, COPYWIN_FULL);
}

static void ShowCard(u8 slot, bool8 face)
{
    u16 tag = face ? GCM_TAG_FACES + sHigherOrLower->cards[slot] : GCM_TAG_CARD_BACK;

    GameCornerMinigame_SetSpriteGfx(sHigherOrLower->cardSpriteIds[slot], tag);
}

// Both cards face down with new POKéMON, no right guesses yet. The left card
// is only turned over once the bet is placed, so it can't sway the bet
static void HigherOrLower_Deal(void)
{
    u8 i;

    sHigherOrLower->cards[SLOT_LEFT] = Random() % NUM_POKEMON;
    sHigherOrLower->cards[SLOT_RIGHT] = DrawCard(sHigherOrLower->cards[SLOT_LEFT]);
    for (i = 0; i < NUM_SLOTS; i++)
    {
        sHigherOrLower->faceUp[i] = FALSE;
        ShowCard(i, FALSE);
        StartSpriteAffineAnim(&gSprites[sHigherOrLower->cardSpriteIds[i]], GCM_AFFINE_NORMAL);
        PrintBst(i);
    }
    for (i = 0; i < MAX_STREAK; i++)
        StartSpriteAnim(&gSprites[sHigherOrLower->streakSpriteIds[i]], 1);
    sHigherOrLower->streak = 0;
    sHigherOrLower->lost = FALSE;
    sHigherOrLower->option = OPTION_HIGHER;
    HideWindow(WIN_MENU);
    HideWindow(WIN_PAYOUT);
}

static void HigherOrLower_CreateSprites(void)
{
    u8 i;

    LoadSpriteSheets(sSpriteSheets);
    LoadSpritePalettes(sSpritePalettes);
    for (i = 0; i < NUM_SLOTS; i++)
        sHigherOrLower->cardSpriteIds[i] = CreateSprite(&gGameCornerMinigame_CardTemplate, CARD_X(i), CARD_Y, 2);
    // POKé BALLS on the right of the top bar: grey at first, one lights up
    // for each right guess
    for (i = 0; i < MAX_STREAK; i++)
        sHigherOrLower->streakSpriteIds[i] = CreateSprite(&gGameCornerMinigame_LifeTemplate, 156 + i * 18, 8, 0);
}

// Starts turning over the cards in mask (bit 0 left, bit 1 right), each to its
// flipToFace side; the task goes to nextState after
static void StartFlip(u8 mask, bool8 leftToFace, bool8 rightToFace, u8 nextState)
{
    u8 i;

    for (i = 0; i < NUM_SLOTS; i++)
    {
        if (mask & (1 << i))
            StartSpriteAffineAnim(&gSprites[sHigherOrLower->cardSpriteIds[i]], GCM_AFFINE_CLOSE);
    }
    sHigherOrLower->flipMask = mask;
    sHigherOrLower->flipToFace[SLOT_LEFT] = leftToFace;
    sHigherOrLower->flipToFace[SLOT_RIGHT] = rightToFace;
    sHigherOrLower->nextState = nextState;
    sHigherOrLower->timer = 0;
    PlaySE(SE_CARD_FLIP);
}

// Returns TRUE once the cards being turned over are fully open again. The BST
// plates change at the moment the picture does
static bool8 UpdateFlip(void)
{
    u8 i;

    sHigherOrLower->timer++;
    if (sHigherOrLower->timer == GCM_FLIP_FRAMES + 1)
    {
        for (i = 0; i < NUM_SLOTS; i++)
        {
            if (sHigherOrLower->flipMask & (1 << i))
            {
                ShowCard(i, sHigherOrLower->flipToFace[i]);
                sHigherOrLower->faceUp[i] = sHigherOrLower->flipToFace[i];
                StartSpriteAffineAnim(&gSprites[sHigherOrLower->cardSpriteIds[i]], GCM_AFFINE_OPEN);
                PrintBst(i);
            }
        }
    }
    return (sHigherOrLower->timer > GCM_FLIP_FRAMES * 2 + 1);
}

static void HandleMenuInput(void)
{
    u8 option = sHigherOrLower->option;

    if (JOY_NEW(DPAD_UP))
    {
        do
            option = (option == 0) ? NUM_OPTIONS - 1 : option - 1;
        while (!IsOptionAvailable(option));
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        do
            option = (option == NUM_OPTIONS - 1) ? 0 : option + 1;
        while (!IsOptionAvailable(option));
    }

    if (option != sHigherOrLower->option)
    {
        PlaySE(SE_SELECT);
        sHigherOrLower->option = option;
        PrintMenu(TRUE);
    }
}

static bool8 IsGuessRight(void)
{
    u16 left = GetBst(sHigherOrLower->cards[SLOT_LEFT]);
    u16 right = GetBst(sHigherOrLower->cards[SLOT_RIGHT]);

    if (sHigherOrLower->guess == OPTION_HIGHER)
        return right > left;
    else
        return right < left;
}

// Shows the bet screen, or why the player can't play
static void HigherOrLower_StartBetting(u8 taskId)
{
    if (GameCornerMinigame_StartBetting(&sHigherOrLower->gcm))
        gTasks[taskId].data[0] = STATE_BET;
    else
        gTasks[taskId].data[0] = STATE_CANT_PLAY;
}

static void HigherOrLower_ShowResult(void)
{
    u8 mult = sHigherOrLower->lost ? 0 : sPayouts[sHigherOrLower->streak];

    HideWindow(WIN_MENU);
    GameCornerMinigame_ShowResult(&sHigherOrLower->gcm, mult, !sHigherOrLower->lost && sHigherOrLower->streak == MAX_STREAK, FLAG_JACKPOT_HIGHER_OR_LOWER);
}

static void CB2_InitHigherOrLower(void)
{
    u8 taskId;

    GameCornerMinigame_InitScreen(sWindowTemplates, sFeltOrange_Pal);
    // The shared set-up places only the two text bars on the screen; without
    // these the plates and the menu are drawn but never shown
    PutWindowTilemap(WIN_BST_LEFT);
    PutWindowTilemap(WIN_BST_RIGHT);
    PutWindowTilemap(WIN_MENU);
    PutWindowTilemap(WIN_PAYOUT);
    LoadPalette(sBox_Pal, BG_PLTT_ID(GCM_MARQUEE_PAL), PLTT_SIZE_4BPP);
    HigherOrLower_CreateSprites();
    HigherOrLower_Deal();

    taskId = CreateTask(Task_HigherOrLower, 0);
    HigherOrLower_StartBetting(taskId);
    sHigherOrLower->nextState = gTasks[taskId].data[0];
    gTasks[taskId].data[0] = STATE_FADE_IN;
    GameCornerMinigame_StartScreen();
}

#define tState data[0]

// Input is read only in STATE_CANT_PLAY, STATE_BET, STATE_CHOOSE,
// STATE_RESULT_WAIT and STATE_PLAY_AGAIN, never while cards are turning over
static void Task_HigherOrLower(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    u8 left;

    // Not before the screen has faded in, nor once it starts fading out
    GameCornerMinigame_BlinkBulbs(&sHigherOrLower->gcm, tState >= STATE_CANT_PLAY && tState < STATE_FADE_OUT);
    switch (tState)
    {
    case STATE_FADE_IN:
        GameCornerMinigame_ShowScreen();
        tState = STATE_WAIT_FADE_IN;
        break;
    case STATE_WAIT_FADE_IN:
        if (!gPaletteFade.active)
            tState = sHigherOrLower->nextState;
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
            GameCornerMinigame_PlaceBet(&sHigherOrLower->gcm);
            HigherOrLower_PrintBottomBar(sText_HigherOrLower);
            StartFlip(1 << SLOT_LEFT, TRUE, FALSE, STATE_ENTER_CHOOSE);
            tState = STATE_FLIP;
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        else
        {
            GameCornerMinigame_HandleBetInput(&sHigherOrLower->gcm);
        }
        break;
    case STATE_FLIP:
        if (UpdateFlip())
        {
            sHigherOrLower->timer = 0;
            tState = sHigherOrLower->nextState;
        }
        break;
    case STATE_ENTER_CHOOSE:
        if (!IsOptionAvailable(sHigherOrLower->option))
            sHigherOrLower->option = OPTION_HIGHER;
        PrintMenu(TRUE);
        PrintPayout();
        HigherOrLower_PrintBottomBar(sHigherOrLower->streak == 0 ? sText_HigherOrLower : sText_KeepGoing);
        tState = STATE_CHOOSE;
        break;
    case STATE_CHOOSE:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SELECT);
            if (sHigherOrLower->option == OPTION_CASH_OUT)
            {
                tState = STATE_RESULT;
            }
            else
            {
                sHigherOrLower->guess = sHigherOrLower->option;
                PrintMenu(FALSE);
                StartFlip(1 << SLOT_RIGHT, TRUE, TRUE, STATE_COMPARE);
                tState = STATE_FLIP;
            }
        }
        else
        {
            HandleMenuInput();
        }
        break;
    case STATE_COMPARE:
        // A short pause with the card up, then the ding or the buzzer, as in
        // CARD MATCH
        if (++sHigherOrLower->timer < GCM_COMPARE_PAUSE)
            break;
        // The card flip sound has a higher priority than the ding and the
        // buzzer, so while it is still playing they would be skipped
        m4aMPlayStop(&gMPlayInfo_SE1);
        if (IsGuessRight())
        {
            PlaySE(SE_PIN);
            StartSpriteAnim(&gSprites[sHigherOrLower->streakSpriteIds[sHigherOrLower->streak]], 0);
            sHigherOrLower->streak++;
            HigherOrLower_PrintBottomBar(sText_Right);
            PrintPayout();
        }
        else
        {
            PlaySE(SE_BOO);
            sHigherOrLower->lost = TRUE;
            HigherOrLower_PrintBottomBar(sText_Wrong);
        }
        sHigherOrLower->timer = 0;
        tState = STATE_SHOW_ANSWER;
        break;
    case STATE_SHOW_ANSWER:
        if (++sHigherOrLower->timer < GUESS_PAUSE)
            break;
        if (sHigherOrLower->lost || sHigherOrLower->streak == MAX_STREAK)
        {
            tState = STATE_RESULT;
        }
        else
        {
            // The revealed POKéMON moves to the left card and a new one is
            // dealt face down on the right
            left = sHigherOrLower->cards[SLOT_RIGHT];
            sHigherOrLower->cards[SLOT_LEFT] = left;
            sHigherOrLower->cards[SLOT_RIGHT] = DrawCard(left);
            StartFlip((1 << SLOT_LEFT) | (1 << SLOT_RIGHT), TRUE, FALSE, STATE_ENTER_CHOOSE);
            tState = STATE_FLIP;
        }
        break;
    case STATE_RESULT:
        // Run once per game, so the payout is made once
        HigherOrLower_ShowResult();
        sHigherOrLower->timer = 0;
        tState = STATE_RESULT_WAIT;
        break;
    case STATE_RESULT_WAIT:
        if (sHigherOrLower->timer < 30)
            sHigherOrLower->timer++;
        else if (IsFanfareTaskInactive() && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            HigherOrLower_PrintBottomBar(gText_GameCornerMinigame_PlayAgain);
            tState = STATE_PLAY_AGAIN;
        }
        break;
    case STATE_PLAY_AGAIN:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SELECT);
            GameCornerMinigame_HideBanner(&sHigherOrLower->gcm);
            HigherOrLower_Deal();
            HigherOrLower_StartBetting(taskId);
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
            MainCallback exitCallback = sHigherOrLower->gcm.exitCallback;

            DestroyTask(taskId);
            GameCornerMinigame_FreeScreen();
            FREE_AND_SET_NULL(sHigherOrLower);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
