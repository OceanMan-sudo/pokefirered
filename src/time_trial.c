#include "global.h"
#include "time_trial.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "fieldmap.h"
#include "new_menu_helpers.h"
#include "script.h"
#include "sound.h"
#include "string_util.h"
#include "text.h"
#include "window.h"
#include "constants/maps.h"
#include "constants/songs.h"

// Cycling Road time trial (owner, 12 December 2026). Plan and rules in
// docs/owner_notes/2026-12-12_time_trial.md.
//
// The Route 16 gatehouse CLERK starts a run (VAR_TIME_TRIAL_STATE 1, countdown on Route 16),
// the clock runs (state 2) only while the player can move, and it stops on Route 17's last row
// (state 3). The new clerk in the Route 18 gatehouse takes the time (state 0 again).
// Leaving Routes 16 and 17 by any means during a run cancels it.

enum {
    TIME_TRIAL_IDLE,
    TIME_TRIAL_STARTING,
    TIME_TRIAL_RUNNING,
    TIME_TRIAL_FINISHED,
};

#define TIME_TRIAL_FINISH_Y  159    // Route 17's last row (the map is 160 rows tall)
#define ROUTE18_GATEHOUSE_X  41     // Its west door. East of it is the Fuchsia side
#define TIME_TRIAL_MAX_CS    59999  // 9:59.99
#define TIME_TRIAL_MAX_FRAMES 35837 // frames that show as 9:59.99 (59.73 frames a second)
#define NUM_TIME_TRIAL_TIERS 6

// Prize tiers in hundredths of a second: a best time under the limit earns the prize, once
// (owner, 12 December: six tiers after testing). The order matches the Route 18 clerk's script.
static const u16 sTierLimits[NUM_TIME_TRIAL_TIERS] = { 4000, 2800, 2500, 2300, 2100, 1900 };
static const u16 sTierFlags[NUM_TIME_TRIAL_TIERS] = {
    FLAG_GOT_TIME_TRIAL_PRIZE_SALAC,       // 1: SALAC BERRY, under 0:40.00
    FLAG_GOT_TIME_TRIAL_PRIZE_QUICK_BALLS, // 2: 10 QUICK BALLS, under 0:28.00
    FLAG_GOT_TIME_TRIAL_PRIZE_HELMET,      // 3: ROCKY HELMET, under 0:25.00
    FLAG_GOT_TIME_TRIAL_PRIZE_SLUGMA,     // 4: SLUGMA, under 0:23.00
    FLAG_GOT_TIME_TRIAL_PRIZE_SCARF,       // 5: CHOICE SCARF, under 0:21.00
    FLAG_GOT_TIME_TRIAL_PRIZE_PONYTA, // 6: shiny PONYTA, under 0:19.00
};

// Timer box: top right, framed like the Safari Zone box. Its tiles (0x2A0 on) are past every
// field window and frame graphic (all below 0x228), so nothing else in the field draws over them.
static const struct WindowTemplate sTimerWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 22,
    .tilemapTop = 1,
    .width = 7,
    .height = 2,
    .paletteNum = 15,
    .baseBlock = 0x2A0,
};

static EWRAM_DATA bool8 sHudShown = FALSE;
static EWRAM_DATA u8 sHudWindowId = 0;
static EWRAM_DATA bool8 sHudWasLocked = FALSE;
static EWRAM_DATA u16 sHudShownCs = 0;

static bool8 IsOnMap(u16 mapGroup, u16 mapNum)
{
    return gSaveBlock1Ptr->location.mapGroup == mapGroup && gSaveBlock1Ptr->location.mapNum == mapNum;
}

#define ON_MAP(map) IsOnMap(MAP_GROUP(map), MAP_NUM(map))

static u16 FramesToCs(u16 frames)
{
    u32 cs = ((u32)frames * 10000) / 5973;
    if (cs > TIME_TRIAL_MAX_CS)
        cs = TIME_TRIAL_MAX_CS;
    return cs;
}

static u16 CsToFrames(u16 cs)
{
    return ((u32)cs * 5973 + 9999) / 10000;
}

