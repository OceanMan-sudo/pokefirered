# 1 "data/maps/ViridianCity/scripts.pory"

# 2 "data/maps/ViridianCity/scripts.pory"
.set LOCALID_OLD_MAN,      3
# 3 "data/maps/ViridianCity/scripts.pory"
.set LOCALID_TUTORIAL_MAN, 4
# 4 "data/maps/ViridianCity/scripts.pory"
.set LOCALID_WOMAN,        5
# 5 "data/maps/ViridianCity/scripts.pory"

# 6 "data/maps/ViridianCity/scripts.pory"
ViridianCity_MapScripts::
# 7 "data/maps/ViridianCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_OnTransition
# 8 "data/maps/ViridianCity/scripts.pory"
	.byte 0
# 9 "data/maps/ViridianCity/scripts.pory"

# 10 "data/maps/ViridianCity/scripts.pory"
ViridianCity_OnTransition::
# 11 "data/maps/ViridianCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_CITY
# 12 "data/maps/ViridianCity/scripts.pory"
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_SetOldManBlockingRoad
# 13 "data/maps/ViridianCity/scripts.pory"
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_SetOldManStandingByRoad
# 14 "data/maps/ViridianCity/scripts.pory"
	call_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_SetOldManNormal
# 15 "data/maps/ViridianCity/scripts.pory"
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 0, ViridianCity_EventScript_TryUnlockGym
# 16 "data/maps/ViridianCity/scripts.pory"
	end
# 17 "data/maps/ViridianCity/scripts.pory"

# 18 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_SetOldManNormal::
# 19 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
# 20 "data/maps/ViridianCity/scripts.pory"
	return
# 21 "data/maps/ViridianCity/scripts.pory"

# 22 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_SetOldManStandingByRoad::
# 23 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
# 24 "data/maps/ViridianCity/scripts.pory"
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 8
# 25 "data/maps/ViridianCity/scripts.pory"
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_LOOK_AROUND
# 26 "data/maps/ViridianCity/scripts.pory"
	return
# 27 "data/maps/ViridianCity/scripts.pory"

# 28 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_SetOldManBlockingRoad::
# 29 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_LYING_DOWN
# 30 "data/maps/ViridianCity/scripts.pory"
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 11
# 31 "data/maps/ViridianCity/scripts.pory"
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_FACE_DOWN
# 32 "data/maps/ViridianCity/scripts.pory"
	return
# 33 "data/maps/ViridianCity/scripts.pory"

# 34 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TryUnlockGym::
# 35 "data/maps/ViridianCity/scripts.pory"
	goto_if_unset FLAG_BADGE02_GET, EventScript_Return
# 36 "data/maps/ViridianCity/scripts.pory"
	goto_if_unset FLAG_BADGE03_GET, EventScript_Return
# 37 "data/maps/ViridianCity/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, EventScript_Return
# 38 "data/maps/ViridianCity/scripts.pory"
	goto_if_unset FLAG_BADGE05_GET, EventScript_Return
# 39 "data/maps/ViridianCity/scripts.pory"
	goto_if_unset FLAG_BADGE06_GET, EventScript_Return
# 40 "data/maps/ViridianCity/scripts.pory"
	goto_if_unset FLAG_BADGE07_GET, EventScript_Return
# 41 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1
# 42 "data/maps/ViridianCity/scripts.pory"
	return
# 43 "data/maps/ViridianCity/scripts.pory"

# 44 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_GymDoorLocked::
# 45 "data/maps/ViridianCity/scripts.pory"
	lockall
# 46 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 47 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 48 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 49 "data/maps/ViridianCity/scripts.pory"
	delay 20
# 50 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GymDoorsAreLocked
# 51 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 52 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ViridianCity_Movement_JumpDownLedge
# 53 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 54 "data/maps/ViridianCity/scripts.pory"
	releaseall
# 55 "data/maps/ViridianCity/scripts.pory"
	end
# 56 "data/maps/ViridianCity/scripts.pory"

