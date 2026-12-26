LavenderTown_House2_MapScripts::
	.byte 0

LavenderTown_House2_EventScript_TV::
	msgbox LavenderTown_House2_Text_TV, MSGBOX_SIGN
	end

@ OLD WOMAN at (4, 4) (owner, 9 December; moved here from MR. FUJI's house 26 December): nature changer for a ¥9,800 donation; appears once MR. FUJI is
@ rescued (FLAG_HIDE_POKEHOUSE_FUJI). Uses the shared nature specials (data/scripts/qol_npcs.inc).
LavenderTown_House2_EventScript_NatureChanger::
	lock
	faceplayer
	showmoneybox 0, 0
	goto_if_set FLAG_MET_LAVENDER_NATURE_CHANGER, LavenderTown_House2_EventScript_NatureChangerAgain
	setflag FLAG_MET_LAVENDER_NATURE_CHANGER
	msgbox LavenderTown_House2_Text_NatureChangerIntro, MSGBOX_YESNO
	goto LavenderTown_House2_EventScript_NatureChangerAnswer
	end

LavenderTown_House2_EventScript_NatureChangerAgain::
	msgbox LavenderTown_House2_Text_NatureChangerAgain, MSGBOX_YESNO
LavenderTown_House2_EventScript_NatureChangerAnswer::
	hidemoneybox
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_NatureChangerDeclined
	checkmoney 9800
	goto_if_eq VAR_RESULT, FALSE, LavenderTown_House2_EventScript_NatureChangerNoMoney
LavenderTown_House2_EventScript_NatureChangerChooseMon::
	msgbox LavenderTown_House2_Text_NatureChangerWhichMon
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_NatureChangerDeclined
	specialvar VAR_RESULT, GetNatureChangeInfo
	goto_if_eq VAR_RESULT, FALSE, LavenderTown_House2_EventScript_NatureChangerEgg
	msgbox LavenderTown_House2_Text_NatureChangerWhatNature
	message Text_NatureChangerRaise
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Text_NatureStatAttack, Text_NatureStatDefense, Text_NatureStatSpeed, Text_NatureStatSpAtk, Text_NatureStatSpDef
	goto_if_ge VAR_RESULT, NUM_NATURE_STATS, LavenderTown_House2_EventScript_NatureChangerDeclined
	copyvar VAR_0x8005, VAR_RESULT
	message Text_NatureChangerLower
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Text_NatureStatAttack, Text_NatureStatDefense, Text_NatureStatSpeed, Text_NatureStatSpAtk, Text_NatureStatSpDef
	goto_if_ge VAR_RESULT, NUM_NATURE_STATS, LavenderTown_House2_EventScript_NatureChangerDeclined
	copyvar VAR_0x8006, VAR_RESULT
	special BufferChosenNatureName
	msgbox Text_NatureChangerConfirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_NatureChangerDeclined
	removemoney 9800
	playse SE_SHOP
	waitse
	special ChangeMonNature
	playse SE_EXP_MAX
	waitse
	msgbox LavenderTown_House2_Text_NatureChangerDone
	release
	end

LavenderTown_House2_EventScript_NatureChangerEgg::
	msgbox Text_HelperNpcEgg
	goto LavenderTown_House2_EventScript_NatureChangerChooseMon
	end

LavenderTown_House2_EventScript_NatureChangerDeclined::
	closemessage
	msgbox LavenderTown_House2_Text_NatureChangerDeclined
	release
	end

LavenderTown_House2_EventScript_NatureChangerNoMoney::
	msgbox LavenderTown_House2_Text_NatureChangerNoMoney
	release
	end
