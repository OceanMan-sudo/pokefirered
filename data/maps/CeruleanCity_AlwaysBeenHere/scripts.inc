CeruleanCity_AlwaysBeenHere_MapScripts::
	.byte 0


AlwaysBeenHere::
# 3 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	lock
# 4 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	faceplayer
# 5 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	msgbox AlwaysBeenHere_Text_0
# 6 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	release
	end


CeruleanCity_AlwaysBeenHere_EventScript_JustAHouse::
# 11 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	msgbox CeruleanCity_AlwaysBeenHere_EventScript_JustAHouse_Text_0, MSGBOX_NPC
	end


CeruleanCity_AlwaysBeenHere_EventScript_TV::
# 16 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	msgbox CeruleanCity_AlwaysBeenHere_EventScript_TV_Text_0, MSGBOX_SIGN
	end


AlwaysBeenHere_Text_0:
# 5 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	.string "This house here? Why, it's always\n"
	.string "been here! Who ever heard of a\l"
	.string "house without a door?$"

CeruleanCity_AlwaysBeenHere_EventScript_JustAHouse_Text_0:
# 11 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	.string "KANTO is really odd in a lot of ways.\n"
	.string "You can just barge into anyone's\l"
	.string "home, no questions asked, and\l"
	.string "expect the owners to give you\l"
	.string "something. That's what you're doing\l"
	.string "now, isn't it? Do you expect\l"
	.string "something from me? Well, I've got\l"
	.string "nothing. Sometimes a house is just\l"
	.string "a house!$"

CeruleanCity_AlwaysBeenHere_EventScript_TV_Text_0:
# 16 "data/maps/CeruleanCity_AlwaysBeenHere/scripts.pory"
	.string "A nice man with a perm haircut is\n"
	.string "painting a few happy trees.\p"
	.string "He's smacking the devil out of that\n"
	.string "brush!\p"
	.string "…It's a painting show!$"
