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
	call PalletTown_EventScript_CheckRival
# 14 "data/maps/PalletTown/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_PALLET_TOWN
# 15 "data/maps/PalletTown/scripts.pory"
	call_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, PalletTown_EventScript_TryReadySignLady
# 16 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 0, PalletTown_EventScript_SetSignLadyPos
# 17 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SetSignLadyDone
# 18 "data/maps/PalletTown/scripts.pory"
	end
# 19 "data/maps/PalletTown/scripts.pory"

# 20 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TryReadySignLady::
# 21 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_OPENED_START_MENU, EventScript_Return
# 22 "data/maps/PalletTown/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, EventScript_Return
# 23 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 24 "data/maps/PalletTown/scripts.pory"
	return
# 25 "data/maps/PalletTown/scripts.pory"

# 26 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SetSignLadyDone::
# 27 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2
# 28 "data/maps/PalletTown/scripts.pory"
	return
# 29 "data/maps/PalletTown/scripts.pory"

# 30 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SetSignLadyPos::
# 31 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, PalletTown_EventScript_MoveSignLadyToRouteEntrance
# 32 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_SIGN_LADY, 5, 15
# 33 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_SIGN_LADY, MOVEMENT_TYPE_FACE_UP
# 34 "data/maps/PalletTown/scripts.pory"
	return
# 35 "data/maps/PalletTown/scripts.pory"

# 36 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_MoveSignLadyToRouteEntrance::
# 37 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_SIGN_LADY, 12, 2
# 38 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_SIGN_LADY, MOVEMENT_TYPE_FACE_DOWN
# 39 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, TRUE
# 40 "data/maps/PalletTown/scripts.pory"
	return
# 41 "data/maps/PalletTown/scripts.pory"

# 42 "data/maps/PalletTown/scripts.pory"
PalletTown_OnFrame::
# 43 "data/maps/PalletTown/scripts.pory"
	map_script_2 VAR_MAP_SCENE_PALLET_TOWN_OAK, 2, PalletTown_EventScript_OakRatingScene
# 44 "data/maps/PalletTown/scripts.pory"
	.2byte 0
# 45 "data/maps/PalletTown/scripts.pory"

# 46 "data/maps/PalletTown/scripts.pory"
@ Oak meets the player outside their house once, after a Hall of Fame, and calls them Champion
# 47 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakRatingScene::
# 48 "data/maps/PalletTown/scripts.pory"
	lockall
# 49 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 50 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_PROF_OAK, 14, 14
# 51 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_PROF_OAK, MOVEMENT_TYPE_FACE_LEFT
# 52 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 53 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToPlayersDoor
# 54 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 55 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_WORLD_MAP_ONE_ISLAND, PalletTown_EventScript_NotBeenToOneIslandYet
# 56 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakLetMeSeePokedex
# 57 "data/maps/PalletTown/scripts.pory"
	setvar VAR_0x8004, 0
# 58 "data/maps/PalletTown/scripts.pory"
	specialvar VAR_RESULT, GetPokedexCount
# 59 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8008, VAR_0x8005
# 60 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8009, VAR_0x8006
# 61 "data/maps/PalletTown/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8008
# 62 "data/maps/PalletTown/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8009
# 63 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_0x8009, 60, PalletTown_EventScript_OakHonestEffort
# 64 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXImpressive
# 65 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_HIDE_BULBASAUR_BALL, PalletTown_EventScript_OakInvitesPlayerToLab
# 66 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_HIDE_SQUIRTLE_BALL, PalletTown_EventScript_OakInvitesPlayerToLab
# 67 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_HIDE_CHARMANDER_BALL, PalletTown_EventScript_OakInvitesPlayerToLab
# 68 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakMentionsCelio
# 69 "data/maps/PalletTown/scripts.pory"
	end
# 70 "data/maps/PalletTown/scripts.pory"

# 71 "data/maps/PalletTown/scripts.pory"
@ The last starter is still on his desk (see PalletTown_ProfessorOaksLab_EventScript_CheckLastStarter)
# 72 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakInvitesPlayerToLab::
# 73 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakComeSeeMeAtLab
# 74 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakMentionsCelio
# 75 "data/maps/PalletTown/scripts.pory"
	end
# 76 "data/maps/PalletTown/scripts.pory"

