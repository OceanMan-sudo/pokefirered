# 1 "data/maps/PalletTown/scripts.pory"

# 2 "data/maps/PalletTown/scripts.pory"
.equ LOCALID_SIGN_LADY, 1
# 3 "data/maps/PalletTown/scripts.pory"
.equ LOCALID_PROF_OAK,  3
# 4 "data/maps/PalletTown/scripts.pory"

# 5 "data/maps/PalletTown/scripts.pory"
.equ SIGN_LADY_READY, VAR_TEMP_2
# 6 "data/maps/PalletTown/scripts.pory"

# 7 "data/maps/PalletTown/scripts.pory"
PalletTown_MapScripts::
# 8 "data/maps/PalletTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_OnTransition
# 9 "data/maps/PalletTown/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PalletTown_OnFrame
# 10 "data/maps/PalletTown/scripts.pory"
	.byte 0
# 11 "data/maps/PalletTown/scripts.pory"

# 12 "data/maps/PalletTown/scripts.pory"
PalletTown_OnTransition::
# 13 "data/maps/PalletTown/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_PALLET_TOWN
# 14 "data/maps/PalletTown/scripts.pory"
	call_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, PalletTown_EventScript_TryReadySignLady
# 15 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 0, PalletTown_EventScript_SetSignLadyPos
# 16 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SetSignLadyDone
# 17 "data/maps/PalletTown/scripts.pory"
	call_if_unset FLAG_SYS_POKEDEX_GET, PalletTown_EventScript_HidePoliwrathAndTrainer
# 18 "data/maps/PalletTown/scripts.pory"
	end
# 19 "data/maps/PalletTown/scripts.pory"

# 20 "data/maps/PalletTown/scripts.pory"
@ The Beauty and her POLIWRATH stay away until the player has the POKéDEX,
# 21 "data/maps/PalletTown/scripts.pory"
@ so talking to POLIWRATH can always mark it as seen (owner, 1 December).
# 22 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_HidePoliwrathAndTrainer::
# 23 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_3
# 24 "data/maps/PalletTown/scripts.pory"
	return
# 25 "data/maps/PalletTown/scripts.pory"

# 26 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TryReadySignLady::
# 27 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_OPENED_START_MENU, EventScript_Return
# 28 "data/maps/PalletTown/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, EventScript_Return
# 29 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 30 "data/maps/PalletTown/scripts.pory"
	return
# 31 "data/maps/PalletTown/scripts.pory"

# 32 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SetSignLadyDone::
# 33 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2
# 34 "data/maps/PalletTown/scripts.pory"
	return
# 35 "data/maps/PalletTown/scripts.pory"

# 36 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SetSignLadyPos::
# 37 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, PalletTown_EventScript_MoveSignLadyToRouteEntrance
# 38 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_SIGN_LADY, 5, 15
# 39 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_SIGN_LADY, MOVEMENT_TYPE_FACE_UP
# 40 "data/maps/PalletTown/scripts.pory"
	return
# 41 "data/maps/PalletTown/scripts.pory"

# 42 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_MoveSignLadyToRouteEntrance::
# 43 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_SIGN_LADY, 12, 2
# 44 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_SIGN_LADY, MOVEMENT_TYPE_FACE_DOWN
# 45 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, TRUE
# 46 "data/maps/PalletTown/scripts.pory"
	return
# 47 "data/maps/PalletTown/scripts.pory"

# 48 "data/maps/PalletTown/scripts.pory"
PalletTown_OnFrame::
# 49 "data/maps/PalletTown/scripts.pory"
	map_script_2 VAR_MAP_SCENE_PALLET_TOWN_OAK, 2, PalletTown_EventScript_OakRatingScene
# 50 "data/maps/PalletTown/scripts.pory"
	.2byte 0
# 51 "data/maps/PalletTown/scripts.pory"

# 52 "data/maps/PalletTown/scripts.pory"
@ Oak approaches player after exiting their house post Elite Four to check if they should receieve the National Dex
# 53 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakRatingScene::
# 54 "data/maps/PalletTown/scripts.pory"
	lockall
# 55 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 56 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_PROF_OAK, 14, 14
# 57 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_PROF_OAK, MOVEMENT_TYPE_FACE_LEFT
# 58 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 59 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToPlayersDoor
# 60 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 61 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_WORLD_MAP_ONE_ISLAND, PalletTown_EventScript_NotBeenToOneIslandYet
# 62 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakLetMeSeePokedex
# 63 "data/maps/PalletTown/scripts.pory"
	setvar VAR_0x8004, 0
