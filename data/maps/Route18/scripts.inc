Route18_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route18_OnWarp
	.byte 0

Route18_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route18_OnTransitionCyclingRoad
	call_if_ne VAR_BIKE_PARTS_QUEST, 1, Route18_EventScript_HideBikeThieves
	end

Route18_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route18_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route18_OnWarpCyclingRoad
	.2byte 0

Route18_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route18_EventScript_RouteSign::
	msgbox Route18_Text_RouteSign, MSGBOX_SIGN
	end

Route18_EventScript_CyclingRoadSign::
	msgbox Route18_Text_CyclingRoadSign, MSGBOX_SIGN
	end

@ BUTCH & CASSIDY with the bike parts (12 December 2026): here only while VAR_BIKE_PARTS_QUEST is 1
.equ LOCALID_ROUTE18_BUTCH, 4
.equ LOCALID_ROUTE18_CASSIDY, 5

Route18_EventScript_HideBikeThieves::
	setflag FLAG_TEMP_1
	return

@ Triggered on row 3 between x 8 and 16: the player rides to the nearer ROCKET, (11, 4) or (12, 4), facing down
Route18_EventScript_BikeThievesTrigger::
	lockall
	getplayerxy VAR_0x8004, VAR_0x8005
Route18_EventScript_BikeThievesApproach::
	goto_if_lt VAR_0x8004, 11, Route18_EventScript_BikeThievesStepRight
	goto_if_gt VAR_0x8004, 12, Route18_EventScript_BikeThievesStepLeft
	applymovement OBJ_EVENT_ID_PLAYER, Route18_Movement_StepDownFaceDown
	waitmovement 0
	goto Route18_EventScript_BikeThievesTalk
	end

Route18_EventScript_BikeThievesStepRight::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_Movement_StepRight
	waitmovement 0
	addvar VAR_0x8004, 1
	goto Route18_EventScript_BikeThievesApproach
	end

Route18_EventScript_BikeThievesStepLeft::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_Movement_StepLeft
	waitmovement 0
	subvar VAR_0x8004, 1
	goto Route18_EventScript_BikeThievesApproach
	end

@ Talking to either of them does the same
Route18_EventScript_BikeThieves::
	lockall
	goto Route18_EventScript_BikeThievesTalk
	end

Route18_EventScript_BikeThievesTalk::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route18_Text_ButchTwerp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route18_Text_CassidyBusiness
	playse SE_SELECT
	cleartrainerflag TRAINER_ROCKET_DUO_BIKE_PARTS
	trainerbattle_double TRAINER_ROCKET_DUO_BIKE_PARTS, Route18_Text_CassidyIntro, Route18_Text_Defeat, Route18_Text_NotEnough, Route18_EventScript_BikeThievesBeaten
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

Route18_EventScript_BikeThievesBeaten::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route18_Text_CassidyTakeThem
	closemessage
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_KEY_ITEM
	message Route18_Text_GotParts
	waitmessage
	waitfanfare
	setvar VAR_BIKE_PARTS_QUEST, 2
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route18_Text_ButchRetreat
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route18_Text_CassidyComeOn
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route18_Text_ButchItsButchAgain
	closemessage
	applymovement LOCALID_ROUTE18_CASSIDY, Route18_Movement_CassidyFlee
	applymovement LOCALID_ROUTE18_BUTCH, Route18_Movement_ButchFlee
	waitmovement LOCALID_ROUTE18_CASSIDY
	removeobject LOCALID_ROUTE18_CASSIDY
	waitmovement LOCALID_ROUTE18_BUTCH
	removeobject LOCALID_ROUTE18_BUTCH
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

Route18_Movement_StepDownFaceDown::
	walk_down
	face_down
	step_end

@ CASSIDY (12, 5) leads, BUTCH (11, 5) follows: right to x 16, down to the sand (row 7), then east off screen
Route18_Movement_CassidyFlee::
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

Route18_Movement_ButchFlee::
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

Route18_Movement_StepRight::
	walk_right
	step_end

Route18_Movement_StepLeft::
	walk_left
	step_end