# 77 "data/maps/PalletTown/scripts.pory"
@ CELIO only until he asks for the gem; BILL only while he is home and still has the PORTABLE PC to give
# 78 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakMentionsCelio::
# 79 "data/maps/PalletTown/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, PalletTown_EventScript_OakMentionsOnlyBill
# 80 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakCelioCalled
# 81 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_CINNABAR_ISLAND, 4, PalletTown_EventScript_EndOakRatingScene
# 82 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_GOT_PORTABLE_PC, PalletTown_EventScript_EndOakRatingScene
# 83 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakAndVisitBill
# 84 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 85 "data/maps/PalletTown/scripts.pory"
	end
# 86 "data/maps/PalletTown/scripts.pory"

# 87 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakMentionsOnlyBill::
# 88 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_CINNABAR_ISLAND, 4, PalletTown_EventScript_EndOakRatingScene
# 89 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_GOT_PORTABLE_PC, PalletTown_EventScript_EndOakRatingScene
# 90 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakVisitBill
# 91 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 92 "data/maps/PalletTown/scripts.pory"
	end
# 93 "data/maps/PalletTown/scripts.pory"

# 94 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_EndOakRatingScene::
# 95 "data/maps/PalletTown/scripts.pory"
	closemessage
# 96 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakExit
# 97 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 98 "data/maps/PalletTown/scripts.pory"
	removeobject LOCALID_PROF_OAK
# 99 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
# 100 "data/maps/PalletTown/scripts.pory"
	releaseall
# 101 "data/maps/PalletTown/scripts.pory"
	end
# 102 "data/maps/PalletTown/scripts.pory"

# 103 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakHonestEffort::
# 104 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXPuttingInHonestEffort
# 105 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakMentionsCelio
# 106 "data/maps/PalletTown/scripts.pory"
	end
# 107 "data/maps/PalletTown/scripts.pory"

# 108 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_NotBeenToOneIslandYet::
# 109 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakYouEnjoyingTraveling
# 110 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 111 "data/maps/PalletTown/scripts.pory"
	end
# 112 "data/maps/PalletTown/scripts.pory"

# 113 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToPlayersDoor::
# 114 "data/maps/PalletTown/scripts.pory"
	walk_left
# 115 "data/maps/PalletTown/scripts.pory"
	walk_left
# 116 "data/maps/PalletTown/scripts.pory"
	walk_left
# 117 "data/maps/PalletTown/scripts.pory"
	walk_up
# 118 "data/maps/PalletTown/scripts.pory"
	walk_up
# 119 "data/maps/PalletTown/scripts.pory"
	walk_up
# 120 "data/maps/PalletTown/scripts.pory"
	walk_up
# 121 "data/maps/PalletTown/scripts.pory"
	walk_up
# 122 "data/maps/PalletTown/scripts.pory"
	walk_left
# 123 "data/maps/PalletTown/scripts.pory"
	walk_left
# 124 "data/maps/PalletTown/scripts.pory"
	walk_left
# 125 "data/maps/PalletTown/scripts.pory"
	walk_left
# 126 "data/maps/PalletTown/scripts.pory"
	walk_left
# 127 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 128 "data/maps/PalletTown/scripts.pory"
	step_end
# 129 "data/maps/PalletTown/scripts.pory"

# 130 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakExit::
# 131 "data/maps/PalletTown/scripts.pory"
	walk_right
# 132 "data/maps/PalletTown/scripts.pory"
	walk_right
# 133 "data/maps/PalletTown/scripts.pory"
	walk_right
# 134 "data/maps/PalletTown/scripts.pory"
	walk_right
# 135 "data/maps/PalletTown/scripts.pory"
	walk_right
# 136 "data/maps/PalletTown/scripts.pory"
	walk_down
# 137 "data/maps/PalletTown/scripts.pory"
	walk_down
# 138 "data/maps/PalletTown/scripts.pory"
	walk_down
# 139 "data/maps/PalletTown/scripts.pory"
	walk_down
# 140 "data/maps/PalletTown/scripts.pory"
	walk_down
# 141 "data/maps/PalletTown/scripts.pory"
	walk_right
# 142 "data/maps/PalletTown/scripts.pory"
	walk_right
# 143 "data/maps/PalletTown/scripts.pory"
	walk_right
