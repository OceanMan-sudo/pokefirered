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

@ Route reward (owner, 9 December): the BLACK BELT at (45, 13), facing the sea, teaches FOCUS BLAST once the
@ nine maze trainers are beaten: SHEILA, LOLA, VICTOR, GWEN, PERRY, JARED, ROBERT and Route 14's MITCH and CARTER.
@ ALMA, SEBASTIAN and SUSIE (east of the maze) don't count. Replaces the Saffron Dojo tutor.
Route13_EventScript_RewardTutor::
	lock
	goto_if_set FLAG_ROUTE13_REWARD_FOCUS_BLAST, Route13_EventScript_RewardTutorDone
	faceplayer
	setvar VAR_0x8004, 9
	call_if_defeated TRAINER_BEAUTY_SHEILA, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_BEAUTY_LOLA, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_PICNICKER_VALERIE, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_PICNICKER_GWEN, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_BIRD_KEEPER_PERRY, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_BIKER_JARED, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_BIRD_KEEPER_ROBERT, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_BIRD_KEEPER_MITCH, Route13_EventScript_RewardTutorCount
	call_if_defeated TRAINER_BIRD_KEEPER_CARTER, Route13_EventScript_RewardTutorCount
	goto_if_ne VAR_0x8004, 0, Route13_EventScript_RewardTutorNotYet
	msgbox Route13_Text_RewardTutorBeatEveryone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route13_EventScript_RewardTutorDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route13_EventScript_RewardTutorDeclined
	msgbox Route13_Text_RewardTutorWhichMon
	setvar VAR_0x8005, MOVETUTOR_FOCUS_BLAST
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route13_EventScript_RewardTutorDeclined
	setflag FLAG_ROUTE13_REWARD_FOCUS_BLAST
	msgbox Route13_Text_RewardTutorTaught
	closemessage
	goto Route13_EventScript_RewardTutorDone
	end

Route13_EventScript_RewardTutorCount::
	subvar VAR_0x8004, 1
	return

Route13_EventScript_RewardTutorNotYet::
	msgbox Route13_Text_RewardTutorIntro
	goto_if_eq VAR_0x8004, 1, Route13_EventScript_RewardTutorOneLeft
	buffernumberstring STR_VAR_1, VAR_0x8004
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

@ After teaching: he keeps facing the sea and fires a FOCUS BLAST at it, and misses
Route13_EventScript_RewardTutorDone::
	applymovement VAR_LAST_TALKED, Common_Movement_FaceRight
	waitmovement 0
	msgbox Route13_Text_RewardTutorCharge
	closemessage
	playse SE_M_MEGA_KICK
	waitse
	delay 20
	playse SE_M_SURF
	waitse
	msgbox Route13_Text_RewardTutorMissed
	release
	end
