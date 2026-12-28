#ifndef GUARD_FIELD_SPECIALS_H
#define GUARD_FIELD_SPECIALS_H

#include "global.h"

extern u16 gScrollableMultichoice_ScrollOffset;

u8 GetLeadMonIndex(void);
s32 CountDigits(s32 number);
void TV_PrintIntToStringVar(u8 varidx, s32 number);
u16 GetStarterSpecies(void);
u16 CountUnbeatenTrainersOnMap(void);
u16 CountUncaughtWildSpecies(void);
u16 CountUncaughtGrassSpecies(void);
u16 CountUncaughtSafariSpecies(void);
u16 CountUncaughtHoennSafariSpecies(void);
u16 GetSafariZoneSpeciesList(u16 *out, u16 max, u8 safariSet);
void DebugMenu_SetSafariSpeciesCaught(void);
bool16 IsSpeciesCaught(void);
bool8 IsBButtonHeld(void);
bool8 PartyHasSpecies(void);
bool8 PartyHasBodyColor(void);
u8 GetDirectionToSelectedNpc(void);
void GiveAwayPartyMon(void);
u16 GetAbilityChangeInfo(void);
void ChangeMonAbility(void);
bool8 GetNatureChangeInfo(void);
void BufferChosenNatureName(void);
void ChangeMonNature(void);
void StopPokemonLeagueLightingEffectTask(void);
void FieldCB_ShowPortholeView(void);
u8 ContextNpcGetTextColor(void);
void SetPCBoxToSendMon(u8);
u16 GetPCBoxToSendMon(void);
bool8 IsDestinationBoxFull(void);
bool8 ShouldShowBoxWasFullMessage(void);
u16 GetHiddenItemAttr(u32 hiddenItem, u8 attr);
u8 GetUnlockedSeviiAreas(void);
u32 GetPlayerTrainerId(void);
bool8 CutMoveRuinValleyCheck(void);
void CutMoveOpenDottedHoleDoor(void);
void RunMassageCooldownStepCounter(void);
void IncrementResortGorgeousStepCounter(void);
void IncrementBirthIslandRockStepCount(void);
void ResetCyclingRoadChallengeData(void);
void ResetFieldTasksArgs(void);
bool8 UsedPokemonCenterWarp(void);
void QuestLog_CheckDepartingIndoorsMap(void);
void QuestLog_TryRecordDepartedLocation(void);
void GlitchObjectEventPalette(void);

#endif // GUARD_FIELD_SPECIALS_H
