#ifndef GUARD_BUG_CONTEST_H
#define GUARD_BUG_CONTEST_H

bool32 IsBugContestRunning(void);
u16 BugContest_GetSecondsLeft(void);
const struct Pokemon *BugContest_GetKeptMon(void);
void BugContest_CreateWildMon(void);
void CB2_EndBugContestBattle(void);
bool32 BugContest_TryEndForTime(void);
void BugContest_Update(void);
void BugContest_ResetHud(void);
void BugContest_RetirePrompt(void);

// BOTTLE CAP and GOLD CAP, for the party slot in VAR_0x8004
u16 BottleCap_CheckMon(void);
void GoldCap_RaiseAllIVs(void);
u16 GoldCap_MonKnowsHiddenPower(void);

#endif // GUARD_BUG_CONTEST_H
