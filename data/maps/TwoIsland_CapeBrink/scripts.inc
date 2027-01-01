TwoIsland_CapeBrink_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TwoIsland_CapeBrink_OnTransition
	.byte 0

TwoIsland_CapeBrink_OnTransition::
	call PavilionGuests_EventScript_TryShowPhoebe @ data/scripts/pavilion_guests.pory
	end
