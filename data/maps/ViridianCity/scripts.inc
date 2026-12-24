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
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_OldManGymLeaderReturned
# 94 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GymClosedWonderWhoLeaderIs
# 95 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 96 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_OLD_MAN, Common_Movement_FaceOriginalDirection
# 97 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 98 "data/maps/ViridianCity/scripts.pory"
	release
# 99 "data/maps/ViridianCity/scripts.pory"
	end
# 100 "data/maps/ViridianCity/scripts.pory"

# 101 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_OldManGymLeaderReturned::
# 102 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ViridiansGymLeaderReturned
# 103 "data/maps/ViridianCity/scripts.pory"
	release
# 104 "data/maps/ViridianCity/scripts.pory"
	end
# 105 "data/maps/ViridianCity/scripts.pory"

# 106 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialOldMan::
# 107 "data/maps/ViridianCity/scripts.pory"
	lock
# 108 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 109 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, ViridianCity_EventScript_AskIfTeachyTVHelpful
# 110 "data/maps/ViridianCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_TutorialCompleted
# 111 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_TutorialStart
# 112 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_TutorialNotReady
# 113 "data/maps/ViridianCity/scripts.pory"
	end
# 114 "data/maps/ViridianCity/scripts.pory"

# 115 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_AskIfTeachyTVHelpful::
# 116 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_HowsTeachyTVHelping, MSGBOX_YESNO
# 117 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_TeachyTVNotHelpful
# 118 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_MyGrandsonOnTheShow
# 119 "data/maps/ViridianCity/scripts.pory"
	release
# 120 "data/maps/ViridianCity/scripts.pory"
	end
# 121 "data/maps/ViridianCity/scripts.pory"

# 122 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TeachyTVNotHelpful::
# 123 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_TooBusyForTeachyTV
# 124 "data/maps/ViridianCity/scripts.pory"
	release
# 125 "data/maps/ViridianCity/scripts.pory"
	end
# 126 "data/maps/ViridianCity/scripts.pory"

# 127 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialCompleted::
# 128 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WeakenMonsFirstToCatch
# 129 "data/maps/ViridianCity/scripts.pory"
	release
# 130 "data/maps/ViridianCity/scripts.pory"
	end
# 131 "data/maps/ViridianCity/scripts.pory"

# 132 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialStart::
# 133 "data/maps/ViridianCity/scripts.pory"
	call ViridianCity_EventScript_DoTutorialBattle
# 134 "data/maps/ViridianCity/scripts.pory"
	release
# 135 "data/maps/ViridianCity/scripts.pory"
	end
# 136 "data/maps/ViridianCity/scripts.pory"

# 137 "data/maps/ViridianCity/scripts.pory"
@ Unused
# 138 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_WatchToLearnBasics::
# 139 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WatchThatToLearnBasics
# 140 "data/maps/ViridianCity/scripts.pory"
	release
# 141 "data/maps/ViridianCity/scripts.pory"
	end
# 142 "data/maps/ViridianCity/scripts.pory"

# 143 "data/maps/ViridianCity/scripts.pory"
@ Unused. Starts battle after the post battle text, which is odd.
# 144 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialUnused::
# 145 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
# 146 "data/maps/ViridianCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 147 "data/maps/ViridianCity/scripts.pory"
	special QuestLog_CutRecording
# 148 "data/maps/ViridianCity/scripts.pory"
	special StartOldManTutorialBattle
# 149 "data/maps/ViridianCity/scripts.pory"
	waitstate
# 150 "data/maps/ViridianCity/scripts.pory"
	release
# 151 "data/maps/ViridianCity/scripts.pory"
	end
# 152 "data/maps/ViridianCity/scripts.pory"

# 153 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialNotReady::
# 154 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThisIsPrivateProperty
# 155 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 156 "data/maps/ViridianCity/scripts.pory"
	release
# 157 "data/maps/ViridianCity/scripts.pory"
	end
# 158 "data/maps/ViridianCity/scripts.pory"

# 159 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_Youngster::
# 160 "data/maps/ViridianCity/scripts.pory"
	lock
# 161 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 162 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WantToKnowAboutCaterpillarMons, MSGBOX_YESNO
# 163 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, ViridianCity_EventScript_YoungsterExplainCaterpillars
# 164 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_YoungsterDeclineExplanation
# 165 "data/maps/ViridianCity/scripts.pory"
	end
