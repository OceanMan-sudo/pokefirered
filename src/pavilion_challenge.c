#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "event_scripts.h"
#include "fieldmap.h"
#include "load_save.h"
#include "pavilion_challenge.h"
#include "pokemon.h"
#include "quest_log.h"
#include "script.h"
#include "script_pokemon_util.h"
#include "constants/event_object_movement.h"
#include "constants/event_objects.h"
#include "constants/maps.h"
#include "constants/opponents.h"
#include "constants/vars.h"

// The gym leaders' special challenges (owner, 31 December 2026; docs/owner_notes/2026-12-31_pavilion_special_challenges.md).
// The BATTLE PAVILION's phone sets VAR_PAVILION_CHALLENGE to 1 (BROCK) to 7 (BLAINE) and warps to that leader's meeting
// place. There, whatever the map, the leader is put down beside the player and the scene starts
// (PavilionChallenge_EventScript_Scene, data/scripts/pavilion_challenge.pory), so the maps themselves need no changes.
// Everyone battles at level 50 with a copy of the party: nothing that happens to it in the battle stays.

#define CHALLENGE_LEVEL 50

struct ChallengePlace
{
    u8 graphicsId;
    u8 movementType;    // the way the leader looks
    u8 playerDirection;
    s16 x;              // the leader's square; the player's is in the phone's warp
    s16 y;
};

static const struct ChallengePlace sChallengePlaces[] =
{
    {OBJ_EVENT_GFX_BROCK,    MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  34, 32}, // Pewter City
    {OBJ_EVENT_GFX_MISTY,    MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  41,  9}, // Bond Bridge
    {OBJ_EVENT_GFX_LT_SURGE, MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  25,  9}, // Power Plant
    {OBJ_EVENT_GFX_ERIKA,    MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  22, 26}, // CELADON PARK
    {OBJ_EVENT_GFX_KOGA,     MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  23, 31}, // Viridian Forest
    {OBJ_EVENT_GFX_SABRINA,  MOVEMENT_TYPE_FACE_DOWN, DIR_NORTH, 11, 13}, // Pokemon Tower 5F
    {OBJ_EVENT_GFX_BLAINE,   MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  13,  6}, // CINNABAR VOLCANO's crater
};

// On the way to a leader: the phone has warped the player and the scene has not started
static bool32 IsArriving(void)
{
    u16 leader = VarGet(VAR_PAVILION_CHALLENGE);

    return leader >= 1 && leader <= ARRAY_COUNT(sChallengePlaces) && !IsPlayerInBattlePavilion();
}

// Called as the map appears after a warp, still in the dark
void PavilionChallenge_TryPlaceLeader(void)
{
    const struct ChallengePlace *place;

    if (!IsArriving())
        return;
    place = &sChallengePlaces[VarGet(VAR_PAVILION_CHALLENGE) - 1];
    SpawnSpecialObjectEventParameterized(place->graphicsId, place->movementType, LOCALID_PAVILION_LEADER, place->x + MAP_OFFSET, place->y + MAP_OFFSET, 3);
    ObjectEventTurnByLocalIdAndMap(OBJ_EVENT_ID_PLAYER, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup, place->playerDirection);
}

// Called before trainers look for the player and before the map's own frame scripts. Not in the "Previously on your quest" recap
bool32 PavilionChallenge_TryStartScene(void)
{
    if (gQuestLogState == QL_STATE_PLAYBACK || gQuestLogState == QL_STATE_PLAYBACK_LAST || !IsArriving())
        return FALSE;
    ScriptContext_SetupScript(PavilionChallenge_EventScript_Scene);
    return TRUE;
}

// Special: the party waits in the save block (nobody can save during a challenge) while a healed copy battles at level 50
void PavilionChallenge_SetUpParty(void)
{
    s32 i;

    SavePlayerParty();
    for (i = 0; i < gPlayerPartyCount; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];
        u16 species = GetMonData(mon, MON_DATA_SPECIES_OR_EGG, NULL);

        if (species == SPECIES_NONE || species == SPECIES_EGG)
            continue;
        SetMonData(mon, MON_DATA_EXP, &gExperienceTables[gSpeciesInfo[species].growthRate][CHALLENGE_LEVEL]);
        CalculateMonStats(mon);
    }
    HealPlayerParty();
}

bool32 IsPavilionChallengeTrainer(u16 trainerId)
{
    return trainerId >= TRAINER_PAVILION_BROCK && trainerId <= TRAINER_PAVILION_BLAINE;
}

// For the rules: no items from the Bag, no EXP. Points
bool32 IsPavilionChallengeBattle(void)
{
    return (gBattleTypeFlags & BATTLE_TYPE_TRAINER) && IsPavilionChallengeTrainer(gTrainerBattleOpponent_A);
}