# 57 "data/maps/ViridianCity/scripts.pory"
ViridianCity_Movement_JumpDownLedge::
# 58 "data/maps/ViridianCity/scripts.pory"
	jump_2_down
# 59 "data/maps/ViridianCity/scripts.pory"
	step_end
# 60 "data/maps/ViridianCity/scripts.pory"

# 61 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_CitySign::
# 62 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_CitySign, MSGBOX_SIGN
# 63 "data/maps/ViridianCity/scripts.pory"
	end
# 64 "data/maps/ViridianCity/scripts.pory"

# 65 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TrainerTips1::
# 66 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_CatchMonsForEasierBattles, MSGBOX_SIGN
# 67 "data/maps/ViridianCity/scripts.pory"
	end
# 68 "data/maps/ViridianCity/scripts.pory"

# 69 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TrainerTips2::
# 70 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_MovesLimitedByPP, MSGBOX_SIGN
# 71 "data/maps/ViridianCity/scripts.pory"
	end
# 72 "data/maps/ViridianCity/scripts.pory"

# 73 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_GymSign::
# 74 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GymSign, MSGBOX_SIGN
# 75 "data/maps/ViridianCity/scripts.pory"
	end
# 76 "data/maps/ViridianCity/scripts.pory"

# 77 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_GymDoor::
# 78 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_GymDoorOpen
# 79 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GymDoorsAreLocked, MSGBOX_SIGN
# 80 "data/maps/ViridianCity/scripts.pory"
	end
# 81 "data/maps/ViridianCity/scripts.pory"

# 82 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_GymDoorOpen::
# 83 "data/maps/ViridianCity/scripts.pory"
	end
# 84 "data/maps/ViridianCity/scripts.pory"

# 85 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_Boy::
# 86 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_CanCarryMonsAnywhere, MSGBOX_NPC
# 87 "data/maps/ViridianCity/scripts.pory"
	end
# 88 "data/maps/ViridianCity/scripts.pory"

# 89 "data/maps/ViridianCity/scripts.pory"
@ Other old man, not the tutorial old man
# 90 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_OldMan::
# 91 "data/maps/ViridianCity/scripts.pory"
	lock
# 92 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 93 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, ViridianCity_EventScript_OldManGymEmptyAgain
# 94 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_OldManGymLeaderReturned
# 95 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GymClosedWonderWhoLeaderIs
# 96 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 97 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_OLD_MAN, Common_Movement_FaceOriginalDirection
# 98 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 99 "data/maps/ViridianCity/scripts.pory"
	release
# 100 "data/maps/ViridianCity/scripts.pory"
	end
# 101 "data/maps/ViridianCity/scripts.pory"

# 102 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_OldManGymLeaderReturned::
# 103 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ViridiansGymLeaderReturned
# 104 "data/maps/ViridianCity/scripts.pory"
	release
# 105 "data/maps/ViridianCity/scripts.pory"
	end
# 106 "data/maps/ViridianCity/scripts.pory"

# 107 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_OldManGymEmptyAgain::
# 108 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GymEmptyAgain
# 109 "data/maps/ViridianCity/scripts.pory"
	release
# 110 "data/maps/ViridianCity/scripts.pory"
	end
# 111 "data/maps/ViridianCity/scripts.pory"

# 112 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialOldMan::
# 113 "data/maps/ViridianCity/scripts.pory"
	lock
# 114 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 115 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, ViridianCity_EventScript_TutorialOldManChampion
# 116 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, ViridianCity_EventScript_AskIfTeachyTVHelpful
# 117 "data/maps/ViridianCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_TutorialCompleted
# 118 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_TutorialStart
# 119 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_TutorialNotReady
# 120 "data/maps/ViridianCity/scripts.pory"
	end
# 121 "data/maps/ViridianCity/scripts.pory"

# 122 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialOldManChampion::
# 123 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WhoTaughtTheChampion
# 124 "data/maps/ViridianCity/scripts.pory"
	release