# 166 "data/maps/ViridianCity/scripts.pory"

# 167 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_YoungsterExplainCaterpillars::
# 168 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ExplainCaterpieWeedle
# 169 "data/maps/ViridianCity/scripts.pory"
	release
# 170 "data/maps/ViridianCity/scripts.pory"
	end
# 171 "data/maps/ViridianCity/scripts.pory"

# 172 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_YoungsterDeclineExplanation::
# 173 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_OhOkayThen
# 174 "data/maps/ViridianCity/scripts.pory"
	release
# 175 "data/maps/ViridianCity/scripts.pory"
	end
# 176 "data/maps/ViridianCity/scripts.pory"

# 177 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_Woman::
# 178 "data/maps/ViridianCity/scripts.pory"
	lock
# 179 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 180 "data/maps/ViridianCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_WomanRoadBlocked
# 181 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GoShoppingInPewterOccasionally
# 182 "data/maps/ViridianCity/scripts.pory"
	release
# 183 "data/maps/ViridianCity/scripts.pory"
	end
# 184 "data/maps/ViridianCity/scripts.pory"

# 185 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_WomanRoadBlocked::
# 186 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_GrandpaHasntHadCoffeeYet
# 187 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 188 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_WOMAN, Common_Movement_FaceOriginalDirection
# 189 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 190 "data/maps/ViridianCity/scripts.pory"
	release
# 191 "data/maps/ViridianCity/scripts.pory"
	end
# 192 "data/maps/ViridianCity/scripts.pory"

# 193 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_SwordsDanceTutor::
# 194 "data/maps/ViridianCity/scripts.pory"
	goto ViridianCity_EventScript_SwordsDanceTutorTalk
# 195 "data/maps/ViridianCity/scripts.pory"
	end
# 196 "data/maps/ViridianCity/scripts.pory"

# 197 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_RoadBlocked::
# 198 "data/maps/ViridianCity/scripts.pory"
	lockall
# 199 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 200 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThisIsPrivateProperty
# 201 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 202 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ViridianCity_Movement_WalkDown
# 203 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 204 "data/maps/ViridianCity/scripts.pory"
	releaseall
# 205 "data/maps/ViridianCity/scripts.pory"
	end
# 206 "data/maps/ViridianCity/scripts.pory"

# 207 "data/maps/ViridianCity/scripts.pory"
ViridianCity_Movement_WalkDown::
# 208 "data/maps/ViridianCity/scripts.pory"
	walk_down
# 209 "data/maps/ViridianCity/scripts.pory"
	step_end
# 210 "data/maps/ViridianCity/scripts.pory"

# 211 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialTriggerLeft::
# 212 "data/maps/ViridianCity/scripts.pory"
	lockall
# 213 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 214 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterLeft
# 215 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 216 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 217 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 218 "data/maps/ViridianCity/scripts.pory"
	call ViridianCity_EventScript_DoTutorialBattle
# 219 "data/maps/ViridianCity/scripts.pory"
	release
# 220 "data/maps/ViridianCity/scripts.pory"
	end
# 221 "data/maps/ViridianCity/scripts.pory"

# 222 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_TutorialTriggerRight::
# 223 "data/maps/ViridianCity/scripts.pory"
	lockall
# 224 "data/maps/ViridianCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 225 "data/maps/ViridianCity/scripts.pory"
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
# 226 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 227 "data/maps/ViridianCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 228 "data/maps/ViridianCity/scripts.pory"
	waitmovement 0
# 229 "data/maps/ViridianCity/scripts.pory"
	call ViridianCity_EventScript_DoTutorialBattle
# 230 "data/maps/ViridianCity/scripts.pory"
	release
# 231 "data/maps/ViridianCity/scripts.pory"
	end
# 232 "data/maps/ViridianCity/scripts.pory"

# 233 "data/maps/ViridianCity/scripts.pory"
ViridianCity_EventScript_DoTutorialBattle::
# 234 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ShowYouHowToCatchMons
# 235 "data/maps/ViridianCity/scripts.pory"
	closemessage
# 236 "data/maps/ViridianCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 237 "data/maps/ViridianCity/scripts.pory"
	special QuestLog_CutRecording
