FiveIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_OnTransition
	.byte 0

FiveIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FIVE_ISLAND
	end

FiveIsland_EventScript_IslandSign::
	msgbox FiveIsland_Text_IslandSign, MSGBOX_SIGN
	end

FiveIsland_EventScript_BugCatcher::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_FIVE_ISLAND_ROCKETS, FiveIsland_EventScript_BugCatcherRocketsGone
	msgbox FiveIsland_Text_WeirdBuildingInMeadow
	release
	end

FiveIsland_EventScript_BugCatcherRocketsGone::
	msgbox FiveIsland_Text_MeadowIsMineAgain
	release
	end

FiveIsland_EventScript_Fisher::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_FIVE_ISLAND_ROCKETS, FiveIsland_EventScript_FisherRocketsGone
	msgbox FiveIsland_Text_BeenGettingBusierAroundHere
	release
	end

FiveIsland_EventScript_FisherRocketsGone::
	msgbox FiveIsland_Text_QuietAgain
	release
	end

@ LOST CAVE's lost belongings (data/scripts/lost_cave_quest.inc)
FiveIsland_EventScript_LittleBoy::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_LOST_BUG_NET, FiveIsland_EventScript_LittleBoyLater
	msgbox FiveIsland_Text_LittleBoyLost
	goto_if_set FLAG_FOUND_LOST_BUG_NET, FiveIsland_EventScript_LittleBoyGiveBack
	release
	end

FiveIsland_EventScript_LittleBoyGiveBack::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playse SE_PIN
	msgbox LostCaveQuest_Text_GaveBackBugNet
	call EventScript_RestorePrevTextColor
	setflag FLAG_RETURNED_LOST_BUG_NET
	msgbox FiveIsland_Text_LittleBoyThanks
	call LostCaveQuest_EventScript_CheckAllReturned
	release
	end

FiveIsland_EventScript_LittleBoyLater::
	msgbox FiveIsland_Text_LittleBoyLater
	release
	end

@ LOST CAVE's lost belongings (data/scripts/lost_cave_quest.inc)
FiveIsland_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_LOST_POCKET_WATCH, FiveIsland_EventScript_OldWomanLater
	msgbox FiveIsland_Text_OldWomanLost
	goto_if_set FLAG_FOUND_LOST_POCKET_WATCH, FiveIsland_EventScript_OldWomanGiveBack
	release
	end

FiveIsland_EventScript_OldWomanGiveBack::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playse SE_PIN
	msgbox LostCaveQuest_Text_GaveBackPocketWatch
	call EventScript_RestorePrevTextColor
	setflag FLAG_RETURNED_LOST_POCKET_WATCH
	msgbox FiveIsland_Text_OldWomanThanks
	call LostCaveQuest_EventScript_CheckAllReturned
	release
	end

FiveIsland_EventScript_OldWomanLater::
	msgbox FiveIsland_Text_OldWomanLater
	release
	end
