Route8_MapScripts::
	.byte 0

Route8_EventScript_UndergroundPathSign::
	msgbox Route8_Text_UndergroundPathSign, MSGBOX_SIGN
	end

@ OFFICER JENNY: teaches Wild Charge once her five POLICEMEN on this route are beaten
Route8_EventScript_OfficerJenny::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE8_REWARD_WILD_CHARGE, Route8_EventScript_JennyDone
	setvar VAR_0x8004, 5
	call_if_defeated TRAINER_SUPER_NERD_GLENN, Route8_EventScript_JennyCountOfficer
	call_if_defeated TRAINER_SUPER_NERD_LESLIE, Route8_EventScript_JennyCountOfficer
	call_if_defeated TRAINER_BIKER_JAREN, Route8_EventScript_JennyCountOfficer
	call_if_defeated TRAINER_SUPER_NERD_AIDAN, Route8_EventScript_JennyCountOfficer
	call_if_defeated TRAINER_BIKER_RICARDO, Route8_EventScript_JennyCountOfficer
	goto_if_eq VAR_0x8004, 5, Route8_EventScript_JennyIntro
	goto_if_eq VAR_0x8004, 1, Route8_EventScript_JennyOneLeft
	goto_if_ne VAR_0x8004, 0, Route8_EventScript_JennySomeLeft
	msgbox Route8_Text_JennyAllBeaten, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_JennyDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_JennyDeclined
	msgbox Route8_Text_JennyWhichMon
	setvar VAR_0x8005, MOVETUTOR_WILD_CHARGE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route8_EventScript_JennyDeclined
	setflag FLAG_ROUTE8_REWARD_WILD_CHARGE
	goto Route8_EventScript_JennyDone
	end

Route8_EventScript_JennyCountOfficer::
	subvar VAR_0x8004, 1
	return

Route8_EventScript_JennyIntro::
	msgbox Route8_Text_JennyIntro
	release
	end

Route8_EventScript_JennySomeLeft::
	buffernumberstring STR_VAR_1, VAR_0x8004
	msgbox Route8_Text_JennySomeLeft
	release
	end

Route8_EventScript_JennyOneLeft::
	msgbox Route8_Text_JennyOneLeft
	release
	end

Route8_EventScript_JennyDeclined::
	msgbox Route8_Text_JennyDeclined
	release
	end

Route8_EventScript_JennyDone::
	msgbox Route8_Text_JennyDone
	release
	end

Route8_EventScript_Growlithe::
	lock
	faceplayer
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	msgbox Route8_Text_Growlithe
	waitmoncry
	release
	end

Route8_EventScript_Miltank::
	lock
	faceplayer
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox Route8_Text_Miltank
	waitmoncry
	release
	end

Route8_EventScript_Tauros::
	lock
	faceplayer
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
	msgbox Route8_Text_Tauros
	waitmoncry
	release
	end