# 144 "data/maps/PalletTown/scripts.pory"
	step_end
# 145 "data/maps/PalletTown/scripts.pory"

# 146 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerLeft::
# 147 "data/maps/PalletTown/scripts.pory"
	lockall
# 148 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 0
# 149 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 150 "data/maps/PalletTown/scripts.pory"
	end
# 151 "data/maps/PalletTown/scripts.pory"

# 152 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerRight::
# 153 "data/maps/PalletTown/scripts.pory"
	lockall
# 154 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 1
# 155 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 156 "data/maps/PalletTown/scripts.pory"
	end
# 157 "data/maps/PalletTown/scripts.pory"

# 158 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTrigger::
# 159 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
# 160 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 161 "data/maps/PalletTown/scripts.pory"
	delay 30
# 162 "data/maps/PalletTown/scripts.pory"
	playbgm MUS_OAK, 0
# 163 "data/maps/PalletTown/scripts.pory"
	message PalletTown_Text_OakDontGoOut
# 164 "data/maps/PalletTown/scripts.pory"
	waitmessage
# 165 "data/maps/PalletTown/scripts.pory"
	delay 85
# 166 "data/maps/PalletTown/scripts.pory"
	closemessage
# 167 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 168 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 169 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 170 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 171 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 172 "data/maps/PalletTown/scripts.pory"
	delay 30
# 173 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 174 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakEnterLeft
# 175 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakEnterRight
# 176 "data/maps/PalletTown/scripts.pory"
	delay 30
# 177 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakGrassUnsafeNeedMon
# 178 "data/maps/PalletTown/scripts.pory"
	closemessage
# 179 "data/maps/PalletTown/scripts.pory"
	delay 30
# 180 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakLeadPlayerToLabLeft
# 181 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakLeadPlayerToLabRight
# 182 "data/maps/PalletTown/scripts.pory"
	opendoor 16, 13
# 183 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 184 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLab
# 185 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerEnterLab
# 186 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 187 "data/maps/PalletTown/scripts.pory"
	closedoor 16, 13
# 188 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 189 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1
# 190 "data/maps/PalletTown/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 191 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 1
# 192 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
# 193 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 194 "data/maps/PalletTown/scripts.pory"
	warp MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6, 12
# 195 "data/maps/PalletTown/scripts.pory"
	waitstate
# 196 "data/maps/PalletTown/scripts.pory"
	releaseall
# 197 "data/maps/PalletTown/scripts.pory"
	end
# 198 "data/maps/PalletTown/scripts.pory"

# 199 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterLeft::
# 200 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLeft
# 201 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 202 "data/maps/PalletTown/scripts.pory"
	return
# 203 "data/maps/PalletTown/scripts.pory"

# 204 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterRight::
# 205 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterRight
# 206 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 207 "data/maps/PalletTown/scripts.pory"
	return
# 208 "data/maps/PalletTown/scripts.pory"

# 209 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabLeft::
# 210 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabLeft
# 211 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabLeft
# 212 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 213 "data/maps/PalletTown/scripts.pory"
	return
# 214 "data/maps/PalletTown/scripts.pory"

# 215 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabRight::
# 216 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabRight
# 217 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabRight
# 218 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 219 "data/maps/PalletTown/scripts.pory"
	return
# 220 "data/maps/PalletTown/scripts.pory"

# 221 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLeft::
# 222 "data/maps/PalletTown/scripts.pory"
	walk_up
# 223 "data/maps/PalletTown/scripts.pory"
	walk_up
# 224 "data/maps/PalletTown/scripts.pory"
	walk_right
# 225 "data/maps/PalletTown/scripts.pory"
	walk_up
# 226 "data/maps/PalletTown/scripts.pory"
	walk_up
# 227 "data/maps/PalletTown/scripts.pory"
	walk_right
# 228 "data/maps/PalletTown/scripts.pory"
	walk_up
# 229 "data/maps/PalletTown/scripts.pory"
	walk_up
# 230 "data/maps/PalletTown/scripts.pory"
	step_end
# 231 "data/maps/PalletTown/scripts.pory"

# 232 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterRight::
# 233 "data/maps/PalletTown/scripts.pory"
	walk_right
# 234 "data/maps/PalletTown/scripts.pory"
	walk_up