# 125 "data/maps/ViridianCity/scripts.pory"
	end
# 126 "data/maps/ViridianCity/scripts.pory"

# 127 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_AskIfTeachyTVHelpful::
# 128 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_HowsTeachyTVHelping, MSGBOX_YESNO
# 129 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_TeachyTVNotHelpful
# 130 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_MyGrandsonOnTheShow
# 131 "data/maps/ViridianCity/scripts.pory"
	release
# 132 "data/maps/ViridianCity/scripts.pory"
	end
# 133 "data/maps/ViridianCity/scripts.pory"

# 134 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TeachyTVNotHelpful::
# 135 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_TooBusyForTeachyTV
# 136 "data/maps/ViridianCity/scripts.pory"
	release
# 137 "data/maps/ViridianCity/scripts.pory"
	end
# 138 "data/maps/ViridianCity/scripts.pory"

# 139 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialCompleted::
# 140 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WeakenMonsFirstToCatch
# 141 "data/maps/ViridianCity/scripts.pory"
	release
# 142 "data/maps/ViridianCity/scripts.pory"
	end
# 143 "data/maps/ViridianCity/scripts.pory"

# 144 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialStart::
# 145 "data/maps/ViridianCity/scripts.pory"
	call ViridianCity_EventScript_DoTutorialBattle
# 146 "data/maps/ViridianCity/scripts.pory"
	release
# 147 "data/maps/ViridianCity/scripts.pory"
	end
# 148 "data/maps/ViridianCity/scripts.pory"

# 149 "data/maps/ViridianCity/scripts.pory"
@ Unused
# 150 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_WatchToLearnBasics::
# 151 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WatchThatToLearnBasics
# 152 "data/maps/ViridianCity/scripts.pory"
	release
# 153 "data/maps/ViridianCity/scripts.pory"
	end
# 154 "data/maps/ViridianCity/scripts.pory"

# 155 "data/maps/ViridianCity/scripts.pory"
@ Unused. Starts battle after the post battle text, which is odd.
# 156 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialUnused::
# 157 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
# 158 "data/maps/ViridianCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 159 "data/maps/ViridianCity/scripts.pory"
	special QuestLog_CutRecording
# 160 "data/maps/ViridianCity/scripts.pory"
	special StartOldManTutorialBattle
# 161 "data/maps/ViridianCity/scripts.pory"
	waitstate
# 162 "data/maps/ViridianCity/scripts.pory"
	release
# 163 "data/maps/ViridianCity/scripts.pory"
	end
# 164 "data/maps/ViridianCity/scripts.pory"

# 165 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialNotReady::
# 166 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThisIsPrivateProperty
# 167 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 168 "data/maps/ViridianCity/scripts.pory"
	release
# 169 "data/maps/ViridianCity/scripts.pory"
	end
# 170 "data/maps/ViridianCity/scripts.pory"

# 171 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_Youngster::
# 172 "data/maps/ViridianCity/scripts.pory"
	lock
# 173 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 174 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WantToKnowAboutCaterpillarMons, MSGBOX_YESNO
# 175 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, ViridianCity_EventScript_YoungsterExplainCaterpillars
# 176 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_YoungsterDeclineExplanation
# 177 "data/maps/ViridianCity/scripts.pory"
	end
# 178 "data/maps/ViridianCity/scripts.pory"

# 179 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_YoungsterExplainCaterpillars::
# 180 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ExplainCaterpieWeedle
# 181 "data/maps/ViridianCity/scripts.pory"
	release
# 182 "data/maps/ViridianCity/scripts.pory"
	end
# 183 "data/maps/ViridianCity/scripts.pory"

# 184 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_YoungsterDeclineExplanation::
# 185 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_OhOkayThen
# 186 "data/maps/ViridianCity/scripts.pory"
	release
# 187 "data/maps/ViridianCity/scripts.pory"
	end
# 188 "data/maps/ViridianCity/scripts.pory"

