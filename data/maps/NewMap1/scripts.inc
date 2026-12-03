NewMap1_MapScripts::
	.byte 0


VermilionCity_SurgeHype::
# 3 "data/maps/NewMap1/scripts.pory"
	lock
# 4 "data/maps/NewMap1/scripts.pory"
	faceplayer
# 5 "data/maps/NewMap1/scripts.pory"
	msgbox VermilionCity_SurgeHype_Text_0
# 6 "data/maps/NewMap1/scripts.pory"
	release
	end


VermilionCity_SurgeAdvice::
# 12 "data/maps/NewMap1/scripts.pory"
	lock
# 13 "data/maps/NewMap1/scripts.pory"
	faceplayer
# 14 "data/maps/NewMap1/scripts.pory"
	msgbox VermilionCity_SurgeAdvice_Text_0
# 15 "data/maps/NewMap1/scripts.pory"
	release
	end


VermilionCity_HiddenTruck::
# 20 "data/maps/NewMap1/scripts.pory"
	lock
# 21 "data/maps/NewMap1/scripts.pory"
	faceplayer
# 22 "data/maps/NewMap1/scripts.pory"
	msgbox VermilionCity_HiddenTruck_Text_0
# 23 "data/maps/NewMap1/scripts.pory"
	release
	end


VermilionSpearow::
# 28 "data/maps/NewMap1/scripts.pory"
	lock
# 29 "data/maps/NewMap1/scripts.pory"
	faceplayer
# 30 "data/maps/NewMap1/scripts.pory"
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
# 31 "data/maps/NewMap1/scripts.pory"
	delay 40
# 32 "data/maps/NewMap1/scripts.pory"
	msgbox VermilionSpearow_Text_0
# 33 "data/maps/NewMap1/scripts.pory"
	release
	end


VermilionCity_NewMap1_TV::
# 38 "data/maps/NewMap1/scripts.pory"
	msgbox VermilionCity_NewMap1_TV_Text_0, MSGBOX_SIGN
	end


VermilionCity_SurgeHype_Text_0:
# 5 "data/maps/NewMap1/scripts.pory"
	.string "You're taking on LT. SURGE? Good\n"
	.string "luck! His LANTURN is really tough!$"

VermilionCity_SurgeAdvice_Text_0:
# 14 "data/maps/NewMap1/scripts.pory"
	.string "Think you can beat LT. SURGE with\n"
	.string "just a DIGLETT? His POKéMON have\l"
	.string "a few tricks up their sleeves.\p"
	.string "Don't rely on GROUND types alone! I'd\n"
	.string "bring some CHERI BERRIES, too.\p"
	.string "Also, some of his POKéMON wear a\n"
	.string "FOCUS BAND. They might hang on\l"
	.string "when you least expect it!$"

VermilionCity_HiddenTruck_Text_0:
# 22 "data/maps/NewMap1/scripts.pory"
	.string "I heard there's a truck hidden down\n"
	.string "by the dock. It's really hard to\l"
	.string "get to, though…$"

VermilionSpearow_Text_0:
# 32 "data/maps/NewMap1/scripts.pory"
	.string "SPARR!$"

VermilionCity_NewMap1_TV_Text_0:
# 38 "data/maps/NewMap1/scripts.pory"
	.string "Two giant robots are battling in\n"
	.string "outer space! The red one appears\l"
	.string "to be moving three times faster\l"
	.string "than the other.\p"
	.string "A young pilot is reluctant to get\n"
	.string "back into his robot.\p"
	.string "…It's a science fiction anime!$"
