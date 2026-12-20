# 7 "data/maps/StrangeCave_B4F/scripts.pory"

# 8 "data/maps/StrangeCave_B4F/scripts.pory"
StrangeCave_B4F_MapScripts::
# 9 "data/maps/StrangeCave_B4F/scripts.pory"
	.byte 0

StrangeCave_B4F_EventScript_Hiker::
# 13 "data/maps/StrangeCave_B4F/scripts.pory"
	lock
# 14 "data/maps/StrangeCave_B4F/scripts.pory"
	faceplayer
# 15 "data/maps/StrangeCave_B4F/scripts.pory"
	goto_if_unset FLAG_TEMP_2, StrangeCave_B4F_EventScript_Hiker_2
# 19 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_Hiker_Text_1
StrangeCave_B4F_EventScript_Hiker_1:
# 21 "data/maps/StrangeCave_B4F/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, StrangeCave_B4F_EventScript_Hiker_6
StrangeCave_B4F_EventScript_Hiker_5:
# 24 "data/maps/StrangeCave_B4F/scripts.pory"
	checkpartymove MOVE_STRENGTH
# 25 "data/maps/StrangeCave_B4F/scripts.pory"
	compare VAR_RESULT, PARTY_SIZE
	goto_if_eq StrangeCave_B4F_EventScript_Hiker_9
StrangeCave_B4F_EventScript_Hiker_8:
# 28 "data/maps/StrangeCave_B4F/scripts.pory"
	bufferpartymonnick STR_VAR_1, VAR_RESULT
# 29 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_Hiker_Text_2, MSGBOX_YESNO
# 30 "data/maps/StrangeCave_B4F/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq StrangeCave_B4F_EventScript_Hiker_12
# 35 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_Hiker_Text_4
# 36 "data/maps/StrangeCave_B4F/scripts.pory"
	closemessage
# 37 "data/maps/StrangeCave_B4F/scripts.pory"
	playse SE_M_STRENGTH
# 38 "data/maps/StrangeCave_B4F/scripts.pory"
	waitse
# 39 "data/maps/StrangeCave_B4F/scripts.pory"
	setflag FLAG_STRANGE_CAVE_HIKER_RESCUED
# 40 "data/maps/StrangeCave_B4F/scripts.pory"
	warp MAP_ROUTE21_SOUTH, 30, 24
# 41 "data/maps/StrangeCave_B4F/scripts.pory"
	waitstate
	end

StrangeCave_B4F_EventScript_Hiker_2:
# 16 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_Hiker_Text_0
# 17 "data/maps/StrangeCave_B4F/scripts.pory"
	setflag FLAG_TEMP_2
	goto StrangeCave_B4F_EventScript_Hiker_1

StrangeCave_B4F_EventScript_Hiker_6:
# 22 "data/maps/StrangeCave_B4F/scripts.pory"
	goto StrangeCave_B4F_EventScript_HikerNoStrength
	goto StrangeCave_B4F_EventScript_Hiker_5

StrangeCave_B4F_EventScript_Hiker_9:
# 26 "data/maps/StrangeCave_B4F/scripts.pory"
	goto StrangeCave_B4F_EventScript_HikerNoStrength
	goto StrangeCave_B4F_EventScript_Hiker_8

StrangeCave_B4F_EventScript_Hiker_12:
# 31 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_Hiker_Text_3
# 32 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_HikerNoStrength::
# 46 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_HikerNoStrength_Text_0
# 47 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMimeCry::
# 52 "data/maps/StrangeCave_B4F/scripts.pory"
	lock
# 53 "data/maps/StrangeCave_B4F/scripts.pory"
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
# 54 "data/maps/StrangeCave_B4F/scripts.pory"
	waitmoncry
	return