# 189 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_Woman::
# 190 "data/maps/ViridianCity/scripts.pory"
	lock
# 191 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 192 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_WomanRoadBlocked
# 193 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GoShoppingInPewterOccasionally
# 194 "data/maps/ViridianCity/scripts.pory"
	release
# 195 "data/maps/ViridianCity/scripts.pory"
	end
# 196 "data/maps/ViridianCity/scripts.pory"

# 197 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_WomanRoadBlocked::
# 198 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GrandpaHasntHadCoffeeYet
# 199 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 200 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_WOMAN, Common_Movement_FaceOriginalDirection
# 201 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 202 "data/maps/ViridianCity/scripts.pory"
	release
# 203 "data/maps/ViridianCity/scripts.pory"
	end
# 204 "data/maps/ViridianCity/scripts.pory"

# 205 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_SwordsDanceTutor::
# 206 "data/maps/ViridianCity/scripts.pory"
	goto ViridianCity_EventScript_SwordsDanceTutorTalk
# 207 "data/maps/ViridianCity/scripts.pory"
	end
# 208 "data/maps/ViridianCity/scripts.pory"

# 209 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_RoadBlocked::
# 210 "data/maps/ViridianCity/scripts.pory"
	lockall
# 211 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 212 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThisIsPrivateProperty
# 213 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 214 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ViridianCity_Movement_WalkDown
# 215 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 216 "data/maps/ViridianCity/scripts.pory"
	releaseall
# 217 "data/maps/ViridianCity/scripts.pory"
	end
# 218 "data/maps/ViridianCity/scripts.pory"

# 219 "data/maps/ViridianCity/scripts.pory"
ViridianCity_Movement_WalkDown::
# 220 "data/maps/ViridianCity/scripts.pory"
	walk_down
# 221 "data/maps/ViridianCity/scripts.pory"
	step_end
# 222 "data/maps/ViridianCity/scripts.pory"

# 223 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialTriggerLeft::
# 224 "data/maps/ViridianCity/scripts.pory"
	lockall
# 225 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 226 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterLeft
# 227 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 228 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 229 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 230 "data/maps/ViridianCity/scripts.pory"
	call ViridianCity_EventScript_DoTutorialBattle
# 231 "data/maps/ViridianCity/scripts.pory"
	release
# 232 "data/maps/ViridianCity/scripts.pory"
	end
# 233 "data/maps/ViridianCity/scripts.pory"

# 234 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialTriggerRight::
# 235 "data/maps/ViridianCity/scripts.pory"
	lockall
# 236 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 237 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
# 238 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 239 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 240 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 241 "data/maps/ViridianCity/scripts.pory"
	call ViridianCity_EventScript_DoTutorialBattle
# 242 "data/maps/ViridianCity/scripts.pory"
	release
# 243 "data/maps/ViridianCity/scripts.pory"
	end
# 244 "data/maps/ViridianCity/scripts.pory"

# 245 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_DoTutorialBattle::
# 246 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ShowYouHowToCatchMons
# 247 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 248 "data/maps/ViridianCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 249 "data/maps/ViridianCity/scripts.pory"
	special QuestLog_CutRecording
# 250 "data/maps/ViridianCity/scripts.pory"
	special StartOldManTutorialBattle
# 251 "data/maps/ViridianCity/scripts.pory"
	waitstate
# 252 "data/maps/ViridianCity/scripts.pory"
	lock
# 253 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 254 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
# 255 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
# 256 "data/maps/ViridianCity/scripts.pory"
	giveitem ITEM_TEACHY_TV
# 257 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WatchThatToLearnBasics
# 258 "data/maps/ViridianCity/scripts.pory"
	return

ViridianCity_NuzlockeGirl::
# 262 "data/maps/ViridianCity/scripts.pory"
	lock
# 263 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 264 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_NuzlockeGirl_Text_0
# 265 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_OldRod::
# 270 "data/maps/ViridianCity/scripts.pory"
	lock
