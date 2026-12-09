// CARD MATCH (owner, 7 December 2026): a Game Corner memory game played at
// the three left-wall machines of the Celadon Game Corner. Eight cards in two
// rows of four hide four pairs. The player bets 10 to 500 coins, then turns
// over two cards at a time; a pair stays face up, two different cards turn
// back over. Three mistakes end the game. Payout: no mistakes 15x the bet, one
// 3x, two 1x (the bet back), three nothing.
//
// The screen, bet, cards, banners and payout are shared with HIGHER OR LOWER
// in src/game_corner_minigame.c. Graphics are in graphics/card_match/, made
// by dev_scripts/card_match/make_gfx.py from the owner's art. Everything this
// screen needs is allocated from the heap while it is open.
#include "global.h"
#include "gflib.h"
#include "task.h"
#include "m4a.h"
#include "random.h"
#include "card_match.h"
#include "game_corner_minigame.h"
#include "constants/flags.h"
#include "constants/songs.h"

#define NUM_CARDS       8
#define NUM_PAIRS       (NUM_CARDS / 2)
#define NUM_COLUMNS     4
#define MAX_MISTAKES    3
#define NO_CARD         0xFF

// Card positions: centres of the 64x64 sprites (the card is 54x58 inside it)
#define CARD_X(i)       (33 + ((i) % NUM_COLUMNS) * 58)
#define CARD_Y(i)       (49 + ((i) / NUM_COLUMNS) * 62)

#define TAG_CARD_FACE   GCM_TAG_FACES // to +3, one for each pair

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

struct CardMatch
{
    struct GameCornerMinigame gcm; // bet, payout, banner
    u16 timer;
    u8 cards[NUM_CARDS];      // which pair each card belongs to
    u8 faceUp[NUM_CARDS];     // turned over (picked or matched)
    u8 cardSpriteIds[NUM_CARDS];
    u8 lifeSpriteIds[MAX_MISTAKES];
    u8 cursorSpriteId;
    u8 cursor;
    u8 firstPick;
    u8 secondPick;
    u8 mistakes;
    u8 pairsFound;
    u8 flipMask;              // cards turning over now
    u8 flipToFace;
    u8 nextState;
};

static EWRAM_DATA struct CardMatch *sCardMatch = NULL;

static void CB2_InitCardMatch(void);
static void Task_CardMatch(u8 taskId);

static const u16 sCardKrabby_Pal[]  = INCBIN_U16("graphics/card_match/card_krabby.gbapal");
static const u32 sCardKrabby_Gfx[]  = INCBIN_U32("graphics/card_match/card_krabby.4bpp");
static const u16 sCardVenonat_Pal[] = INCBIN_U16("graphics/card_match/card_venonat.gbapal");
static const u32 sCardVenonat_Gfx[] = INCBIN_U32("graphics/card_match/card_venonat.4bpp");
static const u16 sCardPoliwag_Pal[] = INCBIN_U16("graphics/card_match/card_poliwag.gbapal");
static const u32 sCardPoliwag_Gfx[] = INCBIN_U32("graphics/card_match/card_poliwag.4bpp");
static const u16 sCardKadabra_Pal[] = INCBIN_U16("graphics/card_match/card_kadabra.gbapal");
static const u32 sCardKadabra_Gfx[] = INCBIN_U32("graphics/card_match/card_kadabra.4bpp");
static const u16 sFelt_Pal[]        = INCBIN_U16("graphics/card_match/felt.gbapal");

// Multiplier of the bet for 0, 1, 2 and 3 mistakes
// (no mistakes: 15x since 8 December, was 5x; a perfect game is 1 in 105)
static const u8 sPayouts[MAX_MISTAKES + 1] = {15, 3, 1, 0};

static const struct SpriteSheet sSpriteSheets[] = {
    {sCardKrabby_Gfx,  0x800, TAG_CARD_FACE + 0},
    {sCardVenonat_Gfx, 0x800, TAG_CARD_FACE + 1},
    {sCardPoliwag_Gfx, 0x800, TAG_CARD_FACE + 2},
    {sCardKadabra_Gfx, 0x800, TAG_CARD_FACE + 3},
    {NULL},
};

static const struct SpritePalette sSpritePalettes[] = {
    {sCardKrabby_Pal,  TAG_CARD_FACE + 0},
    {sCardVenonat_Pal, TAG_CARD_FACE + 1},
    {sCardPoliwag_Pal, TAG_CARD_FACE + 2},
    {sCardKadabra_Pal, TAG_CARD_FACE + 3},
    {NULL},
};

static const u8 sText_PickCard[] = _("Pick a card!");
static const u8 sText_PickAnother[] = _("Pick another card!");
static const u8 sText_NoMatch[] = _("No match…");

static const struct WindowTemplate sWindowTemplates[] = {
    [GCM_WIN_TOP] = GCM_WINDOW_TOP,
    [GCM_WIN_BOTTOM] = GCM_WINDOW_BOTTOM,
    DUMMY_WIN_TEMPLATE
};

