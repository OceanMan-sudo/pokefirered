Route19_MapScripts::
	.byte 0

Route19_EventScript_RouteSign::
	msgbox Route19_Text_RouteSign, MSGBOX_SIGN
	end

@ Beach SWIMMER: teaches SCORCH SAND once every trainer on this route is beaten (owner's idea and lines, 19 December 2026)
Route19_EventScript_ScorchSandTutor::
	lock
	faceplayer
	goto_if_set FLAG_TUTOR_SCORCH_SAND, Route19_EventScript_ScorchSandTutorDone
	specialvar VAR_RESULT, CountUnbeatenTrainersOnMap
	goto_if_ne VAR_RESULT, 0, Route19_EventScript_ScorchSandTutorNotYet
	msgbox Route19_Text_ScorchSandBeatEveryone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route19_EventScript_ScorchSandTutorDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route19_EventScript_ScorchSandTutorDeclined
	msgbox Route19_Text_ScorchSandWhichMon
	setvar VAR_0x8005, MOVETUTOR_SCORCH_SAND
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route19_EventScript_ScorchSandTutorDeclined
	setflag FLAG_TUTOR_SCORCH_SAND
	msgbox Route19_Text_ScorchSandTaught
	release
	end

Route19_EventScript_ScorchSandTutorNotYet::
	goto_if_set FLAG_ROUTE19_SCORCH_SAND_INTRO, Route19_EventScript_ScorchSandTutorNotYetAgain
	setflag FLAG_ROUTE19_SCORCH_SAND_INTRO
	msgbox Route19_Text_ScorchSandIntro
	release
	end

Route19_EventScript_ScorchSandTutorNotYetAgain::
	msgbox Route19_Text_ScorchSandStillSwimmers
	release
	end

Route19_EventScript_ScorchSandTutorDeclined::
	msgbox Route19_Text_ScorchSandDeclined
	release
	end

Route19_EventScript_ScorchSandTutorDone::
	msgbox Route19_Text_ScorchSandDone
	release
	end
