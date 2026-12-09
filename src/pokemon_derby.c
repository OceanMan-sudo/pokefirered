// POKéMON DERBY (owner, 8 December 2026): the fourth Game Corner minigame,
// at the slot machines (11, 6), (11, 7) and (11, 8) of the Celadon Game
// Corner. The player bets 10 to 500 coins on one of four POKéMON racing
// across a board of 7 squares by 4 lanes. The winner is drawn first with the
// advertised odds; the race is then a shuffled list of single-square moves
// that ends with the winner's last move, so no one else can finish first.
//
// The screen, bet, banners and payout are shared with the other games in
// src/game_corner_minigame.c. The board is this game's own BG2 layer under
// the text windows. Graphics are in graphics/pokemon_derby/, made by
// dev_scripts/card_match/make_gfx.py; dev_scripts/card_match/mock_derby_screen.py
// draws the screen with the same positions as below.
// Rules and payouts: docs/owner_notes/2026-12-08_pokemon_derby.md.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "menu.h"
#include "m4a.h"
#include "random.h"
#include "pokemon_derby.h"
#include "game_corner_minigame.h"
#include "constants/flags.h"
#include "constants/songs.h"

#define NUM_RACERS      4
#define NUM_COLUMNS     7   // owner, 8 December: 7 rather than 5, for longer comebacks
#define FINISH_COLUMN   (NUM_COLUMNS - 1)
// The winner's moves plus at most FINISH_COLUMN - 1 for each of the others
#define MAX_MOVES       (FINISH_COLUMN * NUM_RACERS)
#define START_PAUSE     40  // frames between the bet and the first move
#define MOVE_FRAMES     24  // frames between moves
#define FINISH_PAUSE    50  // frames "<name> wins!" shows before the banner

// The board: squares of 32x32 pixels (4x4 BG tiles; 32x24 until the owner
// asked for bigger pieces, 8 December), the top-left square at tile (1, 2),
// so the board fills the space between the text bars. Must match
// dev_scripts/card_match/mock_derby_screen.py and make_gfx.py
#define BOARD_TILE_X    1
#define BOARD_TILE_Y    2
#define SQUARE_TILES_W  4
#define SQUARE_TILES_H  4
#define SQUARE_W        (SQUARE_TILES_W * 8)
#define SQUARE_H        (SQUARE_TILES_H * 8)
#define TILES_PER_SQUARE (SQUARE_TILES_W * SQUARE_TILES_H)
#define BOARD_TILES     (TILES_PER_SQUARE * 2)  // a plain square, then the checkered finish
#define BOARD_TILE_START 1  // tile 0 of BG2 stays blank, so the felt shows around the board
#define BOARD_BG        2
#define BOARD_PAL_A     2   // lanes 1 and 3
#define BOARD_PAL_B     3   // lanes 2 and 4
#define BOARD_PAL_PICK  4   // the player's lane
#define RACER_X(column) (BOARD_TILE_X * 8 + (column) * SQUARE_W + SQUARE_W / 2)
#define RACER_Y(lane)   (BOARD_TILE_Y * 8 + (lane) * SQUARE_H + SQUARE_H / 2)

// The panel listing the racers, over columns 2-7 while betting and picking.
// One line per lane, level with it (capitals use pixel rows 3-10 of a line,
// so a line at y 9 sits in the middle of its 32-pixel lane). Window pixels
#define PANEL_TILES     (24 * 16)
#define PANEL_ARROW_X   8
#define PANEL_NAME_X    18
#define PANEL_WIN_INK_RIGHT  120 // "WIN 40%" ends its ink here
#define PANEL_PAYS_INK_RIGHT 182 // "PAYS 3×" ends its ink here
#define PANEL_LINE_Y    9

enum {
    WIN_PANEL = GCM_WIN_COUNT,
};

enum {
    RACER_RAPIDASH,
    RACER_DODRIO,
    RACER_TAUROS,
    RACER_SLOWPOKE,
};

