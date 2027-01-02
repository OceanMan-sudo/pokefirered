#include "global.h"
#include "gflib.h"
#include "battle.h"
#include "bug_contest.h"
#include "constants/battle.h"
#include "constants/items.h"
#include "constants/moves.h"
#include "constants/maps.h"
#include "constants/songs.h"
#include "constants/species.h"
#include "constants/trainers.h"
#include "data.h"
#include "day_night.h"
#include "constants/event_object_movement.h"
#include "constants/event_objects.h"
#include "event_data.h"
#include "event_scripts.h"
#include "field_screen_effect.h"
#include "field_specials.h"
#include "item.h"
#include "load_save.h"
#include "new_menu_helpers.h"
#include "overworld.h"
#include "pokemon_storage_system.h"
#include "quest_log.h"
#include "random.h"
#include "safari_zone.h"
#include "script.h"
#include "strings.h"

// CELADON PARK's bug-catching contest (owner, 30 December 2026). Plan and rules in
// docs/owner_notes/2026-12-30_bug_contest.md. The scoring is HeartGold's (pret/pokeheartgold, src/overlay_bug_contest.c).
//
// The gatehouse's attendant starts it (VAR_BUG_CONTEST_STATE 1): the whole party goes to the save block's party
// (SavePlayerParty; there is no saving during a contest, so that space is free) and only the chosen POKeMON stays in
// gPlayerParty. The chosen one's own place in the save block's party holds the bug the player keeps.
// The rivals are drawn at the start and walk about the park. Every way out leads to the judging by the pond (state 2);
// then BugContest_Finish gives the party back (state 3), and the gatehouse's attendant says goodbye (state 0).

extern bool8 HasRoomForGiftMon(void); // src/field_specials.c

#define CONTEST_BALLS    20
#define CONTEST_SECONDS  (10 * 60)
#define NUM_RIVALS       10
#define NUM_RIVALS_DRAWN 5
#define PLAYER_ENTRY     NUM_RIVALS // the player's number in the ranking
#define SCORE_NONE       0

// VAR_BUG_CONTEST_DATA during a contest: the chosen POKeMON's party slot, whether a bug is kept, and which rivals came
// (one bit each, from DATA_RIVALS_SHIFT up).
// Afterwards: the bug's species (0 for none), and whether it went to the PC
#define DATA_SLOT_MASK 0x7
#define DATA_KEPT      0x8
#define DATA_RIVALS_SHIFT 4
#define DATA_TO_PC     0x8000

// The judging: the judge south of the pond, and three contestants in a row on each side below him. The map's objects are the ten rivals (local IDs 1
// to 10, in the order of sRivals), hidden by FLAG_TEMP_5 to FLAG_TEMP_E, then the judge, hidden by FLAG_TEMP_F
#define JUDGING_ROW_X    17
#define JUDGING_PLAYER_X 19 // the warp in BugContest_EventScript_End goes there
#define JUDGING_JUDGE_X  20
#define JUDGING_ROW_Y    27

enum
{
    CONTEST_IDLE,
    CONTEST_RUNNING,
    CONTEST_JUDGING,
    CONTEST_GOODBYE,
};

struct ContestMon
{
    u16 species;
    u8 minLevel;
    u8 maxLevel;
    u8 chance; // all of them add up to 100
    u8 points;
};

// The owner's table, 30 December 2026. Points as in HeartGold: 60 for young bugs, 80 for grown ones, 100 for the rare ones
static const struct ContestMon sContestMons[] =
{
    {SPECIES_LEDYBA,     18, 22, 20,  60},
    {SPECIES_SPINARAK,   18, 22, 20,  60},
    {SPECIES_METAPOD,    18, 22, 10,  60},
    {SPECIES_KAKUNA,     18, 22, 10,  60},
    {SPECIES_PARAS,      19, 23, 10,  80},
    {SPECIES_VENONAT,    19, 23,  5,  80},
    {SPECIES_BUTTERFREE, 20, 23,  5,  80},
    {SPECIES_BEEDRILL,   20, 23,  5,  80},
    {SPECIES_SCYTHER,    22, 24,  5, 100},
    {SPECIES_PINSIR,     22, 24,  5, 100},
    {SPECIES_HERACROSS,  22, 24,  5, 100},
};

