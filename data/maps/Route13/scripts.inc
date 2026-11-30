Route13_MapScripts::
	.byte 0

Route13_EventScript_TrainerTips1::
	msgbox Route13_Text_LookToLeftOfThatPost, MSGBOX_SIGN
	end

Route13_EventScript_TrainerTips2::
	msgbox Route13_Text_SelectToSwitchItems, MSGBOX_SIGN
	end

Route13_EventScript_RouteSign::
	msgbox Route13_Text_RouteSign, MSGBOX_SIGN
	end

@ Route reward: teaches Seed Bomb once every trainer on this map is beaten
Route13_EventScript_RewardTutor::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE13_REWARD_SEED_BOMB, Route13_EventScript_RewardTutorDone
	specialvar VAR_RESULT, CountUnbeatenTrainersOnMap
	goto_if_eq VAR_RESULT, 1, Route13_EventScript_RewardTutorOneLeft
	goto_if_ne VAR_RESULT, 0, Route13_EventScript_RewardTutorSomeLeft
	msgbox Route13_Text_RewardTutorBeatEveryone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route13_EventScript_RewardTutorDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route13_EventScript_RewardTutorDeclined
	msgbox Route13_Text_RewardTutorWhichMon
	setvar VAR_0x8005, MOVETUTOR_SEED_BOMB
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route13_EventScript_RewardTutorDeclined
	setflag FLAG_ROUTE13_REWARD_SEED_BOMB
	goto Route13_EventScript_RewardTutorDone
	end

Route13_EventScript_RewardTutorSomeLeft::
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox Route13_Text_RewardTutorSomeLeft
	release
	end

Route13_EventScript_RewardTutorOneLeft::
	msgbox Route13_Text_RewardTutorOneLeft
	release
	end

Route13_EventScript_RewardTutorDeclined::
	msgbox Route13_Text_RewardTutorDeclined
	release
	end

Route13_EventScript_RewardTutorDone::
	msgbox Route13_Text_RewardTutorDone
	release
	end