# 235 "data/maps/PalletTown/scripts.pory"
	walk_up
# 236 "data/maps/PalletTown/scripts.pory"
	walk_right
# 237 "data/maps/PalletTown/scripts.pory"
	walk_up
# 238 "data/maps/PalletTown/scripts.pory"
	walk_up
# 239 "data/maps/PalletTown/scripts.pory"
	walk_right
# 240 "data/maps/PalletTown/scripts.pory"
	walk_up
# 241 "data/maps/PalletTown/scripts.pory"
	walk_up
# 242 "data/maps/PalletTown/scripts.pory"
	step_end
# 243 "data/maps/PalletTown/scripts.pory"

# 244 "data/maps/PalletTown/scripts.pory"
	.macro walk_to_lab
# 245 "data/maps/PalletTown/scripts.pory"
	walk_left
# 246 "data/maps/PalletTown/scripts.pory"
	walk_down
# 247 "data/maps/PalletTown/scripts.pory"
	walk_down
# 248 "data/maps/PalletTown/scripts.pory"
	walk_down
# 249 "data/maps/PalletTown/scripts.pory"
	walk_down
# 250 "data/maps/PalletTown/scripts.pory"
	walk_down
# 251 "data/maps/PalletTown/scripts.pory"
	walk_down
# 252 "data/maps/PalletTown/scripts.pory"
	walk_down
# 253 "data/maps/PalletTown/scripts.pory"
	walk_down
# 254 "data/maps/PalletTown/scripts.pory"
	walk_down
# 255 "data/maps/PalletTown/scripts.pory"
	walk_down
# 256 "data/maps/PalletTown/scripts.pory"
	walk_down
# 257 "data/maps/PalletTown/scripts.pory"
	walk_right
# 258 "data/maps/PalletTown/scripts.pory"
	walk_right
# 259 "data/maps/PalletTown/scripts.pory"
	walk_right
# 260 "data/maps/PalletTown/scripts.pory"
	walk_right
# 261 "data/maps/PalletTown/scripts.pory"
	.endm
# 262 "data/maps/PalletTown/scripts.pory"

# 263 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabLeft::
# 264 "data/maps/PalletTown/scripts.pory"
	walk_down
# 265 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 266 "data/maps/PalletTown/scripts.pory"
	walk_right
# 267 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 268 "data/maps/PalletTown/scripts.pory"
	step_end
# 269 "data/maps/PalletTown/scripts.pory"

# 270 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabRight::
# 271 "data/maps/PalletTown/scripts.pory"
	walk_down
# 272 "data/maps/PalletTown/scripts.pory"
	walk_left
# 273 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 274 "data/maps/PalletTown/scripts.pory"
	walk_right
# 275 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 276 "data/maps/PalletTown/scripts.pory"
	step_end
# 277 "data/maps/PalletTown/scripts.pory"

# 278 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLab::
# 279 "data/maps/PalletTown/scripts.pory"
	walk_up
# 280 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 281 "data/maps/PalletTown/scripts.pory"
	step_end
# 282 "data/maps/PalletTown/scripts.pory"

# 283 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabLeft::
# 284 "data/maps/PalletTown/scripts.pory"
	walk_down
# 285 "data/maps/PalletTown/scripts.pory"
	walk_down
# 286 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 287 "data/maps/PalletTown/scripts.pory"
	step_end
# 288 "data/maps/PalletTown/scripts.pory"

# 289 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabRight::
# 290 "data/maps/PalletTown/scripts.pory"
	walk_down
# 291 "data/maps/PalletTown/scripts.pory"
	walk_down
# 292 "data/maps/PalletTown/scripts.pory"
	walk_left
# 293 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 294 "data/maps/PalletTown/scripts.pory"
	step_end
# 295 "data/maps/PalletTown/scripts.pory"

# 296 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerEnterLab::
# 297 "data/maps/PalletTown/scripts.pory"
	walk_right
# 298 "data/maps/PalletTown/scripts.pory"
	walk_up
# 299 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 300 "data/maps/PalletTown/scripts.pory"
	step_end
# 301 "data/maps/PalletTown/scripts.pory"

# 302 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLady::
# 303 "data/maps/PalletTown/scripts.pory"
	lock
