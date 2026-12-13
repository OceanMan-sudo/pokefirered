Route16_NorthEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_NorthEntrance_1F_OnTransition
	.byte 0

Route16_NorthEntrance_1F_OnTransition::
	clearflag FLAG_SYS_ON_CYCLING_ROAD
	checkitem ITEM_BICYCLE
	call_if_eq VAR_RESULT, TRUE, Route16_NorthEntrance_1F_EventScript_DisableNeedBikeTrigger
	call_if_ne VAR_BIKE_PARTS_QUEST, 0, Route16_NorthEntrance_1F_EventScript_HideRockets
	end

Route16_NorthEntrance_1F_EventScript_DisableNeedBikeTrigger::
	setvar VAR_TEMP_1, 1
	return

Route16_NorthEntrance_1F_EventScript_Guard::
	msgbox Route16_NorthEntrance_1F_Text_CyclingRoadIsDownhillCourse, MSGBOX_NPC
	end

Route16_NorthEntrance_1F_EventScript_NeedBikeTriggerTop::
	lockall
	setvar VAR_0x8008, 0
	goto Route16_NorthEntrance_1F_EventScript_NeedBikeTrigger
	end

Route16_NorthEntrance_1F_EventScript_NeedBikeTriggerMidTop::
	lockall
	setvar VAR_0x8008, 1
	goto Route16_NorthEntrance_1F_EventScript_NeedBikeTrigger
	end

Route16_NorthEntrance_1F_EventScript_NeedBikeTriggerMid::
	lockall
	setvar VAR_0x8008, 2
	goto Route16_NorthEntrance_1F_EventScript_NeedBikeTrigger
	end

Route16_NorthEntrance_1F_EventScript_NeedBikeTriggerMidBottom::
	lockall
	setvar VAR_0x8008, 3
	goto Route16_NorthEntrance_1F_EventScript_NeedBikeTrigger
	end

Route16_NorthEntrance_1F_EventScript_NeedBikeTriggerBottom::
	lockall
	setvar VAR_0x8008, 4
	goto Route16_NorthEntrance_1F_EventScript_NeedBikeTrigger
	end

Route16_NorthEntrance_1F_EventScript_NeedBikeTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route16_NorthEntrance_1F_Text_ExcuseMeWaitUp
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	call_if_eq VAR_0x8008, 1, Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterMidTop
	call_if_eq VAR_0x8008, 2, Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterMid
	call_if_eq VAR_0x8008, 3, Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterMidBottom
	call_if_eq VAR_0x8008, 4, Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterBottom
	msgbox Route16_NorthEntrance_1F_Text_NoPedestriansOnCyclingRoad
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkRight
	waitmovement 0
	releaseall
	end

Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterMidTop::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkUp
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterMid::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkUp2
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterMidBottom::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkUp3
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerWalkToCounterBottom::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkUp4
	waitmovement 0
	return

Route16_NorthEntrance_1F_Movement_WalkUp::
	walk_up
	step_end

Route16_NorthEntrance_1F_Movement_WalkUp2::
	walk_up
	walk_up
	step_end

Route16_NorthEntrance_1F_Movement_WalkUp3::
	walk_up
	walk_up
	walk_up
	step_end

Route16_NorthEntrance_1F_Movement_WalkUp4::
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route16_NorthEntrance_1F_Movement_WalkRight::
	walk_right
	step_end

Route16_NorthEntrance_1F_EventScript_OldMan::
	msgbox Route16_NorthEntrance_1F_Text_HowdYouGetInGoodEffort, MSGBOX_NPC
	end

@ BUTCH & CASSIDY and the bike parts (12 December 2026). VAR_BIKE_PARTS_QUEST: 0 not started,
@ 1 the ROCKETS fled, 2 beaten on Route 18 (parts in hand), 3 parts returned (bike gears).
.equ LOCALID_BIKE_CLERK, 3
.equ LOCALID_GATE_BUTCH, 4
.equ LOCALID_GATE_CASSIDY, 5

