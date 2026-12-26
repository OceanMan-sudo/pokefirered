# 1 "data/maps/CeruleanCity/scripts.pory"
.set LOCALID_POLICEMAN, 1
# 2 "data/maps/CeruleanCity/scripts.pory"
.set LOCALID_GRUNT,     2
# 3 "data/maps/CeruleanCity/scripts.pory"
.set LOCALID_SLOWBRO,   5
# 4 "data/maps/CeruleanCity/scripts.pory"
.set LOCALID_LASS,      6
# 5 "data/maps/CeruleanCity/scripts.pory"
.set LOCALID_RIVAL,     8
# 6 "data/maps/CeruleanCity/scripts.pory"
.set LOCALID_WOMAN,     11
# 7 "data/maps/CeruleanCity/scripts.pory"

# 8 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_MapScripts::
# 9 "data/maps/CeruleanCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_OnTransition
# 10 "data/maps/CeruleanCity/scripts.pory"
	.byte 0
# 11 "data/maps/CeruleanCity/scripts.pory"

# 12 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_OnTransition::
# 13 "data/maps/CeruleanCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_CERULEAN_CITY
# 14 "data/maps/CeruleanCity/scripts.pory"
	call_if_unset FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_BlockExits
# 15 "data/maps/CeruleanCity/scripts.pory"
	end
# 16 "data/maps/CeruleanCity/scripts.pory"

# 17 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_BlockExits::
# 18 "data/maps/CeruleanCity/scripts.pory"
	setobjectxyperm LOCALID_POLICEMAN, 30, 12
# 19 "data/maps/CeruleanCity/scripts.pory"
	setobjectxyperm LOCALID_SLOWBRO, 26, 31
# 20 "data/maps/CeruleanCity/scripts.pory"
	setobjectxyperm LOCALID_LASS, 27, 31
# 21 "data/maps/CeruleanCity/scripts.pory"
	return
# 22 "data/maps/CeruleanCity/scripts.pory"

# 23 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalTriggerLeft::
# 24 "data/maps/CeruleanCity/scripts.pory"
	lockall
# 25 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_TEMP_1, 0
# 26 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_Rival
# 27 "data/maps/CeruleanCity/scripts.pory"
	end
# 28 "data/maps/CeruleanCity/scripts.pory"

# 29 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalTriggerMid::
# 30 "data/maps/CeruleanCity/scripts.pory"
	lockall
# 31 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 32 "data/maps/CeruleanCity/scripts.pory"
	setobjectxyperm LOCALID_RIVAL, 23, 0
# 33 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_Rival
# 34 "data/maps/CeruleanCity/scripts.pory"
	end
# 35 "data/maps/CeruleanCity/scripts.pory"

# 36 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalTriggerRight::
# 37 "data/maps/CeruleanCity/scripts.pory"
	lockall
# 38 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_TEMP_1, 2
# 39 "data/maps/CeruleanCity/scripts.pory"
	setobjectxyperm LOCALID_RIVAL, 24, 0
# 40 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_Rival
# 41 "data/maps/CeruleanCity/scripts.pory"
	end
# 42 "data/maps/CeruleanCity/scripts.pory"

# 43 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Rival::
# 44 "data/maps/CeruleanCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 45 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_MAP_SCENE_ROUTE22, 2
# 46 "data/maps/CeruleanCity/scripts.pory"
	playbgm MUS_ENCOUNTER_RIVAL, 0
# 47 "data/maps/CeruleanCity/scripts.pory"
	addobject LOCALID_RIVAL
# 48 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_RIVAL, CeruleanCity_Movement_RivalEnter
# 49 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 50 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_RivalIntro
# 51 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_RIVAL
# 52 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, CeruleanCity_EventScript_RivalSquirtle
# 53 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, CeruleanCity_EventScript_RivalBulbasaur
# 54 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, CeruleanCity_EventScript_RivalCharmander
# 55 "data/maps/CeruleanCity/scripts.pory"
	famechecker FAMECHECKER_BILL, 0
# 56 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_RivalPostBattle
# 57 "data/maps/CeruleanCity/scripts.pory"
	closemessage
