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
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 20
	call_if_eq VAR_0x8008, 0, Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow10
	call_if_eq VAR_0x8008, 1, Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow11
	call_if_eq VAR_0x8008, 2, Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow12
	call_if_eq VAR_0x8008, 3, Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow13
	msgbox Route16_NorthEntrance_1F_Text_NoPedestriansOnCyclingRoad
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkRight
	waitmovement 0
	releaseall
	end

@ The guard moved behind the lower counter (6, 16) on 12 December, so the player is walked down to (6, 14)
Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow10::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow10
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow11::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow11
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow12::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow12
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerWalkToGuardRow13::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow13
	waitmovement 0
	return

Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow10::
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow11::
	walk_down
	walk_down
	walk_down
	step_end

Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow12::
	walk_down
	walk_down
	step_end

Route16_NorthEntrance_1F_Movement_WalkDownToGuardRow13::
	walk_down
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

Route16_NorthEntrance_1F_EventScript_RocketsSceneEastRow10::
	lockall
	setvar VAR_0x8008, 10
	setvar VAR_0x8009, 0
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneEastRow11::
	lockall
	setvar VAR_0x8008, 11
	setvar VAR_0x8009, 0
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneEastRow12::
	lockall
	setvar VAR_0x8008, 12
	setvar VAR_0x8009, 0
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneEastRow13::
	lockall
	setvar VAR_0x8008, 13
	setvar VAR_0x8009, 0
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneEastRow14::
	lockall
	setvar VAR_0x8008, 14
	setvar VAR_0x8009, 0
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneWestRow10::
	lockall
	setvar VAR_0x8008, 10
	setvar VAR_0x8009, 1
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneWestRow11::
	lockall
	setvar VAR_0x8008, 11
	setvar VAR_0x8009, 1
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneWestRow12::
	lockall
	setvar VAR_0x8008, 12
	setvar VAR_0x8009, 1
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneWestRow13::
	lockall
	setvar VAR_0x8008, 13
	setvar VAR_0x8009, 1
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

Route16_NorthEntrance_1F_EventScript_RocketsSceneWestRow14::
	lockall
	setvar VAR_0x8008, 14
	setvar VAR_0x8009, 1
	goto Route16_NorthEntrance_1F_EventScript_RocketsScene
	end

@ VAR_0x8008 = the player's row, VAR_0x8009 = 0 if the player came in from the east (x 9) or 1 from the west (x 3);
@ either way the ROCKETS run out of the west door
Route16_NorthEntrance_1F_EventScript_RocketsScene::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerFaceLeft
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerFaceRight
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
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_RocketsFleeWest
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_RocketsFleeWestPastPlayer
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
	applymovement LOCALID_BIKE_CLERK, Common_Movement_FaceDown
	waitmovement 0
	msgbox Route16_NorthEntrance_1F_Text_ClerkTrackThemDown
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

Route16_NorthEntrance_1F_EventScript_PlayerFaceLeft::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_FaceLeft
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerFaceRight::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceRight
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_RocketsFleeWest::
	applymovement LOCALID_GATE_BUTCH, Route16_NorthEntrance_1F_Movement_ButchFleeWest
	applymovement LOCALID_GATE_CASSIDY, Route16_NorthEntrance_1F_Movement_CassidyFleeWest
	waitmovement LOCALID_GATE_BUTCH
	removeobject LOCALID_GATE_BUTCH
	waitmovement LOCALID_GATE_CASSIDY
	removeobject LOCALID_GATE_CASSIDY
	return

@ The player came in from the west and stands at (3, row): the ROCKETS still leave by the west door
@ (owner, 12 December), along row 10 and down column 1, or along row 12 if the player is on row 10
Route16_NorthEntrance_1F_EventScript_RocketsFleeWestPastPlayer::
	goto_if_eq VAR_0x8008, 10, Route16_NorthEntrance_1F_EventScript_RocketsFleeWest
	applymovement LOCALID_GATE_BUTCH, Route16_NorthEntrance_1F_Movement_ButchFleeWestTop
	applymovement LOCALID_GATE_CASSIDY, Route16_NorthEntrance_1F_Movement_CassidyFleeWestTop
	waitmovement LOCALID_GATE_BUTCH
	removeobject LOCALID_GATE_BUTCH
	waitmovement LOCALID_GATE_CASSIDY
	removeobject LOCALID_GATE_CASSIDY
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow10::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow10
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow10
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow10::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow10
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow10::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow10
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow11::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow11
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow11
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow11::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow11
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow11::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow11
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow12::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow12
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow12
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow12::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow12
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow12::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow12
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow13::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow13
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow13
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow13::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow13
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow13::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow13
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkRow14::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow14
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow14
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromEastRow14::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow14
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToClerkFromWestRow14::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow14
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

@ The CLERK is behind the upper counter (6, 8); BUTCH (6, 10) and CASSIDY (7, 10) face him across it.
@ They always leave by the west door (1, 12): along row 12, or along row 10 and down column 1 if the player came in from the west.
Route16_NorthEntrance_1F_Movement_ButchFleeWestTop::
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	step_end

Route16_NorthEntrance_1F_Movement_CassidyFleeWestTop::
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	step_end

Route16_NorthEntrance_1F_Movement_ButchFleeWest::
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route16_NorthEntrance_1F_Movement_CassidyFleeWest::
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

@ From (9, row) or (3, row) to (6, 10), facing the CLERK across the counter
Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow10::
	walk_left
	walk_left
	walk_left
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow10::
	walk_right
	walk_right
	walk_right
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow11::
	walk_up
	walk_left
	walk_left
	walk_left
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow11::
	walk_up
	walk_right
	walk_right
	walk_right
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow12::
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow12::
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow13::
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow13::
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromEastRow14::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_PlayerToClerkFromWestRow14::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_FaceLeft::
	face_left
	step_end
