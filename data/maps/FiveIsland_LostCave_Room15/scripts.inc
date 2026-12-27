@ DUSCLOPS, behind LOST CAVE Room 10 (owner, 27 December 2026): an ordinary wild battle (so it can be beaten, unlike the
@ legendary bosses). Beaten or run from: it fades away and the EVIOLITE is given. Caught: it holds the EVIOLITE.
@ Blacking out leaves it here. If the Bag is full, the EVIOLITE waits on the floor.
.set LOCALID_DUSCLOPS, 1
.set LOCALID_EVIOLITE, 2

FiveIsland_LostCave_Room15_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, FiveIsland_LostCave_Room15_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_LostCave_Room15_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FiveIsland_LostCave_Room15_OnFrame
	.byte 0

FiveIsland_LostCave_Room15_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, FiveIsland_LostCave_Room15_EventScript_TryRemoveDusclops
	end

FiveIsland_LostCave_Room15_EventScript_TryRemoveDusclops::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject LOCALID_DUSCLOPS
	return

FiveIsland_LostCave_Room15_OnTransition::
	setflag FLAG_TEMP_1 @ hides the EVIOLITE ball
	call_if_set FLAG_EVIOLITE_LEFT_IN_LOST_CAVE, FiveIsland_LostCave_Room15_EventScript_ShowEviolite
	call_if_unset FLAG_HIDE_LOST_CAVE_DUSCLOPS, FiveIsland_LostCave_Room15_EventScript_ReadyScene
	end

FiveIsland_LostCave_Room15_EventScript_ShowEviolite::
	clearflag FLAG_TEMP_1
	return

FiveIsland_LostCave_Room15_EventScript_ReadyScene::
	setvar VAR_TEMP_1, 1
	return

FiveIsland_LostCave_Room15_OnFrame::
	map_script_2 VAR_TEMP_1, 1, FiveIsland_LostCave_Room15_EventScript_DusclopsScene
	.2byte 0

FiveIsland_LostCave_Room15_EventScript_DusclopsScene::
	lockall
	setvar VAR_TEMP_1, 0
	textcolor NPC_TEXT_COLOR_NEUTRAL
	applymovement OBJ_EVENT_ID_PLAYER, FiveIsland_LostCave_Room15_Movement_PlayerStepsIn
	waitmovement 0
	msgbox FiveIsland_LostCave_Room15_Text_PileOfLostThings
	closemessage
	delay 40
	playse SE_PIN
	applymovement LOCALID_DUSCLOPS, FiveIsland_LostCave_Room15_Movement_DusclopsNotices
	waitmovement 0
	delay 30
	msgbox FiveIsland_LostCave_Room15_Text_RedEyeOpened
	closemessage
	playmoncry SPECIES_DUSCLOPS, CRY_MODE_ENCOUNTER
	applymovement LOCALID_DUSCLOPS, FiveIsland_LostCave_Room15_Movement_DusclopsCharges
	waitmovement 0
	playse SE_M_STRENGTH
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 3
	special ShakeScreen
	waitstate
	waitmoncry
	setwildbattle SPECIES_DUSCLOPS, 55, ITEM_EVIOLITE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	dowildbattle
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, FiveIsland_LostCave_Room15_EventScript_Caught
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_DUSCLOPS @ sets FLAG_HIDE_LOST_CAVE_DUSCLOPS
	fadescreen FADE_FROM_BLACK
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox FiveIsland_LostCave_Room15_Text_DusclopsFadedAway
	giveitem ITEM_EVIOLITE
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_LostCave_Room15_EventScript_BagFull
	releaseall
	end

FiveIsland_LostCave_Room15_EventScript_Caught::
	setflag FLAG_HIDE_LOST_CAVE_DUSCLOPS
	releaseall
	end

FiveIsland_LostCave_Room15_EventScript_BagFull::
	setflag FLAG_EVIOLITE_LEFT_IN_LOST_CAVE
	clearflag FLAG_TEMP_1
	addobject LOCALID_EVIOLITE
	msgbox FiveIsland_LostCave_Room15_Text_EvioliteOnFloor
	releaseall
	end

FiveIsland_LostCave_Room15_EventScript_ItemEviolite::
	finditem ITEM_EVIOLITE
	call_if_set FLAG_TEMP_1, FiveIsland_LostCave_Room15_EventScript_TookEviolite @ the ball is gone
	end

FiveIsland_LostCave_Room15_EventScript_TookEviolite::
	clearflag FLAG_EVIOLITE_LEFT_IN_LOST_CAVE
	return

FiveIsland_LostCave_Room15_Movement_PlayerStepsIn::
	walk_up
	walk_up
	step_end

FiveIsland_LostCave_Room15_Movement_DusclopsNotices::
	jump_in_place_down
	step_end

FiveIsland_LostCave_Room15_Movement_DusclopsCharges::
	walk_faster_down
	walk_faster_down
	step_end