struct ContestRival
{
    const u8 *name;
    u8 trainerClass;
    u8 spread; // the score is this much higher or lower at most
    u16 species[2];
    u16 score[2];
};

static const u8 sName_Iggy[]    = _("IGGY");
static const u8 sName_Tilly[]   = _("TILLY");
static const u8 sName_Percy[]   = _("PERCY");
static const u8 sName_Clover[]  = _("CLOVER");
static const u8 sName_Gus[]     = _("GUS");
static const u8 sName_Hazel[]   = _("HAZEL");
static const u8 sName_Otis[]    = _("OTIS");
static const u8 sName_June[]    = _("JUNE");
static const u8 sName_Robby[]   = _("ROBBY");
static const u8 sName_Beatrix[] = _("BEATRIX");

// HeartGold's ten rivals' scores plus 10 (the owner found it a little easy, 30 December), with our bugs. Five are drawn for
// each contest. The order is also that of the objects in CeladonPark_Contest and of their lines in its scripts
static const struct ContestRival sRivals[NUM_RIVALS] =
{
    {sName_Iggy,    TRAINER_CLASS_BUG_CATCHER,  20, {SPECIES_SCYTHER,    SPECIES_HERACROSS},  {330, 320}},
    {sName_Beatrix, TRAINER_CLASS_COOLTRAINER,  30, {SPECIES_PINSIR,     SPECIES_SCYTHER},    {310, 320}},
    {sName_Hazel,   TRAINER_CLASS_LASS,         50, {SPECIES_PARAS,      SPECIES_VENONAT},    {290, 290}},
    {sName_Otis,    TRAINER_CLASS_GENTLEMAN,    50, {SPECIES_VENONAT,    SPECIES_PARAS},      {290, 290}},
    {sName_Percy,   TRAINER_CLASS_BUG_CATCHER,  50, {SPECIES_BEEDRILL,   SPECIES_BUTTERFREE}, {270, 270}},
    {sName_Clover,  TRAINER_CLASS_PICNICKER,    50, {SPECIES_BUTTERFREE, SPECIES_BEEDRILL},   {270, 270}},
    {sName_Gus,     TRAINER_CLASS_CAMPER,       90, {SPECIES_KAKUNA,     SPECIES_METAPOD},    {250, 250}},
    {sName_June,    TRAINER_CLASS_AROMA_LADY,   90, {SPECIES_METAPOD,    SPECIES_KAKUNA},     {250, 250}},
    {sName_Tilly,   TRAINER_CLASS_PICNICKER,   110, {SPECIES_LEDYBA,     SPECIES_SPINARAK},   {230, 230}},
    {sName_Robby,   TRAINER_CLASS_YOUNGSTER,   110, {SPECIES_SPINARAK,   SPECIES_LEDYBA},     {230, 230}},
};

// Top right, where the time trial's timer box goes (src/time_trial.c); the two are never on screen together
static const struct WindowTemplate sTimerWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 24,
    .tilemapTop = 1,
    .width = 5,
    .height = 2,
    .paletteNum = 15,
    .baseBlock = 0x2A0,
};

static EWRAM_DATA bool8 sHudShown = FALSE;
static EWRAM_DATA bool8 sHudWasLocked = FALSE;
static EWRAM_DATA u8 sHudWindowId = 0;
static EWRAM_DATA u16 sHudSeconds = 0;

bool32 IsBugContestRunning(void)
{
    return VarGet(VAR_BUG_CONTEST_STATE) == CONTEST_RUNNING;
}

static bool32 IsOnContestMap(void)
{
    return gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(CELADON_PARK_CONTEST)
        && gSaveBlock1Ptr->location.mapNum == MAP_NUM(CELADON_PARK_CONTEST);
}

// ---------- The clock: play time, which also runs in battles and menus ----------

static bool32 IsPlayTimeFull(void)
{
    return gSaveBlock2Ptr->playTimeHours >= 999 && gSaveBlock2Ptr->playTimeMinutes == 59;
}

