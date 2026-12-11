Route14_MapScripts::
	.byte 0

Route14_EventScript_RouteSign::
	msgbox Route14_Text_RouteSign, MSGBOX_SIGN
	end

Route14_EventScript_CafePicnicker::
	msgbox Route14_Text_CafePicnicker, MSGBOX_NPC
	end

Route14_EventScript_RoostSign::
	msgbox Route14_Text_RoostSign, MSGBOX_SIGN
	end

Route14_EventScript_ItemSharpBeak::
	finditem ITEM_SHARP_BEAK
	end