# 58 "data/maps/CeruleanCity/scripts.pory"
	playbgm MUS_RIVAL_EXIT, 0
# 59 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, CeruleanCity_EventScript_RivalStartExit
# 60 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, CeruleanCity_EventScript_RivalStartExit
# 61 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, CeruleanCity_EventScript_RivalStartExitRight
# 62 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_OhRightLittlePresentAsFavor
# 63 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_MAP_SCENE_CERULEAN_CITY_RIVAL, 1
# 64 "data/maps/CeruleanCity/scripts.pory"
	setflag FLAG_GOT_FAME_CHECKER
# 65 "data/maps/CeruleanCity/scripts.pory"
	giveitem ITEM_FAME_CHECKER
# 66 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_ExplainFameCheckerSmellYa
# 67 "data/maps/CeruleanCity/scripts.pory"
	closemessage
# 68 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_RIVAL, CeruleanCity_Movement_RivalExit
# 69 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 70 "data/maps/CeruleanCity/scripts.pory"
	fadedefaultbgm
# 71 "data/maps/CeruleanCity/scripts.pory"
	removeobject LOCALID_RIVAL
# 72 "data/maps/CeruleanCity/scripts.pory"
	releaseall
# 73 "data/maps/CeruleanCity/scripts.pory"
	end
# 74 "data/maps/CeruleanCity/scripts.pory"

# 75 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalSquirtle::
# 76 "data/maps/CeruleanCity/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_SQUIRTLE, CeruleanCity_Text_RivalDefeat
# 77 "data/maps/CeruleanCity/scripts.pory"
	return
# 78 "data/maps/CeruleanCity/scripts.pory"

# 79 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalBulbasaur::
# 80 "data/maps/CeruleanCity/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_BULBASAUR, CeruleanCity_Text_RivalDefeat
# 81 "data/maps/CeruleanCity/scripts.pory"
	return
# 82 "data/maps/CeruleanCity/scripts.pory"

# 83 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalCharmander::
# 84 "data/maps/CeruleanCity/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_CHARMANDER, CeruleanCity_Text_RivalDefeat
# 85 "data/maps/CeruleanCity/scripts.pory"
	return
# 86 "data/maps/CeruleanCity/scripts.pory"

# 87 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalStartExit::
# 88 "data/maps/CeruleanCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExit
# 89 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_RIVAL, CeruleanCity_Movement_RivalStartExit
# 90 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 91 "data/maps/CeruleanCity/scripts.pory"
	return
# 92 "data/maps/CeruleanCity/scripts.pory"

# 93 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_RivalStartExitRight::
# 94 "data/maps/CeruleanCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExitRight
# 95 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_RIVAL, CeruleanCity_Movement_RivalStartExitRight
# 96 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 97 "data/maps/CeruleanCity/scripts.pory"
	return
# 98 "data/maps/CeruleanCity/scripts.pory"

# 99 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_Movement_PlayerWatchRivalExit::
# 100 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 101 "data/maps/CeruleanCity/scripts.pory"
	delay_8
# 102 "data/maps/CeruleanCity/scripts.pory"
	walk_in_place_faster_right
# 103 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 104 "data/maps/CeruleanCity/scripts.pory"
	walk_in_place_faster_down
# 105 "data/maps/CeruleanCity/scripts.pory"
	step_end
# 106 "data/maps/CeruleanCity/scripts.pory"

# 107 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_Movement_PlayerWatchRivalExitRight::
# 108 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 109 "data/maps/CeruleanCity/scripts.pory"
	delay_8
# 110 "data/maps/CeruleanCity/scripts.pory"
	walk_in_place_faster_left
# 111 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 112 "data/maps/CeruleanCity/scripts.pory"
	walk_in_place_faster_down
# 113 "data/maps/CeruleanCity/scripts.pory"
	step_end
# 114 "data/maps/CeruleanCity/scripts.pory"

# 115 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_Movement_RivalEnter::
# 116 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 117 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 118 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 119 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 120 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 121 "data/maps/CeruleanCity/scripts.pory"
	step_end
