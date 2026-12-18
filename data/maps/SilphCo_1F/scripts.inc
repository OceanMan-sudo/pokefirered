SilphCo_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_1F_OnTransition
	.byte 0

SilphCo_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SILPH_CO_1F
	end

@ Receptionist: floor guide. She, the NURSE and the PC work once GIOVANNI is beaten on 11F
@ (the two women are hidden until then by FLAG_HIDE_SAFFRON_CIVILIANS).
SilphCo_1F_EventScript_Receptionist::
	lock
	faceplayer
	msgbox SilphCo_1F_Text_ReceptionistWelcome
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_FloorGuide::
	message SilphCo_1F_Text_WhichFloor
	waitmessage
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, SilphCo_1F_Text_Menu1F, SilphCo_1F_Text_Menu2F, SilphCo_1F_Text_Menu3F, SilphCo_1F_Text_Menu4F, SilphCo_1F_Text_Menu5F, SilphCo_1F_Text_Menu6F, SilphCo_1F_Text_Menu7F, SilphCo_1F_Text_Menu8F, SilphCo_1F_Text_Menu9F, SilphCo_1F_Text_Menu10F, SilphCo_1F_Text_Menu11F, SilphCo_1F_Text_MenuExit
	switch VAR_RESULT
	case 0, SilphCo_1F_EventScript_Guide1F
	case 1, SilphCo_1F_EventScript_Guide2F
	case 2, SilphCo_1F_EventScript_Guide3F
	case 3, SilphCo_1F_EventScript_Guide4F
	case 4, SilphCo_1F_EventScript_Guide5F
	case 5, SilphCo_1F_EventScript_Guide6F
	case 6, SilphCo_1F_EventScript_Guide7F
	case 7, SilphCo_1F_EventScript_Guide8F
	case 8, SilphCo_1F_EventScript_Guide9F
	case 9, SilphCo_1F_EventScript_Guide10F
	case 10, SilphCo_1F_EventScript_Guide11F
	goto SilphCo_1F_EventScript_FloorGuideExit
	end

SilphCo_1F_EventScript_Guide1F::
	msgbox SilphCo_1F_Text_Guide1F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide2F::
	msgbox SilphCo_1F_Text_Guide2F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide3F::
	msgbox SilphCo_1F_Text_Guide3F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide4F::
	msgbox SilphCo_1F_Text_Guide4F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide5F::
	msgbox SilphCo_1F_Text_Guide5F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide6F::
	msgbox SilphCo_1F_Text_Guide6F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide7F::
	msgbox SilphCo_1F_Text_Guide7F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide8F::
	msgbox SilphCo_1F_Text_Guide8F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide9F::
	msgbox SilphCo_1F_Text_Guide9F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide10F::
	msgbox SilphCo_1F_Text_Guide10F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_Guide11F::
	msgbox SilphCo_1F_Text_Guide11F
	goto SilphCo_1F_EventScript_FloorGuide
	end

SilphCo_1F_EventScript_FloorGuideExit::
	msgbox SilphCo_1F_Text_ReceptionistBye
	release
	end

SilphCo_1F_EventScript_Nurse::
	lock
	msgbox SilphCo_1F_Text_NurseAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_1F_EventScript_NurseBye
	closemessage
	call EventScript_OutOfCenterPartyHeal
	msgbox SilphCo_1F_Text_NurseHealed
	release
	end

SilphCo_1F_EventScript_NurseBye::
	msgbox SilphCo_1F_Text_NurseBye
	release
	end

SilphCo_1F_EventScript_PC::
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, EventScript_PC
	msgbox SilphCo_1F_Text_PCLocked, MSGBOX_SIGN
	end

SilphCo_1F_EventScript_FloorSign::
	msgbox SilphCo_1F_Text_FloorSign, MSGBOX_SIGN
	end

@ Staff and visitors back after the rescue (owner's request, 18 December 2026); hidden by FLAG_HIDE_SAFFRON_CIVILIANS until then
SilphCo_1F_EventScript_MusicFan::
	msgbox SilphCo_1F_Text_MusicFan, MSGBOX_NPC
	end

SilphCo_1F_EventScript_FountainGirl::
	msgbox SilphCo_1F_Text_FountainGirl, MSGBOX_NPC
	end

SilphCo_1F_EventScript_WonderTradeFan::
	msgbox SilphCo_1F_Text_WonderTradeFan, MSGBOX_NPC
	end

SilphCo_1F_EventScript_JobSeeker::
	msgbox SilphCo_1F_Text_JobSeeker, MSGBOX_NPC
	end
