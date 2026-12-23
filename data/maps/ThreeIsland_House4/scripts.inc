ThreeIsland_House4_MapScripts::
	.byte 0

ThreeIsland_House4_EventScript_BaldingMan::
	msgbox ThreeIsland_House4_Text_GhostsInBerryForest, MSGBOX_NPC
	end

ThreeIsland_House4_EventScript_LittleBoy::
	msgbox ThreeIsland_House4_Text_PapaKeepsLyingToMe, MSGBOX_NPC
	end

ThreeIsland_House4_EventScript_Bookcase::
	playbgm MUS_LAVENDER, 0
	msgbox ThreeIsland_House4_Text_Bookcase, MSGBOX_SIGN
	fadedefaultbgm
	end
