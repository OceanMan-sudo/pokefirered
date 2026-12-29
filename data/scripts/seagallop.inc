@ Separate selection menus for before the Rainbow Pass is obtained
EventScript_ChooseDestFromOneIsland::
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_SeviiDestinations
	goto_if_ge VAR_MAP_SCENE_CINNABAR_ISLAND, 4, EventScript_ChooseDestFromOneIslandVermilionAllowed
	multichoice 19, 6, MULTICHOICE_ISLAND_23, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToTwoIsland2
	case 1, EventScript_SailToThreeIsland2
	case 2, EventScript_CancelSail
	case SCR_MENU_CANCEL, EventScript_CancelSail
	end

EventScript_ChooseDestFromOneIslandVermilionAllowed::
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_V23, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilion2
	case 1, EventScript_SailToTwoIsland2
	case 2, EventScript_SailToThreeIsland2
	case 3, EventScript_CancelSail
	case SCR_MENU_CANCEL, EventScript_CancelSail
	end

EventScript_ChooseDestFromTwoIsland::
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_SeviiDestinations
	goto_if_ge VAR_MAP_SCENE_CINNABAR_ISLAND, 4, EventScript_ChooseDestFromTwoIslandVermilionAllowed
	multichoice 19, 6, MULTICHOICE_ISLAND_13, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToOneIsland2
	case 1, EventScript_SailToThreeIsland2
	case 2, EventScript_CancelSail
	case SCR_MENU_CANCEL, EventScript_CancelSail
	end

EventScript_ChooseDestFromTwoIslandVermilionAllowed::
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_V13, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilion2
	case 1, EventScript_SailToOneIsland2
	case 2, EventScript_SailToThreeIsland2
	case 3, EventScript_CancelSail
	case SCR_MENU_CANCEL, EventScript_CancelSail
	end

EventScript_SailToVermilion2::
	setvar VAR_0x8006, SEAGALLOP_VERMILION_CITY
	goto EventScript_SailToDest
	end

EventScript_SailToOneIsland2::
	setvar VAR_0x8006, SEAGALLOP_ONE_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToTwoIsland2::
	setvar VAR_0x8006, SEAGALLOP_TWO_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToThreeIsland2::
	setvar VAR_0x8006, SEAGALLOP_THREE_ISLAND
	goto EventScript_SailToDest
	end

EventScript_ChooseDestFromIsland::
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_SeviiDestinations
	goto_if_ge VAR_MAP_SCENE_CINNABAR_ISLAND, 4, EventScript_ChooseDestFromIslandVermilionAllowed
	multichoice 19, 6, MULTICHOICE_ISLAND_12, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToOneIsland2
	case 1, EventScript_SailToTwoIsland2
	case 2, EventScript_CancelSail
	case SCR_MENU_CANCEL, EventScript_CancelSail
	end

EventScript_ChooseDestFromIslandVermilionAllowed::
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_V12, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilion2
	case 1, EventScript_SailToOneIsland2
	case 2, EventScript_SailToTwoIsland2
	case 3, EventScript_CancelSail
	case SCR_MENU_CANCEL, EventScript_CancelSail
	end

EventScript_SailToDest::
	specialvar VAR_RESULT, GetSeagallopNumber
	buffernumberstring STR_VAR_1, VAR_RESULT
	goto_if_eq VAR_0x8004, SEAGALLOP_VERMILION_CITY, EventScript_DepartingVermilion
	goto_if_ne VAR_0x8004, SEAGALLOP_VERMILION_CITY, EventScript_DepartingNotVermilion
	end

EventScript_DepartingVermilion::
	msgbox VermilionCity_Text_Seagallop7Departing
	goto EventScript_SetSail
	end

EventScript_DepartingNotVermilion::
	msgbox Text_AllAboardSeagallopNum
	goto EventScript_SetSail
	end

EventScript_SetSail::
	closemessage
	delay 20
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	fadescreen FADE_TO_BLACK
	special DoSeagallopFerryScene
	waitstate
	end

EventScript_CancelSail::
	specialvar VAR_RESULT, IsPlayerLeftOfVermilionSailor
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_CancelSailAtGate
	release
	end

@ Once the S.S. ANNE has left, the dock past the gate is open, so cancelling no longer
@ walks the player back up the pier (owner, 3 December)
VermilionCity_EventScript_CancelSailAtGate::
	goto_if_ne VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_WalkUpPier
	closemessage
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
	releaseall
	end

VermilionCity_EventScript_WalkUpPier::
	closemessage
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_FaceOriginalDirection
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_WalkUp
	waitmovement 0
	releaseall
	end

VermilionCity_Movement_WalkUp::
	walk_up
	step_end

