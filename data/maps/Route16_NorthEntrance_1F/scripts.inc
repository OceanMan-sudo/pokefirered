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

@ The guard stands behind the lower counter at (4, 16) (moved from (6, 16), owner, 12 December); the no-bike triggers are at x 4, rows 10-14,
@ and the player is walked down to (4, 14) to face him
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

@ VAR_0x8008 = the player's row (10-14), VAR_0x8009 = 0 if the player came in from the east (x 9) or 1 from the west (x 3).
@ The player first walks to the centre of the carpet (6, 12) and faces up (owner, 12 December), then the scene plays.
@ With the player on row 12, the ROCKETS run along row 10, down column 2 and left out of the west door (1, 12).
Route16_NorthEntrance_1F_EventScript_RocketsScene::
	call Route16_NorthEntrance_1F_EventScript_PlayerToCarpetCentre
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
	applymovement LOCALID_GATE_BUTCH, Route16_NorthEntrance_1F_Movement_ButchFleeWest
	applymovement LOCALID_GATE_CASSIDY, Route16_NorthEntrance_1F_Movement_CassidyFleeWest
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
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_PlayerToClerk
	waitmovement 0
	applymovement LOCALID_BIKE_CLERK, Common_Movement_FaceDown
	waitmovement 0
	msgbox Route16_NorthEntrance_1F_Text_ClerkTrackThemDown
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ From (9, row) or (3, row) to the carpet centre (6, 12), facing up: up or down to row 12 first, then across
Route16_NorthEntrance_1F_EventScript_PlayerToCarpetCentre::
	switch VAR_0x8008
	case 10, Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow10
	case 11, Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow11
	case 13, Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow13
	case 14, Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow14
Route16_NorthEntrance_1F_EventScript_PlayerToCarpetAcross::
	call_if_eq VAR_0x8009, 0, Route16_NorthEntrance_1F_EventScript_PlayerToCarpetFromEast
	call_if_eq VAR_0x8009, 1, Route16_NorthEntrance_1F_EventScript_PlayerToCarpetFromWest
	return

Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow10::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_Down2
	waitmovement 0
	goto Route16_NorthEntrance_1F_EventScript_PlayerToCarpetAcross

Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow11::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_Down1
	waitmovement 0
	goto Route16_NorthEntrance_1F_EventScript_PlayerToCarpetAcross

Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow13::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_Up1
	waitmovement 0
	goto Route16_NorthEntrance_1F_EventScript_PlayerToCarpetAcross

Route16_NorthEntrance_1F_EventScript_PlayerToCarpetRow14::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_Up2
	waitmovement 0
	goto Route16_NorthEntrance_1F_EventScript_PlayerToCarpetAcross

Route16_NorthEntrance_1F_EventScript_PlayerToCarpetFromEast::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_Left3FaceUp
	waitmovement 0
	return

Route16_NorthEntrance_1F_EventScript_PlayerToCarpetFromWest::
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_Right3FaceUp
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

@ Cycling Road time trial (12 December 2026): VAR_TIME_TRIAL_STATE 0 idle, 1 starting (countdown on
@ Route 16), 2 running, 3 finished (time not handed in at the Route 18 gatehouse). Clock: src/time_trial.c.
Route16_NorthEntrance_1F_EventScript_BikeClerkAfter::
	goto_if_eq VAR_TIME_TRIAL_STATE, 3, Route16_NorthEntrance_1F_EventScript_TrialHandInFirst
	goto_if_ne VAR_TIME_TRIAL_BEST, 0, Route16_NorthEntrance_1F_EventScript_TrialOfferAgain
	msgbox Route16_NorthEntrance_1F_Text_TrialOffer, MSGBOX_YESNO
	goto Route16_NorthEntrance_1F_EventScript_TrialAnswer
	end

Route16_NorthEntrance_1F_EventScript_TrialOfferAgain::
	msgbox Route16_NorthEntrance_1F_Text_TrialOfferAgain, MSGBOX_YESNO
	goto Route16_NorthEntrance_1F_EventScript_TrialAnswer
	end

Route16_NorthEntrance_1F_EventScript_TrialAnswer::
	goto_if_eq VAR_RESULT, NO, Route16_NorthEntrance_1F_EventScript_TrialDeclined
	msgbox Route16_NorthEntrance_1F_Text_TrialStartingLine
	closemessage
	@ The only spot facing the CLERK is (6, 10) (the counter fills row 9); walk from there to the
	@ lower west door (1, 12). From anywhere else, go straight out.
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ne VAR_0x8004, 6, Route16_NorthEntrance_1F_EventScript_TrialGoOut
	goto_if_ne VAR_0x8005, 10, Route16_NorthEntrance_1F_EventScript_TrialGoOut
	applymovement OBJ_EVENT_ID_PLAYER, Route16_NorthEntrance_1F_Movement_TrialWalkOut
	waitmovement 0
Route16_NorthEntrance_1F_EventScript_TrialGoOut::
	@ As stepping out of the west door normally does: Cycling Road on, bike on (Route 16's map scripts).
	setvar VAR_MAP_SCENE_ROUTE16, 1
	setvar VAR_TIME_TRIAL_STATE, 1
	warp MAP_ROUTE16, 3
	waitstate
	release
	end

Route16_NorthEntrance_1F_EventScript_TrialDeclined::
	msgbox Route16_NorthEntrance_1F_Text_TrialDeclined
	release
	end

Route16_NorthEntrance_1F_EventScript_TrialHandInFirst::
	msgbox Route16_NorthEntrance_1F_Text_TrialHandInFirst
	release
	end

Route16_NorthEntrance_1F_Movement_TrialWalkOut::
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ The CLERK is behind the upper counter (6, 8); BUTCH (6, 10) and CASSIDY (7, 10) face him across it.
@ They leave by the west door (1, 12): along row 10, down column 2 and one step left, so they face left as they go out (owner, 12 December).
Route16_NorthEntrance_1F_Movement_ButchFleeWest::
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_left
	step_end

Route16_NorthEntrance_1F_Movement_CassidyFleeWest::
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_left
	step_end

Route16_NorthEntrance_1F_Movement_Down2::
	walk_down
	walk_down
	step_end

Route16_NorthEntrance_1F_Movement_Down1::
	walk_down
	step_end

Route16_NorthEntrance_1F_Movement_Up1::
	walk_up
	step_end

Route16_NorthEntrance_1F_Movement_Up2::
	walk_up
	walk_up
	step_end

Route16_NorthEntrance_1F_Movement_Left3FaceUp::
	walk_left
	walk_left
	walk_left
	face_up
	step_end

Route16_NorthEntrance_1F_Movement_Right3FaceUp::
	walk_right
	walk_right
	walk_right
	face_up
	step_end

@ From the carpet centre (6, 12) to (6, 10), facing the CLERK across the counter
Route16_NorthEntrance_1F_Movement_PlayerToClerk::
	walk_up
	walk_up
	face_up
	step_end