static u16 GetClock(void)
{
    return ((u32)gSaveBlock2Ptr->playTimeHours * 60 + gSaveBlock2Ptr->playTimeMinutes) * 60 + gSaveBlock2Ptr->playTimeSeconds;
}

u16 BugContest_GetSecondsLeft(void)
{
    u16 elapsed = GetClock() - VarGet(VAR_BUG_CONTEST_TIME);

    if (elapsed >= CONTEST_SECONDS)
        return 0;
    return CONTEST_SECONDS - elapsed;
}

// Days are two hours of play time, and each begins with the daytime (src/day_night.c)
static u16 GetToday(void)
{
    return gSaveBlock2Ptr->playTimeHours / 2 + 1;
}

// ---------- Entering ----------

// 0 the player can enter, 1 it isn't daytime, 2 already entered today, 3 no room for the bug, 4 no room for a prize
u16 BugContest_GetEntryBlocker(void)
{
    if (!IsDaytimeForEvents())
        return 1;
    if (VarGet(VAR_BUG_CONTEST_DAY) == GetToday() && !IsPlayTimeFull())
        return 2;
    if (!HasRoomForGiftMon())
        return 3;
    if (!CheckBagHasSpace(ITEM_BOTTLE_CAP, 1) || !CheckBagHasSpace(ITEM_NUGGET, 1)
     || !CheckBagHasSpace(ITEM_SITRUS_BERRY, 1) || !CheckBagHasSpace(ITEM_ORAN_BERRY, 1))
        return 4;
    return 0;
}

// Can the POKeMON in party slot VAR_0x8004 enter? 0 yes, 1 it's an Egg, 2 it has fainted. STR_VAR_1 = its name
u16 BugContest_CheckChosenMon(void)
{
    struct Pokemon *mon = &gPlayerParty[gSpecialVar_0x8004];

    GetMonData(mon, MON_DATA_NICKNAME, gStringVar1);
    StringGet_Nickname(gStringVar1);
    if (GetMonData(mon, MON_DATA_IS_EGG))
        return 1;
    if (GetMonData(mon, MON_DATA_HP) == 0)
        return 2;
    return 0;
}

static struct Pokemon *GetKeptMonSlot(void)
{
    return &gSaveBlock1Ptr->playerParty[VarGet(VAR_BUG_CONTEST_DATA) & DATA_SLOT_MASK];
}

// VAR_0x8004: party slot of the POKeMON that enters
void BugContest_Start(void)
{
    u16 slot = gSpecialVar_0x8004;
    u32 rivals = 0;
    u32 rival, i;

    for (i = 0; i < NUM_RIVALS_DRAWN; i++)
    {
        do
            rival = Random() % NUM_RIVALS;
        while (rivals & (1 << rival));
        rivals |= 1 << rival;
    }
    SavePlayerParty();
    ZeroPlayerPartyMons();
    gPlayerParty[0] = gSaveBlock1Ptr->playerParty[slot];
    CalculatePlayerPartyCount();
    VarSet(VAR_BUG_CONTEST_DATA, slot | (rivals << DATA_RIVALS_SHIFT));
    VarSet(VAR_BUG_CONTEST_TIME, GetClock());
    VarSet(VAR_BUG_CONTEST_DAY, GetToday());
    VarSet(VAR_BUG_CONTEST_STATE, CONTEST_RUNNING);
    gNumSafariBalls = CONTEST_BALLS;
}

static bool32 IsRivalHere(u32 rival)
{
    return (VarGet(VAR_BUG_CONTEST_DATA) >> (DATA_RIVALS_SHIFT + rival)) & 1;
}

