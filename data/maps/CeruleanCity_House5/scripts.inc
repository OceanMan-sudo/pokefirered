CeruleanCity_House5_MapScripts::
	.byte 0

CeruleanCity_House5_EventScript_BerryPowderMan::
	goto_if_questlog EventScript_ReleaseEnd
	lock
	faceplayer
	msgbox CeruleanCity_House5_Text_NoOneCrushesBerries
	message CeruleanCity_House5_Text_CareToBuyMedicine
	waitmessage
	pokemart CeruleanCity_House5_Items
	msgbox CeruleanCity_House5_Text_MindTheTaste
	release
	end

	.align 2
CeruleanCity_House5_Items::
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	.2byte ITEM_NONE
	release
	end

CeruleanCity_House5_EventScript_Woman::
	msgbox CeruleanCity_House5_Text_HerbsAreCheapButBitter, MSGBOX_NPC
	end

CeruleanCity_House5_EventScript_BerryCrushNotice::
	msgbox CeruleanCity_House5_Text_BerryCrushingDiscontinued, MSGBOX_SIGN
	end