enum {
    STATE_FADE_IN,
    STATE_WAIT_FADE_IN,
    STATE_CANT_PLAY,
    STATE_BET,
    STATE_PICK,
    STATE_START_RACE,
    STATE_RACE,
    STATE_FINISH,
    STATE_RESULT,
    STATE_RESULT_WAIT,
    STATE_PLAY_AGAIN,
    STATE_FADE_OUT,
    STATE_EXIT,
};

struct PokemonDerby
{
    struct GameCornerMinigame gcm; // bet, payout, banner
    u16 timer;
    u8 racerSpriteIds[NUM_RACERS];
    u8 columns[NUM_RACERS];        // each racer's square, 0 (start) to FINISH_COLUMN
    u8 moves[MAX_MOVES];           // the race: which racer moves next
    u8 numMoves;
    u8 nextMove;
    u8 pick;                       // the player's racer, kept for the next game
    u8 winner;
    u8 nextState;
};

struct Racer
{
    const u8 *name;
    u8 chance;  // in 100
    u8 payout;  // times the bet, including the bet
};

static EWRAM_DATA struct PokemonDerby *sPokemonDerby = NULL;

static void CB2_InitPokemonDerby(void);
static void Task_PokemonDerby(u8 taskId);

static const u8 sText_Rapidash[] = _("RAPIDASH");
static const u8 sText_Dodrio[] = _("DODRIO");
static const u8 sText_Tauros[] = _("TAUROS");
static const u8 sText_Slowpoke[] = _("SLOWPOKE");

// Odds and payouts (owner, 8 December). The chances must add up to 100. On
// average every racer pays back more than the bet (1.2x, 1.3x for SLOWPOKE):
// the owner is happy for the player to have the edge
static const struct Racer sRacers[NUM_RACERS] = {
    [RACER_RAPIDASH] = {sText_Rapidash, 40,  3},
    [RACER_DODRIO]   = {sText_Dodrio,   30,  4},
    [RACER_TAUROS]   = {sText_Tauros,   20,  6},
    [RACER_SLOWPOKE] = {sText_Slowpoke, 10, 13},
};

// How far a racer that won't win gets: chances in 100 of stopping 1, 2, 3
// or 4 squares short of the finish. Mostly close, so races end in a near
// photo finish (tuned with a simulation on 8 December: the runner-up is one
// square short in about 7 races in 10, and the leader changes about twice)
static const u8 sLoserStepChances[] = {
    35, // FINISH_COLUMN - 1 squares
    30, // FINISH_COLUMN - 2
    20, // FINISH_COLUMN - 3
    15, // FINISH_COLUMN - 4
};

static const u16 sRacerRapidash_Pal[] = INCBIN_U16("graphics/pokemon_derby/racer_rapidash.gbapal");
static const u32 sRacerRapidash_Gfx[] = INCBIN_U32("graphics/pokemon_derby/racer_rapidash.4bpp");
static const u16 sRacerDodrio_Pal[]   = INCBIN_U16("graphics/pokemon_derby/racer_dodrio.gbapal");
static const u32 sRacerDodrio_Gfx[]   = INCBIN_U32("graphics/pokemon_derby/racer_dodrio.4bpp");
static const u16 sRacerTauros_Pal[]   = INCBIN_U16("graphics/pokemon_derby/racer_tauros.gbapal");
static const u32 sRacerTauros_Gfx[]   = INCBIN_U32("graphics/pokemon_derby/racer_tauros.4bpp");
static const u16 sRacerSlowpoke_Pal[] = INCBIN_U16("graphics/pokemon_derby/racer_slowpoke.gbapal");
static const u32 sRacerSlowpoke_Gfx[] = INCBIN_U32("graphics/pokemon_derby/racer_slowpoke.4bpp");
// Same tiles as CARD MATCH's felt (loaded by the shared code), own palette
static const u16 sFeltPurple_Pal[]    = INCBIN_U16("graphics/pokemon_derby/felt_purple.gbapal"); // orange, then green, until 8 December (owner)
static const u32 sBoard_Gfx[]         = INCBIN_U32("graphics/pokemon_derby/board.4bpp");
static const u16 sBoardA_Pal[]        = INCBIN_U16("graphics/pokemon_derby/board.gbapal");
static const u16 sBoardB_Pal[]        = INCBIN_U16("graphics/pokemon_derby/board_lane_b.gbapal");
static const u16 sBoardPick_Pal[]     = INCBIN_U16("graphics/pokemon_derby/board_selected.gbapal");
static const u16 sPanel_Pal[]         = INCBIN_U16("graphics/pokemon_derby/panel.gbapal");
static const u32 sPanel_Gfx[]         = INCBIN_U32("graphics/pokemon_derby/panel.4bpp");

