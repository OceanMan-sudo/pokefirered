CinnabarBeach_House_MapScripts::
	.byte 0


CinnabarBeach_House_EventScript_Victor::
# 9 "data/maps/CinnabarBeach_House/scripts.pory"
	lock
# 10 "data/maps/CinnabarBeach_House/scripts.pory"
	faceplayer
# 11 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_VICTOR, 0
	goto_if_eq CinnabarBeach_House_EventScript_Victor_2
CinnabarBeach_House_EventScript_Victor_1:
# 15 "data/maps/CinnabarBeach_House/scripts.pory"
	specialvar VAR_RESULT, Victor_CheckPikachu
# 16 "data/maps/CinnabarBeach_House/scripts.pory"
	switch VAR_RESULT
# 17 "data/maps/CinnabarBeach_House/scripts.pory"
	case 0, CinnabarBeach_House_EventScript_Victor_6
# 19 "data/maps/CinnabarBeach_House/scripts.pory"
	case 1, CinnabarBeach_House_EventScript_Victor_7
# 21 "data/maps/CinnabarBeach_House/scripts.pory"
	case 2, CinnabarBeach_House_EventScript_Victor_8
CinnabarBeach_House_EventScript_Victor_4:
# 24 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 25 "data/maps/CinnabarBeach_House/scripts.pory"
	release
	end

CinnabarBeach_House_EventScript_Victor_2:
# 12 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_0
# 13 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_VICTOR, 1
	goto CinnabarBeach_House_EventScript_Victor_1

CinnabarBeach_House_EventScript_Victor_6:
# 18 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_1
	goto CinnabarBeach_House_EventScript_Victor_4

CinnabarBeach_House_EventScript_Victor_7:
# 20 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Victor_Text_2
	goto CinnabarBeach_House_EventScript_Victor_4

CinnabarBeach_House_EventScript_Victor_8:
# 22 "data/maps/CinnabarBeach_House/scripts.pory"
	goto CinnabarBeach_House_EventScript_OfferRide
	goto CinnabarBeach_House_EventScript_Victor_4


CinnabarBeach_House_EventScript_OfferRide::
# 30 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_VICTOR, 2
	goto_if_lt CinnabarBeach_House_EventScript_OfferRide_2
# 41 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_3, MSGBOX_YESNO
CinnabarBeach_House_EventScript_OfferRide_1:
# 43 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_House_EventScript_OfferRide_6
# 48 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_5
# 49 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 50 "data/maps/CinnabarBeach_House/scripts.pory"
	fadescreen FADE_TO_BLACK
# 51 "data/maps/CinnabarBeach_House/scripts.pory"
	special PlaySurfingPikachu
# 52 "data/maps/CinnabarBeach_House/scripts.pory"
	waitstate
# 53 "data/maps/CinnabarBeach_House/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 54 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CinnabarBeach_House_EventScript_OfferRide_9
# 57 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_7
CinnabarBeach_House_EventScript_OfferRide_8:
# 59 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_TEMP_1, 0
	goto_if_gt CinnabarBeach_House_EventScript_OfferRide_13
CinnabarBeach_House_EventScript_OfferRide_12:
# 62 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 63 "data/maps/CinnabarBeach_House/scripts.pory"
	release
	end

CinnabarBeach_House_EventScript_OfferRide_2:
# 31 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_0
# 32 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 33 "data/maps/CinnabarBeach_House/scripts.pory"
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
# 34 "data/maps/CinnabarBeach_House/scripts.pory"
	applymovement 2, CinnabarBeach_House_Movement_PukaHops
# 35 "data/maps/CinnabarBeach_House/scripts.pory"
	waitmovement 2
# 36 "data/maps/CinnabarBeach_House/scripts.pory"
	waitmoncry
# 37 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_1
# 38 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_VICTOR, 2
# 39 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_2, MSGBOX_YESNO
	goto CinnabarBeach_House_EventScript_OfferRide_1

CinnabarBeach_House_EventScript_OfferRide_6:
# 44 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_4
# 45 "data/maps/CinnabarBeach_House/scripts.pory"
	release
	end

CinnabarBeach_House_EventScript_OfferRide_9:
# 55 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OfferRide_Text_6
	goto CinnabarBeach_House_EventScript_OfferRide_8