# 304 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2, PalletTown_EventScript_SignLadyDone
# 305 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SignLadyJustShowedSign
# 306 "data/maps/PalletTown/scripts.pory"
	goto_if_eq SIGN_LADY_READY, TRUE, PalletTown_EventScript_SignLadyStartShowSign
# 307 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_TEMP_2, PalletTown_EventScript_SignLadyGoReadSign
# 308 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_HmmIsThatRight
# 309 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 310 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 311 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 312 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_ExclamationMark
# 313 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 314 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_Delay48
# 315 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 316 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OhLookLook
# 317 "data/maps/PalletTown/scripts.pory"
	closemessage
# 318 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayRight
# 319 "data/maps/PalletTown/scripts.pory"
	call_if_ne VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayLeft
# 320 "data/maps/PalletTown/scripts.pory"
	copyobjectxytoperm LOCALID_SIGN_LADY
# 321 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_2
# 322 "data/maps/PalletTown/scripts.pory"
	release
# 323 "data/maps/PalletTown/scripts.pory"
	end
# 324 "data/maps/PalletTown/scripts.pory"

# 325 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayRight::
# 326 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayRight
# 327 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 328 "data/maps/PalletTown/scripts.pory"
	return
# 329 "data/maps/PalletTown/scripts.pory"

# 330 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayLeft::
# 331 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayLeft
# 332 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 333 "data/maps/PalletTown/scripts.pory"
	return
# 334 "data/maps/PalletTown/scripts.pory"

# 335 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyDone::
# 336 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 337 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 338 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_EventScript_SignLadyChampion
# 339 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RaisingMonsToo
# 340 "data/maps/PalletTown/scripts.pory"
	release
# 341 "data/maps/PalletTown/scripts.pory"
	end
# 342 "data/maps/PalletTown/scripts.pory"

# 343 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyChampion::
# 344 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ChampionLivesNextDoor
# 345 "data/maps/PalletTown/scripts.pory"
	release
# 346 "data/maps/PalletTown/scripts.pory"
	end
# 347 "data/maps/PalletTown/scripts.pory"

# 348 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyGoReadSign::
# 349 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 350 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 351 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ReadItReadIt
# 352 "data/maps/PalletTown/scripts.pory"
	release
# 353 "data/maps/PalletTown/scripts.pory"
	end
# 354 "data/maps/PalletTown/scripts.pory"

# 355 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyJustShowedSign::
# 356 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 357 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 358 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_SignsAreUsefulArentThey
# 359 "data/maps/PalletTown/scripts.pory"
	release
# 360 "data/maps/PalletTown/scripts.pory"
	end
# 361 "data/maps/PalletTown/scripts.pory"

# 362 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayRight::
# 363 "data/maps/PalletTown/scripts.pory"
	walk_right
# 364 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_left
# 365 "data/maps/PalletTown/scripts.pory"
	step_end
# 366 "data/maps/PalletTown/scripts.pory"

# 367 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayLeft::
# 368 "data/maps/PalletTown/scripts.pory"
	walk_left
# 369 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_right
# 370 "data/maps/PalletTown/scripts.pory"
	step_end
# 371 "data/maps/PalletTown/scripts.pory"

# 372 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_FatMan::
# 373 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CanStoreItemsAndMonsInPC, MSGBOX_NPC
# 374 "data/maps/PalletTown/scripts.pory"
	end
# 375 "data/maps/PalletTown/scripts.pory"

# 376 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OaksLabSign::
# 377 "data/maps/PalletTown/scripts.pory"
	lockall
# 378 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, 0
# 379 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakPokemonResearchLab
# 380 "data/maps/PalletTown/scripts.pory"
	releaseall
# 381 "data/maps/PalletTown/scripts.pory"
	end
# 382 "data/maps/PalletTown/scripts.pory"

# 383 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_PlayersHouseSign::
# 384 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PlayersHouse, MSGBOX_SIGN
# 385 "data/maps/PalletTown/scripts.pory"
	end
# 386 "data/maps/PalletTown/scripts.pory"

# 387 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalsHouseSign::
# 388 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalsHouse, MSGBOX_SIGN
# 389 "data/maps/PalletTown/scripts.pory"
	end
# 390 "data/maps/PalletTown/scripts.pory"