static const struct SpriteSheet sSpriteSheets[] = {
    {sRacerRapidash_Gfx, 0x200, GCM_TAG_FACES + RACER_RAPIDASH},
    {sRacerDodrio_Gfx,   0x200, GCM_TAG_FACES + RACER_DODRIO},
    {sRacerTauros_Gfx,   0x200, GCM_TAG_FACES + RACER_TAUROS},
    {sRacerSlowpoke_Gfx, 0x200, GCM_TAG_FACES + RACER_SLOWPOKE},
    {NULL},
};

static const struct SpritePalette sSpritePalettes[] = {
    {sRacerRapidash_Pal, GCM_TAG_FACES + RACER_RAPIDASH},
    {sRacerDodrio_Pal,   GCM_TAG_FACES + RACER_DODRIO},
    {sRacerTauros_Pal,   GCM_TAG_FACES + RACER_TAUROS},
    {sRacerSlowpoke_Pal, GCM_TAG_FACES + RACER_SLOWPOKE},
    {NULL},
};

// Above the board (BG2), under the panel (BG0)
static const struct OamData sOam_Racer = {
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 1,
};

static const struct SpriteTemplate sRacerTemplates[NUM_RACERS] = {
    [RACER_RAPIDASH] = {GCM_TAG_FACES + RACER_RAPIDASH, GCM_TAG_FACES + RACER_RAPIDASH, &sOam_Racer,
                        gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy},
    [RACER_DODRIO]   = {GCM_TAG_FACES + RACER_DODRIO, GCM_TAG_FACES + RACER_DODRIO, &sOam_Racer,
                        gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy},
    [RACER_TAUROS]   = {GCM_TAG_FACES + RACER_TAUROS, GCM_TAG_FACES + RACER_TAUROS, &sOam_Racer,
                        gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy},
    [RACER_SLOWPOKE] = {GCM_TAG_FACES + RACER_SLOWPOKE, GCM_TAG_FACES + RACER_SLOWPOKE, &sOam_Racer,
                        gDummySpriteAnimTable, NULL, gDummySpriteAffineAnimTable, SpriteCallbackDummy},
};

// The board's own layer: tiles in the last 16 KB of BG VRAM, after the
// felt's; map just below the felt's and the text bars'
static const struct BgTemplate sBoardBgTemplate = {
    .bg = BOARD_BG,
    .charBaseIndex = 3,
    .mapBaseIndex = 29,
    .screenSize = 0,
    .paletteMode = 0,
    .priority = 2,
    .baseTile = 0x000
};

static const struct WindowTemplate sWindowTemplates[] = {
    [GCM_WIN_TOP] = GCM_WINDOW_TOP,
    [GCM_WIN_BOTTOM] = GCM_WINDOW_BOTTOM,
    [WIN_PANEL] = {
        .bg = 0,
        .tilemapLeft = BOARD_TILE_X + SQUARE_TILES_W,
        .tilemapTop = BOARD_TILE_Y,
        .width = 24,
        .height = 16,
        .paletteNum = GCM_MARQUEE_PAL,
        .baseBlock = GCM_WINDOW_FREE_BLOCK
    },
    DUMMY_WIN_TEMPLATE
};

