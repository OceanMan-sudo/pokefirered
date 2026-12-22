PokemonMansion_2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_2F_OnLoad
	.byte 0

@ Collected diaries (data/scripts/fuji_diaries.pory) are gone from their tables
PokemonMansion_2F_OnLoad::
	call_if_set FLAG_COLLECTED_DIARY_JULY_5, FujiDiaries_EventScript_ClearJuly5th
	call_if_set FLAG_COLLECTED_DIARY_JULY_10, FujiDiaries_EventScript_ClearJuly10th
	end

PokemonMansion_2F_EventScript_Statue::
	msgbox PokemonMansion_Text_PeculiarStatue, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_Arnie::
	trainerbattle_single TRAINER_BURGLAR_ARNIE, PokemonMansion_1F_Text_ArnieIntro, PokemonMansion_1F_Text_ArnieDefeat
	msgbox PokemonMansion_1F_Text_ArniePostBattle, MSGBOX_AUTOCLOSE
	end