# 271 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 272 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_GOT_OLD_ROD, ViridianCity_OldRod_2
# 282 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_2, MSGBOX_YESNO
# 283 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_OldRod_5
# 288 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_4
# 289 "data/maps/ViridianCity/scripts.pory"
	giveitem ITEM_OLD_ROD, 1
# 290 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_5
# 291 "data/maps/ViridianCity/scripts.pory"
	setflag FLAG_GOT_OLD_ROD
# 292 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_OldRod_2:
# 273 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, ViridianCity_OldRod_8
# 278 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_1
# 279 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_OldRod_5:
# 284 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_3
# 285 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_OldRod_8:
# 274 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_0
# 275 "data/maps/ViridianCity/scripts.pory"
	release
	end


NuzlockeHouse::
# 297 "data/maps/ViridianCity/scripts.pory"
	msgbox NuzlockeHouse_Text_0, MSGBOX_SIGN
	end


ViridianCityPolice::
# 302 "data/maps/ViridianCity/scripts.pory"
	lock
# 303 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 304 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, ViridianCityPolice_2
# 307 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCityPolice_Text_1
ViridianCityPolice_1:
# 309 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCityPolice_2:
# 305 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCityPolice_Text_0
	goto ViridianCityPolice_1


ViridianCity_EventScript_SwordsDanceTutorTalk::
# 316 "data/maps/ViridianCity/scripts.pory"
	lock
# 317 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 318 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_TUTOR_SWORDS_DANCE, ViridianCity_EventScript_SwordsDanceTutorTalk_2
# 323 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_1, MSGBOX_YESNO
# 324 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_EventScript_SwordsDanceTutorTalk_5
# 329 "data/maps/ViridianCity/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 330 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_EventScript_SwordsDanceTutorTalk_8
# 335 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_3
# 336 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_SWORDS_DANCE
# 337 "data/maps/ViridianCity/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 338 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq ViridianCity_EventScript_SwordsDanceTutorTalk_11
# 343 "data/maps/ViridianCity/scripts.pory"
	setflag FLAG_TUTOR_SWORDS_DANCE
# 344 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_0
# 345 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_2:
# 319 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_0
# 320 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_5:
# 325 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2
# 326 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_8:
# 331 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2
# 332 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_11:
# 339 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2
# 340 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_EventScript_SchoolSign::
# 350 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SchoolSign_Text_0, MSGBOX_SIGN
	end


ViridianCity_EventScript_SchoolTeacherOnBreak::
# 357 "data/maps/ViridianCity/scripts.pory"
	lock
# 358 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 359 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SchoolTeacherOnBreak_Text_0
# 360 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_EventScript_NuzlockeDoorman::
# 366 "data/maps/ViridianCity/scripts.pory"
	lock
# 367 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 368 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_NuzlockeDoorman_Text_0
# 369 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_NuzlockeGirl_Text_0:
# 264 "data/maps/ViridianCity/scripts.pory"
	.string "The people in that house play\n"
	.string "POKéMON under Nuzlocke rules.\p"
	.string "Me personally?\p"
	.string "I can't imagine playing like that.$"

ViridianCity_OldRod_Text_0:
# 274 "data/maps/ViridianCity/scripts.pory"
	.string "Hey, champ! How's the fishing?\p"
	.string "You might be the best trainer in the\n"
	.string "region, but that won't make the\l"
	.string "POLIWAG in this pond bite any\l"
	.string "faster!$"

ViridianCity_OldRod_Text_1:
# 278 "data/maps/ViridianCity/scripts.pory"
	.string "The OLD ROD usually nets you\n"
	.string "GOLDEEN or REMORAID.\p"
	.string "But the ponds around here are a\n"
	.string "little different. I've hooked a few\l"
	.string "POLIWAG in VIRIDIAN CITY and\l"
	.string "PALLET TOWN!\p"
	.string "You never know what you'll find!$"