// The contest map's ON_TRANSITION: shows this contest's five rivals, and lines them up for the judging
void BugContest_PlaceRivals(void)
{
    bool32 judging = VarGet(VAR_BUG_CONTEST_STATE) == CONTEST_JUDGING;
    u32 x = JUDGING_ROW_X;
    u32 i;

    for (i = 0; i < NUM_RIVALS; i++)
    {
        if (!IsRivalHere(i))
        {
            FlagSet(FLAG_TEMP_5 + i);
            continue;
        }
        FlagClear(FLAG_TEMP_5 + i);
        if (judging)
        {
            while (x == JUDGING_PLAYER_X || x == JUDGING_JUDGE_X)
                x++;
            SetObjEventTemplateCoords(i + 1, x++, JUDGING_ROW_Y);
            SetObjEventTemplateMovementType(i + 1, MOVEMENT_TYPE_FACE_UP);
        }
    }
    if (judging)
        FlagClear(FLAG_TEMP_F);
    else
        FlagSet(FLAG_TEMP_F);
}

// ---------- The bugs ----------

static const struct ContestMon *FindContestMon(u16 species)
{
    u32 i;

    for (i = 0; i < ARRAY_COUNT(sContestMons); i++)
    {
        if (sContestMons[i].species == species)
            return &sContestMons[i];
    }
    return NULL;
}

static u32 GetIVTotal(struct Pokemon *mon, bool32 *hasPerfectIV)
{
    u32 i, iv;
    u32 total = 0;

    *hasPerfectIV = FALSE;
    for (i = 0; i < NUM_STATS; i++)
    {
        iv = GetMonData(mon, MON_DATA_HP_IV + i);
        total += iv;
        if (iv == MAX_PER_STAT_IVS)
            *hasPerfectIV = TRUE;
    }
    return total;
}

void BugContest_CreateWildMon(void)
{
    const struct ContestMon *entry = sContestMons;
    struct Pokemon *mon = &gEnemyParty[0];
    u32 rand = Random() % 100;
    bool32 hasPerfectIV;
    u32 i, j;
    u8 iv;

    while (rand >= entry->chance)
    {
        rand -= entry->chance;
        entry++;
    }
    ZeroEnemyPartyMons();
    CreateMonWithNature(mon, entry->species, entry->minLevel + Random() % (entry->maxLevel - entry->minLevel + 1),
                        USE_RANDOM_IVS, Random() % NUM_NATURES);

    // As in HeartGold: up to four new tries for at least one perfect IV
    for (i = 0; i < 4; i++)
    {
        GetIVTotal(mon, &hasPerfectIV);
        if (hasPerfectIV)
            break;
        for (j = 0; j < NUM_STATS; j++)
        {
            iv = Random() % (MAX_PER_STAT_IVS + 1);
            SetMonData(mon, MON_DATA_HP_IV + j, &iv);
        }
        CalculateMonStats(mon);
    }
}

// HeartGold's score: the species' points, its level against that species' best in the contest, its IVs and
// the HP it had left when caught, each of the last three out of 100
static u16 GetScore(struct Pokemon *mon)
{
    const struct ContestMon *entry = FindContestMon(GetMonData(mon, MON_DATA_SPECIES));
    bool32 unused;
    u32 score;

    if (entry == NULL)
        return SCORE_NONE;
    score = entry->points;
    score += GetMonData(mon, MON_DATA_LEVEL) * 100 / entry->maxLevel;
    score += GetIVTotal(mon, &unused) * 100 / (MAX_PER_STAT_IVS * NUM_STATS);
    score += GetMonData(mon, MON_DATA_HP) * 100 / GetMonData(mon, MON_DATA_MAX_HP);
    return score;
}

// Until BugContest_Finish
const struct Pokemon *BugContest_GetKeptMon(void)
{
    if (!(VarGet(VAR_BUG_CONTEST_DATA) & DATA_KEPT))
        return NULL;
    return GetKeptMonSlot();
}

// "BUTTERFREE Lv23 HP 63/63"
static void BufferMonLine(u8 *dest, struct Pokemon *mon)
{
    static const u8 sText_Lv[] = _(" Lv");
    static const u8 sText_HP[] = _(" HP ");

    dest = StringCopy(dest, gSpeciesNames[GetMonData(mon, MON_DATA_SPECIES)]);
    dest = StringCopy(dest, sText_Lv);
    dest = ConvertIntToDecimalStringN(dest, GetMonData(mon, MON_DATA_LEVEL), STR_CONV_MODE_LEFT_ALIGN, 3);
    dest = StringCopy(dest, sText_HP);
    dest = ConvertIntToDecimalStringN(dest, GetMonData(mon, MON_DATA_HP), STR_CONV_MODE_LEFT_ALIGN, 3);
    *dest++ = CHAR_SLASH;
    ConvertIntToDecimalStringN(dest, GetMonData(mon, MON_DATA_MAX_HP), STR_CONV_MODE_LEFT_ALIGN, 3);
}

