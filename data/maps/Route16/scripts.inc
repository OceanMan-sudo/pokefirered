Route16_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route16_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route16_OnFrame
	.byte 0

Route16_OnFrame::
	map_script_2 VAR_TIME_TRIAL_STATE, 1, Route16_EventScript_TimeTrialCountdown
	.2byte 0

@ Cycling Road time trial (12 December 2026): the Route 16 gatehouse CLERK sends the player out of
@ the west door with VAR_TIME_TRIAL_STATE 1; the clock (src/time_trial.c) runs from state 2.
Route16_EventScript_TimeTrialCountdown::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Route16_Movement_TimeTrialFaceLeft
	waitmovement 0
	delay 20
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playse SE_BALL_BOUNCE_1
	message Route16_Text_TimeTrial3
	waitmessage
	delay 50
	playse SE_BALL_BOUNCE_1
	message Route16_Text_TimeTrial2
	waitmessage
	delay 50
	playse SE_BALL_BOUNCE_1
	message Route16_Text_TimeTrial1
	waitmessage
	delay 50
	playse SE_BIKE_BELL
	message Route16_Text_TimeTrialGo
	waitmessage
	delay 30
	closemessage
	call EventScript_RestorePrevTextColor
	setvar VAR_TIME_TRIAL_STATE, 2
	releaseall
	end

Route16_Movement_TimeTrialFaceLeft::
	face_left
	step_end

Route16_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, Route16_EventScript_RemoveSnorlax
	end

Route16_EventScript_RemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route16_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route16_OnTransitionCyclingRoad
	end

Route16_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route16_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route16_OnWarpCyclingRoad
	.2byte 0

Route16_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route16_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Route16_EventScript_SnorlaxNoPokeFlute
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route16_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle SPECIES_SNORLAX, 30
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_ROUTE_16_SNORLAX
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	dowildbattle
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route16_EventScript_FoughtSnorlax
	release
	end

Route16_EventScript_DontUsePokeFlute::
	release
	end

Route16_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

Route16_EventScript_SnorlaxNoPokeFlute::
	msgbox Route16_Text_MonSprawledOutInSlumber
	release
	end

Route16_EventScript_CyclingRoadSign::
	msgbox Route16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route16_EventScript_RouteSign::
	msgbox Route16_Text_RouteSign, MSGBOX_SIGN
	end