# 64 "data/maps/PalletTown/scripts.pory"
	specialvar VAR_RESULT, GetPokedexCount
# 65 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8008, VAR_0x8005
# 66 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8009, VAR_0x8006
# 67 "data/maps/PalletTown/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8008
# 68 "data/maps/PalletTown/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8009
# 69 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_0x8009, 60, PalletTown_EventScript_NotEnoughMonsForNationalDex
# 70 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXImpressiveFollowMe
# 71 "data/maps/PalletTown/scripts.pory"
	closemessage
# 72 "data/maps/PalletTown/scripts.pory"
	playbgm MUS_FOLLOW_ME, 0
# 73 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabFromHouse
# 74 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabFromHouse
# 75 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 76 "data/maps/PalletTown/scripts.pory"
	opendoor 16, 13
# 77 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 78 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLab
# 79 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerEnterLab
# 80 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 81 "data/maps/PalletTown/scripts.pory"
	closedoor 16, 13
# 82 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 83 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 7
# 84 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
# 85 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
# 86 "data/maps/PalletTown/scripts.pory"
	warp MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6, 12
# 87 "data/maps/PalletTown/scripts.pory"
	waitstate
# 88 "data/maps/PalletTown/scripts.pory"
	releaseall
# 89 "data/maps/PalletTown/scripts.pory"
	end
# 90 "data/maps/PalletTown/scripts.pory"

# 91 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_EndOakRatingScene::
# 92 "data/maps/PalletTown/scripts.pory"
	closemessage
# 93 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakExit
# 94 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 95 "data/maps/PalletTown/scripts.pory"
	removeobject LOCALID_PROF_OAK
# 96 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
# 97 "data/maps/PalletTown/scripts.pory"
	releaseall
# 98 "data/maps/PalletTown/scripts.pory"
	end
# 99 "data/maps/PalletTown/scripts.pory"

# 100 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_NotEnoughMonsForNationalDex::
# 101 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXPuttingInHonestEffort
# 102 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 103 "data/maps/PalletTown/scripts.pory"
	end
# 104 "data/maps/PalletTown/scripts.pory"

# 105 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_NotBeenToOneIslandYet::
# 106 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakYouEnjoyingTraveling
# 107 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 108 "data/maps/PalletTown/scripts.pory"
	end
# 109 "data/maps/PalletTown/scripts.pory"

# 110 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToPlayersDoor::
# 111 "data/maps/PalletTown/scripts.pory"
	walk_left
# 112 "data/maps/PalletTown/scripts.pory"
	walk_left
# 113 "data/maps/PalletTown/scripts.pory"
	walk_left
# 114 "data/maps/PalletTown/scripts.pory"
	walk_up
# 115 "data/maps/PalletTown/scripts.pory"
	walk_up
# 116 "data/maps/PalletTown/scripts.pory"
	walk_up
# 117 "data/maps/PalletTown/scripts.pory"
	walk_up
# 118 "data/maps/PalletTown/scripts.pory"
	walk_up
# 119 "data/maps/PalletTown/scripts.pory"
	walk_left
# 120 "data/maps/PalletTown/scripts.pory"
	walk_left
# 121 "data/maps/PalletTown/scripts.pory"
	walk_left
# 122 "data/maps/PalletTown/scripts.pory"
	walk_left
# 123 "data/maps/PalletTown/scripts.pory"
	walk_left
# 124 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 125 "data/maps/PalletTown/scripts.pory"
	step_end
# 126 "data/maps/PalletTown/scripts.pory"

# 127 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakExit::
# 128 "data/maps/PalletTown/scripts.pory"
	walk_right
# 129 "data/maps/PalletTown/scripts.pory"
	walk_right
# 130 "data/maps/PalletTown/scripts.pory"
	walk_right
# 131 "data/maps/PalletTown/scripts.pory"
	walk_right
# 132 "data/maps/PalletTown/scripts.pory"
	walk_right
# 133 "data/maps/PalletTown/scripts.pory"
	walk_down
# 134 "data/maps/PalletTown/scripts.pory"
	walk_down
# 135 "data/maps/PalletTown/scripts.pory"
	walk_down