# 391 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSign::
# 392 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_EventScript_TownSignChampion
# 393 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSign, MSGBOX_SIGN
# 394 "data/maps/PalletTown/scripts.pory"
	end
# 395 "data/maps/PalletTown/scripts.pory"

# 396 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSignChampion::
# 397 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSignChampion, MSGBOX_SIGN
# 398 "data/maps/PalletTown/scripts.pory"
	end
# 399 "data/maps/PalletTown/scripts.pory"

# 400 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TrainerTips::
# 401 "data/maps/PalletTown/scripts.pory"
	lockall
# 402 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenu
# 403 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 404 "data/maps/PalletTown/scripts.pory"
	releaseall
# 405 "data/maps/PalletTown/scripts.pory"
	end
# 406 "data/maps/PalletTown/scripts.pory"

# 407 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyTrigger::
# 408 "data/maps/PalletTown/scripts.pory"
	lockall
# 409 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_WalkInPlaceFasterRight
# 410 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 411 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 412 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 413 "data/maps/PalletTown/scripts.pory"
	releaseall
# 414 "data/maps/PalletTown/scripts.pory"
	end
# 415 "data/maps/PalletTown/scripts.pory"

# 416 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyShowSign::
# 417 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 418 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_LookCopiedTrainerTipsSign
# 419 "data/maps/PalletTown/scripts.pory"
	closemessage
# 420 "data/maps/PalletTown/scripts.pory"
	delay 20
# 421 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 422 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_OPENED_START_MENU
# 423 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 424 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, FALSE
# 425 "data/maps/PalletTown/scripts.pory"
	special SetWalkingIntoSignVars
# 426 "data/maps/PalletTown/scripts.pory"
	special DisableMsgBoxWalkaway
# 427 "data/maps/PalletTown/scripts.pory"
	signmsg
# 428 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenuCopy
# 429 "data/maps/PalletTown/scripts.pory"
	normalmsg
# 430 "data/maps/PalletTown/scripts.pory"
	return
# 431 "data/maps/PalletTown/scripts.pory"

# 432 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyStartShowSign::
# 433 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 434 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 435 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 436 "data/maps/PalletTown/scripts.pory"
	release
# 437 "data/maps/PalletTown/scripts.pory"
	end

PalletTown_EventScript_HelloSign::
# 442 "data/maps/PalletTown/scripts.pory"
	lock
# 443 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 444 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_HelloSign_Text_0
# 445 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_CheriBerryKid::
# 451 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_GOT_CHERI_BERRY_PALLET, PalletTown_CheriBerryKid_1
# 461 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_CheriBerryKid_2
# 472 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 473 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_2
# 474 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_1:
# 454 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 455 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_0
# 456 "data/maps/PalletTown/scripts.pory"
	giveitem ITEM_CHERI_BERRY
# 457 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_GOT_CHERI_BERRY_PALLET
# 458 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_2:
# 464 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 465 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_1
# 466 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_BeautyWithPoliwrath::
# 480 "data/maps/PalletTown/scripts.pory"
	lock
# 481 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 482 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_BeautyWithPoliwrath_Text_0
# 483 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_Poliwrath::
# 488 "data/maps/PalletTown/scripts.pory"
	lock
# 489 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 490 "data/maps/PalletTown/scripts.pory"
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
# 491 "data/maps/PalletTown/scripts.pory"
	delay 40
# 492 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Poliwrath_Text_0
# 493 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTownGirl::
# 498 "data/maps/PalletTown/scripts.pory"
	lock
# 499 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 500 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTownGirl_Text_0
# 501 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_DevOfficeSign::
# 506 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeSign_Text_0, MSGBOX_SIGN
	end


PalletTown_EventScript_DevOfficeScientist::
# 512 "data/maps/PalletTown/scripts.pory"
	lock
# 513 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 514 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeScientist_Text_0
# 515 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_NostalgicBoy::
# 521 "data/maps/PalletTown/scripts.pory"
	lock
# 522 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 523 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_NostalgicBoy_Text_0
# 524 "data/maps/PalletTown/scripts.pory"
	release
	end


# 528 "data/maps/PalletTown/scripts.pory"

