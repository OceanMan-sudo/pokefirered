#ifndef GUARD_TIME_TRIAL_H
#define GUARD_TIME_TRIAL_H

// Cycling Road time trial (owner, 12 December 2026). See docs/owner_notes/2026-12-12_time_trial.md.

void TimeTrial_ResetHud(void);
void TimeTrial_Update(void);
bool8 TimeTrial_ShouldShowHud(void);

// Specials (data/specials.inc)
void TimeTrial_BufferTimes(void);
void TimeTrial_SubmitTime(void);
void TimeTrial_GetPrizeToGive(void);
void TimeTrial_GetNextTarget(void);

// Debug menu
void TimeTrial_DebugReset(void);
void TimeTrial_DebugSetBest(void); // best time from VAR_0x8004, in hundredths of a second

#endif // GUARD_TIME_TRIAL_H
