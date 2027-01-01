#ifndef GUARD_PAVILION_CHALLENGE_H
#define GUARD_PAVILION_CHALLENGE_H

void PavilionChallenge_TryPlaceLeader(void);
bool16 PavilionChallenge_IsPlacePictureUp(void);
bool32 IsPavilionChallengeTrainer(u16 trainerId);
bool32 IsPavilionChallengeBattle(void);

bool32 IsPavilionChallengeWon(u32 challenge);
bool32 AreAllPavilionChallengesWon(void);

#endif // GUARD_PAVILION_CHALLENGE_H