# 238 "data/maps/ViridianCity/scripts.pory"
	special StartOldManTutorialBattle
# 239 "data/maps/ViridianCity/scripts.pory"
	waitstate
# 240 "data/maps/ViridianCity/scripts.pory"
	lock
# 241 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 242 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
# 243 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
# 244 "data/maps/ViridianCity/scripts.pory"
	giveitem ITEM_TEACHY_TV
# 245 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_Text_WatchThatToLearnBasics
# 246 "data/maps/ViridianCity/scripts.pory"
	return

ViridianCity_NuzlockeGirl::
# 250 "data/maps/ViridianCity/scripts.pory"
	lock
# 251 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 252 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_NuzlockeGirl_Text_0
# 253 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_OldRod::
# 258 "data/maps/ViridianCity/scripts.pory"
	lock
# 259 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 260 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_GOT_OLD_ROD, ViridianCity_OldRod_2
# 265 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_1, MSGBOX_YESNO
# 266 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_OldRod_5
# 271 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_3
# 272 "data/maps/ViridianCity/scripts.pory"
	giveitem ITEM_OLD_ROD, 1
# 273 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_4
# 274 "data/maps/ViridianCity/scripts.pory"
	setflag FLAG_GOT_OLD_ROD
# 275 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_OldRod_2:
# 261 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_0
# 262 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_OldRod_5:
# 267 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_OldRod_Text_2
# 268 "data/maps/ViridianCity/scripts.pory"
	release
	end


NuzlockeHouse::
# 280 "data/maps/ViridianCity/scripts.pory"
	msgbox NuzlockeHouse_Text_0, MSGBOX_SIGN
	end


ViridianCityPolice::
# 285 "data/maps/ViridianCity/scripts.pory"
	lock
# 286 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 287 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, ViridianCityPolice_2
# 290 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCityPolice_Text_1
ViridianCityPolice_1:
# 292 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCityPolice_2:
# 288 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCityPolice_Text_0
	goto ViridianCityPolice_1


ViridianCity_EventScript_SwordsDanceTutorTalk::
# 299 "data/maps/ViridianCity/scripts.pory"
	lock
# 300 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 301 "data/maps/ViridianCity/scripts.pory"
	goto_if_set FLAG_TUTOR_SWORDS_DANCE, ViridianCity_EventScript_SwordsDanceTutorTalk_2
# 306 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_1, MSGBOX_YESNO
# 307 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_EventScript_SwordsDanceTutorTalk_5
# 312 "data/maps/ViridianCity/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 313 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_EventScript_SwordsDanceTutorTalk_8
# 318 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_3
# 319 "data/maps/ViridianCity/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_SWORDS_DANCE
# 320 "data/maps/ViridianCity/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 321 "data/maps/ViridianCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq ViridianCity_EventScript_SwordsDanceTutorTalk_11
# 326 "data/maps/ViridianCity/scripts.pory"
	setflag FLAG_TUTOR_SWORDS_DANCE
# 327 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_0
# 328 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_2:
# 302 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_0
# 303 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_5:
# 308 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2
# 309 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_8:
# 314 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2
# 315 "data/maps/ViridianCity/scripts.pory"
	release
	end

ViridianCity_EventScript_SwordsDanceTutorTalk_11:
# 322 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SwordsDanceTutorTalk_Text_2
# 323 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_EventScript_SchoolSign::
# 333 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SchoolSign_Text_0, MSGBOX_SIGN
	end


ViridianCity_EventScript_SchoolTeacherOnBreak::
# 340 "data/maps/ViridianCity/scripts.pory"
	lock
# 341 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 342 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_SchoolTeacherOnBreak_Text_0
# 343 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_EventScript_NuzlockeDoorman::
# 349 "data/maps/ViridianCity/scripts.pory"
	lock
# 350 "data/maps/ViridianCity/scripts.pory"
	faceplayer
# 351 "data/maps/ViridianCity/scripts.pory"
	msgbox ViridianCity_EventScript_NuzlockeDoorman_Text_0
# 352 "data/maps/ViridianCity/scripts.pory"
	release
	end


ViridianCity_NuzlockeGirl_Text_0:
# 252 "data/maps/ViridianCity/scripts.pory"
	.string "The people in that house play\n"
	.string "POKéMON under Nuzlocke rules.\p"
	.string "Me personally?\p"
	.string "I can't imagine playing like that.$"