static const u8 sText_Arrow[] = _("▶");
static const u8 sText_Win[] = _("WIN ");
static const u8 sText_Pays[] = _("PAYS ");
static const u8 sText_Percent[] = _("{STR_VAR_1}%");
static const u8 sText_Times[] = _("{STR_VAR_1}×");
static const u8 sText_PickRacer[] = _("Pick a racer!   A: Race   B: Back");
static const u8 sText_Go[] = _("Go, {STR_VAR_1}!");
static const u8 sText_Wins[] = _("{STR_VAR_1} wins!");

// Called by the Game Corner script (special PlayPokemonDerby, then waitstate)
void PlayPokemonDerby(void)
{
    sPokemonDerby = AllocZeroed(sizeof(*sPokemonDerby));
    GameCornerMinigame_Open(&sPokemonDerby->gcm, CB2_InitPokemonDerby);
}

static void PokemonDerby_PrintBottomBar(const u8 *text)
{
    GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, text);
}

// A message with a racer's name in it
static void PrintRacerMessage(const u8 *text, u8 racer)
{
    StringCopy(gStringVar1, sRacers[racer].name);
    StringExpandPlaceholders(gStringVar4, text);
    PokemonDerby_PrintBottomBar(gStringVar4);
}

// One lane of squares, in the given palette
static void DrawLane(u8 lane, u8 palette)
{
    u8 column, tx, ty, kind;

    for (column = 0; column < NUM_COLUMNS; column++)
    {
        kind = (column == FINISH_COLUMN) ? 1 : 0;
        for (ty = 0; ty < SQUARE_TILES_H; ty++)
        {
            for (tx = 0; tx < SQUARE_TILES_W; tx++)
            {
                FillBgTilemapBufferRect(BOARD_BG,
                                        BOARD_TILE_START + kind * TILES_PER_SQUARE + ty * SQUARE_TILES_W + tx,
                                        BOARD_TILE_X + column * SQUARE_TILES_W + tx,
                                        BOARD_TILE_Y + lane * SQUARE_TILES_H + ty,
                                        1, 1, palette);
            }
        }
    }
}

// The lanes alternate in colour; the player's lane, once picked, is gold
static void DrawBoard(bool8 showPick)
{
    u8 lane, palette;

    for (lane = 0; lane < NUM_RACERS; lane++)
    {
        if (showPick && lane == sPokemonDerby->pick)
            palette = BOARD_PAL_PICK;
        else
            palette = (lane % 2 == 0) ? BOARD_PAL_A : BOARD_PAL_B;
        DrawLane(lane, palette);
    }
    CopyBgTilemapBufferToVram(BOARD_BG);
}

// A label in gold and a value in white side by side, the value's ink ending
// at inkRight (the last column of the text is its shadow)
static void PrintRightPieces(u8 inkRight, u8 y, const u8 *label, const u8 *value)
{
    s32 x = inkRight + 2 - GetStringWidth(FONT_NORMAL, label, 0) - GetStringWidth(FONT_NORMAL, value, 0);

    AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, x, y, gGameCornerMinigame_MarqueeGold, TEXT_SKIP_DRAW, label);
    x += GetStringWidth(FONT_NORMAL, label, 0);
    AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, x, y, gGameCornerMinigame_MarqueeWhite, TEXT_SKIP_DRAW, value);
}

// Name, chance of winning and payout of each racer, level with its lane.
// While the player picks, an arrow and a gold name mark the choice
static void PrintPanel(bool8 picking)
{
    u8 i, y;
    bool8 chosen;

    CopyToWindowPixelBuffer(WIN_PANEL, sPanel_Gfx, PANEL_TILES * TILE_SIZE_4BPP, 0);
    for (i = 0; i < NUM_RACERS; i++)
    {
        y = PANEL_LINE_Y + i * SQUARE_H;
        chosen = picking && i == sPokemonDerby->pick;
        if (chosen)
            AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, PANEL_ARROW_X, y, gGameCornerMinigame_MarqueeGold, TEXT_SKIP_DRAW, sText_Arrow);
        AddTextPrinterParameterized3(WIN_PANEL, FONT_NORMAL, PANEL_NAME_X, y,
                                     chosen ? gGameCornerMinigame_MarqueeGold : gGameCornerMinigame_MarqueeWhite,
                                     TEXT_SKIP_DRAW, sRacers[i].name);
        ConvertIntToDecimalStringN(gStringVar1, sRacers[i].chance, STR_CONV_MODE_LEFT_ALIGN, 3);
        StringExpandPlaceholders(gStringVar4, sText_Percent);
        PrintRightPieces(PANEL_WIN_INK_RIGHT, y, sText_Win, gStringVar4);
        ConvertIntToDecimalStringN(gStringVar1, sRacers[i].payout, STR_CONV_MODE_LEFT_ALIGN, 3);
        StringExpandPlaceholders(gStringVar4, sText_Times);
        PrintRightPieces(PANEL_PAYS_INK_RIGHT, y, sText_Pays, gStringVar4);
    }
    CopyWindowToVram(WIN_PANEL, COPYWIN_FULL);
}