void BugContest_KeepNewMon(void)
{
    *GetKeptMonSlot() = gEnemyParty[0];
    VarSet(VAR_BUG_CONTEST_DATA, VarGet(VAR_BUG_CONTEST_DATA) | DATA_KEPT);
}

// After a catch. FALSE: the first one, now kept (STR_VAR_1 = its species). TRUE: the player already has one and must
// choose (STR_VAR_1 = the old one, STR_VAR_2 = the new one)
bool8 BugContest_CheckNewMon(void)
{
    if (!(VarGet(VAR_BUG_CONTEST_DATA) & DATA_KEPT))
    {
        BugContest_KeepNewMon();
        StringCopy(gStringVar1, gSpeciesNames[GetMonData(&gEnemyParty[0], MON_DATA_SPECIES)]);
        return FALSE;
    }
    BufferMonLine(gStringVar1, GetKeptMonSlot());
    BufferMonLine(gStringVar2, &gEnemyParty[0]);
    return TRUE;
}

u16 BugContest_GetBallsLeft(void)
{
    return gNumSafariBalls;
}

// ---------- Ways to end ----------

void CB2_EndBugContestBattle(void)
{
    const u8 *script = NULL;

    CpuFill16(0, (void *)BG_PLTT, BG_PLTT_SIZE);
    ResetOamRange(0, 128);
    if (gBattleOutcome == B_OUTCOME_LOST || gBattleOutcome == B_OUTCOME_DREW)
        script = BugContest_EventScript_Fainted;
    else if (gBattleOutcome == B_OUTCOME_CAUGHT)
        script = BugContest_EventScript_Caught;
    else if (gNumSafariBalls == 0)
        script = BugContest_EventScript_OutOfBalls;

    if (script != NULL)
    {
        ScriptContext_SetupScript(script);
        ScriptContext_Stop();
        SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
    }
    else
    {
        SetMainCallback2(CB2_ReturnToField);
        gFieldCallback = FieldCB_SafariZoneRanOutOfBalls;
    }
}

// Every frame that the player can move
bool32 BugContest_TryEndForTime(void)
{
    if (gQuestLogState == QL_STATE_PLAYBACK || !IsBugContestRunning() || !IsOnContestMap() || BugContest_GetSecondsLeft() != 0)
        return FALSE;
    ScriptContext_SetupScript(BugContest_EventScript_TimesUp);
    return TRUE;
}

void BugContest_RetirePrompt(void)
{
    ScriptContext_SetupScript(BugContest_EventScript_RetirePrompt);
}

static void HealMon(struct Pokemon *mon)
{
    u16 maxHP = GetMonData(mon, MON_DATA_MAX_HP);
    u32 none = 0;

    SetMonData(mon, MON_DATA_HP, &maxHP);
    SetMonData(mon, MON_DATA_STATUS, &none);
    MonRestorePP(mon);
}

// The contest is over, but the party is still away: the script goes on to the judging
void BugContest_BeginJudging(void)
{
    VarSet(VAR_BUG_CONTEST_STATE, CONTEST_JUDGING);
}