ViridianCity_OldRod_Text_0:
# 261 "data/maps/ViridianCity/scripts.pory"
	.string "The OLD ROD usually nets you\n"
	.string "GOLDEEN or REMORAID.\p"
	.string "But the ponds around here are a\n"
	.string "little different. I've hooked a few\l"
	.string "POLIWAG in VIRIDIAN CITY and\l"
	.string "PALLET TOWN!\p"
	.string "You never know what you'll find!$"

ViridianCity_OldRod_Text_1:
# 265 "data/maps/ViridianCity/scripts.pory"
	.string "Ah, I can't think of anything better\n"
	.string "than fishing on a beautiful day.\p"
	.string "Wouldn't you agree, kid?$"

ViridianCity_OldRod_Text_2:
# 267 "data/maps/ViridianCity/scripts.pory"
	.string "Oh? You don't know what you're\n"
	.string "missing!\p"
	.string "There's nothing more relaxing than\n"
	.string "fishing for POKéMON.$"

ViridianCity_OldRod_Text_3:
# 271 "data/maps/ViridianCity/scripts.pory"
	.string "Ha! I knew it!\p"
	.string "There's nothing like casting a line\n"
	.string "and waiting for that first nibble.\p"
	.string "Take this, kid, and enjoy the peace\n"
	.string "of fishing whenever you want.$"

ViridianCity_OldRod_Text_4:
# 273 "data/maps/ViridianCity/scripts.pory"
	.string "Give it a try at any body of water\n"
	.string "you see.\p"
	.string "You never know what you're going to\n"
	.string "catch!$"

NuzlockeHouse_Text_0:
# 280 "data/maps/ViridianCity/scripts.pory"
	.string "{COLOR GREEN}{SHADOW LIGHT_GREEN}Welcome to the Illustrious HOUSE OF\n"
	.string "NUZLOCKE, where we believe all of\l"
	.string "this is happening for a reason!$"

ViridianCityPolice_Text_0:
# 288 "data/maps/ViridianCity/scripts.pory"
	.string "Wait, GIOVANNI was the GYM LEADER\n"
	.string "of VIRIDIAN CITY?\p"
	.string "And he was operating in that GYM the\n"
	.string "entire time? He was literally right\l"
	.string "under my nose?\p"
	.string "Oh boy... Please don't tell my boss\n"
	.string "about this!$"

ViridianCityPolice_Text_1:
# 290 "data/maps/ViridianCity/scripts.pory"
	.string "We have intel saying that TEAM\n"
	.string "ROCKET is operating somewhere\l"
	.string "within VIRIDIAN CITY.\p"
	.string "Well, if they're here, I'll find them!\n"
	.string "Nothing gets past the police!\p"
	.string "Now where could they be...$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_0:
# 302 "data/maps/ViridianCity/scripts.pory"
	.string "…ZZZ…\n"
	.string "Left… right… slash…$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_1:
# 306 "data/maps/ViridianCity/scripts.pory"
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
# 308 "data/maps/ViridianCity/scripts.pory"
	.string "…Snore…$"

ViridianCity_EventScript_SwordsDanceTutorTalk_Text_3:
# 318 "data/maps/ViridianCity/scripts.pory"
	.string "Which POKéMON wants to learn SWORDS\n"
	.string "DANCE?$"

ViridianCity_EventScript_SchoolSign_Text_0:
# 333 "data/maps/ViridianCity/scripts.pory"
	.string "VIRIDIAN CITY TRAINER SCHOOL$"

ViridianCity_EventScript_SchoolTeacherOnBreak_Text_0:
# 342 "data/maps/ViridianCity/scripts.pory"
	.string "Oh, hello there! I'm the teacher at\n"
	.string "this TRAINER SCHOOL.\p"
	.string "Class is on break right now, but we'll\n"
	.string "be starting again soon.\p"
	.string "Stop by a little later and join us!$"

ViridianCity_EventScript_NuzlockeDoorman_Text_0:
# 351 "data/maps/ViridianCity/scripts.pory"
	.string "Welcome to the HOUSE OF NUZLOCKE.\p"
	.string "The house is closed to visitors right\n"
	.string "now but will re-open very soon!$"
