@ The SEVII ISLANDS BERRY HOUSE (owner, 28 December 2026): sells the 18 type damage reduction berries
SixIsland_House_MapScripts::
	.byte 0

SixIsland_House_EventScript_BerrySister::
	lock
	faceplayer
	message SixIsland_House_Text_Welcome
	waitmessage
	pokemart SixIsland_House_Mart
	msgbox SixIsland_House_Text_ComeAgain
	release
	end

	.align 2
SixIsland_House_Mart::
	.2byte ITEM_OCCA_BERRY
	.2byte ITEM_PASSHO_BERRY
	.2byte ITEM_WACAN_BERRY
	.2byte ITEM_RINDO_BERRY
	.2byte ITEM_YACHE_BERRY
	.2byte ITEM_CHOPLE_BERRY
	.2byte ITEM_KEBIA_BERRY
	.2byte ITEM_SHUCA_BERRY
	.2byte ITEM_COBA_BERRY
	.2byte ITEM_PAYAPA_BERRY
	.2byte ITEM_TANGA_BERRY
	.2byte ITEM_CHARTI_BERRY
	.2byte ITEM_KASIB_BERRY
	.2byte ITEM_HABAN_BERRY
	.2byte ITEM_COLBUR_BERRY
	.2byte ITEM_BABIRI_BERRY
	.2byte ITEM_CHILAN_BERRY
	.2byte ITEM_ROSELI_BERRY
	.2byte ITEM_NONE
	release
	end

SixIsland_House_EventScript_BerryExpert::
	msgbox SixIsland_House_Text_WhatBerriesDo, MSGBOX_NPC
	end

SixIsland_House_EventScript_WhiscashFan::
	msgbox SixIsland_House_Text_WhiscashRindoBerry, MSGBOX_NPC
	end

SixIsland_House_EventScript_Roselia::
	lock
	faceplayer
	playmoncry SPECIES_ROSELIA, CRY_MODE_NORMAL
	msgbox SixIsland_House_Text_Roselia
	waitmoncry
	release
	end
