#include "global.h"
#include "battle.h"
#include "battle_setup.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "event_scripts.h"
#include "field_fadetransition.h"
#include "fieldmap.h"
#include "load_save.h"
#include "map_name_popup.h"
#include "map_preview_screen.h"
#include "overworld.h"
#include "pavilion_challenge.h"
#include "pokemon.h"
#include "quest_log.h"
#include "script.h"
#include "script_pokemon_util.h"
#include "task.h"
#include "constants/flags.h"
#include "constants/items.h"
#include "constants/event_object_movement.h"
#include "constants/event_objects.h"
#include "constants/maps.h"
#include "constants/opponents.h"
#include "constants/vars.h"

// The gym leaders' special challenges (owner, 31 December 2026; docs/owner_notes/2026-12-31_pavilion_special_challenges.md).
// The BATTLE PAVILION's phone sets VAR_PAVILION_CHALLENGE to 1 (BROCK) to 7 (BLAINE), 8 (JANINE) to 16 (KAREN) for the
// visitors (owner, 1 January 2027), and warps to that leader's or visitor's meeting place. There, whatever the map, the leader is put down near the player and the scene starts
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
    {OBJ_EVENT_GFX_JANINE,           MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,   9,  2}, // Fuchsia Gym
    {OBJ_EVENT_GFX_CLAIR,            MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  19, 28}, // Icefall Cave, entrance
    {OBJ_EVENT_GFX_BRAWLY,           MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  26,  8}, // Route 20
    {OBJ_EVENT_GFX_STEVEN,           MOVEMENT_TYPE_FACE_DOWN, DIR_NORTH,  6,  1}, // Dotted Hole 1F
    {OBJ_EVENT_GFX_BRENDAN_EMERALD,  MOVEMENT_TYPE_FACE_DOWN, DIR_NORTH, 14, 18}, // VERMILION SEAPATH
    {OBJ_EVENT_GFX_MAY_GREEN_SLOT,   MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  15,  8}, // Ember Spa (the bathers have the other slots)
    {OBJ_EVENT_GFX_BUGSY,            MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  15, 23}, // Berry Forest (on row 25 the pond mirrors only the player)
    {OBJ_EVENT_GFX_PHOEBE,           MOVEMENT_TYPE_FACE_LEFT, DIR_EAST,  14,  6}, // Pokemon Mansion 3F
    {OBJ_EVENT_GFX_KAREN,            MOVEMENT_TYPE_FACE_DOWN, DIR_NORTH, 11,  8}, // Indigo Plateau
};

// On the way to a leader: the phone has warped the player and the scene has not started
static bool32 IsArriving(void)
{
    u16 leader = VarGet(VAR_PAVILION_CHALLENGE);

    return leader >= 1 && leader <= ARRAY_COUNT(sChallengePlaces) && !IsPlayerInBattlePavilion();
}

// Colours loaded after the screen went black (the ripples around a swimmer) would show, so it is made black every frame
static void Task_KeepScreenBlack(u8 taskId)
{
    palette_bg_faded_fill_black();
}

// Special: just before the scene fades in
void PavilionChallenge_EndBlackScreen(void)
{
    u8 taskId = FindTaskIdByFunc(Task_KeepScreenBlack);

    if (taskId != TASK_NONE)
        DestroyTask(taskId);
}

// Special: some places (Power Plant, Viridian Forest) first show a picture, which fades in by itself and then melts into the
// map. Until it is gone a second fade would spoil it, and it wipes any message box
bool16 PavilionChallenge_IsPlacePictureUp(void)
{
    return !ForestMapPreviewScreenIsRunning(); // the name is the wrong way round in the original
}

// Special: the picture, or the place's name sliding in at the top. The name moves the whole text layer, so a message box
// would sit too low meanwhile
bool16 PavilionChallenge_IsPlaceNameUp(void)
{
    return PavilionChallenge_IsPlacePictureUp() || IsMapNamePopupTaskActive();
}