# 136 "data/maps/PalletTown/scripts.pory"
	walk_down
# 137 "data/maps/PalletTown/scripts.pory"
	walk_down
# 138 "data/maps/PalletTown/scripts.pory"
	walk_right
# 139 "data/maps/PalletTown/scripts.pory"
	walk_right
# 140 "data/maps/PalletTown/scripts.pory"
	walk_right
# 141 "data/maps/PalletTown/scripts.pory"
	step_end
# 142 "data/maps/PalletTown/scripts.pory"

# 143 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabFromHouse::
# 144 "data/maps/PalletTown/scripts.pory"
	walk_right
# 145 "data/maps/PalletTown/scripts.pory"
	walk_right
# 146 "data/maps/PalletTown/scripts.pory"
	walk_right
# 147 "data/maps/PalletTown/scripts.pory"
	walk_right
# 148 "data/maps/PalletTown/scripts.pory"
	walk_right
# 149 "data/maps/PalletTown/scripts.pory"
	walk_down
# 150 "data/maps/PalletTown/scripts.pory"
	walk_down
# 151 "data/maps/PalletTown/scripts.pory"
	walk_down
# 152 "data/maps/PalletTown/scripts.pory"
	walk_down
# 153 "data/maps/PalletTown/scripts.pory"
	walk_down
# 154 "data/maps/PalletTown/scripts.pory"
	walk_right
# 155 "data/maps/PalletTown/scripts.pory"
	walk_right
# 156 "data/maps/PalletTown/scripts.pory"
	walk_right
# 157 "data/maps/PalletTown/scripts.pory"
	walk_right
# 158 "data/maps/PalletTown/scripts.pory"
	walk_right
# 159 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 160 "data/maps/PalletTown/scripts.pory"
	step_end
# 161 "data/maps/PalletTown/scripts.pory"

# 162 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabFromHouse::
# 163 "data/maps/PalletTown/scripts.pory"
	walk_down
# 164 "data/maps/PalletTown/scripts.pory"
	walk_right
# 165 "data/maps/PalletTown/scripts.pory"
	walk_right
# 166 "data/maps/PalletTown/scripts.pory"
	walk_right
# 167 "data/maps/PalletTown/scripts.pory"
	walk_right
# 168 "data/maps/PalletTown/scripts.pory"
	walk_right
# 169 "data/maps/PalletTown/scripts.pory"
	walk_down
# 170 "data/maps/PalletTown/scripts.pory"
	walk_down
# 171 "data/maps/PalletTown/scripts.pory"
	walk_down
# 172 "data/maps/PalletTown/scripts.pory"
	walk_down
# 173 "data/maps/PalletTown/scripts.pory"
	walk_down
# 174 "data/maps/PalletTown/scripts.pory"
	walk_right
# 175 "data/maps/PalletTown/scripts.pory"
	walk_right
# 176 "data/maps/PalletTown/scripts.pory"
	walk_right
# 177 "data/maps/PalletTown/scripts.pory"
	walk_right
# 178 "data/maps/PalletTown/scripts.pory"
	step_end
# 179 "data/maps/PalletTown/scripts.pory"

# 180 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerLeft::
# 181 "data/maps/PalletTown/scripts.pory"
	lockall
# 182 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 0
# 183 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 184 "data/maps/PalletTown/scripts.pory"
	end
# 185 "data/maps/PalletTown/scripts.pory"

# 186 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerRight::
# 187 "data/maps/PalletTown/scripts.pory"
	lockall
# 188 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 1
# 189 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 190 "data/maps/PalletTown/scripts.pory"
	end
# 191 "data/maps/PalletTown/scripts.pory"

# 192 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTrigger::
# 193 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
# 194 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 195 "data/maps/PalletTown/scripts.pory"
	delay 30
# 196 "data/maps/PalletTown/scripts.pory"
	playbgm MUS_OAK, 0
# 197 "data/maps/PalletTown/scripts.pory"
	message PalletTown_Text_OakDontGoOut
# 198 "data/maps/PalletTown/scripts.pory"
	waitmessage
# 199 "data/maps/PalletTown/scripts.pory"
	delay 85
# 200 "data/maps/PalletTown/scripts.pory"
	closemessage
# 201 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 202 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 203 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 204 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 205 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 206 "data/maps/PalletTown/scripts.pory"
	delay 30
