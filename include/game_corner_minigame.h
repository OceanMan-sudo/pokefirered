#ifndef GUARD_GAME_CORNER_MINIGAME_H
#define GUARD_GAME_CORNER_MINIGAME_H

// Parts shared by the Celadon Game Corner minigames (CARD MATCH and HIGHER OR
// LOWER, 7 December 2026; LUCKY NINE, 8 December): the screen (text bars and scrolling felt), the bet,
// the COIN CASE limits, the cards and their turning-over animation, the result
// banners and the payout. Each game keeps only its own rules and card fronts.

#define GCM_MIN_BET         10
#define GCM_MAX_BET         500
#define GCM_BET_STEP_SMALL  10
#define GCM_BET_STEP_BIG    100
#define GCM_NO_BANNER       0xFF
#define GCM_FLIP_FRAMES     8   // frames for a card to close (and again to open)
#define GCM_FLIP_SHRINK     30  // scale lost each frame: 256 -> 16 (0 would divide by zero)
#define GCM_FELT_SCROLL_SPEED 0x40 // 1/256ths of a pixel per frame, on both axes
#define GCM_COMPARE_PAUSE   12  // frames between a card opening and the ding or buzzer

// "Marquee" text boxes (owner, 8 December: LUCKY NINE's panel, then HIGHER OR
// LOWER's boxes): black with a gold frame and light bulbs, pictures drawn by
// make_gfx.py with one fixed palette, loaded at GCM_MARQUEE_PAL. Text is
// printed on them with background colour 0, so the picture shows through
#define GCM_MARQUEE_PAL     13  // BG palette
#define GCM_BULB_A          10  // the two bulb colours, swapped to blink
#define GCM_BULB_B          11
#define GCM_BULB_FRAMES     16  // frames between blinks

// Sprite tags. Only one minigame is open at a time, so each game's own card
// fronts start at GCM_TAG_FACES
#define GCM_TAG_CARD_BACK   0x5300
#define GCM_TAG_CURSOR      0x5305
#define GCM_TAG_LIVES       0x5306
#define GCM_TAG_BANNER      0x5307
#define GCM_TAG_FACES       0x5308

// Every minigame's first two windows are the text bars
enum {
    GCM_WIN_TOP,
    GCM_WIN_BOTTOM,
    GCM_WIN_COUNT,
};

#define GCM_WINDOW_TOP {        \
    .bg = 0,                    \
    .tilemapLeft = 0,           \
    .tilemapTop = 0,            \
    .width = 30,                \
    .height = 2,                \
    .paletteNum = 15,           \
    .baseBlock = 0x001          \
}

#define GCM_WINDOW_BOTTOM {     \
    .bg = 0,                    \
    .tilemapLeft = 0,           \
    .tilemapTop = 18,           \
    .width = 30,                \
    .height = 2,                \
    .paletteNum = 15,           \
    .baseBlock = 0x03D          \
}

#define GCM_WINDOW_FREE_BLOCK 0x079 // first tile free for a game's own windows

enum {
    GCM_BANNER_JACKPOT, // was PERFECT! until 8 December 2026
    GCM_BANNER_WINNER,
    GCM_BANNER_BUST,
};

// Card sprite affine animations
enum {
    GCM_AFFINE_NORMAL,
    GCM_AFFINE_CLOSE,
    GCM_AFFINE_OPEN,
};

// Kept at the start of each game's own state
struct GameCornerMinigame
{
    MainCallback exitCallback;
    u16 bet;
    u16 maxBet;
    u16 payout;
    u8 bannerSpriteIds[3];
    u8 banner;
    u8 bulbTimer;
    u8 bulbPhase;
};

// White text on a dark grey bar
extern const u8 gGameCornerMinigame_BarColors[];
extern const u8 gText_GameCornerMinigame_ChooseBet[];
extern const u8 gText_GameCornerMinigame_PlayAgain[];
// Text colours on a marquee box
extern const u8 gGameCornerMinigame_MarqueeWhite[];
extern const u8 gGameCornerMinigame_MarqueeGold[];
extern const u8 gGameCornerMinigame_MarqueeRed[];
extern const u8 gGameCornerMinigame_MarqueeGrey[];

extern const struct SpriteTemplate gGameCornerMinigame_CardTemplate;  // a 64x64 card, face down
extern const struct SpriteTemplate gGameCornerMinigame_CursorTemplate;
extern const struct SpriteTemplate gGameCornerMinigame_LifeTemplate;  // a POKé BALL; anim 1 is grey

void GameCornerMinigame_Open(struct GameCornerMinigame *gcm, MainCallback initCallback);
void GameCornerMinigame_InitScreen(const struct WindowTemplate *windows, const u16 *feltPalette);
void GameCornerMinigame_StartScreen(void);
void GameCornerMinigame_ShowScreen(void);
void GameCornerMinigame_FreeScreen(void);

void GameCornerMinigame_PrintBar(u8 windowId, const u8 *text);
void GameCornerMinigame_PrintTopBar(struct GameCornerMinigame *gcm);
void GameCornerMinigame_PrintCoinMessage(const u8 *text, u16 coins);

bool8 GameCornerMinigame_StartBetting(struct GameCornerMinigame *gcm);
void GameCornerMinigame_HandleBetInput(struct GameCornerMinigame *gcm);
void GameCornerMinigame_PlaceBet(struct GameCornerMinigame *gcm);
// jackpotFlag: the game's FLAG_JACKPOT_*, set on a jackpot (the legendary gambler's quest)
void GameCornerMinigame_ShowResult(struct GameCornerMinigame *gcm, u8 multiplier, bool8 jackpot, u16 jackpotFlag);
void GameCornerMinigame_HideBanner(struct GameCornerMinigame *gcm);

void GameCornerMinigame_SetSpriteGfx(u8 spriteId, u16 tag);
void GameCornerMinigame_BlinkBulbs(struct GameCornerMinigame *gcm, bool8 canBlink);

#endif // GUARD_GAME_CORNER_MINIGAME_H