// Called by the Game Corner script (special PlayCardMatch, then waitstate)
void PlayCardMatch(void)
{
    sCardMatch = AllocZeroed(sizeof(*sCardMatch));
    GameCornerMinigame_Open(&sCardMatch->gcm, CB2_InitCardMatch);
}

static void CardMatch_PrintBottomBar(const u8 *text)
{
    GameCornerMinigame_PrintBar(GCM_WIN_BOTTOM, text);
}

static void CardMatch_ShowCard(u8 card, bool8 face)
{
    u16 tag = face ? TAG_CARD_FACE + sCardMatch->cards[card] : GCM_TAG_CARD_BACK;

    GameCornerMinigame_SetSpriteGfx(sCardMatch->cardSpriteIds[card], tag);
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
        StartSpriteAffineAnim(&gSprites[sCardMatch->cardSpriteIds[i]], GCM_AFFINE_NORMAL);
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
        sCardMatch->cardSpriteIds[i] = CreateSprite(&gGameCornerMinigame_CardTemplate, CARD_X(i), CARD_Y(i), 2);
    sCardMatch->cursorSpriteId = CreateSprite(&gGameCornerMinigame_CursorTemplate, CARD_X(0), CARD_Y(0), 1);
    gSprites[sCardMatch->cursorSpriteId].invisible = TRUE;
    // POKé BALLS on the right of the top bar: one turns grey for each mistake
    for (i = 0; i < MAX_MISTAKES; i++)
        sCardMatch->lifeSpriteIds[i] = CreateSprite(&gGameCornerMinigame_LifeTemplate, 192 + i * 18, 8, 0);
}

// Starts turning over every card in mask; the task goes to nextState after
static void CardMatch_StartFlip(u8 mask, bool8 toFace, u8 nextState)
{
    u8 i;

    for (i = 0; i < NUM_CARDS; i++)
    {
        if (mask & (1 << i))
            StartSpriteAffineAnim(&gSprites[sCardMatch->cardSpriteIds[i]], GCM_AFFINE_CLOSE);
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
    if (sCardMatch->timer == GCM_FLIP_FRAMES + 1)
    {
        for (i = 0; i < NUM_CARDS; i++)
        {
            if (sCardMatch->flipMask & (1 << i))
            {
                CardMatch_ShowCard(i, sCardMatch->flipToFace);
                sCardMatch->faceUp[i] = sCardMatch->flipToFace;
                StartSpriteAffineAnim(&gSprites[sCardMatch->cardSpriteIds[i]], GCM_AFFINE_OPEN);
            }
        }
    }
    return (sCardMatch->timer > GCM_FLIP_FRAMES * 2 + 1);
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

// Shows the bet screen, or why the player can't play
static void CardMatch_StartBetting(u8 taskId)
{
    if (GameCornerMinigame_StartBetting(&sCardMatch->gcm))
        gTasks[taskId].data[0] = STATE_BET;
    else
        gTasks[taskId].data[0] = STATE_CANT_PLAY;
}

static void CardMatch_ShowResult(void)
{
    gSprites[sCardMatch->cursorSpriteId].invisible = TRUE;
    GameCornerMinigame_ShowResult(&sCardMatch->gcm, sPayouts[sCardMatch->mistakes], sCardMatch->mistakes == 0, FLAG_JACKPOT_CARD_MATCH);
}

static void CB2_InitCardMatch(void)
{
    u8 taskId;

    GameCornerMinigame_InitScreen(sWindowTemplates, sFelt_Pal);
    CardMatch_CreateSprites();
    CardMatch_Deal();

    taskId = CreateTask(Task_CardMatch, 0);
    CardMatch_StartBetting(taskId);
    sCardMatch->nextState = gTasks[taskId].data[0];
    gTasks[taskId].data[0] = STATE_FADE_IN;
    GameCornerMinigame_StartScreen();
}

#define tState data[0]

static void Task_CardMatch(u8 taskId)
{
    u8 card;
    s16 *data = gTasks[taskId].data;

    switch (tState)
    {
    case STATE_FADE_IN:
        GameCornerMinigame_ShowScreen();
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
            GameCornerMinigame_PlaceBet(&sCardMatch->gcm);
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
            GameCornerMinigame_HandleBetInput(&sCardMatch->gcm);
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
        if (++sCardMatch->timer < GCM_COMPARE_PAUSE)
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
            CardMatch_PrintBottomBar(gText_GameCornerMinigame_PlayAgain);
            tState = STATE_PLAY_AGAIN;
        }
        break;
    case STATE_PLAY_AGAIN:
        if (JOY_NEW(A_BUTTON))
        {
            PlaySE(SE_SELECT);
            GameCornerMinigame_HideBanner(&sCardMatch->gcm);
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
            MainCallback exitCallback = sCardMatch->gcm.exitCallback;

            DestroyTask(taskId);
            GameCornerMinigame_FreeScreen();
            FREE_AND_SET_NULL(sCardMatch);
            SetMainCallback2(exitCallback);
        }
        break;
    }
}