// Gives the party back, with the POKeMON that entered as it is now but healed, and the kept bug, which goes to the
// party or the PC.
void BugContest_Finish(void)
{
    u16 data = VarGet(VAR_BUG_CONTEST_DATA);
    u16 slot = data & DATA_SLOT_MASK;
    struct Pokemon *entrant;
    struct Pokemon *bug;
    u16 result = SPECIES_NONE;

    if (VarGet(VAR_BUG_CONTEST_STATE) != CONTEST_RUNNING && VarGet(VAR_BUG_CONTEST_STATE) != CONTEST_JUDGING)
        return;
    entrant = AllocZeroed(sizeof(struct Pokemon));
    bug = AllocZeroed(sizeof(struct Pokemon));
    *entrant = gPlayerParty[0];
    *bug = gSaveBlock1Ptr->playerParty[slot];
    LoadPlayerParty();
    HealMon(entrant);
    gPlayerParty[slot] = *entrant;
    CalculatePlayerPartyCount();
    if (data & DATA_KEPT)
    {
        result = GetMonData(bug, MON_DATA_SPECIES);
        if (GiveMonToPlayer(bug) != MON_GIVEN_TO_PARTY)
            result |= DATA_TO_PC;
    }
    Free(entrant);
    Free(bug);
    VarSet(VAR_BUG_CONTEST_DATA, result);
    VarSet(VAR_BUG_CONTEST_STATE, CONTEST_GOODBYE);
    gNumSafariBalls = 0;
}

// ---------- Judging, by the pond ----------

// Scores and ranks everyone. The best three are kept in VAR_0x8005-0x800A (who and which of their two bugs,
// then the score). VAR_RESULT: the player's place, 1 to 3, or 4 for any lower one. Ties go to the player.
void BugContest_Judge(void)
{
    u8 who[NUM_RIVALS_DRAWN + 1];
    u16 scores[NUM_RIVALS_DRAWN + 1];
    struct Pokemon *kept = (struct Pokemon *)BugContest_GetKeptMon();
    u32 count = 1;
    u32 i, j, rival, bug;

    who[0] = PLAYER_ENTRY;
    scores[0] = kept != NULL ? GetScore(kept) : SCORE_NONE;
    VarSet(VAR_BUG_CONTEST_TIME, scores[0]);
    for (rival = 0; rival < NUM_RIVALS && count <= NUM_RIVALS_DRAWN; rival++)
    {
        if (!IsRivalHere(rival))
            continue;
        bug = Random() & 1;
        who[count] = rival | (bug << 4);
        scores[count] = sRivals[rival].score[bug] + Random() % (2 * sRivals[rival].spread) - sRivals[rival].spread;
        count++;
    }
    // Best first; the player starts in front, so an equal score never passes them
    for (i = 1; i <= NUM_RIVALS_DRAWN; i++)
    {
        for (j = i; j > 0 && scores[j] > scores[j - 1]; j--)
        {
            u16 score = scores[j];
            u8 entry = who[j];

            scores[j] = scores[j - 1];
            who[j] = who[j - 1];
            scores[j - 1] = score;
            who[j - 1] = entry;
        }
    }
    gSpecialVar_Result = 4;
    for (i = 0; i < 3; i++)
    {
        switch (i)
        {
        case 0:
            gSpecialVar_0x8005 = who[i];
            gSpecialVar_0x8006 = scores[i];
            break;
        case 1:
            gSpecialVar_0x8007 = who[i];
            gSpecialVar_0x8008 = scores[i];
            break;
        case 2:
            gSpecialVar_0x8009 = who[i];
            gSpecialVar_0x800A = scores[i];
            break;
        }
        if (who[i] == PLAYER_ENTRY)
            gSpecialVar_Result = i + 1;
    }
}

// VAR_0x8004: 1 for the winner, 2, 3. STR_VAR_1 = "BUG CATCHER IGGY" or the player, STR_VAR_2 = the bug, STR_VAR_3 = the
// score, VAR_0x800B = the local ID. VAR_RESULT: 0 to 9 for a rival, 10 for the player
void BugContest_BufferPlace(void)
{
    u16 who, score;
    const struct ContestRival *rival;
    u8 *dest;

    switch (gSpecialVar_0x8004)
    {
    case 1:
        who = gSpecialVar_0x8005;
        score = gSpecialVar_0x8006;
        break;
    case 2:
        who = gSpecialVar_0x8007;
        score = gSpecialVar_0x8008;
        break;
    default:
        who = gSpecialVar_0x8009;
        score = gSpecialVar_0x800A;
        break;
    }
    ConvertIntToDecimalStringN(gStringVar3, score, STR_CONV_MODE_LEFT_ALIGN, 3);
    if (who == PLAYER_ENTRY)
    {
        StringCopy(gStringVar1, gSaveBlock2Ptr->playerName);
        // A player without a bug has 0 points and is never among the best three
        StringCopy(gStringVar2, gSpeciesNames[GetMonData((struct Pokemon *)BugContest_GetKeptMon(), MON_DATA_SPECIES)]);
        gSpecialVar_0x800B = OBJ_EVENT_ID_PLAYER;
        gSpecialVar_Result = PLAYER_ENTRY;
        return;
    }
    rival = &sRivals[who & 15];
    dest = StringCopy(gStringVar1, gTrainerClassNames[rival->trainerClass]);
    *dest++ = CHAR_SPACE;
    StringCopy(dest, rival->name);
    StringCopy(gStringVar2, gSpeciesNames[rival->species[who >> 4]]);
    gSpecialVar_0x800B = (who & 15) + 1;
    gSpecialVar_Result = who & 15;
}