CinnabarBeach_House_EventScript_OfferRide_13:
# 60 "data/maps/CinnabarBeach_House/scripts.pory"
	call CinnabarBeach_House_EventScript_Prize
	goto CinnabarBeach_House_EventScript_OfferRide_12


CinnabarBeach_House_EventScript_Prize::
# 74 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_TEMP_1, 5000
	goto_if_ge CinnabarBeach_House_EventScript_Prize_2
# 77 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_TEMP_1, 3500
	goto_if_ge CinnabarBeach_House_EventScript_Prize_3
# 80 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_TEMP_1, 2500
	goto_if_ge CinnabarBeach_House_EventScript_Prize_4
# 84 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_TEMP_2, ITEM_ORAN_BERRY
# 85 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Prize_Text_3
CinnabarBeach_House_EventScript_Prize_1:
# 87 "data/maps/CinnabarBeach_House/scripts.pory"
	checkitemspace VAR_TEMP_2, 1
# 88 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarBeach_House_EventScript_Prize_10
# 92 "data/maps/CinnabarBeach_House/scripts.pory"
	giveitem VAR_TEMP_2
	return

CinnabarBeach_House_EventScript_Prize_2:
# 75 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_TEMP_2, ITEM_STARF_BERRY
# 76 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Prize_Text_0
	goto CinnabarBeach_House_EventScript_Prize_1

CinnabarBeach_House_EventScript_Prize_3:
# 78 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_TEMP_2, ITEM_SITRUS_BERRY
# 79 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Prize_Text_1
	goto CinnabarBeach_House_EventScript_Prize_1

CinnabarBeach_House_EventScript_Prize_4:
# 81 "data/maps/CinnabarBeach_House/scripts.pory"
	setvar VAR_TEMP_2, ITEM_LUM_BERRY
# 82 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Prize_Text_2
	goto CinnabarBeach_House_EventScript_Prize_1

CinnabarBeach_House_EventScript_Prize_10:
# 89 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Prize_Text_4
	return


# 96 "data/maps/CinnabarBeach_House/scripts.pory"
CinnabarBeach_House_Movement_PukaHops:
# 97 "data/maps/CinnabarBeach_House/scripts.pory"
	jump_in_place_down
# 98 "data/maps/CinnabarBeach_House/scripts.pory"
	jump_in_place_down
	step_end

CinnabarBeach_House_EventScript_Puka::
# 102 "data/maps/CinnabarBeach_House/scripts.pory"
	lock
# 103 "data/maps/CinnabarBeach_House/scripts.pory"
	faceplayer
# 104 "data/maps/CinnabarBeach_House/scripts.pory"
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
# 105 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Puka_Text_0
# 106 "data/maps/CinnabarBeach_House/scripts.pory"
	waitmoncry
# 107 "data/maps/CinnabarBeach_House/scripts.pory"
	closemessage
# 108 "data/maps/CinnabarBeach_House/scripts.pory"
	release
	end


CinnabarBeach_House_EventScript_JansBoard::
# 113 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_JansBoard_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_PukasBoard::
# 119 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_PukasBoard_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_OldPhoto::
# 124 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_OldPhoto_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_NewPhoto::
# 129 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_NewPhoto_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_Tip1::
# 134 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Tip1_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_Tip2::
# 139 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_Tip2_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_ScoreBoard::
# 144 "data/maps/CinnabarBeach_House/scripts.pory"
	compare VAR_SURF_HIGH_SCORE, 0
	goto_if_eq CinnabarBeach_House_EventScript_ScoreBoard_2
# 148 "data/maps/CinnabarBeach_House/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_SURF_HIGH_SCORE
# 149 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_ScoreBoard_Text_1, MSGBOX_SIGN
	end

CinnabarBeach_House_EventScript_ScoreBoard_2:
# 145 "data/maps/CinnabarBeach_House/scripts.pory"
	msgbox CinnabarBeach_House_EventScript_ScoreBoard_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_House_EventScript_Victor_Text_0:
# 12 "data/maps/CinnabarBeach_House/scripts.pory"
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
# 18 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Next one's 20 years away, but there\n"
	.string "are always good waves on this\l"
	.string "beach.\p"
	.string "Bring me a PIKACHU that knows SURF,\n"
	.string "and I'll show you how it's done!$"