# 529 "data/maps/PalletTown/scripts.pory"
@ The rival outside his house (owner, 28 December 2026): there once he has said on SIX ISLAND that he is going home. If the
# 530 "data/maps/PalletTown/scripts.pory"
@ player never saw that but CELIO's machine works, he is here anyway and the SIX ISLAND scene no longer plays.
# 531 "data/maps/PalletTown/scripts.pory"
@ FLAG_TEMP_3 is cleared on every map load.
# 532 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_CheckRival::
# 533 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_3
# 534 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_SYS_GAME_CLEAR, EventScript_Return
# 535 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_SIX_ISLAND_POKEMON_CENTER_1F, 1, PalletTown_EventScript_ShowRival
# 536 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_SYS_CAN_LINK_WITH_RS, EventScript_Return
# 537 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_SIX_ISLAND_POKEMON_CENTER_1F, 1
# 538 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_ShowRival:
# 539 "data/maps/PalletTown/scripts.pory"
	clearflag FLAG_TEMP_3
# 540 "data/maps/PalletTown/scripts.pory"
	return
# 541 "data/maps/PalletTown/scripts.pory"

# 542 "data/maps/PalletTown/scripts.pory"
@ He gives his own starter, the one strong against the player's. FLAG_TEMP_4 = turned it down on this visit
# 543 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_Rival::
# 544 "data/maps/PalletTown/scripts.pory"
	lock
# 545 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 546 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_RIVAL_QUEST, 1, PalletTown_EventScript_RivalAfter
# 547 "data/maps/PalletTown/scripts.pory"
	@ VAR_STARTER_MON: 0 BULBASAUR, 1 SQUIRTLE, 2 CHARMANDER. VAR_TEMP_1 = species (EventScript_TransferredToPC names it)
# 548 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_CHARMANDER
# 549 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_4, SPECIES_BULBASAUR
# 550 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, PalletTown_EventScript_RivalHasBulbasaur
# 551 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, PalletTown_EventScript_RivalHasSquirtle
# 552 "data/maps/PalletTown/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_TEMP_4
# 553 "data/maps/PalletTown/scripts.pory"
	bufferspeciesname STR_VAR_2, VAR_TEMP_1
# 554 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_TEMP_4, PalletTown_EventScript_RivalOffer
# 555 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalWellWell
# 556 "data/maps/PalletTown/scripts.pory"
	playse SE_SELECT
# 557 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalOffer:
# 558 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalOffer
# 559 "data/maps/PalletTown/scripts.pory"
	playse SE_SELECT
# 560 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 561 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalTakeStarter, MSGBOX_YESNO
# 562 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_RESULT, NO, PalletTown_EventScript_RivalDeclined
# 563 "data/maps/PalletTown/scripts.pory"
	givemon VAR_TEMP_1, 5
# 564 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, PalletTown_EventScript_RivalStarterParty
# 565 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, PalletTown_EventScript_RivalStarterPC
# 566 "data/maps/PalletTown/scripts.pory"
	msgbox Text_NoMoreRoomForPokemon
# 567 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_RivalDeclined
# 568 "data/maps/PalletTown/scripts.pory"
	end
# 569 "data/maps/PalletTown/scripts.pory"

# 570 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalHasBulbasaur::
# 571 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_BULBASAUR
# 572 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_4, SPECIES_SQUIRTLE
# 573 "data/maps/PalletTown/scripts.pory"
	return
# 574 "data/maps/PalletTown/scripts.pory"

# 575 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalHasSquirtle::
# 576 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_SQUIRTLE
# 577 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_4, SPECIES_CHARMANDER
# 578 "data/maps/PalletTown/scripts.pory"
	return
# 579 "data/maps/PalletTown/scripts.pory"

# 580 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalDeclined::
# 581 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_4
# 582 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 583 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalDeclined
# 584 "data/maps/PalletTown/scripts.pory"
	release
# 585 "data/maps/PalletTown/scripts.pory"
	end
# 586 "data/maps/PalletTown/scripts.pory"

# 587 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalStarterParty::
# 588 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_RivalStarterObtained
# 589 "data/maps/PalletTown/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 590 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_RESULT, NO, PalletTown_EventScript_RivalRaiseItRight
# 591 "data/maps/PalletTown/scripts.pory"
	getpartysize
# 592 "data/maps/PalletTown/scripts.pory"
	subvar VAR_RESULT, 1