// Writes a time as "M:SS.cc".
static void FormatCs(u8 *dest, u16 cs)
{
    u16 minutes = cs / 6000;
    u16 seconds = (cs / 100) % 60;
    u16 hundredths = cs % 100;

    dest = ConvertIntToDecimalStringN(dest, minutes, STR_CONV_MODE_LEFT_ALIGN, 1);
    *dest++ = CHAR_COLON;
    dest = ConvertIntToDecimalStringN(dest, seconds, STR_CONV_MODE_LEADING_ZEROS, 2);
    *dest++ = CHAR_PERIOD;
    ConvertIntToDecimalStringN(dest, hundredths, STR_CONV_MODE_LEADING_ZEROS, 2);
}

static void CancelRun(void)
{
    VarSet(VAR_TIME_TRIAL_STATE, TIME_TRIAL_IDLE);
    VarSet(VAR_TIME_TRIAL_TIME, 0);
}

static void FinishRun(void)
{
    VarSet(VAR_TIME_TRIAL_STATE, TIME_TRIAL_FINISHED);
    PlaySE(SE_SUCCESS);
}

static s16 GetPlayerMapY(void)
{
    return gObjectEvents[gPlayerAvatar.objectEventId].currentCoords.y - MAP_OFFSET;
}

bool8 TimeTrial_ShouldShowHud(void)
{
    switch (VarGet(VAR_TIME_TRIAL_STATE))
    {
    case TIME_TRIAL_STARTING:
        return ON_MAP(ROUTE16);
    case TIME_TRIAL_RUNNING:
        return ON_MAP(ROUTE16) || ON_MAP(ROUTE17);
    case TIME_TRIAL_FINISHED:
        // Past the Route 18 gatehouse the box goes away, but the time is kept until the clerk takes it
        // (owner, 27 December 2026).
        return ON_MAP(ROUTE17) || (ON_MAP(ROUTE18) && gSaveBlock1Ptr->pos.x <= ROUTE18_GATEHOUSE_X);
    }
    return FALSE;
}

// Called whenever the field's windows are set up from scratch (InitStandardTextBoxWindows):
// any timer box from before is gone, so the next frame makes a new one.
void TimeTrial_ResetHud(void)
{
    sHudShown = FALSE;
}

static void PrintHudTime(u16 cs)
{
    u8 text[12];
    s32 x;

    FormatCs(text, cs);
    x = (sTimerWindowTemplate.width * 8 - GetStringWidth(FONT_NORMAL, text, 0)) / 2;
    if (x < 0)
        x = 0;
    FillWindowPixelBuffer(sHudWindowId, PIXEL_FILL(1));
    AddTextPrinterParameterized(sHudWindowId, FONT_NORMAL, text, x, 1, TEXT_SKIP_DRAW, NULL);
    sHudShownCs = cs;
}

static void DrawHud(u16 cs)
{
    DrawStdWindowFrame(sHudWindowId, FALSE);
    PrintHudTime(cs);
    CopyWindowToVram(sHudWindowId, COPYWIN_FULL);
}

static void UpdateHud(bool8 locked)
{
    u16 cs;

    if (!TimeTrial_ShouldShowHud())
    {
        if (sHudShown)
        {
            ClearStdWindowAndFrame(sHudWindowId, TRUE);
            RemoveWindow(sHudWindowId);
            sHudShown = FALSE;
        }
        return;
    }

    cs = FramesToCs(VarGet(VAR_TIME_TRIAL_TIME));
    if (!sHudShown)
    {
        // After the field is set up again (returning from a menu screen, a battle or loading a save)
        // wait until the player has control before making the box: the start menu may be open again
        // on top of it (backing out of the POKéMON screen), or the Quest Log's ending may still be
        // clearing its bars across the top rows (owner's test, 12 December). The countdown is the
        // exception, so the box shows 0:00.00 before GO.
        if (locked && VarGet(VAR_TIME_TRIAL_STATE) != TIME_TRIAL_STARTING)
            return;
        sHudWindowId = AddWindow(&sTimerWindowTemplate);
        if (sHudWindowId == WINDOW_NONE)
            return;
        sHudShown = TRUE;
        DrawHud(cs);
    }
    else if (sHudWasLocked && !locked)
    {
        // A menu or message may have covered the box (the start menu opens on top of it): redraw.
        DrawHud(cs);
    }
    else if (cs != sHudShownCs)
    {
        PrintHudTime(cs);
        CopyWindowToVram(sHudWindowId, COPYWIN_GFX);
    }
    sHudWasLocked = locked;
}

