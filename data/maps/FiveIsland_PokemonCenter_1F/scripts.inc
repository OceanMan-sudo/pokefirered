FiveIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FiveIsland_PokemonCenter_1F_OnTransition::
	setrespawn SPAWN_FIVE_ISLAND
	end

FiveIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse
	release
	end

FiveIsland_PokemonCenter_1F_EventScript_Chef::
	msgbox FiveIsland_PokemonCenter_1F_Text_OnMyWayToPrepareMeal, MSGBOX_NPC
	end

FiveIsland_PokemonCenter_1F_EventScript_CooltrainerF::
	msgbox FiveIsland_PokemonCenter_1F_Text_YoureOnQuestToCatchEveryMon, MSGBOX_NPC
	end

@ LOST CAVE's lost belongings (data/scripts/lost_cave_quest.inc)
FiveIsland_PokemonCenter_1F_EventScript_Assistant::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_LOST_RECIPE_BOOK, FiveIsland_PokemonCenter_1F_EventScript_AssistantLater
	msgbox FiveIsland_PokemonCenter_1F_Text_AssistantLost
	goto_if_set FLAG_FOUND_LOST_RECIPE_BOOK, FiveIsland_PokemonCenter_1F_EventScript_AssistantGiveBack
	release
	end

FiveIsland_PokemonCenter_1F_EventScript_AssistantGiveBack::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playse SE_PIN
	msgbox LostCaveQuest_Text_GaveBackRecipeBook
	call EventScript_RestorePrevTextColor
	setflag FLAG_RETURNED_LOST_RECIPE_BOOK
	msgbox FiveIsland_PokemonCenter_1F_Text_AssistantThanks
	call LostCaveQuest_EventScript_CheckAllReturned
	release
	end

FiveIsland_PokemonCenter_1F_EventScript_AssistantLater::
	msgbox FiveIsland_PokemonCenter_1F_Text_AssistantLater
	release
	end

@ She lost the EVIOLITE that LOST CAVE's DUSCLOPS guards (owner, 27 December 2026). Once DUSCLOPS was beaten, caught or run
@ from, she notices it and lets the player keep it. Not while the EVIOLITE still lies in the cave (Bag was full).
FiveIsland_PokemonCenter_1F_EventScript_Channeler::
	lock
	faceplayer
	goto_if_set FLAG_CHANNELER_LET_YOU_KEEP_EVIOLITE, FiveIsland_PokemonCenter_1F_EventScript_ChannelerLater
	goto_if_unset FLAG_HIDE_LOST_CAVE_DUSCLOPS, FiveIsland_PokemonCenter_1F_EventScript_ChannelerLost
	goto_if_set FLAG_EVIOLITE_LEFT_IN_LOST_CAVE, FiveIsland_PokemonCenter_1F_EventScript_ChannelerLost
	msgbox FiveIsland_PokemonCenter_1F_Text_ChannelerFound
	setflag FLAG_CHANNELER_LET_YOU_KEEP_EVIOLITE
	release
	end

FiveIsland_PokemonCenter_1F_EventScript_ChannelerLost::
	msgbox FiveIsland_PokemonCenter_1F_Text_ChannelerLost
	release
	end

FiveIsland_PokemonCenter_1F_EventScript_ChannelerLater::
	msgbox FiveIsland_PokemonCenter_1F_Text_ChannelerLater
	release
	end