# 207 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 208 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakEnterLeft
# 209 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakEnterRight
# 210 "data/maps/PalletTown/scripts.pory"
	delay 30
# 211 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakGrassUnsafeNeedMon
# 212 "data/maps/PalletTown/scripts.pory"
	closemessage
# 213 "data/maps/PalletTown/scripts.pory"
	delay 30
# 214 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakLeadPlayerToLabLeft
# 215 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakLeadPlayerToLabRight
# 216 "data/maps/PalletTown/scripts.pory"
	opendoor 16, 13
# 217 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 218 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLab
# 219 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerEnterLab
# 220 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 221 "data/maps/PalletTown/scripts.pory"
	closedoor 16, 13
# 222 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 223 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1
# 224 "data/maps/PalletTown/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 225 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 1
# 226 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
# 227 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 228 "data/maps/PalletTown/scripts.pory"
	warp MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6, 12
# 229 "data/maps/PalletTown/scripts.pory"
	waitstate
# 230 "data/maps/PalletTown/scripts.pory"
	releaseall
# 231 "data/maps/PalletTown/scripts.pory"
	end
# 232 "data/maps/PalletTown/scripts.pory"

# 233 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterLeft::
# 234 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLeft
# 235 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 236 "data/maps/PalletTown/scripts.pory"
	return
# 237 "data/maps/PalletTown/scripts.pory"

# 238 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterRight::
# 239 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterRight
# 240 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 241 "data/maps/PalletTown/scripts.pory"
	return
# 242 "data/maps/PalletTown/scripts.pory"

# 243 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabLeft::
# 244 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabLeft
# 245 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabLeft
# 246 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 247 "data/maps/PalletTown/scripts.pory"
	return
# 248 "data/maps/PalletTown/scripts.pory"

# 249 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabRight::
# 250 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabRight
# 251 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabRight
# 252 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 253 "data/maps/PalletTown/scripts.pory"
	return
# 254 "data/maps/PalletTown/scripts.pory"

# 255 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLeft::
# 256 "data/maps/PalletTown/scripts.pory"
	walk_up
# 257 "data/maps/PalletTown/scripts.pory"
	walk_up
# 258 "data/maps/PalletTown/scripts.pory"
	walk_right
# 259 "data/maps/PalletTown/scripts.pory"
	walk_up
# 260 "data/maps/PalletTown/scripts.pory"
	walk_up
# 261 "data/maps/PalletTown/scripts.pory"
	walk_right
# 262 "data/maps/PalletTown/scripts.pory"
	walk_up
# 263 "data/maps/PalletTown/scripts.pory"
	walk_up
# 264 "data/maps/PalletTown/scripts.pory"
	step_end
# 265 "data/maps/PalletTown/scripts.pory"

# 266 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterRight::
# 267 "data/maps/PalletTown/scripts.pory"
	walk_right
# 268 "data/maps/PalletTown/scripts.pory"
	walk_up
# 269 "data/maps/PalletTown/scripts.pory"
	walk_up
# 270 "data/maps/PalletTown/scripts.pory"
	walk_right
# 271 "data/maps/PalletTown/scripts.pory"
	walk_up
# 272 "data/maps/PalletTown/scripts.pory"
	walk_up
# 273 "data/maps/PalletTown/scripts.pory"
	walk_right
# 274 "data/maps/PalletTown/scripts.pory"
	walk_up
# 275 "data/maps/PalletTown/scripts.pory"
	walk_up
# 276 "data/maps/PalletTown/scripts.pory"
	step_end
# 277 "data/maps/PalletTown/scripts.pory"

# 278 "data/maps/PalletTown/scripts.pory"
	.macro walk_to_lab
# 279 "data/maps/PalletTown/scripts.pory"
	walk_left
# 280 "data/maps/PalletTown/scripts.pory"
	walk_down
# 281 "data/maps/PalletTown/scripts.pory"
	walk_down
# 282 "data/maps/PalletTown/scripts.pory"
	walk_down
# 283 "data/maps/PalletTown/scripts.pory"
	walk_down
# 284 "data/maps/PalletTown/scripts.pory"
	walk_down
# 285 "data/maps/PalletTown/scripts.pory"
	walk_down
# 286 "data/maps/PalletTown/scripts.pory"
	walk_down
# 287 "data/maps/PalletTown/scripts.pory"
	walk_down
