SixIsland_AlteringCave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_AlteringCave_OnTransition
	.byte 0

SixIsland_AlteringCave_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND_ALTERING_CAVE
	call SixIsland_AlteringCave_EventScript_PickPokemon
	end

@ A different HOENN POKeMON on every visit, never the same one twice in a row (owner, 27 December 2026):
@ the nine tables of this map in wild_encounters.json, in order
SixIsland_AlteringCave_EventScript_PickPokemon::
	random 9
	goto_if_eq VAR_RESULT, VAR_ALTERING_CAVE_WILD_SET, SixIsland_AlteringCave_EventScript_PickPokemon
	copyvar VAR_ALTERING_CAVE_WILD_SET, VAR_RESULT
	return