// Runs every overworld frame (CB1_Overworld), but not during Quest Log playback.
void TimeTrial_Update(void)
{
    bool8 locked = ArePlayerFieldControlsLocked();
    u16 frames;

    switch (VarGet(VAR_TIME_TRIAL_STATE))
    {
    case TIME_TRIAL_IDLE:
    case TIME_TRIAL_FINISHED:
        break;
    case TIME_TRIAL_STARTING:
        if (!ON_MAP(ROUTE16_NORTH_ENTRANCE_1F) && !ON_MAP(ROUTE16))
            CancelRun();
        break;
    case TIME_TRIAL_RUNNING:
        if (ON_MAP(ROUTE18))
        {
            // Only reachable from Route 17 by passing the finish row.
            FinishRun();
        }
        else if (!ON_MAP(ROUTE16) && !ON_MAP(ROUTE17))
        {
            // Fly, Teleport, a white-out, a gatehouse door or any other way out.
            CancelRun();
        }
        else if (ON_MAP(ROUTE17) && GetPlayerMapY() >= TIME_TRIAL_FINISH_Y)
        {
            FinishRun();
        }
        else if (!locked)
        {
            frames = VarGet(VAR_TIME_TRIAL_TIME);
            if (frames < TIME_TRIAL_MAX_FRAMES)
                VarSet(VAR_TIME_TRIAL_TIME, frames + 1);
        }
        break;
    default:
        CancelRun();
        break;
    }

    UpdateHud(locked);
}

// gStringVar1: this run's time; gStringVar2: the best time.
void TimeTrial_BufferTimes(void)
{
    FormatCs(gStringVar1, FramesToCs(VarGet(VAR_TIME_TRIAL_TIME)));
    FormatCs(gStringVar2, FramesToCs(VarGet(VAR_TIME_TRIAL_BEST)));
}

// Hands in the finished time. VAR_RESULT: TRUE if it is a new best (or the first time).
void TimeTrial_SubmitTime(void)
{
    u16 time = VarGet(VAR_TIME_TRIAL_TIME);
    u16 best = VarGet(VAR_TIME_TRIAL_BEST);

    if (time == 0)
        time = 1;
    if (best == 0 || time < best)
    {
        VarSet(VAR_TIME_TRIAL_BEST, time);
        gSpecialVar_Result = TRUE;
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
    VarSet(VAR_TIME_TRIAL_STATE, TIME_TRIAL_IDLE);
    VarSet(VAR_TIME_TRIAL_TIME, 0);
}

static bool8 TierEarned(u8 tier)
{
    u16 best = VarGet(VAR_TIME_TRIAL_BEST);
    return best != 0 && FramesToCs(best) < sTierLimits[tier];
}

// VAR_RESULT: the first prize (1-6) the best time has earned but that has not been given, or 0.
void TimeTrial_GetPrizeToGive(void)
{
    u8 i;

    for (i = 0; i < NUM_TIME_TRIAL_TIERS; i++)
    {
        if (TierEarned(i) && !FlagGet(sTierFlags[i]))
        {
            gSpecialVar_Result = i + 1;
            return;
        }
    }
    gSpecialVar_Result = 0;
}

// VAR_RESULT: the next tier (1-6) the best time has not reached, with its limit in gStringVar3;
// 0 when every tier is reached.
void TimeTrial_GetNextTarget(void)
{
    u8 i;

    for (i = 0; i < NUM_TIME_TRIAL_TIERS; i++)
    {
        if (!TierEarned(i))
        {
            FormatCs(gStringVar3, sTierLimits[i]);
            gSpecialVar_Result = i + 1;
            return;
        }
    }
    gSpecialVar_Result = 0;
}

void TimeTrial_DebugReset(void)
{
    u8 i;

    CancelRun();
    VarSet(VAR_TIME_TRIAL_BEST, 0);
    for (i = 0; i < NUM_TIME_TRIAL_TIERS; i++)
        FlagClear(sTierFlags[i]);
}

void TimeTrial_DebugSetBest(void)
{
    CancelRun();
    VarSet(VAR_TIME_TRIAL_BEST, CsToFrames(gSpecialVar_0x8004));
}
