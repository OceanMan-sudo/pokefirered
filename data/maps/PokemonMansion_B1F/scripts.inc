PokemonMansion_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_B1F_OnLoad
	.byte 0

@ Collected diaries (data/scripts/fuji_diaries.pory) are gone from their tables
PokemonMansion_B1F_OnLoad::
	call_if_set FLAG_COLLECTED_DIARY_SEPT_1, FujiDiaries_EventScript_ClearSept1st
	end

PokemonMansion_B1F_EventScript_Statue::
	msgbox PokemonMansion_Text_PeculiarStatue, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_Mikey::
	trainerbattle_single TRAINER_BURGLAR_MIKEY, PokemonMansion_B1F_Text_MikeyIntro, PokemonMansion_B1F_Text_MikeyDefeat
	msgbox PokemonMansion_B1F_Text_MikeyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_B1F_EventScript_Ivan::
	trainerbattle_single TRAINER_SCIENTIST_IVAN, PokemonMansion_B1F_Text_IvanIntro, PokemonMansion_B1F_Text_IvanDefeat
	msgbox PokemonMansion_B1F_Text_IvanPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_B1F_EventScript_Jim::
	msgbox PokemonMansion_B1F_Text_Jim, MSGBOX_NPC
	end
