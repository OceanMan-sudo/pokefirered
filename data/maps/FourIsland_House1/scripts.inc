@ The two FAT MEN want to see a WALREIN; one then teaches IRON HEAD once (owner's idea, 27 December 2026)
FourIsland_House1_MapScripts::
	.byte 0

FourIsland_House1_EventScript_IronHeadTutor::
	lock
	faceplayer
	goto_if_set FLAG_TUTOR_IRON_HEAD, FourIsland_House1_EventScript_IronHeadDone
	goto_if_set FLAG_SHOWED_FAT_MEN_WALREIN, FourIsland_House1_EventScript_OfferIronHeadAgain
	setvar VAR_0x8005, SPECIES_WALREIN @ PartyHasSpecies reads VAR_0x8005
	specialvar VAR_RESULT, PartyHasSpecies
	goto_if_eq VAR_RESULT, TRUE, FourIsland_House1_EventScript_ShowWalrein
	msgbox FourIsland_House1_Text_BringUsWalrein
	release
	end

FourIsland_House1_EventScript_ShowWalrein::
	msgbox FourIsland_House1_Text_LookAtTheSizeOfIt
	closemessage
	waitse
	playmoncry SPECIES_WALREIN, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 5
	special ShakeScreen
	waitstate
	waitmoncry
	setflag FLAG_SHOWED_FAT_MEN_WALREIN
	msgbox FourIsland_House1_Text_NotWorthy, MSGBOX_YESNO
	goto FourIsland_House1_EventScript_ChooseIronHead
	end

FourIsland_House1_EventScript_OfferIronHeadAgain::
	msgbox FourIsland_House1_Text_TeachIronHead, MSGBOX_YESNO
	goto FourIsland_House1_EventScript_ChooseIronHead
	end

FourIsland_House1_EventScript_ChooseIronHead::
	goto_if_eq VAR_RESULT, NO, FourIsland_House1_EventScript_IronHeadDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, FourIsland_House1_EventScript_IronHeadDeclined
	msgbox FourIsland_House1_Text_IronHeadWhichMon
	setvar VAR_0x8005, MOVETUTOR_IRON_HEAD
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, FourIsland_House1_EventScript_IronHeadDeclined
	setflag FLAG_TUTOR_IRON_HEAD
	goto FourIsland_House1_EventScript_IronHeadDone
	end

FourIsland_House1_EventScript_IronHeadDeclined::
	msgbox FourIsland_House1_Text_IronHeadDeclined
	release
	end

FourIsland_House1_EventScript_IronHeadDone::
	msgbox FourIsland_House1_Text_IronHeadTaught
	release
	end

FourIsland_House1_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set FLAG_SHOWED_FAT_MEN_WALREIN, FourIsland_House1_EventScript_FatManDiet
	msgbox FourIsland_House1_Text_YoureAwfullyHeavy
	release
	end

FourIsland_House1_EventScript_FatManDiet::
	msgbox FourIsland_House1_Text_StartingDiet
	release
	end
