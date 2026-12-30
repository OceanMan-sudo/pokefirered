CeladonPark_Gatehouse_MapScripts::
	.byte 0


CeladonPark_Gatehouse_EventScript_Attendant::
# 5 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 6 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 7 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_0
# 8 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_OldMan::
# 13 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 14 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 15 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_OldMan_Text_0
# 16 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_Attendant_Text_0:
# 7 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Welcome to CELADON PARK! We're\n"
	.string "open day and night, so please\l"
	.string "take your time.$"

CeladonPark_Gatehouse_EventScript_OldMan_Text_0:
# 15 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "I walk around the pond every single\n"
	.string "day. Then I sit down here for\l"
	.string "twice as long.$"