# 122 "data/maps/CeruleanCity/scripts.pory"

# 123 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_Movement_RivalStartExit::
# 124 "data/maps/CeruleanCity/scripts.pory"
	walk_right
# 125 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 126 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 127 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 128 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 129 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 130 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 131 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 132 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 133 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 134 "data/maps/CeruleanCity/scripts.pory"
	walk_left
# 135 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 136 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 137 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 138 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 139 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 140 "data/maps/CeruleanCity/scripts.pory"
	step_end
# 141 "data/maps/CeruleanCity/scripts.pory"

# 142 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_Movement_RivalStartExitRight::
# 143 "data/maps/CeruleanCity/scripts.pory"
	walk_left
# 144 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 145 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 146 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 147 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 148 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 149 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 150 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 151 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 152 "data/maps/CeruleanCity/scripts.pory"
	delay_16
# 153 "data/maps/CeruleanCity/scripts.pory"
	walk_right
# 154 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 155 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 156 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 157 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 158 "data/maps/CeruleanCity/scripts.pory"
	walk_up
# 159 "data/maps/CeruleanCity/scripts.pory"
	step_end
# 160 "data/maps/CeruleanCity/scripts.pory"

# 161 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_Movement_RivalExit::
# 162 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 163 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 164 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 165 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 166 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 167 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 168 "data/maps/CeruleanCity/scripts.pory"
	walk_down
# 169 "data/maps/CeruleanCity/scripts.pory"
	step_end
# 170 "data/maps/CeruleanCity/scripts.pory"

# 171 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Grunt::
# 172 "data/maps/CeruleanCity/scripts.pory"
	lock
# 173 "data/maps/CeruleanCity/scripts.pory"
	faceplayer
# 174 "data/maps/CeruleanCity/scripts.pory"
	goto_if_defeated TRAINER_CERULEAN_CASSIDY, CeruleanCity_EventScript_GruntDefeated
# 175 "data/maps/CeruleanCity/scripts.pory"
	message CeruleanCity_Text_GruntIntro
# 176 "data/maps/CeruleanCity/scripts.pory"
	waitmessage
# 177 "data/maps/CeruleanCity/scripts.pory"
	playbgm MUS_ENCOUNTER_ROCKET, 0
# 178 "data/maps/CeruleanCity/scripts.pory"
	waitbuttonpress
# 179 "data/maps/CeruleanCity/scripts.pory"
	trainerbattle_no_intro TRAINER_CERULEAN_CASSIDY, CeruleanCity_Text_GruntDefeat
# 180 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
# 181 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_GruntDefeated
# 182 "data/maps/CeruleanCity/scripts.pory"
	end
# 183 "data/maps/CeruleanCity/scripts.pory"

# 184 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_GruntDefeated::
# 185 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_OkayIllReturnStolenTM
# 186 "data/maps/CeruleanCity/scripts.pory"
	checkitemspace ITEM_TM28
# 187 "data/maps/CeruleanCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_EventScript_NoRoomForTM28
# 188 "data/maps/CeruleanCity/scripts.pory"
	giveitem_msg CeruleanCity_Text_RecoveredTM28FromGrunt, ITEM_TM28
# 189 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_BetterGetMovingBye
# 190 "data/maps/CeruleanCity/scripts.pory"
	closemessage
# 191 "data/maps/CeruleanCity/scripts.pory"
	fadescreen FADE_TO_BLACK
# 192 "data/maps/CeruleanCity/scripts.pory"
	removeobject LOCALID_GRUNT
# 193 "data/maps/CeruleanCity/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 194 "data/maps/CeruleanCity/scripts.pory"
	setflag FLAG_GOT_TM28_FROM_ROCKET
# 195 "data/maps/CeruleanCity/scripts.pory"
	release
# 196 "data/maps/CeruleanCity/scripts.pory"
	end
# 197 "data/maps/CeruleanCity/scripts.pory"

# 198 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_NoRoomForTM28::
# 199 "data/maps/CeruleanCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 200 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_MakeRoomForThisCantRun
# 201 "data/maps/CeruleanCity/scripts.pory"
	release
