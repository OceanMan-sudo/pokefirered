Route8_MapScripts::
	.byte 0

Route8_EventScript_UndergroundPathSign::
	msgbox Route8_Text_UndergroundPathSign, MSGBOX_SIGN
	end

@ Route reward: teaches Shadow Claw once every trainer on this map is beaten
Route8_EventScript_RewardTutor::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE8_REWARD_SHADOW_CLAW, Route8_EventScript_RewardTutorDone
	specialvar VAR_RESULT, CountUnbeatenTrainersOnMap
	goto_if_eq VAR_RESULT, 1, Route8_EventScript_RewardTutorOneLeft
	goto_if_ne VAR_RESULT, 0, Route8_EventScript_RewardTutorSomeLeft
	msgbox Route8_Text_RewardTutorBeatEveryone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_RewardTutorDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_RewardTutorDeclined
	msgbox Route8_Text_RewardTutorWhichMon
	setvar VAR_0x8005, MOVETUTOR_SHADOW_CLAW
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route8_EventScript_RewardTutorDeclined
	setflag FLAG_ROUTE8_REWARD_SHADOW_CLAW
	goto Route8_EventScript_RewardTutorDone
	end

Route8_EventScript_RewardTutorSomeLeft::
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox Route8_Text_RewardTutorSomeLeft
	release
	end

Route8_EventScript_RewardTutorOneLeft::
	msgbox Route8_Text_RewardTutorOneLeft
	release
	end

Route8_EventScript_RewardTutorDeclined::
	msgbox Route8_Text_RewardTutorDeclined
	release
	end

Route8_EventScript_RewardTutorDone::
	msgbox Route8_Text_RewardTutorDone
	release
	end