ViridianCity_OldRod_Text_2:
# 282 "data/maps/ViridianCity/scripts.pory"
	.string "Ah, I can't think of anything better\n"
	.string "than fishing on a beautiful day.\p"
	.string "Wouldn't you agree, kid?$"

ViridianCity_OldRod_Text_3:
# 284 "data/maps/ViridianCity/scripts.pory"
	.string "Oh? You don't know what you're\n"
	.string "missing!\p"
	.string "There's nothing more relaxing than\n"
	.string "fishing for POKéMON.$"

ViridianCity_OldRod_Text_4:
# 288 "data/maps/ViridianCity/scripts.pory"
	.string "Ha! I knew it!\p"
	.string "There's nothing like casting a line\n"
	.string "and waiting for that first nibble.\p"
	.string "Take this, kid, and enjoy the peace\n"
	.string "of fishing whenever you want.$"

ViridianCity_OldRod_Text_5:
# 290 "data/maps/ViridianCity/scripts.pory"
	.string "Give it a try at any body of water\n"
	.string "you see.\p"
	.string "You never know what you're going to\n"
	.string "catch!$"

NuzlockeHouse_Text_0:
# 297 "data/maps/ViridianCity/scripts.pory"
	.string "{COLOR GREEN}{SHADOW LIGHT_GREEN}Welcome to the Illustrious HOUSE OF\n"
	.string "NUZLOCKE, where we believe all of\l"
	.string "this is happening for a reason!$"

ViridianCityPolice_Text_0:
# 305 "data/maps/ViridianCity/scripts.pory"
	.string "Wait, GIOVANNI was the GYM LEADER\n"
	.string "of VIRIDIAN CITY?\p"
	.string "And he was operating in that GYM the\n"
	.string "entire time? He was literally right\l"
	.string "under my nose?\p"
	.string "Oh boy... Please don't tell my boss\n"
	.string "about this!$"

ViridianCityPolice_Text_1:
# 307 "data/maps/ViridianCity/scripts.pory"
	.string "We have intel saying that TEAM\n"
	.string "ROCKET is operating somewhere\l"
	.string "within VIRIDIAN CITY.\p"
	.string "Well, if they're here, I'll find them!\n"
	.string "Nothing gets past the police!\p"
	.string "Now where could they be...$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_0:
# 319 "data/maps/ViridianCity/scripts.pory"
	.string "…ZZZ…\n"
	.string "Left… right… slash…$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_1:
# 323 "data/maps/ViridianCity/scripts.pory"
	.string "Yawn! I must have dozed off in the\n"
	.string "sun.\p"
	.string "I dreamed a SCYTHER was dancing with\n"
	.string "its blades all around me…\p"
	.string "And when I woke up, I knew the\n"
	.string "steps!\p"
	.string "Ugh, my feet won't stop twitching!\n"
	.string "Let me teach it to a POKéMON so I\l"
	.string "can get some rest!$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2:
# 325 "data/maps/ViridianCity/scripts.pory"
	.string "…Snore…$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_3:
# 335 "data/maps/ViridianCity/scripts.pory"
	.string "Which POKéMON wants to learn SWORDS\n"
	.string "DANCE?$"

ViridianCity_EventScript_SchoolSign_Text_0:
# 350 "data/maps/ViridianCity/scripts.pory"
	.string "VIRIDIAN CITY TRAINER SCHOOL$"

ViridianCity_EventScript_SchoolTeacherOnBreak_Text_0:
# 359 "data/maps/ViridianCity/scripts.pory"
	.string "Oh, hello there! I'm the teacher at\n"
	.string "this TRAINER SCHOOL.\p"
	.string "Class is on break right now, but we'll\n"
	.string "be starting again soon.\p"
	.string "Stop by a little later and join us!$"

ViridianCity_EventScript_NuzlockeDoorman_Text_0:
# 368 "data/maps/ViridianCity/scripts.pory"
	.string "Welcome to the HOUSE OF NUZLOCKE.\p"
	.string "The house is closed to visitors right\n"
	.string "now but will re-open very soon!$"