# 202 "data/maps/CeruleanCity/scripts.pory"
	end
# 203 "data/maps/CeruleanCity/scripts.pory"

# 204 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_GruntTriggerTop::
# 205 "data/maps/CeruleanCity/scripts.pory"
	lockall
# 206 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_TEMP_1, 0
# 207 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_GRUNT, Common_Movement_WalkInPlaceFasterUp
# 208 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 209 "data/maps/CeruleanCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 210 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 211 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_GruntTrigger
# 212 "data/maps/CeruleanCity/scripts.pory"
	end
# 213 "data/maps/CeruleanCity/scripts.pory"

# 214 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_GruntTriggerBottom::
# 215 "data/maps/CeruleanCity/scripts.pory"
	lockall
# 216 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 217 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_GRUNT, Common_Movement_WalkInPlaceFasterDown
# 218 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 219 "data/maps/CeruleanCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 220 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 221 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_GruntTrigger
# 222 "data/maps/CeruleanCity/scripts.pory"
	end
# 223 "data/maps/CeruleanCity/scripts.pory"

# 224 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_GruntTrigger::
# 225 "data/maps/CeruleanCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 226 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_GruntIntro
# 227 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_GRUNT
# 228 "data/maps/CeruleanCity/scripts.pory"
	trainerbattle_no_intro TRAINER_CERULEAN_CASSIDY, CeruleanCity_Text_GruntDefeat
# 229 "data/maps/CeruleanCity/scripts.pory"
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
# 230 "data/maps/CeruleanCity/scripts.pory"
	goto CeruleanCity_EventScript_GruntDefeated
# 231 "data/maps/CeruleanCity/scripts.pory"
	end
# 232 "data/maps/CeruleanCity/scripts.pory"

# 233 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Policeman::
# 234 "data/maps/CeruleanCity/scripts.pory"
	lock
# 235 "data/maps/CeruleanCity/scripts.pory"
	faceplayer
# 236 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_PeopleHereWereRobbed
# 237 "data/maps/CeruleanCity/scripts.pory"
	closemessage
# 238 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_POLICEMAN, Common_Movement_FaceOriginalDirection
# 239 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 240 "data/maps/CeruleanCity/scripts.pory"
	release
# 241 "data/maps/CeruleanCity/scripts.pory"
	end
# 242 "data/maps/CeruleanCity/scripts.pory"

# 243 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_LittleBoy::
# 244 "data/maps/CeruleanCity/scripts.pory"
	lock
# 245 "data/maps/CeruleanCity/scripts.pory"
	faceplayer
# 246 "data/maps/CeruleanCity/scripts.pory"
	goto_if_set FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_LittleBoySlowbroMoved
# 247 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree
# 248 "data/maps/CeruleanCity/scripts.pory"
	release
# 249 "data/maps/CeruleanCity/scripts.pory"
	end
# 250 "data/maps/CeruleanCity/scripts.pory"

# 251 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_LittleBoySlowbroMoved::
# 252 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_YouCanCutDownSmallTrees
# 253 "data/maps/CeruleanCity/scripts.pory"
	release
# 254 "data/maps/CeruleanCity/scripts.pory"
	end
# 255 "data/maps/CeruleanCity/scripts.pory"

# 256 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_BaldingMan::
# 257 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_PokemonEncyclopediaAmusing, MSGBOX_NPC
# 258 "data/maps/CeruleanCity/scripts.pory"
	end
# 259 "data/maps/CeruleanCity/scripts.pory"

# 260 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Youngster::
# 261 "data/maps/CeruleanCity/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, CeruleanCity_EventScript_YoungsterChampion
# 262 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_TrainerLifeIsToughIsntIt, MSGBOX_NPC
# 263 "data/maps/CeruleanCity/scripts.pory"
	end
# 264 "data/maps/CeruleanCity/scripts.pory"

# 265 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_YoungsterChampion::
# 266 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_TrainerLifePaidOff, MSGBOX_NPC
# 267 "data/maps/CeruleanCity/scripts.pory"
	end
# 268 "data/maps/CeruleanCity/scripts.pory"