// During the judging. STR_VAR_1 = the player's bug, STR_VAR_2 = its score. FALSE without a bug
bool8 BugContest_BufferPlayersScore(void)
{
    struct Pokemon *kept = (struct Pokemon *)BugContest_GetKeptMon();

    if (kept == NULL)
        return FALSE;
    StringCopy(gStringVar1, gSpeciesNames[GetMonData(kept, MON_DATA_SPECIES)]);
    ConvertIntToDecimalStringN(gStringVar2, VarGet(VAR_BUG_CONTEST_TIME), STR_CONV_MODE_LEFT_ALIGN, 3);
    return TRUE;
}

// Back in the gatehouse. STR_VAR_1 = the player's bug. 0 no bug, 1 it is in the party, 2 in the PC
u16 BugContest_BufferPlayersMon(void)
{
    u16 data = VarGet(VAR_BUG_CONTEST_DATA);

    if (data == SPECIES_NONE)
        return 0;
    StringCopy(gStringVar1, gSpeciesNames[data & ~DATA_TO_PC]);
    return (data & DATA_TO_PC) ? 2 : 1;
}

// ---------- The timer box, like the time trial's ----------

void BugContest_ResetHud(void)
{
    sHudShown = FALSE;
}

static void PrintHud(u16 seconds)
{
    u8 text[8];
    u8 *dest;

    dest = ConvertIntToDecimalStringN(text, seconds / 60, STR_CONV_MODE_RIGHT_ALIGN, 2);
    *dest++ = CHAR_COLON;
    ConvertIntToDecimalStringN(dest, seconds % 60, STR_CONV_MODE_LEADING_ZEROS, 2);
    FillWindowPixelBuffer(sHudWindowId, PIXEL_FILL(1));
    AddTextPrinterParameterized(sHudWindowId, FONT_NORMAL, text, (40 - GetStringWidth(FONT_NORMAL, text, 0)) / 2, 1, TEXT_SKIP_DRAW, NULL);
    sHudSeconds = seconds;
}

// Runs every overworld frame (CB1_Overworld), but not during Quest Log playback
void BugContest_Update(void)
{
    bool32 locked = ArePlayerFieldControlsLocked();
    bool32 show = IsBugContestRunning();
    u16 seconds;

    // Left by some way nobody thought of (such as the debug menu's warps): the party comes back at once
    if (show && !IsOnContestMap()
     && !(gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(CELADON_PARK_GATEHOUSE)
       && gSaveBlock1Ptr->location.mapNum == MAP_NUM(CELADON_PARK_GATEHOUSE)))
    {
        BugContest_Finish();
        VarSet(VAR_BUG_CONTEST_STATE, CONTEST_IDLE);
    }
    if (!show || !IsOnContestMap())
    {
        if (sHudShown)
        {
            ClearStdWindowAndFrame(sHudWindowId, TRUE);
            RemoveWindow(sHudWindowId);
            sHudShown = FALSE;
        }
        return;
    }

    seconds = BugContest_GetSecondsLeft();
    if (!sHudShown)
    {
        // Not while a menu or a message is open: see UpdateHud in src/time_trial.c
        if (locked)
            return;
        sHudWindowId = AddWindow(&sTimerWindowTemplate);
        if (sHudWindowId == WINDOW_NONE)
            return;
        sHudShown = TRUE;
        DrawStdWindowFrame(sHudWindowId, FALSE);
        PrintHud(seconds);
        CopyWindowToVram(sHudWindowId, COPYWIN_FULL);
    }
    else if (sHudWasLocked && !locked)
    {
        DrawStdWindowFrame(sHudWindowId, FALSE);
        PrintHud(seconds);
        CopyWindowToVram(sHudWindowId, COPYWIN_FULL);
    }
    else if (seconds != sHudSeconds && !locked)
    {
        PrintHud(seconds);
        CopyWindowToVram(sHudWindowId, COPYWIN_GFX);
    }
    sHudWasLocked = locked;
}