Route16_NorthEntrance_1F_EventScript_HideRockets::
	setflag FLAG_TEMP_1
	return

Route16_NorthEntrance_1F_EventScript_RocketsSceneRow10::
	lockall
	setvar VAR_0x8008, 10
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneRow11::
	lockall
	setvar VAR_0x8008, 11
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneRow12::
	lockall
	setvar VAR_0x8008, 12
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneRow13::
	lockall
	setvar VAR_0x8008, 13
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneRow14::
	lockall
	setvar VAR_0x8008, 14
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsScene::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route16_NorthEntrance_1F_Text_ClerkGiveThemBack
	playse SE_SELECT
	msgbox Route16_NorthEntrance_1F_Text_ButchNoCanDo
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route16_NorthEntrance_1F_Text_CassidyBossThrilled
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route16_NorthEntrance_1F_Text_ButchItsButch
	closemessage
	applymovement LOCALID_GATE_BUTCH, Route16_NorthEntrance_1F_Movement_ButchFlee
	applymovement LOCALID_GATE_CASSIDY, Route16_NorthEntrance_1F_Movement_CassidyFlee
	waitmovement LOCALID_GATE_BUTCH
	removeobject LOCALID_GATE_BUTCH
	waitmovement LOCALID_GATE_CASSIDY
	removeobject LOCALID_GATE_CASSIDY
	setvar VAR_BIKE_PARTS_QUEST, 1
	playse SE_PIN
	applymovement LOCALID_BIKE_CLERK, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_BIKE_CLERK, Common_Movement_Delay48
	waitmovement 0
	msgbox Route16_NorthEntrance_1F_Text_ClerkCanYouHelp
	closemessage
	call_if_eq VAR_0x8008, 10, Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow10
	call_if_eq VAR_0x8008, 11, Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow11
	call_if_eq VAR_0x8008, 12, Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow12
	call_if_eq VAR_0x8008, 13, Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow13
	call_if_eq VAR_0x8008, 14, Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow14
	applymovement LOCALID_BIKE_CLERK, Common_Movement_FaceRight
	waitmovement 0
	msgbox Route16_NorthEntrance_1F_Text_ClerkTrackThemDown
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow10::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkRow10
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow11::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkRow11
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow12::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkRow12
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow13::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkRow13
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow14::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkRow14
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_BikeClerk::
	lock
	faceplayer
	goto_if_eq VAR_BIKE_PARTS_QUEST, 2, Route16_NorthEntrance_1F_EventScript_BikeClerkGotParts
	goto_if_ge VAR_BIKE_PARTS_QUEST, 3, Route16_NorthEntrance_1F_EventScript_BikeClerkAfter
	msgbox Route16_NorthEntrance_1F_Text_ClerkStillLooking
	release
	end

Route16_NorthEntrance_1F_EventScript_BikeClerkGotParts::
	msgbox Route16_NorthEntrance_1F_Text_ClerkGotParts
	closemessage
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_KEY_ITEM
	message Route16_NorthEntrance_1F_Text_BikeUpgraded
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	setvar VAR_BIKE_PARTS_QUEST, 3
	msgbox Route16_NorthEntrance_1F_Text_ClerkExplainGears
	release
	end

Route16_NorthEntrance_1F_EventScript_BikeClerkAfter::
	msgbox Route16_NorthEntrance_1F_Text_ClerkAfter
	release
	end

@ BUTCH (8, 15) and CASSIDY (8, 16) run up beside the counter and out of the west door (1, 12)
Route16_NorthEntrance_1F_Movement_ButchFlee::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route16_NorthEntrance_1F_Movement_CassidyFlee::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

@ From (9, 10)…(9, 14) to (8, 16), facing the CLERK across the counter
Route16_NorthEntrance_1F_Movement_PlayerToClerkRow10::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkRow11::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkRow12::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkRow13::
	walk_left
	walk_down
	walk_down
	walk_down
	face_left
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkRow14::
	walk_left
	walk_down
	walk_down
	face_left
	step_end