# 288 "data/maps/PalletTown/scripts.pory"
	walk_down
# 289 "data/maps/PalletTown/scripts.pory"
	walk_down
# 290 "data/maps/PalletTown/scripts.pory"
	walk_down
# 291 "data/maps/PalletTown/scripts.pory"
	walk_right
# 292 "data/maps/PalletTown/scripts.pory"
	walk_right
# 293 "data/maps/PalletTown/scripts.pory"
	walk_right
# 294 "data/maps/PalletTown/scripts.pory"
	walk_right
# 295 "data/maps/PalletTown/scripts.pory"
	.endm
# 296 "data/maps/PalletTown/scripts.pory"

# 297 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabLeft::
# 298 "data/maps/PalletTown/scripts.pory"
	walk_down
# 299 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 300 "data/maps/PalletTown/scripts.pory"
	walk_right
# 301 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 302 "data/maps/PalletTown/scripts.pory"
	step_end
# 303 "data/maps/PalletTown/scripts.pory"

# 304 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabRight::
# 305 "data/maps/PalletTown/scripts.pory"
	walk_down
# 306 "data/maps/PalletTown/scripts.pory"
	walk_left
# 307 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 308 "data/maps/PalletTown/scripts.pory"
	walk_right
# 309 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 310 "data/maps/PalletTown/scripts.pory"
	step_end
# 311 "data/maps/PalletTown/scripts.pory"

# 312 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLab::
# 313 "data/maps/PalletTown/scripts.pory"
	walk_up
# 314 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 315 "data/maps/PalletTown/scripts.pory"
	step_end
# 316 "data/maps/PalletTown/scripts.pory"

# 317 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabLeft::
# 318 "data/maps/PalletTown/scripts.pory"
	walk_down
# 319 "data/maps/PalletTown/scripts.pory"
	walk_down
# 320 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 321 "data/maps/PalletTown/scripts.pory"
	step_end
# 322 "data/maps/PalletTown/scripts.pory"

# 323 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabRight::
# 324 "data/maps/PalletTown/scripts.pory"
	walk_down
# 325 "data/maps/PalletTown/scripts.pory"
	walk_down
# 326 "data/maps/PalletTown/scripts.pory"
	walk_left
# 327 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 328 "data/maps/PalletTown/scripts.pory"
	step_end
# 329 "data/maps/PalletTown/scripts.pory"

# 330 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerEnterLab::
# 331 "data/maps/PalletTown/scripts.pory"
	walk_right
# 332 "data/maps/PalletTown/scripts.pory"
	walk_up
# 333 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 334 "data/maps/PalletTown/scripts.pory"
	step_end
# 335 "data/maps/PalletTown/scripts.pory"

# 336 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLady::
# 337 "data/maps/PalletTown/scripts.pory"
	lock
# 338 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2, PalletTown_EventScript_SignLadyDone
# 339 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SignLadyJustShowedSign
# 340 "data/maps/PalletTown/scripts.pory"
	goto_if_eq SIGN_LADY_READY, TRUE, PalletTown_EventScript_SignLadyStartShowSign
# 341 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_TEMP_2, PalletTown_EventScript_SignLadyGoReadSign
# 342 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_HmmIsThatRight
# 343 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 344 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 345 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 346 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_ExclamationMark
# 347 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 348 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_Delay48
# 349 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 350 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OhLookLook
# 351 "data/maps/PalletTown/scripts.pory"
	closemessage
# 352 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayRight
# 353 "data/maps/PalletTown/scripts.pory"
	call_if_ne VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayLeft
# 354 "data/maps/PalletTown/scripts.pory"
	copyobjectxytoperm LOCALID_SIGN_LADY
# 355 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_2
# 356 "data/maps/PalletTown/scripts.pory"
	release
# 357 "data/maps/PalletTown/scripts.pory"
	end
# 358 "data/maps/PalletTown/scripts.pory"

# 359 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayRight::
# 360 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayRight
# 361 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 362 "data/maps/PalletTown/scripts.pory"
	return
# 363 "data/maps/PalletTown/scripts.pory"

# 364 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayLeft::
# 365 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayLeft
# 366 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 367 "data/maps/PalletTown/scripts.pory"
	return
# 368 "data/maps/PalletTown/scripts.pory"