// Debug menu: another contest can be entered today
void BugContest_DebugReset(void)
{
    VarSet(VAR_BUG_CONTEST_DAY, 0);
}

// ---------- BOTTLE CAP (the first prize): raises one of a POKeMON's IVs to 31 ----------

// The stats in the order of the menu in EventScript_BottleCap
static const u8 sBottleCapStats[NUM_STATS] = {STAT_HP, STAT_ATK, STAT_DEF, STAT_SPATK, STAT_SPDEF, STAT_SPEED};

// Party slot VAR_0x8004. 0 an Egg, 1 all of its IVs are perfect already, 2 fine. STR_VAR_1 = its name
u16 BottleCap_CheckMon(void)
{
    struct Pokemon *mon = &gPlayerParty[gSpecialVar_0x8004];
    bool32 unused;

    GetMonData(mon, MON_DATA_NICKNAME, gStringVar1);
    StringGet_Nickname(gStringVar1);
    if (GetMonData(mon, MON_DATA_IS_EGG))
        return 0;
    return GetIVTotal(mon, &unused) == MAX_PER_STAT_IVS * NUM_STATS ? 1 : 2;
}

// Menu choice VAR_0x8005. The IV of that stat, also in STR_VAR_3; STR_VAR_2 = the stat's name
u16 BottleCap_GetIV(void)
{
    u8 stat = sBottleCapStats[gSpecialVar_0x8005];
    u16 iv = GetMonData(&gPlayerParty[gSpecialVar_0x8004], MON_DATA_HP_IV + stat);

    StringCopy(gStringVar2, gStatNamesTable[stat]);
    ConvertIntToDecimalStringN(gStringVar3, iv, STR_CONV_MODE_LEFT_ALIGN, 2);
    return iv;
}

void BottleCap_RaiseIV(void)
{
    struct Pokemon *mon = &gPlayerParty[gSpecialVar_0x8004];
    u8 iv = MAX_PER_STAT_IVS;

    SetMonData(mon, MON_DATA_HP_IV + sBottleCapStats[gSpecialVar_0x8005], &iv);
    CalculateMonStats(mon);
    RemoveBagItem(ITEM_BOTTLE_CAP, 1);
}

// GOLD CAP (special challenges at the BATTLE PAVILION): all six IVs of party slot VAR_0x8004
void GoldCap_RaiseAllIVs(void)
{
    struct Pokemon *mon = &gPlayerParty[gSpecialVar_0x8004];
    u8 iv = MAX_PER_STAT_IVS;
    s32 i;

    for (i = 0; i < NUM_STATS; i++)
        SetMonData(mon, MON_DATA_HP_IV + i, &iv);
    CalculateMonStats(mon);
    RemoveBagItem(ITEM_GOLD_CAP, 1);
}

// With perfect IVs HIDDEN POWER is always DARK, so the script warns about it (unless PROF. IVY has set its type)
u16 GoldCap_MonKnowsHiddenPower(void)
{
    s32 i;

    if (GetMonSetHiddenPowerType(&gPlayerParty[gSpecialVar_0x8004]) != TYPE_NORMAL)
        return FALSE;

    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        if (GetMonData(&gPlayerParty[gSpecialVar_0x8004], MON_DATA_MOVE1 + i) == MOVE_HIDDEN_POWER)
            return TRUE;
    }
    return FALSE;
}