# 269 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_CeruleanCaveGuard::
# 270 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
# 271 "data/maps/CeruleanCity/scripts.pory"
	end
# 272 "data/maps/CeruleanCity/scripts.pory"

# 273 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Woman::
# 274 "data/maps/CeruleanCity/scripts.pory"
	lock
# 275 "data/maps/CeruleanCity/scripts.pory"
	faceplayer
# 276 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_WantBrightRedBicycle
# 277 "data/maps/CeruleanCity/scripts.pory"
	closemessage
# 278 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_WOMAN, Common_Movement_FaceOriginalDirection
# 279 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 280 "data/maps/CeruleanCity/scripts.pory"
	release
# 281 "data/maps/CeruleanCity/scripts.pory"
	end
# 282 "data/maps/CeruleanCity/scripts.pory"

# 283 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Lass::
# 284 "data/maps/CeruleanCity/scripts.pory"
	lock
# 285 "data/maps/CeruleanCity/scripts.pory"
	random 3
# 286 "data/maps/CeruleanCity/scripts.pory"
	copyvar VAR_0x8008, VAR_RESULT
# 287 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroCommand1
# 288 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroCommand2
# 289 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroCommand3
# 290 "data/maps/CeruleanCity/scripts.pory"
	waitmessage
# 291 "data/maps/CeruleanCity/scripts.pory"
	delay 40
# 292 "data/maps/CeruleanCity/scripts.pory"
	playse SE_PIN
# 293 "data/maps/CeruleanCity/scripts.pory"
	applymovement LOCALID_SLOWBRO, Common_Movement_QuestionMark
# 294 "data/maps/CeruleanCity/scripts.pory"
	waitmovement 0
# 295 "data/maps/CeruleanCity/scripts.pory"
	delay 30
# 296 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroFailed1
# 297 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroFailed2
# 298 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroFailed3
# 299 "data/maps/CeruleanCity/scripts.pory"
	release
# 300 "data/maps/CeruleanCity/scripts.pory"
	end
# 301 "data/maps/CeruleanCity/scripts.pory"

# 302 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroCommand1::
# 303 "data/maps/CeruleanCity/scripts.pory"
	message CeruleanCity_Text_SlowbroUseSonicboom
# 304 "data/maps/CeruleanCity/scripts.pory"
	return
# 305 "data/maps/CeruleanCity/scripts.pory"

# 306 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroCommand2::
# 307 "data/maps/CeruleanCity/scripts.pory"
	message CeruleanCity_Text_SlowbroPunch
# 308 "data/maps/CeruleanCity/scripts.pory"
	return
# 309 "data/maps/CeruleanCity/scripts.pory"

# 310 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroCommand3::
# 311 "data/maps/CeruleanCity/scripts.pory"
	message CeruleanCity_Text_SlowbroWithdraw
# 312 "data/maps/CeruleanCity/scripts.pory"
	return
# 313 "data/maps/CeruleanCity/scripts.pory"

# 314 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroFailed1::
# 315 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_SlowbroPayAttention
# 316 "data/maps/CeruleanCity/scripts.pory"
	return
# 317 "data/maps/CeruleanCity/scripts.pory"

# 318 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroFailed2::
# 319 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_NoYouBlewItAgain
# 320 "data/maps/CeruleanCity/scripts.pory"
	return
# 321 "data/maps/CeruleanCity/scripts.pory"

# 322 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroFailed3::
# 323 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_HardToControlMonsObedience
# 324 "data/maps/CeruleanCity/scripts.pory"
	return
# 325 "data/maps/CeruleanCity/scripts.pory"

# 326 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_Slowbro::
# 327 "data/maps/CeruleanCity/scripts.pory"
	lock
# 328 "data/maps/CeruleanCity/scripts.pory"
	random 4
# 329 "data/maps/CeruleanCity/scripts.pory"
	copyvar VAR_0x8008, VAR_RESULT
# 330 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroText1
# 331 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroText2
# 332 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroText3
# 333 "data/maps/CeruleanCity/scripts.pory"
	call_if_eq VAR_0x8008, 3, CeruleanCity_EventScript_SlowbroText4