CinnabarBeach_House_EventScript_Victor_Text_2:
# 20 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Hey, that's a fine PIKACHU! It has\n"
	.string "surfer's feet, I can tell.\p"
	.string "Teach it SURF, and the two of you\n"
	.string "can hit the waves!$"

CinnabarBeach_House_EventScript_OfferRide_Text_0:
# 31 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Whoa! Your PIKACHU knows SURF? I\n"
	.string "thought PUKA was the only one!$"

CinnabarBeach_House_EventScript_OfferRide_Text_1:
# 37 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "PUKA: Pika pika!$"

CinnabarBeach_House_EventScript_OfferRide_Text_2:
# 39 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Then the waves are all yours! Want\n"
	.string "to give it a go?$"

CinnabarBeach_House_EventScript_OfferRide_Text_3:
# 41 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Surf's up, {PLAYER}! Want to hit\n"
	.string "the waves?$"

CinnabarBeach_House_EventScript_OfferRide_Text_4:
# 44 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "No rush. The ocean isn't going\n"
	.string "anywhere.$"

CinnabarBeach_House_EventScript_OfferRide_Text_5:
# 48 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Cowabunga! Lean with LEFT and\n"
	.string "RIGHT, and land flat on the wave!$"

CinnabarBeach_House_EventScript_OfferRide_Text_6:
# 55 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Now THAT was surfing! That's going\n"
	.string "up on the wall!$"

CinnabarBeach_House_EventScript_OfferRide_Text_7:
# 57 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Not bad at all! The sea's always\n"
	.string "here if you want another go.$"

CinnabarBeach_House_EventScript_Prize_Text_0:
# 76 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "PUKA and I have never seen a ride\n"
	.string "like that! You get the best snack\l"
	.string "in the house!$"

CinnabarBeach_House_EventScript_Prize_Text_1:
# 79 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "That was totally rad! You've earned\n"
	.string "something special.$"

CinnabarBeach_House_EventScript_Prize_Text_2:
# 82 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Smooth ride! Here, have a snack.$"

CinnabarBeach_House_EventScript_Prize_Text_3:
# 85 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Surfing sure makes you hungry!\n"
	.string "Here, have a snack.$"

CinnabarBeach_House_EventScript_Prize_Text_4:
# 89 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "Whoa, you've got no room for it!\n"
	.string "Oh, well. More for PUKA!$"

CinnabarBeach_House_EventScript_Puka_Text_0:
# 105 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "PUKA: Pika!\p"
	.string "PUKA has one ear turned toward the\n"
	.string "sea…$"

CinnabarBeach_House_EventScript_JansBoard_Text_0:
# 113 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "An old surfboard, polished until it\n"
	.string "shines.\p"
	.string "The name JAN is carved into it.$"

CinnabarBeach_House_EventScript_PukasBoard_Text_0:
# 119 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "A tiny surfboard. It's just the\n"
	.string "right size for a PIKACHU!$"

CinnabarBeach_House_EventScript_OldPhoto_Text_0:
# 124 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "A photo of a young VICTOR beside a\n"
	.string "famous surfer named JAN.\p"
	.string "“You can do it too. Keep the\n"
	.string "board. -JAN”$"

CinnabarBeach_House_EventScript_NewPhoto_Text_0:
# 129 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "It's VICTOR and PUKA on top of a\n"
	.string "tall rock in the sea, next to two\l"
	.string "flags.\p"
	.string "One is old and faded. The other is\n"
	.string "brand-new!$"

CinnabarBeach_House_EventScript_Tip1_Text_0:
# 134 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "SURFING TIP 1!\p"
	.string "Flip in the air! One is good, more\n"
	.string "in a row are better.$"

CinnabarBeach_House_EventScript_Tip2_Text_0:
# 139 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "SURFING TIP 2!\p"
	.string "Mix flips in both directions for a\n"
	.string "totally rad score!$"

CinnabarBeach_House_EventScript_ScoreBoard_Text_0:
# 145 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "There's no score here yet. The\n"
	.string "chalk is ready!$"

CinnabarBeach_House_EventScript_ScoreBoard_Text_1:
# 149 "data/maps/CinnabarBeach_House/scripts.pory"
	.string "BEST RIDE: {STR_VAR_1}$"
