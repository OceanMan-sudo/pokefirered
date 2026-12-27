FourIsland_IcefallCave_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_IcefallCave_Entrance_OnTransition
	.byte 0

FourIsland_IcefallCave_Entrance_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE
	end

@ Blocks REGICE's room until LORELEI's scene in the back room, which sets FLAG_HIDE_ICEFALL_CAVE_ROCKETS
FourIsland_IcefallCave_Entrance_EventScript_RocketGuard::
	msgbox FourIsland_IcefallCave_Entrance_Text_RocketGuard, MSGBOX_NPC
	end

FourIsland_IcefallCave_Entrance_Text_RocketGuard::
	.string "Beat it, kid! This part of the\n"
	.string "cave belongs to TEAM ROCKET.\p"
	.string "The others are busy catching\n"
	.string "POKéMON in the back.\p"
	.string "Me, I'm stuck guarding some giant\n"
	.string "hunk of ice…\p"
	.string "I could swear it moved.$"
