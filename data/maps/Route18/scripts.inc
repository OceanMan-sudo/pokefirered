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

@ BUTCH & CASSIDY with the bike parts (12 December 2026): here only while VAR_BIKE_PARTS_QUEST is 1.
@ They stand facing down; crossing row 3 gives them a "!", they turn up and the player rides over (owner, 12 December).
.equ LOCALID_ROUTE18_BUTCH, 4
.equ LOCALID_ROUTE18_CASSIDY, 5

Route18_EventScript_HideBikeThieves::
	setflag FLAG_TEMP_1
	return

@ Triggered on row 3 between x 8 and 16: the player rides to the nearer ROCKET, (11, 4) or (12, 4), facing down
Route18_EventScript_BikeThievesTrigger::
	lockall
	call Route18_EventScript_BikeThievesNotice
	applymovement LOCALID_ROUTE18_BUTCH, Route18_Movement_FaceUp
	applymovement LOCALID_ROUTE18_CASSIDY, Route18_Movement_FaceUp
	waitmovement 0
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

@ Triggered on row 6 between x 8 and 16, coming up from the Route 18 side (owner, 12 December): they already
@ face down, so they only get a "!", and the player rides to the nearer ROCKET, (11, 6) or (12, 6), facing up
Route18_EventScript_BikeThievesTriggerSouth::
	lockall
	call Route18_EventScript_BikeThievesNotice
	getplayerxy VAR_0x8004, VAR_0x8005
Route18_EventScript_BikeThievesApproachSouth::
	goto_if_lt VAR_0x8004, 11, Route18_EventScript_BikeThievesStepRightSouth
	goto_if_gt VAR_0x8004, 12, Route18_EventScript_BikeThievesStepLeftSouth
	applymovement OBJ_EVENT_ID_PLAYER, Route18_Movement_FaceUp
	waitmovement 0
	goto Route18_EventScript_BikeThievesTalk
	end

Route18_EventScript_BikeThievesStepRightSouth::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_Movement_StepRight
	waitmovement 0
	addvar VAR_0x8004, 1
	goto Route18_EventScript_BikeThievesApproachSouth
	end

Route18_EventScript_BikeThievesStepLeftSouth::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_Movement_StepLeft
	waitmovement 0
	subvar VAR_0x8004, 1
	goto Route18_EventScript_BikeThievesApproachSouth
	end

@ Talking to either of them does the same
Route18_EventScript_BikeThieves::
	lockall
	call Route18_EventScript_BikeThievesNotice
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	goto Route18_EventScript_BikeThievesTalk
	end

@ Both get a "!" (they stand facing down until the player shows up)
Route18_EventScript_BikeThievesNotice::
	playse SE_PIN
	applymovement LOCALID_ROUTE18_BUTCH, Common_Movement_ExclamationMark
	applymovement LOCALID_ROUTE18_CASSIDY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_ROUTE18_BUTCH, Common_Movement_Delay48
	waitmovement 0
	return

Route18_EventScript_BikeThievesTalk::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route18_Text_ButchTwerp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route18_Text_CassidyBusiness
	playse SE_SELECT
	cleartrainerflag TRAINER_ROCKET_DUO_BIKE_PARTS
	@ CASSIDY's local ID is passed (trainerbattle_double always passes 0): the game's trainer-battle script
	@ turns and re-sets the movement of the "selected" object, which after the row 3 trigger was the player,
	@ so the player lost its player movement after the battle (odd facing, no pedalling, no slope; 12 December)
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, TRAINER_ROCKET_DUO_BIKE_PARTS, LOCALID_ROUTE18_CASSIDY, Route18_Text_CassidyIntro, Route18_Text_Defeat, Route18_Text_NotEnough, Route18_EventScript_BikeThievesBeaten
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
	@ If the player stands below them (row 6 or lower), they go east along row 5 and down past the fence instead
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ge VAR_0x8005, 6, Route18_EventScript_BikeThievesFleeEast
	applymovement LOCALID_ROUTE18_CASSIDY, Route18_Movement_CassidyFlee
	applymovement LOCALID_ROUTE18_BUTCH, Route18_Movement_ButchFlee
Route18_EventScript_BikeThievesFleeDone::
	waitmovement LOCALID_ROUTE18_CASSIDY
	removeobject LOCALID_ROUTE18_CASSIDY
	waitmovement LOCALID_ROUTE18_BUTCH
	removeobject LOCALID_ROUTE18_BUTCH
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

Route18_EventScript_BikeThievesFleeEast::
	applymovement LOCALID_ROUTE18_CASSIDY, Route18_Movement_CassidyFleeEast
	applymovement LOCALID_ROUTE18_BUTCH, Route18_Movement_ButchFleeEast
	goto Route18_EventScript_BikeThievesFleeDone
	end

Route18_Movement_StepDownFaceDown::
	walk_down
	face_down
	step_end

@ CASSIDY (12, 5) leads, BUTCH (11, 5) follows: down to the sand (row 7), then east off screen (owner, 12 December)
Route18_Movement_CassidyFlee::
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
	walk_fast_right
	walk_fast_right
	step_end

Route18_Movement_ButchFlee::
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
	walk_fast_right
	walk_fast_right
	step_end

@ Player below them: CASSIDY (12, 5) leads east along row 5 to x 16 (the fence ends there), down to row 7, then east off screen
Route18_Movement_CassidyFleeEast::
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

Route18_Movement_ButchFleeEast::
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

Route18_Movement_FaceUp::
	face_up
	step_end