# 593 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 594 "data/maps/PalletTown/scripts.pory"
	call EventScript_ChangePokemonNickname
# 595 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_RivalRaiseItRight
# 596 "data/maps/PalletTown/scripts.pory"
	end
# 597 "data/maps/PalletTown/scripts.pory"

# 598 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalStarterPC::
# 599 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_RivalStarterObtained
# 600 "data/maps/PalletTown/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 601 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_RESULT, NO, PalletTown_EventScript_RivalStarterSentToPC
# 602 "data/maps/PalletTown/scripts.pory"
	call EventScript_NameReceivedBoxMon
# 603 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalStarterSentToPC:
# 604 "data/maps/PalletTown/scripts.pory"
	call EventScript_TransferredToPC
# 605 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_RivalRaiseItRight
# 606 "data/maps/PalletTown/scripts.pory"
	end
# 607 "data/maps/PalletTown/scripts.pory"

# 608 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalStarterObtained::
# 609 "data/maps/PalletTown/scripts.pory"
	setvar VAR_RIVAL_QUEST, 1
# 610 "data/maps/PalletTown/scripts.pory"
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
# 611 "data/maps/PalletTown/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 612 "data/maps/PalletTown/scripts.pory"
	message Text_PlayerObtainedTheMon
# 613 "data/maps/PalletTown/scripts.pory"
	waitmessage
# 614 "data/maps/PalletTown/scripts.pory"
	waitfanfare
# 615 "data/maps/PalletTown/scripts.pory"
	return
# 616 "data/maps/PalletTown/scripts.pory"

# 617 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalRaiseItRight::
# 618 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 619 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalRaiseItRight
# 620 "data/maps/PalletTown/scripts.pory"
	release
# 621 "data/maps/PalletTown/scripts.pory"
	end
# 622 "data/maps/PalletTown/scripts.pory"

# 623 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalAfter::
# 624 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalAfter
# 625 "data/maps/PalletTown/scripts.pory"
	release
# 626 "data/maps/PalletTown/scripts.pory"
	end

PalletTown_EventScript_HelloSign_Text_0:
# 444 "data/maps/PalletTown/scripts.pory"
	.string "Welcome to the world of {COLOR RED}{SHADOW LIGHT_RED}Super\n"
	.string "POKéMON FireRed II Turbo HD Remix!$"

PalletTown_CheriBerryKid_Text_0:
# 455 "data/maps/PalletTown/scripts.pory"
	.string "Have you heard? There are PICHU all\n"
	.string "over ROUTE 1 now!\p"
	.string "You better take this just in case.$"

PalletTown_CheriBerryKid_Text_1:
# 465 "data/maps/PalletTown/scripts.pory"
	.string "You beat the ELITE FOUR?! I can't\n"
	.string "believe the CHAMPION is from my\l"
	.string "town!$"

PalletTown_CheriBerryKid_Text_2:
# 473 "data/maps/PalletTown/scripts.pory"
	.string "Watch out for PICHU's electricity!$"

PalletTown_BeautyWithPoliwrath_Text_0:
# 482 "data/maps/PalletTown/scripts.pory"
	.string "Splash, splash, splash! POLIWRATH\n"
	.string "loves playing in the puddles!$"

PalletTown_Poliwrath_Text_0:
# 492 "data/maps/PalletTown/scripts.pory"
	.string "POLI!$"

PalletTownGirl_Text_0:
# 500 "data/maps/PalletTown/scripts.pory"
	.string "This expansion didn't just happen\n"
	.string "overnight. You should've seen the\l"
	.string "construction! It felt like PALLET\l"
	.string "TOWN was a testing ground of sorts\l"
	.string "for the region.$"

PalletTown_EventScript_DevOfficeSign_Text_0:
# 506 "data/maps/PalletTown/scripts.pory"
	.string "DEVELOPER'S OFFICE$"

PalletTown_EventScript_DevOfficeScientist_Text_0:
# 514 "data/maps/PalletTown/scripts.pory"
	.string "Hey kid, I'm on break.\p"
	.string "Stop by later if you want to hear\n"
	.string "about some of what we've worked on.$"

PalletTown_EventScript_NostalgicBoy_Text_0:
# 523 "data/maps/PalletTown/scripts.pory"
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