# 369 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyDone::
# 370 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 371 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 372 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RaisingMonsToo
# 373 "data/maps/PalletTown/scripts.pory"
	release
# 374 "data/maps/PalletTown/scripts.pory"
	end
# 375 "data/maps/PalletTown/scripts.pory"

# 376 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyGoReadSign::
# 377 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 378 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 379 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ReadItReadIt
# 380 "data/maps/PalletTown/scripts.pory"
	release
# 381 "data/maps/PalletTown/scripts.pory"
	end
# 382 "data/maps/PalletTown/scripts.pory"

# 383 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyJustShowedSign::
# 384 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 385 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 386 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_SignsAreUsefulArentThey
# 387 "data/maps/PalletTown/scripts.pory"
	release
# 388 "data/maps/PalletTown/scripts.pory"
	end
# 389 "data/maps/PalletTown/scripts.pory"

# 390 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayRight::
# 391 "data/maps/PalletTown/scripts.pory"
	walk_right
# 392 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_left
# 393 "data/maps/PalletTown/scripts.pory"
	step_end
# 394 "data/maps/PalletTown/scripts.pory"

# 395 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayLeft::
# 396 "data/maps/PalletTown/scripts.pory"
	walk_left
# 397 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_right
# 398 "data/maps/PalletTown/scripts.pory"
	step_end
# 399 "data/maps/PalletTown/scripts.pory"

# 400 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_FatMan::
# 401 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CanStoreItemsAndMonsInPC, MSGBOX_NPC
# 402 "data/maps/PalletTown/scripts.pory"
	end
# 403 "data/maps/PalletTown/scripts.pory"

# 404 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OaksLabSign::
# 405 "data/maps/PalletTown/scripts.pory"
	lockall
# 406 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, 0
# 407 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakPokemonResearchLab
# 408 "data/maps/PalletTown/scripts.pory"
	releaseall
# 409 "data/maps/PalletTown/scripts.pory"
	end
# 410 "data/maps/PalletTown/scripts.pory"

# 411 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_PlayersHouseSign::
# 412 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PlayersHouse, MSGBOX_SIGN
# 413 "data/maps/PalletTown/scripts.pory"
	end
# 414 "data/maps/PalletTown/scripts.pory"

# 415 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalsHouseSign::
# 416 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalsHouse, MSGBOX_SIGN
# 417 "data/maps/PalletTown/scripts.pory"
	end
# 418 "data/maps/PalletTown/scripts.pory"

# 419 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSign::
# 420 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSign, MSGBOX_SIGN
# 421 "data/maps/PalletTown/scripts.pory"
	end
# 422 "data/maps/PalletTown/scripts.pory"

# 423 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TrainerTips::
# 424 "data/maps/PalletTown/scripts.pory"
	lockall
# 425 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenu
# 426 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 427 "data/maps/PalletTown/scripts.pory"
	releaseall
# 428 "data/maps/PalletTown/scripts.pory"
	end
# 429 "data/maps/PalletTown/scripts.pory"

# 430 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyTrigger::
# 431 "data/maps/PalletTown/scripts.pory"
	lockall
# 432 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_WalkInPlaceFasterRight
# 433 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 434 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 435 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 436 "data/maps/PalletTown/scripts.pory"
	releaseall
# 437 "data/maps/PalletTown/scripts.pory"
	end
# 438 "data/maps/PalletTown/scripts.pory"

# 439 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyShowSign::
# 440 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 441 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_LookCopiedTrainerTipsSign
# 442 "data/maps/PalletTown/scripts.pory"
	closemessage
# 443 "data/maps/PalletTown/scripts.pory"
	delay 20
# 444 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 445 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_OPENED_START_MENU
# 446 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 447 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, FALSE
# 448 "data/maps/PalletTown/scripts.pory"
	special SetWalkingIntoSignVars
# 449 "data/maps/PalletTown/scripts.pory"
	special DisableMsgBoxWalkaway
# 450 "data/maps/PalletTown/scripts.pory"
	signmsg
# 451 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenuCopy
# 452 "data/maps/PalletTown/scripts.pory"
	normalmsg
# 453 "data/maps/PalletTown/scripts.pory"
	return
# 454 "data/maps/PalletTown/scripts.pory"

# 455 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyStartShowSign::
# 456 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 457 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 458 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 459 "data/maps/PalletTown/scripts.pory"
	release
