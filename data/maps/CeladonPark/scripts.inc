CeladonPark_MapScripts::
	.byte 0


CeladonPark_EventScript_ParkSign::
# 5 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ParkSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_GrassSign::
# 10 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_GrassSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_TrainerTips::
# 15 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_TrainerTips_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_ParkSign_Text_0:
# 5 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON PARK\p"
	.string "A place to walk, rest and meet\n"
	.string "POKéMON. Please use the trash cans!$"

CeladonPark_EventScript_GrassSign_Text_0:
# 10 "data/maps/CeladonPark/scripts.pory"
	.string "CAUTION!\p"
	.string "Wild POKéMON make their homes in\n"
	.string "the tall grass.$"

CeladonPark_EventScript_TrainerTips_Text_0:
# 15 "data/maps/CeladonPark/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "The grass north of the pond grows\n"
	.string "taller than a person. Listen for a\l"
	.string "rustle!$"
