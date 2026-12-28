FiveIsland_House2_MapScripts::
	.byte 0

FiveIsland_House2_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_FIVE_ISLAND_ROCKETS, FiveIsland_House2_EventScript_OldManRocketsGone
	msgbox FiveIsland_House2_Text_MeadowBelongedToFamily
	release
	end

FiveIsland_House2_EventScript_OldManRocketsGone::
	msgbox FiveIsland_House2_Text_ThugsClearedOut
	release
	end