# 460 "data/maps/PalletTown/scripts.pory"
	end

PalletTown_EventScript_HelloSign::
# 465 "data/maps/PalletTown/scripts.pory"
	lock
# 466 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 467 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_HelloSign_Text_0
# 468 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_CheriBerryKid::
# 474 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_GOT_CHERI_BERRY_PALLET, PalletTown_CheriBerryKid_1
# 487 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 488 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_1
# 489 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_1:
# 477 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 478 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_0
# 479 "data/maps/PalletTown/scripts.pory"
	giveitem ITEM_CHERI_BERRY
# 480 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_GOT_CHERI_BERRY_PALLET
# 481 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_BeautyWithPoliwrath::
# 495 "data/maps/PalletTown/scripts.pory"
	lock
# 496 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 497 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_BeautyWithPoliwrath_Text_0
# 498 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_Poliwrath::
# 503 "data/maps/PalletTown/scripts.pory"
	lock
# 504 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 505 "data/maps/PalletTown/scripts.pory"
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
# 506 "data/maps/PalletTown/scripts.pory"
	delay 40
# 507 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Poliwrath_Text_0
# 508 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTownGirl::
# 513 "data/maps/PalletTown/scripts.pory"
	lock
# 514 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 515 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTownGirl_Text_0
# 516 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_DevOfficeSign::
# 521 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeSign_Text_0, MSGBOX_SIGN
	end


PalletTown_EventScript_DevOfficeScientist::
# 527 "data/maps/PalletTown/scripts.pory"
	lock
# 528 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 529 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeScientist_Text_0
# 530 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_NostalgicBoy::
# 536 "data/maps/PalletTown/scripts.pory"
	lock
# 537 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 538 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_NostalgicBoy_Text_0
# 539 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_HelloSign_Text_0:
# 467 "data/maps/PalletTown/scripts.pory"
	.string "Welcome to the world of {COLOR RED}{SHADOW LIGHT_RED}Super\n"
	.string "POKéMON FireRed II Turbo HD Remix!$"

PalletTown_CheriBerryKid_Text_0:
# 478 "data/maps/PalletTown/scripts.pory"
	.string "Have you heard? There are PICHU all\n"
	.string "over ROUTE 1 now!\p"
	.string "You better take this just in case.$"

PalletTown_CheriBerryKid_Text_1:
# 488 "data/maps/PalletTown/scripts.pory"
	.string "Watch out for PICHU's electricity!$"

PalletTown_BeautyWithPoliwrath_Text_0:
# 497 "data/maps/PalletTown/scripts.pory"
	.string "You'll find KANTO looks a bit\n"
	.string "different now.\p"
	.string "My POKéMON seem to enjoy the\n"
	.string "changes.\p"
	.string "POLIWRATH loves playing in the\n"
	.string "puddles!$"

PalletTown_Poliwrath_Text_0:
# 507 "data/maps/PalletTown/scripts.pory"
	.string "POLI!$"

PalletTownGirl_Text_0:
# 515 "data/maps/PalletTown/scripts.pory"
	.string "This expansion didn't just happen\n"
	.string "overnight. You should've seen the\l"
	.string "construction! It felt like PALLET\l"
	.string "TOWN was a testing ground of sorts\l"
	.string "for the region.$"

PalletTown_EventScript_DevOfficeSign_Text_0:
# 521 "data/maps/PalletTown/scripts.pory"
	.string "DEVELOPER'S OFFICE$"

PalletTown_EventScript_DevOfficeScientist_Text_0:
# 529 "data/maps/PalletTown/scripts.pory"
	.string "Hey kid, I'm on break.\p"
	.string "Stop by later if you want to hear\n"
	.string "about some of what we've worked on.$"

PalletTown_EventScript_NostalgicBoy_Text_0:
# 538 "data/maps/PalletTown/scripts.pory"
	.string "The flow of time can be cruel.\p"
	.string "Its speed differs for us all, bringing\n"
	.string "endless farewells.\p"
	.string "But there are some things even that\n"
	.string "relentless flow cannot change, such\l"
	.string "as the memories of younger days.\p"
	.string "PALLET TOWN has a way of bringing me\n"
	.string "back to my childhood.\p"
	.string "No matter where life takes me, I'll\n"
	.string "always have a small part of me\l"
	.string "here to return to.$"
