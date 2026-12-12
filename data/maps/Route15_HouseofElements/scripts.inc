Route15_HouseofElements_MapScripts::
	.byte 0


IcePunchMan::
# 6 "data/maps/Route15_HouseofElements/scripts.pory"
	lock
# 7 "data/maps/Route15_HouseofElements/scripts.pory"
	faceplayer
# 8 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox IcePunchMan_Text_0, MSGBOX_YESNO
# 9 "data/maps/Route15_HouseofElements/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq IcePunchMan_2
IcePunchMan_1:
# 12 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox IcePunchMan_Text_1
# 13 "data/maps/Route15_HouseofElements/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_ICE_PUNCH
# 14 "data/maps/Route15_HouseofElements/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 15 "data/maps/Route15_HouseofElements/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq IcePunchMan_5
IcePunchMan_4:
# 18 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchTaught
	end

IcePunchMan_2:
# 10 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchDeclined
	goto IcePunchMan_1

IcePunchMan_5:
# 16 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchDeclined
	goto IcePunchMan_4


EventScript_IcePunchDeclined::
# 23 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox EventScript_IcePunchDeclined_Text_0
# 24 "data/maps/Route15_HouseofElements/scripts.pory"
	release
	end


EventScript_IcePunchTaught::
# 29 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox EventScript_IcePunchTaught_Text_0
# 30 "data/maps/Route15_HouseofElements/scripts.pory"
	release
	end


FirePunchMan::
# 35 "data/maps/Route15_HouseofElements/scripts.pory"
	lock
# 36 "data/maps/Route15_HouseofElements/scripts.pory"
	faceplayer
# 37 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox FirePunchMan_Text_0, MSGBOX_YESNO
# 38 "data/maps/Route15_HouseofElements/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq FirePunchMan_2
FirePunchMan_1:
# 41 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox IcePunchMan_Text_1
# 42 "data/maps/Route15_HouseofElements/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_FIRE_PUNCH
# 43 "data/maps/Route15_HouseofElements/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 44 "data/maps/Route15_HouseofElements/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FirePunchMan_5
FirePunchMan_4:
# 47 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_FirePunchTaught
	end

FirePunchMan_2:
# 39 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchDeclined
	goto FirePunchMan_1

FirePunchMan_5:
# 45 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchDeclined
	goto FirePunchMan_4


EventScript_FirePunchTaught::
# 52 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox EventScript_FirePunchTaught_Text_0
# 53 "data/maps/Route15_HouseofElements/scripts.pory"
	release
	end


ThunderPunchMan::
# 58 "data/maps/Route15_HouseofElements/scripts.pory"
	lock
# 59 "data/maps/Route15_HouseofElements/scripts.pory"
	faceplayer
# 60 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox ThunderPunchMan_Text_0, MSGBOX_YESNO
# 61 "data/maps/Route15_HouseofElements/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ThunderPunchMan_2
ThunderPunchMan_1:
# 64 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox IcePunchMan_Text_1
# 65 "data/maps/Route15_HouseofElements/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_THUNDER_PUNCH
# 66 "data/maps/Route15_HouseofElements/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 67 "data/maps/Route15_HouseofElements/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq ThunderPunchMan_5
ThunderPunchMan_4:
# 70 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_ThunderPunchTaught
	end

ThunderPunchMan_2:
# 62 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchDeclined
	goto ThunderPunchMan_1

ThunderPunchMan_5:
# 68 "data/maps/Route15_HouseofElements/scripts.pory"
	goto EventScript_IcePunchDeclined
	goto ThunderPunchMan_4


EventScript_ThunderPunchTaught::
# 75 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox EventScript_ThunderPunchTaught_Text_0
# 76 "data/maps/Route15_HouseofElements/scripts.pory"
	release
	end


ElementalLady::
# 81 "data/maps/Route15_HouseofElements/scripts.pory"
	lock
# 82 "data/maps/Route15_HouseofElements/scripts.pory"
	faceplayer
# 83 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox ElementalLady_Text_0
# 84 "data/maps/Route15_HouseofElements/scripts.pory"
	release
	end


ElementalKid::
# 89 "data/maps/Route15_HouseofElements/scripts.pory"
	lock
# 90 "data/maps/Route15_HouseofElements/scripts.pory"
	faceplayer
# 91 "data/maps/Route15_HouseofElements/scripts.pory"
	msgbox ElementalKid_Text_0
# 92 "data/maps/Route15_HouseofElements/scripts.pory"
	release
	end


IcePunchMan_Text_0:
# 8 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "The elements speak to me! They say\n"
	.string "ICE is the most formidable of all.\p"
	.string "To prove the superiority of ICE,\n"
	.string "allow me to teach one of your\l"
	.string "POKéMON ICE PUNCH!$"

IcePunchMan_Text_1:
# 12 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "Excellent! Which POKéMON shall I\n"
	.string "teach?$"

EventScript_IcePunchDeclined_Text_0:
# 23 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "Very well! Return whenever you wish\n"
	.string "to embrace the elements!$"

EventScript_IcePunchTaught_Text_0:
# 29 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "Use this move well. It was passed\n"
	.string "down to me by the masters of the\l"
	.string "{COLOR BLUE}{SHADOW LIGHT_BLUE}LIN KUEI TEMPLE.$"

FirePunchMan_Text_0:
# 37 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "The elements speak to me! They say\n"
	.string "FIRE is the most formidable of all.\p"
	.string "To prove the superiority of FIRE,\n"
	.string "allow me to teach one of your\l"
	.string "POKéMON FIRE PUNCH!$"

EventScript_FirePunchTaught_Text_0:
# 52 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "Use this move well. It was passed\n"
	.string "down to me by the masters of the\l"
	.string "{COLOR RED}{SHADOW LIGHT_RED}SHIRAI RYU FIRE GARDEN.$"

ThunderPunchMan_Text_0:
# 60 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "The elements speak to me! They say\n"
	.string "ELECTRICITY is the most formidable\l"
	.string "of all.\p"
	.string "To prove the superiority of\n"
	.string "ELECTRICITY, allow me to teach one\l"
	.string "of your POKéMON THUNDERPUNCH!$"

EventScript_ThunderPunchTaught_Text_0:
# 75 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "Use this move well. It was passed\n"
	.string "down to me by the masters of the\l"
	.string "{COLOR BLUE}{SHADOW LIGHT_BLUE}SKY TEMPLE.$"

ElementalLady_Text_0:
# 83 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "They meditate for hours, then shout\n"
	.string "“FIRE PUNCH!” or “ICE PUNCH!” and\l"
	.string "punch the wall.\p"
	.string "I don't get it either…$"

ElementalKid_Text_0:
# 91 "data/maps/Route15_HouseofElements/scripts.pory"
	.string "The BLACK BELTS here say they\n"
	.string "trained at places like the LIN KUEI\l"
	.string "TEMPLE and the SHIRAI RYU FIRE\l"
	.string "GARDEN.\p"
	.string "I've never heard of either of them.$"