// Hidden by making it see-through, so the board shows
static void HidePanel(void)
{
    FillWindowPixelBuffer(WIN_PANEL, PIXEL_FILL(TEXT_COLOR_TRANSPARENT));
    CopyWindowToVram(WIN_PANEL, COPYWIN_FULL);
}

static void PlaceRacer(u8 racer)
{
    struct Sprite *sprite = &gSprites[sPokemonDerby->racerSpriteIds[racer]];

    sprite->x = RACER_X(sPokemonDerby->columns[racer]);
    sprite->y = RACER_Y(racer);
}

// Everyone back on the start squares, no lane picked, the racers listed
static void PokemonDerby_Reset(void)
{
    u8 i;

    for (i = 0; i < NUM_RACERS; i++)
    {
        sPokemonDerby->columns[i] = 0;
        PlaceRacer(i);
    }
    sPokemonDerby->numMoves = 0;
    sPokemonDerby->nextMove = 0;
    DrawBoard(FALSE);
    PrintPanel(FALSE);
}

// The winner, with each racer's advertised chance
static u8 DrawWinner(void)
{
    u8 i;
    u16 roll = Random() % 100;

    for (i = 0; i < NUM_RACERS - 1; i++)
    {
        if (roll < sRacers[i].chance)
            return i;
        roll -= sRacers[i].chance;
    }
    return NUM_RACERS - 1;
}

// How many squares a racer that won't win moves
static u8 DrawLoserSteps(void)
{
    u8 i;
    u16 roll = Random() % 100;

    for (i = 0; i < ARRAY_COUNT(sLoserStepChances) - 1; i++)
    {
        if (roll < sLoserStepChances[i])
            break;
        roll -= sLoserStepChances[i];
    }
    return FINISH_COLUMN - 1 - i;
}

// The whole race, decided before the first move: the winner drawn with the
// advertised odds, each other racer some squares short of the finish, all
// the moves shuffled together, then the winner's last move at the end. So the
// winner can trail and come back, but no one else ever reaches the finish
static void PlanRace(void)
{
    u8 i, j, n = 0, steps, temp;
    u8 *moves = sPokemonDerby->moves;

    sPokemonDerby->winner = DrawWinner();
    for (i = 0; i < NUM_RACERS; i++)
    {
        steps = (i == sPokemonDerby->winner) ? FINISH_COLUMN - 1 : DrawLoserSteps();
        for (j = 0; j < steps; j++)
            moves[n++] = i;
    }
    // Fisher-Yates shuffle
    for (i = n - 1; i > 0; i--)
    {
        j = Random() % (i + 1);
        temp = moves[i];
        moves[i] = moves[j];
        moves[j] = temp;
    }
    moves[n++] = sPokemonDerby->winner;
    sPokemonDerby->numMoves = n;
    sPokemonDerby->nextMove = 0;
}

// Moves the next racer one square; TRUE once someone is on the finish
static bool8 MoveNextRacer(void)
{
    u8 racer;

    if (sPokemonDerby->nextMove >= sPokemonDerby->numMoves) // can't happen: the last move finishes
        return TRUE;
    racer = sPokemonDerby->moves[sPokemonDerby->nextMove++];
    sPokemonDerby->columns[racer]++;
    PlaceRacer(racer);
    PlaySE(SE_BALL_BOUNCE_1);
    return (sPokemonDerby->columns[racer] >= FINISH_COLUMN);
}