// Instead of the usual fade in: the scene starts in the dark, centres the camera and then fades in itself. So nothing,
// such as a trainer nearby, can come before it
static void FieldCB_StartScene(void)
{
    LockPlayerFieldControls();
    Overworld_PlaySpecialMapMusic();
    palette_bg_faded_fill_black();
    if (!PavilionChallenge_IsPlacePictureUp())
        CreateTask(Task_KeepScreenBlack, 0xFF);
    ScriptContext_SetupScript(PavilionChallenge_EventScript_Scene);
}

// Called as the map is loaded after a warp. Not in the "Previously on your quest" recap
void PavilionChallenge_TryPlaceLeader(void)
{
    const struct ChallengePlace *place;

    if (gQuestLogState == QL_STATE_PLAYBACK || gQuestLogState == QL_STATE_PLAYBACK_LAST || !IsArriving())
        return;
    gFieldCallback = FieldCB_StartScene;
    place = &sChallengePlaces[VarGet(VAR_PAVILION_CHALLENGE) - 1];
    SpawnSpecialObjectEventParameterized(place->graphicsId, place->movementType, LOCALID_PAVILION_LEADER, place->x + MAP_OFFSET, place->y + MAP_OFFSET, 3);
    ObjectEventTurnByLocalIdAndMap(OBJ_EVENT_ID_PLAYER, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup, place->playerDirection);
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
    return (trainerId >= TRAINER_PAVILION_BROCK && trainerId <= TRAINER_PAVILION_BLAINE)
        || (trainerId >= TRAINER_PAVILION_JANINE && trainerId <= TRAINER_PAVILION_KAREN)
        || (trainerId >= TRAINER_PAVILION_BRENDAN && trainerId <= TRAINER_PAVILION_MAY_3)
        || (trainerId >= TRAINER_VIRTUAL_GIOVANNI && trainerId <= TRAINER_VIRTUAL_LAST); // PORYGON's
}

// For the rules: no items from the Bag, no EXP. Points
bool32 IsPavilionChallengeBattle(void)
{
    return (gBattleTypeFlags & BATTLE_TYPE_TRAINER) && IsPavilionChallengeTrainer(gTrainerBattleOpponent_A);
}

// ---- Which challenges are won, and the prizes (owner, 1 January 2027; docs/owner_notes/2026-12-31_pavilion_visitors.md).
// Numbered as on the phone: 0 BROCK to 6 BLAINE, 7 JANINE to 15 KAREN

#define LEADERS_COUNT    (FLAG_BEAT_PAVILION_CHALLENGE_BLAINE - FLAG_BEAT_PAVILION_CHALLENGE_BROCK + 1)
#define VISITORS_COUNT   9
#define CHALLENGES_COUNT (LEADERS_COUNT + VISITORS_COUNT)

static const u16 sVisitorPrizes[VISITORS_COUNT] =
{
    ITEM_TOXIC_ORB,     // JANINE
    ITEM_LUCKY_EGG,     // CLAIR
    ITEM_FLAME_ORB,     // BRAWLY
    ITEM_EVIOLITE,      // STEVEN
    ITEM_EXPERT_BELT,   // BRENDAN
    ITEM_LEFTOVERS,     // MAY
    ITEM_FOCUS_SASH,    // BUGSY
    ITEM_BRIGHT_POWDER, // PHOEBE
    ITEM_SCOPE_LENS,    // KAREN
};

bool32 IsPavilionChallengeWon(u32 challenge)
{
    if (challenge < LEADERS_COUNT)
        return FlagGet(FLAG_BEAT_PAVILION_CHALLENGE_BROCK + challenge);
    if (challenge < CHALLENGES_COUNT)
        return (VarGet(VAR_PAVILION_VISITOR_WINS) >> (challenge - LEADERS_COUNT)) & 1;
    return FALSE;
}

// For the trainer card's fourth star (owner, 1 January 2027)
bool32 AreAllPavilionChallengesWon(void)
{
    u32 i;

    for (i = 0; i < CHALLENGES_COUNT; i++)
    {
        if (!IsPavilionChallengeWon(i))
            return FALSE;
    }
    return TRUE;
}