@ One scrolling list instead of two pages with "OTHER" (owner, 28 December 2026). VAR_0x8004 = where the ferry is now, which is
@ left out. SKY PILLAR needs the SKY PASS; NAVEL ROCK, BIRTH ISLAND and FARAWAY ISLAND are only offered in
@ VERMILION, with their tickets or the OLD SEA MAP
EventScript_SeviiDestinations::
	call_if_ne VAR_0x8004, SEAGALLOP_VERMILION_CITY, EventScript_SeviiList_VermilionCity
	call_if_ne VAR_0x8004, SEAGALLOP_ONE_ISLAND, EventScript_SeviiList_OneIsland
	call_if_ne VAR_0x8004, SEAGALLOP_TWO_ISLAND, EventScript_SeviiList_TwoIsland
	call_if_ne VAR_0x8004, SEAGALLOP_THREE_ISLAND, EventScript_SeviiList_ThreeIsland
	call_if_ne VAR_0x8004, SEAGALLOP_FOUR_ISLAND, EventScript_SeviiList_FourIsland
	call_if_ne VAR_0x8004, SEAGALLOP_FIVE_ISLAND, EventScript_SeviiList_FiveIsland
	call_if_ne VAR_0x8004, SEAGALLOP_SIX_ISLAND, EventScript_SeviiList_SixIsland
	call_if_ne VAR_0x8004, SEAGALLOP_SEVEN_ISLAND, EventScript_SeviiList_SevenIsland
	call_if_ne VAR_0x8004, SEAGALLOP_SKY_PILLAR, EventScript_SeviiList_SkyPillar
	call_if_eq VAR_0x8004, SEAGALLOP_VERMILION_CITY, EventScript_SeviiList_TicketIslands
	dynmultipush gOtherText_Exit, SCR_MENU_CANCEL
	dynmultistack 16, 1, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	copyvar VAR_0x8006, VAR_RESULT
	switch VAR_0x8006
	case SCR_MENU_CANCEL, EventScript_CancelSail
	case SEAGALLOP_NAVEL_ROCK, EventScript_SailToNavelRock
	case SEAGALLOP_BIRTH_ISLAND, EventScript_SailToBirthIsland
	case SEAGALLOP_FARAWAY_ISLAND, EventScript_SailToFarawayIsland
	goto EventScript_SailToDest
	end

EventScript_SeviiList_VermilionCity::
	dynmultipush gText_Vermilion, SEAGALLOP_VERMILION_CITY
	return

EventScript_SeviiList_OneIsland::
	dynmultipush gText_OneIsland, SEAGALLOP_ONE_ISLAND
	return

EventScript_SeviiList_TwoIsland::
	dynmultipush gText_TwoIsland, SEAGALLOP_TWO_ISLAND
	return

EventScript_SeviiList_ThreeIsland::
	dynmultipush gText_ThreeIsland, SEAGALLOP_THREE_ISLAND
	return

EventScript_SeviiList_FourIsland::
	dynmultipush gText_FourIsland, SEAGALLOP_FOUR_ISLAND
	return

EventScript_SeviiList_FiveIsland::
	dynmultipush gText_FiveIsland, SEAGALLOP_FIVE_ISLAND
	return

EventScript_SeviiList_SixIsland::
	dynmultipush gText_SixIsland, SEAGALLOP_SIX_ISLAND
	return

EventScript_SeviiList_SevenIsland::
	dynmultipush gText_SevenIsland, SEAGALLOP_SEVEN_ISLAND
	return

EventScript_SeviiList_SkyPillar::
	goto_if_lt VAR_RAYQUAZA_QUEST, 1, EventScript_Return
	dynmultipush gText_SkyPillar, SEAGALLOP_SKY_PILLAR
	return

EventScript_SeviiList_TicketIslands::
	call VermilionCity_EventScript_CheckHasMysticTicket
	call_if_eq VAR_RESULT, TRUE, EventScript_SeviiList_NavelRock
	call VermilionCity_EventScript_CheckHasAuroraTicket
	call_if_eq VAR_RESULT, TRUE, EventScript_SeviiList_BirthIsland
	call_if_ge VAR_MEW_QUEST, 2, EventScript_SeviiList_FarawayIsland
	return

EventScript_SeviiList_NavelRock::
	dynmultipush gText_NavelRock, SEAGALLOP_NAVEL_ROCK
	return

EventScript_SeviiList_BirthIsland::
	dynmultipush gText_BirthIsland, SEAGALLOP_BIRTH_ISLAND
	return

EventScript_SeviiList_FarawayIsland::
	dynmultipush gText_FarawayIsland, SEAGALLOP_FARAWAY_ISLAND
	return

@ NAVEL ROCK's, BIRTH ISLAND's and FARAWAY ISLAND's sailors only go back to VERMILION
EventScript_SailToVermilionCity::
	setvar VAR_0x8006, SEAGALLOP_VERMILION_CITY
	goto EventScript_SailToDest
	end