static void PokemonDerby_CreateSprites(void)
{
    u8 i;

    LoadSpriteSheets(sSpriteSheets);
    LoadSpritePalettes(sSpritePalettes);
    for (i = 0; i < NUM_RACERS; i++)
        sPokemonDerby->racerSpriteIds[i] = CreateSprite(&sRacerTemplates[i], RACER_X(0), RACER_Y(i), 1);
}

// The board's layer, set up after the shared screen (which uses BG0 and BG1)
static void InitBoardBg(void)
{
    InitBgFromTemplate(&sBoardBgTemplate);
    SetBgTilemapBuffer(BOARD_BG, AllocZeroed(BG_SCREEN_SIZE));
    ChangeBgX(BOARD_BG, 0, BG_COORD_SET);
    ChangeBgY(BOARD_BG, 0, BG_COORD_SET);
    CpuFill16(0, (void *)BG_CHAR_ADDR(3), TILE_SIZE_4BPP); // tile 0 blank: the felt shows around the board
    LoadBgTiles(BOARD_BG, sBoard_Gfx, BOARD_TILES * TILE_SIZE_4BPP, BOARD_TILE_START);
    LoadPalette(sBoardA_Pal, BG_PLTT_ID(BOARD_PAL_A), PLTT_SIZE_4BPP);
    LoadPalette(sBoardB_Pal, BG_PLTT_ID(BOARD_PAL_B), PLTT_SIZE_4BPP);
    LoadPalette(sBoardPick_Pal, BG_PLTT_ID(BOARD_PAL_PICK), PLTT_SIZE_4BPP);
}

// Shows the bet screen, or why the player can't play
static void PokemonDerby_StartBetting(u8 taskId)
{
    if (GameCornerMinigame_StartBetting(&sPokemonDerby->gcm))
        gTasks[taskId].data[0] = STATE_BET;
    else
        gTasks[taskId].data[0] = STATE_CANT_PLAY;
}

static void CB2_InitPokemonDerby(void)
{
    u8 taskId;

    GameCornerMinigame_InitScreen(sWindowTemplates, sFeltPurple_Pal);
    // The shared set-up places only the two text bars on the screen
    PutWindowTilemap(WIN_PANEL);
    LoadPalette(sPanel_Pal, BG_PLTT_ID(GCM_MARQUEE_PAL), PLTT_SIZE_4BPP);
    InitBoardBg();
    PokemonDerby_CreateSprites();
    PokemonDerby_Reset();

    taskId = CreateTask(Task_PokemonDerby, 0);
    PokemonDerby_StartBetting(taskId);
    sPokemonDerby->nextState = gTasks[taskId].data[0];
    gTasks[taskId].data[0] = STATE_FADE_IN;
    GameCornerMinigame_StartScreen();
}

static void HandlePickInput(void)
{
    u8 pick = sPokemonDerby->pick;

    if (JOY_NEW(DPAD_UP))
        pick = (pick == 0) ? NUM_RACERS - 1 : pick - 1;
    else if (JOY_NEW(DPAD_DOWN))
        pick = (pick == NUM_RACERS - 1) ? 0 : pick + 1;

    if (pick != sPokemonDerby->pick)
    {
        PlaySE(SE_SELECT);
        sPokemonDerby->pick = pick;
        PrintPanel(TRUE);
        DrawBoard(TRUE);
    }
}

static void PokemonDerby_ShowResult(void)
{
    bool8 won = (sPokemonDerby->winner == sPokemonDerby->pick);

    // JACKPOT! for a win on SLOWPOKE, the long shot (owner)
    GameCornerMinigame_ShowResult(&sPokemonDerby->gcm,
                                  won ? sRacers[sPokemonDerby->pick].payout : 0,
                                  won && sPokemonDerby->pick == RACER_SLOWPOKE,
                                  FLAG_JACKPOT_POKEMON_DERBY);
}

