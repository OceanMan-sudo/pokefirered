CinnabarBeach_MapScripts::
	.byte 0


CinnabarBeach_EventScript_Hiker::
# 8 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Beauty::
# 13 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerF::
# 18 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerM::
# 23 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerM_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_FatMan::
# 28 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_FatMan_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberF::
# 33 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberM::
# 38 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Sailor::
# 43 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerFWater::
# 48 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerFWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerMWater::
# 53 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Vendor::
# 59 "data/maps/CinnabarBeach/scripts.pory"
	lock
# 60 "data/maps/CinnabarBeach/scripts.pory"
	faceplayer
# 61 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_0
# 62 "data/maps/CinnabarBeach/scripts.pory"
	waitmessage
# 63 "data/maps/CinnabarBeach/scripts.pory"
	pokemart CinnabarBeach_Items_Stall
# 64 "data/maps/CinnabarBeach/scripts.pory"
	msgbox Text_PleaseComeAgain
# 65 "data/maps/CinnabarBeach/scripts.pory"
	release
	end


	.align 2
# 69 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Items_Stall:
# 70 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_FRESH_WATER
# 71 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 72 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_RAWST_BERRY
	.2byte ITEM_NONE

CinnabarBeach_EventScript_VolcanoSign::
# 76 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_VolcanoSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_BeachSign::
# 81 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_BeachSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_Hiker_Text_0:
# 8 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've climbed MT. MOON and MT.\n"
	.string "EMBER, but this mountain scares\l"
	.string "me.\p"
	.string "Every time it rumbles, I hear\n"
	.string "something roar back from the\l"
	.string "crater!$"

CinnabarBeach_EventScript_Beauty_Text_0:
# 13 "data/maps/CinnabarBeach/scripts.pory"
	.string "Flowers grow so well next to a\n"
	.string "volcano. The ash is good for the\l"
	.string "soil!$"

CinnabarBeach_EventScript_SwimmerF_Text_0:
# 18 "data/maps/CinnabarBeach/scripts.pory"
	.string "The sand here is always warm, even\n"
	.string "at night. The volcano heats it\l"
	.string "from below!$"

CinnabarBeach_EventScript_SwimmerM_Text_0:
# 23 "data/maps/CinnabarBeach/scripts.pory"
	.string "I was going to swim to Cinnabar and\n"
	.string "back today.\p"
	.string "Then I sat down. That was this\n"
	.string "morning.$"

CinnabarBeach_EventScript_FatMan_Text_0:
# 28 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sun, sand and a sea breeze! Who\n"
	.string "needs the SEVII ISLANDS?$"

CinnabarBeach_EventScript_TuberF_Text_0:
# 33 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a sand volcano! It's\n"
	.string "just like the real one, but mine\l"
	.string "doesn't growl.$"

CinnabarBeach_EventScript_TuberM_Text_0:
# 38 "data/maps/CinnabarBeach/scripts.pory"
	.string "My big sister says a giant POKéMON\n"
	.string "jumped right over the mountain!\p"
	.string "Nobody believes her…$"

CinnabarBeach_EventScript_Sailor_Text_0:
# 43 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sailors say a volcano is born\n"
	.string "wherever a certain POKéMON lets\l"
	.string "out its roar.\p"
	.string "Makes you wonder about this one,\n"
	.string "doesn't it?$"

CinnabarBeach_EventScript_SwimmerFWater_Text_0:
# 48 "data/maps/CinnabarBeach/scripts.pory"
	.string "Even the water is warm! It's like\n"
	.string "swimming in a bath.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_0:
# 53 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm not lost. I'm floating with a\n"
	.string "purpose.$"

CinnabarBeach_EventScript_Vendor_Text_0:
# 61 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hot day, isn't it? With a volcano\n"
	.string "next door, it always is!\p"
	.string "Cold drinks, juicy berries, and real\n"
	.string "CASTELIACONES from UNOVA!$"

CinnabarBeach_EventScript_VolcanoSign_Text_0:
# 76 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR VOLCANO\n"
	.string "DANGER! Falling rocks and hot lava!$"

CinnabarBeach_EventScript_BeachSign_Text_0:
# 81 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR BEACH\n"
	.string "The warmest sand in KANTO!$"