# 334 "data/maps/CeruleanCity/scripts.pory"
	release
# 335 "data/maps/CeruleanCity/scripts.pory"
	end
# 336 "data/maps/CeruleanCity/scripts.pory"

# 337 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroText1::
# 338 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_SlowbroTookSnooze
# 339 "data/maps/CeruleanCity/scripts.pory"
	return
# 340 "data/maps/CeruleanCity/scripts.pory"

# 341 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroText2::
# 342 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_SlowbroLoafingAround
# 343 "data/maps/CeruleanCity/scripts.pory"
	return
# 344 "data/maps/CeruleanCity/scripts.pory"

# 345 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroText3::
# 346 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_SlowbroTurnedAway
# 347 "data/maps/CeruleanCity/scripts.pory"
	return
# 348 "data/maps/CeruleanCity/scripts.pory"

# 349 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_SlowbroText4::
# 350 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_SlowbroIgnoredOrders
# 351 "data/maps/CeruleanCity/scripts.pory"
	return
# 352 "data/maps/CeruleanCity/scripts.pory"

# 353 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_CitySign::
# 354 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_CitySign, MSGBOX_SIGN
# 355 "data/maps/CeruleanCity/scripts.pory"
	end
# 356 "data/maps/CeruleanCity/scripts.pory"

# 357 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_TrainerTips::
# 358 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_TrainerTipsHeldItems, MSGBOX_SIGN
# 359 "data/maps/CeruleanCity/scripts.pory"
	end
# 360 "data/maps/CeruleanCity/scripts.pory"

# 361 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_BikeShopSign::
# 362 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
# 363 "data/maps/CeruleanCity/scripts.pory"
	end
# 364 "data/maps/CeruleanCity/scripts.pory"

# 365 "data/maps/CeruleanCity/scripts.pory"
CeruleanCity_EventScript_GymSign::
# 366 "data/maps/CeruleanCity/scripts.pory"
	lockall
# 367 "data/maps/CeruleanCity/scripts.pory"
	famechecker FAMECHECKER_MISTY, 0
# 368 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_Text_GymSign
# 369 "data/maps/CeruleanCity/scripts.pory"
	releaseall
# 370 "data/maps/CeruleanCity/scripts.pory"
	end

CeruleanBattleHouseSign::
# 374 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanBattleHouseSign_Text_0, MSGBOX_SIGN
	end


CeruleanCity_EventScript_NameRaterSign::
# 378 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_EventScript_NameRaterSign_Text_0, MSGBOX_SIGN
	end


CeruleanCity_EventScript_CityPlanningPicnicker::
# 382 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_EventScript_CityPlanningPicnicker_Text_0, MSGBOX_NPC
	end


CeruleanCity_EventScript_BerryCrushBoy::
# 387 "data/maps/CeruleanCity/scripts.pory"
	msgbox CeruleanCity_EventScript_BerryCrushBoy_Text_0, MSGBOX_NPC
	end


CeruleanBattleHouseSign_Text_0:
# 374 "data/maps/CeruleanCity/scripts.pory"
	.string "CERULEAN CITY BATTLE HOUSE$"

CeruleanCity_EventScript_NameRaterSign_Text_0:
# 378 "data/maps/CeruleanCity/scripts.pory"
	.string "NAME RATER'S HOUSE$"

CeruleanCity_EventScript_CityPlanningPicnicker_Text_0:
# 382 "data/maps/CeruleanCity/scripts.pory"
	.string "It sure is strange that the only way\n"
	.string "out of this town is by either\l"
	.string "cutting that single bush over there\l"
	.string "or just strolling through that one\l"
	.string "guy's ransacked house. Did we not\l"
	.string "have better city planning?$"

CeruleanCity_EventScript_BerryCrushBoy_Text_0:
# 387 "data/maps/CeruleanCity/scripts.pory"
	.string "They stopped BERRY CRUSHING for\n"
	.string "good. I guess nobody was playing\l"
	.string "it. The old man in that house still\l"
	.string "sells the medicine he used to make\l"
	.string "from BERRY POWDER, though. He's a\l"
	.string "really nice guy!$"