#define tState data[0]

// Input is read only in STATE_CANT_PLAY, STATE_BET, STATE_PICK,
// STATE_RESULT_WAIT and STATE_PLAY_AGAIN, never during the race
static void Task_PokemonDerby(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    // Not before the screen has faded in, nor once it starts fading out
    GameCornerMinigame_BlinkBulbs(&sPokemonDerby->gcm, tState >= STATE_CANT_PLAY && tState < STATE_FADE_OUT);
    switch (tState)
    {
    case STATE_FADE_IN:
        GameCornerMinigame_ShowScreen();
        // After the shared code, which switches on only BG0 and BG1
        ShowBg(BOARD_BG);
        tState = STATE_WAIT_FADE_IN;
        break;
    case STATE_WAIT_FADE_IN:
        if (!gPaletteFade.active)
            tState = sPokemonDerby->nextState;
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
            // On to the racers; the bet is only taken once one is chosen
            PlaySE(SE_SELECT);
            PrintPanel(TRUE);
            DrawBoard(TRUE);
            PokemonDerby_PrintBottomBar(sText_PickRacer);
            tState = STATE_PICK;
        }
        else if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            tState = STATE_FADE_OUT;
        }
        else
        {
            GameCornerMinigame_HandleBetInput(&sPokemonDerby->gcm);
        }
        break;
    case STATE_PICK:
        if (JOY_NEW(A_BUTTON))
        {
            // The bet is taken once, here; the race then runs to the end
            GameCornerMinigame_PlaceBet(&sPokemonDerby->gcm);
            PlanRace();
            HidePanel();
            PrintRacerMessage(sText_Go, sPokemonDerby->pick);
            sPokemonDerby->timer = 0;
            tState = STATE_START_RACE;
        }
        else if (JOY_NEW(B_BUTTON))
        {
            // Back to the bet, nothing taken
            PlaySE(SE_SELECT);
            PrintPanel(FALSE);
            DrawBoard(FALSE);
            PokemonDerby_StartBetting(taskId);
        }
        else
        {
            HandlePickInput();
        }
        break;
    case STATE_START_RACE:
        if (++sPokemonDerby->timer < START_PAUSE)
            break;
        sPokemonDerby->timer = MOVE_FRAMES - 1; // first move on the next frame
        tState = STATE_RACE;
        break;
    case STATE_RACE:
        if (++sPokemonDerby->timer < MOVE_FRAMES)
            break;
        sPokemonDerby->timer = 0;
        if (MoveNextRacer())
        {
            PrintRacerMessage(sText_Wins, sPokemonDerby->winner);
            tState = STATE_FINISH;
        }
        break;
    case STATE_FINISH:
        if (++sPokemonDerby->timer < FINISH_PAUSE)
            break;
        tState = STATE_RESULT;
        break;
    case STATE_RESULT:
        // Run once per race, so the payout is made once
        PokemonDerby_ShowResult();
        sPokemonDerby->timer = 0;
        tState = STATE_RESULT_WAIT;
        break;
    case STATE_RESULT_WAIT:
        if (sPokemonDerby->timer < 30)
            sPokemonDerby->timer++;
        else if (IsFanfareTaskInactive() && JOY_NEW(A_BUTTON | B_BUTTON))
        {
            PlaySE(SE_SELECT);
            PokemonDerby_PrintBottomBar(gText_GameCornerMinigame_PlayAgain);
            tState = STATE_PLAY_AGAIN;
        }
        break;
    case STATE_PLAY_AGAIN:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SELECT);
            GameCornerMinigame_HideBanner(&sPokemonDerby->gcm);
            PokemonDerby_Reset();
            PokemonDerby_StartBetting(taskId);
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
            MainCallback exitCallback = sPokemonDerby->gcm.exitCallback;

            DestroyTask(taskId);
            GameCornerMinigame_FreeScreen();
            Free(GetBgTilemapBuffer(BOARD_BG));
            FREE_AND_SET_NULL(sPokemonDerby);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