StrangeCave_B4F_EventScript_MrMime1::
# 59 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 60 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime1_Text_0
# 61 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime2::
# 66 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 67 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime2_Text_0
# 68 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime3::
# 73 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 74 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime3_Text_0
# 75 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime4::
# 80 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 81 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime4_Text_0
# 82 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime5::
# 87 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 88 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime5_Text_0
# 89 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime6::
# 94 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 95 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime6_Text_0
# 96 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime7::
# 101 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 102 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime7_Text_0
# 103 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime8::
# 108 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 109 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime8_Text_0
# 110 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_MrMime9::
# 115 "data/maps/StrangeCave_B4F/scripts.pory"
	call StrangeCave_B4F_EventScript_MrMimeCry
# 116 "data/maps/StrangeCave_B4F/scripts.pory"
	msgbox StrangeCave_B4F_EventScript_MrMime9_Text_0
# 117 "data/maps/StrangeCave_B4F/scripts.pory"
	release
	end


StrangeCave_B4F_EventScript_Hiker_Text_0:
# 16 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "Wh-who's there?! …Oh, thank\n"
	.string "goodness. A real person. Not one\l"
	.string "of… THEM.\p"
	.string "I don't even know where I am. I was\n"
	.string "walking along the coast, and the\l"
	.string "ground just gave way. I fell, and\l"
	.string "I landed here.\p"
	.string "I twisted my ankle in the fall.\n"
	.string "There's no way I can climb those\l"
	.string "ladders like this.\p"
	.string "And these MR. MIME… They haven't\n"
	.string "moved. Not once. They just stand\l"
	.string "there, pressing on walls that\l"
	.string "aren't there.\p"
	.string "Please… if you had a strong\n"
	.string "POKéMON, it could carry me out of\l"
	.string "here.$"

StrangeCave_B4F_EventScript_Hiker_Text_1:
# 19 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "Please… if you had a strong\n"
	.string "POKéMON, it could carry me out of\l"
	.string "here.$"

StrangeCave_B4F_EventScript_Hiker_Text_2:
# 29 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "Is that a POKéMON that can use\n"
	.string "STRENGTH? Could it carry me out\l"
	.string "of here? Please!$"

StrangeCave_B4F_EventScript_Hiker_Text_3:
# 31 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "You're just going to leave me\n"
	.string "here?! …Please… PLEASE change\l"
	.string "your mind!$"

StrangeCave_B4F_EventScript_Hiker_Text_4:
# 35 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "{STR_VAR_1} hoisted the HIKER\n"
	.string "onto its back!$"

StrangeCave_B4F_EventScript_HikerNoStrength_Text_0:
# 46 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "You don't have a POKéMON that can\n"
	.string "use STRENGTH? …Please, come back\l"
	.string "for me. Don't leave me down here\l"
	.string "with them!$"

StrangeCave_B4F_EventScript_MrMime1_Text_0:
# 60 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME is pressing against an\n"
	.string "invisible wall.$"

StrangeCave_B4F_EventScript_MrMime2_Text_0:
# 67 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME stares at you without\n"
	.string "blinking.$"

StrangeCave_B4F_EventScript_MrMime3_Text_0:
# 74 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME mimes climbing a ladder…\n"
	.string "upward.$"

StrangeCave_B4F_EventScript_MrMime4_Text_0:
# 81 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME slowly raises one finger to\n"
	.string "its lips.$"

StrangeCave_B4F_EventScript_MrMime5_Text_0:
# 88 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME mimes a twisted ankle.$"

StrangeCave_B4F_EventScript_MrMime6_Text_0:
# 95 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME mimes a hiker screaming.$"

StrangeCave_B4F_EventScript_MrMime7_Text_0:
# 102 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME mimes pulling on a rope…\n"
	.string "You feel a tug.$"

StrangeCave_B4F_EventScript_MrMime8_Text_0:
# 109 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME is miming someone falling\n"
	.string "from very, very high up.$"

StrangeCave_B4F_EventScript_MrMime9_Text_0:
# 116 "data/maps/StrangeCave_B4F/scripts.pory"
	.string "MR. MIME bows to you. Far too\n"
	.string "deeply.$"
