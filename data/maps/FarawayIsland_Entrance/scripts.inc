@ FARAWAY ISLAND (MEW), Emerald's (owner, 28 December 2026; docs/owner_notes/2026-12-28_mew_faraway_island.md).
@ The SEAGALLOP lands at the dock and its sailor only goes back to VERMILION. No FLY or TELEPORT, as in Emerald
@ (Overworld_MapTypeAllowsTeleportAndFly).
FarawayIsland_Entrance_MapScripts::
	.byte 0

FarawayIsland_Entrance_EventScript_SetCloudsWeather::
	setweather WEATHER_SUNNY_CLOUDS
	doweather
	end

FarawayIsland_Entrance_EventScript_ClearWeather::
	setweather WEATHER_NONE
	doweather
	end

FarawayIsland_Entrance_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_FARAWAY_ISLAND
	multichoice 20, 8, MULTICHOICE_SEAGALLOP_VERMILION, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilionCity
	case 1, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

FarawayIsland_Entrance_EventScript_Sign::
	msgbox FarawayIsland_Entrance_Text_Sign, MSGBOX_SIGN
	end
