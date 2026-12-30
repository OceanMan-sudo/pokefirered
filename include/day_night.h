#ifndef GUARD_DAY_NIGHT_H
#define GUARD_DAY_NIGHT_H

// gFieldTintState: which colours TransferPlttBuffer (src/palette.c) sends to the screen
enum
{
    FIELD_TINT_OFF,   // the usual ones
    FIELD_TINT_READY, // the tinted copy
    FIELD_TINT_STALE, // the tinted copy's memory was borrowed this frame: keep what is on screen
};

// Choices of DebugMenu_SetTimeOfDay (VAR_0x8004)
enum
{
    DEBUG_TIME_DAY,
    DEBUG_TIME_EVENING,
    DEBUG_TIME_NIGHT,
    DEBUG_TIME_SUNRISE,
    DEBUG_TIME_CLOCK,
};

extern u8 gFieldTintState;
extern bool8 gDayNightJustLoaded;

void DayNight_Update(bool32 canChange);
void DayNight_ApplyTint(void);
void DayNight_TransferWindowTiles(void);
void DayNight_KeepTilesLit(void);
bool32 DayNight_CopyLitDoorTiles(u16 metatileId, const u8 *tiles, void *dest);
void DayNight_TintBattleBackdrop(u32 offset, u32 count);
bool8 IsNightForEvents(void);
bool8 IsDaytimeForEvents(void);
bool32 IsPlayerInThePast(void);
bool32 DayNight_IsRecapEnding(void);
u32 DayNight_GetRecapColor(u32 color);
void DebugMenu_SetTimeOfDay(void);

#endif // GUARD_DAY_NIGHT_H