// Specials: the challenge in VAR_0x8004
bool16 PavilionChallenge_IsBeaten(void)
{
    return IsPavilionChallengeWon(gSpecialVar_0x8004);
}

void PavilionChallenge_SetBeaten(void)
{
    u32 challenge = gSpecialVar_0x8004;

    if (challenge < LEADERS_COUNT)
        FlagSet(FLAG_BEAT_PAVILION_CHALLENGE_BROCK + challenge);
    else if (challenge < CHALLENGES_COUNT)
        VarSet(VAR_PAVILION_VISITOR_WINS, VarGet(VAR_PAVILION_VISITOR_WINS) | (1 << (challenge - LEADERS_COUNT)));
}

u16 PavilionChallenge_GetPrize(void)
{
    if (gSpecialVar_0x8004 >= LEADERS_COUNT && gSpecialVar_0x8004 < CHALLENGES_COUNT)
        return sVisitorPrizes[gSpecialVar_0x8004 - LEADERS_COUNT];
    return ITEM_GOLD_CAP;
}

// The Bag was full: the man keeps the prize
void PavilionChallenge_KeepPrize(void)
{
    VarSet(VAR_PAVILION_PRIZES_OWED, VarGet(VAR_PAVILION_PRIZES_OWED) | (1 << gSpecialVar_0x8004));
}

void PavilionChallenge_HandOverPrize(void)
{
    VarSet(VAR_PAVILION_PRIZES_OWED, VarGet(VAR_PAVILION_PRIZES_OWED) & ~(1 << gSpecialVar_0x8004));
}

// Special: is the man keeping a prize? Its challenge goes into VAR_0x8004
bool16 PavilionChallenge_FindKeptPrize(void)
{
    u16 owed = VarGet(VAR_PAVILION_PRIZES_OWED);
    u32 i;

    for (i = 0; i < CHALLENGES_COUNT; i++)
    {
        if ((owed >> i) & 1)
        {
            gSpecialVar_0x8004 = i;
            return TRUE;
        }
    }
    return FALSE;
}

// Special: has every challenge of a set been won? VAR_0x8004: 0 the seven leaders, 1 the nine visitors
bool16 PavilionChallenge_IsSetWon(void)
{
    u32 i = gSpecialVar_0x8004 == 0 ? 0 : LEADERS_COUNT;
    u32 end = gSpecialVar_0x8004 == 0 ? LEADERS_COUNT : CHALLENGES_COUNT;

    for (; i < end; i++)
    {
        if (!IsPavilionChallengeWon(i))
            return FALSE;
    }
    return TRUE;
}

// Special: can all nine visitors be called? The same conditions as VisitorNumbers on the phone
bool16 PavilionChallenge_AreAllVisitorsBeaten(void)
{
    return HasTrainerBeenFought(TRAINER_KUNOICHI_JANINE)
        && HasTrainerBeenFought(TRAINER_LANCE_AND_CLAIR)
        && HasTrainerBeenFought(TRAINER_LEADER_BRAWLY)
        && HasTrainerBeenFought(TRAINER_CHAMPION_STEVEN)
        && VarGet(VAR_BRENDAN_SCENE) >= 2
        && VarGet(VAR_MAY_SCENE) >= 2
        && HasTrainerBeenFought(TRAINER_LEADER_BUGSY)
        && HasTrainerBeenFought(TRAINER_ELITE_FOUR_PHOEBE)
        && HasTrainerBeenFought(TRAINER_ELITE_FOUR_KAREN);
}

// TEMPORARY, with the debug menu: the first visitor's challenge not won yet, KAREN's once all are
u16 PavilionChallenge_DebugNextVisitor(void)
{
    u32 i;

    for (i = LEADERS_COUNT; i < CHALLENGES_COUNT - 1; i++)
    {
        if (!IsPavilionChallengeWon(i))
            break;
    }
    return i;
}
