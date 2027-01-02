CinnabarBeach_House_MapScripts::
	.byte 0


CinnabarBeach_House_EventScript_Victor::
# 10 "data/maps/CinnabarBeach_House/scripts.pory"
	lock
# 11 "data/maps/CinnabarBeach_House/scripts.pory"
	faceplayer
# 12 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_VICTOR, 0
	goto_if_eq CinnabarBeach_House_EventScript_Victor_2
CinnabarBeach_House_EventScript_Victor_1:
# 16 "data/maps/CinnabarBeach_House/scripts.pory"
	specialvar VAR_RESULT, Victor_CheckPikachu
# 17 "data/maps/CinnabarBeach_House/scripts.pory"
	switch VAR_RESULT
# 18 "data/maps/CinnabarBeach_House/scripts.pory"
	case 0, CinnabarBeach_House_EventScript_Victor_6
# 20 "data/maps/CinnabarBeach_House/scripts.pory"
	case 1, CinnabarBeach_House_EventScript_Victor_7
# 22 "data/maps/CinnabarBeach_House/scripts.pory"
	case 2, CinnabarBeach_House_EventScript_Victor_8
CinnabarBeach_House_EventScript_Victor_4:
# 33 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 34 "data/maps/CinnabarBeach_House/scripts.pory"
	release
	end

CinnabarBeach_House_EventScript_Victor_2:
# 13 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_0
# 14 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_VICTOR, 1
	goto CinnabarBeach_House_EventScript_Victor_1

CinnabarBeach_House_EventScript_Victor_6:
# 19 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_1
	goto CinnabarBeach_House_EventScript_Victor_4

CinnabarBeach_House_EventScript_Victor_7:
# 21 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_2
	goto CinnabarBeach_House_EventScript_Victor_4

CinnabarBeach_House_EventScript_Victor_8:
# 23 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_3
# 24 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 25 "data/maps/CinnabarBeach_House/scripts.pory"
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
# 26 "data/maps/CinnabarBeach_House/scripts.pory"
	applymovement 2, CinnabarBeach_House_Movement_PukaHops
# 27 "data/maps/CinnabarBeach_House/scripts.pory"
	waitmovement 2
# 28 "data/maps/CinnabarBeach_House/scripts.pory"
	waitmoncry
# 29 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_4
# 31 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_5
	goto CinnabarBeach_House_EventScript_Victor_4


# 38 "data/maps/CinnabarBeach_House/scripts.pory"
CinnabarBeach_House_Movement_PukaHops:
# 39 "data/maps/CinnabarBeach_House/scripts.pory"
	jump_in_place_down
# 40 "data/maps/CinnabarBeach_House/scripts.pory"
	jump_in_place_down
	step_end

CinnabarBeach_House_EventScript_Puka::
# 44 "data/maps/CinnabarBeach_House/scripts.pory"
	lock
# 45 "data/maps/CinnabarBeach_House/scripts.pory"
	faceplayer
# 46 "data/maps/CinnabarBeach_House/scripts.pory"
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
# 47 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Puka_Text_0
# 48 "data/maps/CinnabarBeach_House/scripts.pory"
	waitmoncry
# 49 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 50 "data/maps/CinnabarBeach_House/scripts.pory"
	release
	end


CinnabarBeach_House_EventScript_JansBoard::
# 55 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_JansBoard_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_PukasBoard::
# 61 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_PukasBoard_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_OldPhoto::
# 66 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OldPhoto_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_NewPhoto::
# 71 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_NewPhoto_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_Tip1::
# 76 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Tip1_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_Tip2::
# 81 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Tip2_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_ScoreBoard::
# 87 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_ScoreBoard_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_Victor_Text_0:
# 13 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Well, hey there! You came all this\n"
	.string "way to see the waves?\p"
	.string "The name's VICTOR, and this little\n"
	.string "guy is PUKA. We've been surfing\l"
	.string "together for 20 years!\p"
	.string "We rode the biggest wave of them\n"
	.string "all, over by SEAFOAM ISLANDS.\l"
	.string "HUMUNGADUNGA! It only comes once\l"
	.string "every 20 years.\p"
	.string "The first time, it beat me. I was\n"
	.string "ready to give up surfing for\l"
	.string "good.\p"
	.string "Then I found PUKA, all alone on a\n"
	.string "tiny raft. He needed a friend, and\l"
	.string "so did I.\p"
	.string "So we waited 20 years for our\n"
	.string "second chance. And this time, we\l"
	.string "rode it all the way to the top!$"

CinnabarBeach_House_EventScript_Victor_Text_1:
# 19 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Next one's 20 years away, but there\n"
	.string "are always good waves on this\l"
	.string "beach.\p"
	.string "Bring me a PIKACHU that knows SURF,\n"
	.string "and I'll show you how it's done!$"

CinnabarBeach_House_EventScript_Victor_Text_2:
# 21 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Hey, that's a fine PIKACHU! It has\n"
	.string "surfer's feet, I can tell.\p"
	.string "Teach it SURF, and the two of you\n"
	.string "can hit the waves!$"

CinnabarBeach_House_EventScript_Victor_Text_3:
# 23 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Whoa! Your PIKACHU knows SURF? I\n"
	.string "thought PUKA was the only one!$"

CinnabarBeach_House_EventScript_Victor_Text_4:
# 29 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "PUKA: Pika pika!$"

CinnabarBeach_House_EventScript_Victor_Text_5:
# 31 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Too bad the sea's so calm today.\n"
	.string "Come back when the waves roll in,\l"
	.string "and we'll see what you two can do!$"

CinnabarBeach_House_EventScript_Puka_Text_0:
# 47 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "PUKA: Pika!\p"
	.string "PUKA has one ear turned toward the\n"
	.string "sea…$"

CinnabarBeach_House_EventScript_JansBoard_Text_0:
# 55 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "An old surfboard, polished until it\n"
	.string "shines.\p"
	.string "The name JAN is carved into it.$"

CinnabarBeach_House_EventScript_PukasBoard_Text_0:
# 61 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "A tiny surfboard. It's just the\n"
	.string "right size for a PIKACHU!$"

CinnabarBeach_House_EventScript_OldPhoto_Text_0:
# 66 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "A photo of a young VICTOR beside a\n"
	.string "famous surfer named JAN.\p"
	.string "“You can do it too. Keep the\n"
	.string "board. -JAN”$"

CinnabarBeach_House_EventScript_NewPhoto_Text_0:
# 71 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "It's VICTOR and PUKA on top of a\n"
	.string "tall rock in the sea, next to two\l"
	.string "flags.\p"
	.string "One is old and faded. The other is\n"
	.string "brand-new!$"

CinnabarBeach_House_EventScript_Tip1_Text_0:
# 76 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "SURFING TIP 1!\p"
	.string "Flip in the air! One is good, more\n"
	.string "in a row are better.$"

CinnabarBeach_House_EventScript_Tip2_Text_0:
# 81 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "SURFING TIP 2!\p"
	.string "Mix flips in both directions for a\n"
	.string "totally rad score!$"

CinnabarBeach_House_EventScript_ScoreBoard_Text_0:
# 87 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "There's no score here yet. The\n"
	.string "chalk is ready!$"
