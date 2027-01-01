GymChallenge_EventScript_TryShowBrock::
# 9 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_4
# 10 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryShowBrock_3
GymChallenge_EventScript_TryShowBrock_1:
	return

GymChallenge_EventScript_TryShowBrock_2:
# 11 "data/scripts/gym_challenge.pory"
	clearflag FLAG_TEMP_4
	goto GymChallenge_EventScript_TryShowBrock_1

GymChallenge_EventScript_TryShowBrock_3:
# 10 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM39_FROM_BROCK, GymChallenge_EventScript_TryShowBrock_2
	goto GymChallenge_EventScript_TryShowBrock_1


GymChallenge_EventScript_TryLeaveGymBrock::
# 17 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryLeaveGymBrock_3
GymChallenge_EventScript_TryLeaveGymBrock_1:
	return

GymChallenge_EventScript_TryLeaveGymBrock_2:
# 18 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymBrock_1

GymChallenge_EventScript_TryLeaveGymBrock_3:
# 17 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM39_FROM_BROCK, GymChallenge_EventScript_TryLeaveGymBrock_2
	goto GymChallenge_EventScript_TryLeaveGymBrock_1


GymChallenge_EventScript_Brock::
# 24 "data/scripts/gym_challenge.pory"
	lock
# 25 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, GymChallenge_EventScript_Brock_2
# 31 "data/scripts/gym_challenge.pory"
	faceplayer
# 32 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Brock_Text_1, MSGBOX_YESNO
# 33 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, NO
	goto_if_eq GymChallenge_EventScript_Brock_5
# 38 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Brock_Text_3
# 39 "data/scripts/gym_challenge.pory"
	closemessage
# 40 "data/scripts/gym_challenge.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_BROCK, GymChallenge_Text_BrockDefeat
# 41 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Brock_Text_4
# 42 "data/scripts/gym_challenge.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 43 "data/scripts/gym_challenge.pory"
	message GymChallenge_Text_GotBrockNumber
# 44 "data/scripts/gym_challenge.pory"
	waitmessage
# 45 "data/scripts/gym_challenge.pory"
	waitfanfare
# 46 "data/scripts/gym_challenge.pory"
	closemessage
# 47 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Brock_2:
# 26 "data/scripts/gym_challenge.pory"
	faceplayer
# 27 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Brock_Text_0
# 28 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Brock_5:
# 34 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Brock_Text_2
# 35 "data/scripts/gym_challenge.pory"
	release
	end


GymChallenge_EventScript_BrockGuide::
# 61 "data/scripts/gym_challenge.pory"
	goto_if_unset FLAG_TEMP_1, GymChallenge_EventScript_BrockGuide_2
# 61 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, GymChallenge_EventScript_BrockGuide_2
GymChallenge_EventScript_BrockGuide_1:
# 64 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_BrockGuide_Text_0
# 65 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_BrockGuide_2:
# 62 "data/scripts/gym_challenge.pory"
	goto GymGuy_EventScript_Champion
	goto GymChallenge_EventScript_BrockGuide_1


GymChallenge_EventScript_TryShowMisty::
# 72 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
# 73 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryShowMisty_3
GymChallenge_EventScript_TryShowMisty_1:
	return

GymChallenge_EventScript_TryShowMisty_2:
# 74 "data/scripts/gym_challenge.pory"
	clearflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryShowMisty_1

GymChallenge_EventScript_TryShowMisty_3:
# 73 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM03_FROM_MISTY, GymChallenge_EventScript_TryShowMisty_2
	goto GymChallenge_EventScript_TryShowMisty_1


GymChallenge_EventScript_TryLeaveGymMisty::
# 80 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryLeaveGymMisty_3
GymChallenge_EventScript_TryLeaveGymMisty_1:
	return

GymChallenge_EventScript_TryLeaveGymMisty_2:
# 81 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymMisty_1

GymChallenge_EventScript_TryLeaveGymMisty_3:
# 80 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM03_FROM_MISTY, GymChallenge_EventScript_TryLeaveGymMisty_2
	goto GymChallenge_EventScript_TryLeaveGymMisty_1


GymChallenge_EventScript_Misty::
# 87 "data/scripts/gym_challenge.pory"
	lock
# 88 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, GymChallenge_EventScript_Misty_2
# 94 "data/scripts/gym_challenge.pory"
	faceplayer
# 95 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Misty_Text_1, MSGBOX_YESNO
# 96 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, NO
	goto_if_eq GymChallenge_EventScript_Misty_5
# 101 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Misty_Text_3
# 102 "data/scripts/gym_challenge.pory"
	closemessage
# 103 "data/scripts/gym_challenge.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_MISTY, GymChallenge_Text_MistyDefeat
# 104 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Misty_Text_4
# 105 "data/scripts/gym_challenge.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 106 "data/scripts/gym_challenge.pory"
	message GymChallenge_Text_GotMistyNumber
# 107 "data/scripts/gym_challenge.pory"
	waitmessage
# 108 "data/scripts/gym_challenge.pory"
	waitfanfare
# 109 "data/scripts/gym_challenge.pory"
	closemessage
# 110 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Misty_2:
# 89 "data/scripts/gym_challenge.pory"
	faceplayer
# 90 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Misty_Text_0
# 91 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Misty_5:
# 97 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Misty_Text_2
# 98 "data/scripts/gym_challenge.pory"
	release
	end


GymChallenge_EventScript_MistyGuide::
# 124 "data/scripts/gym_challenge.pory"
	goto_if_unset FLAG_TEMP_1, GymChallenge_EventScript_MistyGuide_2
# 124 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, GymChallenge_EventScript_MistyGuide_2
GymChallenge_EventScript_MistyGuide_1:
# 127 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_MistyGuide_Text_0
# 128 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_MistyGuide_2:
# 125 "data/scripts/gym_challenge.pory"
	goto GymGuy_EventScript_Champion
	goto GymChallenge_EventScript_MistyGuide_1


GymChallenge_EventScript_TryShowLtSurge::
# 135 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
# 136 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryShowLtSurge_3
GymChallenge_EventScript_TryShowLtSurge_1:
	return

GymChallenge_EventScript_TryShowLtSurge_2:
# 137 "data/scripts/gym_challenge.pory"
	clearflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryShowLtSurge_1

GymChallenge_EventScript_TryShowLtSurge_3:
# 136 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM34_FROM_SURGE, GymChallenge_EventScript_TryShowLtSurge_2
	goto GymChallenge_EventScript_TryShowLtSurge_1


GymChallenge_EventScript_TryLeaveGymLtSurge::
# 143 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryLeaveGymLtSurge_3
GymChallenge_EventScript_TryLeaveGymLtSurge_1:
	return

GymChallenge_EventScript_TryLeaveGymLtSurge_2:
# 144 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymLtSurge_1

GymChallenge_EventScript_TryLeaveGymLtSurge_3:
# 143 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM34_FROM_SURGE, GymChallenge_EventScript_TryLeaveGymLtSurge_2
	goto GymChallenge_EventScript_TryLeaveGymLtSurge_1


GymChallenge_EventScript_LtSurge::
# 150 "data/scripts/gym_challenge.pory"
	lock
# 151 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, GymChallenge_EventScript_LtSurge_2
# 157 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurge_Text_1
# 158 "data/scripts/gym_challenge.pory"
	faceplayer
# 159 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurge_Text_2, MSGBOX_YESNO
# 160 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, NO
	goto_if_eq GymChallenge_EventScript_LtSurge_5
# 165 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurge_Text_4
# 166 "data/scripts/gym_challenge.pory"
	closemessage
# 167 "data/scripts/gym_challenge.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_LT_SURGE, GymChallenge_Text_LtSurgeDefeat
# 168 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurge_Text_5
# 169 "data/scripts/gym_challenge.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 170 "data/scripts/gym_challenge.pory"
	message GymChallenge_Text_GotLtSurgeNumber
# 171 "data/scripts/gym_challenge.pory"
	waitmessage
# 172 "data/scripts/gym_challenge.pory"
	waitfanfare
# 173 "data/scripts/gym_challenge.pory"
	closemessage
# 174 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_LtSurge_2:
# 152 "data/scripts/gym_challenge.pory"
	faceplayer
# 153 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurge_Text_0
# 154 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_LtSurge_5:
# 161 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurge_Text_3
# 162 "data/scripts/gym_challenge.pory"
	release
	end


GymChallenge_EventScript_LtSurgeGuide::
# 188 "data/scripts/gym_challenge.pory"
	goto_if_unset FLAG_TEMP_1, GymChallenge_EventScript_LtSurgeGuide_2
# 188 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, GymChallenge_EventScript_LtSurgeGuide_2
GymChallenge_EventScript_LtSurgeGuide_1:
# 191 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_LtSurgeGuide_Text_0
# 192 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_LtSurgeGuide_2:
# 189 "data/scripts/gym_challenge.pory"
	goto GymGuy_EventScript_Champion
	goto GymChallenge_EventScript_LtSurgeGuide_1


GymChallenge_EventScript_TryShowErika::
# 199 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_4
# 201 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryShowErika_4
GymChallenge_EventScript_TryShowErika_1:
	return

GymChallenge_EventScript_TryShowErika_2:
# 202 "data/scripts/gym_challenge.pory"
	clearflag FLAG_TEMP_4
	goto GymChallenge_EventScript_TryShowErika_1

GymChallenge_EventScript_TryShowErika_3:
# 201 "data/scripts/gym_challenge.pory"
	compare VAR_PAVILION_CHALLENGE, 0
	goto_if_eq GymChallenge_EventScript_TryShowErika_2
	goto GymChallenge_EventScript_TryShowErika_1

GymChallenge_EventScript_TryShowErika_4:
# 201 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM19_FROM_ERIKA, GymChallenge_EventScript_TryShowErika_3
	goto GymChallenge_EventScript_TryShowErika_1


GymChallenge_EventScript_TryLeaveGymErika::
# 208 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryLeaveGymErika_3
GymChallenge_EventScript_TryLeaveGymErika_1:
	return

GymChallenge_EventScript_TryLeaveGymErika_2:
# 209 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymErika_1

GymChallenge_EventScript_TryLeaveGymErika_3:
# 208 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM19_FROM_ERIKA, GymChallenge_EventScript_TryLeaveGymErika_2
	goto GymChallenge_EventScript_TryLeaveGymErika_1


GymChallenge_EventScript_Erika::
# 215 "data/scripts/gym_challenge.pory"
	lock
# 216 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, GymChallenge_EventScript_Erika_2
# 222 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Erika_Text_1
# 223 "data/scripts/gym_challenge.pory"
	faceplayer
# 224 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Erika_Text_2, MSGBOX_YESNO
# 225 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, NO
	goto_if_eq GymChallenge_EventScript_Erika_5
# 234 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Erika_Text_4
# 235 "data/scripts/gym_challenge.pory"
	closemessage
# 236 "data/scripts/gym_challenge.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_ERIKA, GymChallenge_Text_ErikaDefeat
# 237 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Erika_Text_5
# 238 "data/scripts/gym_challenge.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 239 "data/scripts/gym_challenge.pory"
	message GymChallenge_Text_GotErikaNumber
# 240 "data/scripts/gym_challenge.pory"
	waitmessage
# 241 "data/scripts/gym_challenge.pory"
	waitfanfare
# 242 "data/scripts/gym_challenge.pory"
	closemessage
# 243 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Erika_2:
# 217 "data/scripts/gym_challenge.pory"
	faceplayer
# 218 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Erika_Text_0
# 219 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Erika_5:
# 226 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Erika_Text_3
# 227 "data/scripts/gym_challenge.pory"
	closemessage
# 229 "data/scripts/gym_challenge.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
# 230 "data/scripts/gym_challenge.pory"
	waitmovement 0
# 231 "data/scripts/gym_challenge.pory"
	release
	end


GymChallenge_EventScript_TryShowKoga::
# 258 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
# 260 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryShowKoga_4
GymChallenge_EventScript_TryShowKoga_1:
	return

GymChallenge_EventScript_TryShowKoga_2:
# 261 "data/scripts/gym_challenge.pory"
	clearflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryShowKoga_1

GymChallenge_EventScript_TryShowKoga_3:
# 260 "data/scripts/gym_challenge.pory"
	compare VAR_PAVILION_CHALLENGE, 0
	goto_if_eq GymChallenge_EventScript_TryShowKoga_2
	goto GymChallenge_EventScript_TryShowKoga_1

GymChallenge_EventScript_TryShowKoga_4:
# 260 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM06_FROM_KOGA, GymChallenge_EventScript_TryShowKoga_3
	goto GymChallenge_EventScript_TryShowKoga_1


GymChallenge_EventScript_TryLeaveGymKoga::
# 267 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryLeaveGymKoga_3
GymChallenge_EventScript_TryLeaveGymKoga_1:
	return

GymChallenge_EventScript_TryLeaveGymKoga_2:
# 268 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymKoga_1

GymChallenge_EventScript_TryLeaveGymKoga_3:
# 267 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM06_FROM_KOGA, GymChallenge_EventScript_TryLeaveGymKoga_2
	goto GymChallenge_EventScript_TryLeaveGymKoga_1


GymChallenge_EventScript_Koga::
# 274 "data/scripts/gym_challenge.pory"
	lock
# 275 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, GymChallenge_EventScript_Koga_2
# 281 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Koga_Text_1
# 282 "data/scripts/gym_challenge.pory"
	faceplayer
# 283 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Koga_Text_2, MSGBOX_YESNO
# 284 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, NO
	goto_if_eq GymChallenge_EventScript_Koga_5
# 293 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Koga_Text_4
# 294 "data/scripts/gym_challenge.pory"
	closemessage
# 295 "data/scripts/gym_challenge.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_KOGA, GymChallenge_Text_KogaDefeat
# 296 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Koga_Text_5
# 297 "data/scripts/gym_challenge.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 298 "data/scripts/gym_challenge.pory"
	message GymChallenge_Text_GotKogaNumber
# 299 "data/scripts/gym_challenge.pory"
	waitmessage
# 300 "data/scripts/gym_challenge.pory"
	waitfanfare
# 301 "data/scripts/gym_challenge.pory"
	closemessage
# 302 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Koga_2:
# 276 "data/scripts/gym_challenge.pory"
	faceplayer
# 277 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Koga_Text_0
# 278 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Koga_5:
# 285 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Koga_Text_3
# 286 "data/scripts/gym_challenge.pory"
	closemessage
# 288 "data/scripts/gym_challenge.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
# 289 "data/scripts/gym_challenge.pory"
	waitmovement 0
# 290 "data/scripts/gym_challenge.pory"
	release
	end


GymChallenge_EventScript_KogaGuide::
# 316 "data/scripts/gym_challenge.pory"
	goto_if_unset FLAG_TEMP_1, GymChallenge_EventScript_KogaGuide_2
# 316 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, GymChallenge_EventScript_KogaGuide_2
GymChallenge_EventScript_KogaGuide_1:
# 319 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_KogaGuide_Text_0
# 320 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_KogaGuide_2:
# 317 "data/scripts/gym_challenge.pory"
	goto GymGuy_EventScript_Champion
	goto GymChallenge_EventScript_KogaGuide_1


GymChallenge_EventScript_TryShowSabrina::
# 327 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
# 328 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryShowSabrina_3
GymChallenge_EventScript_TryShowSabrina_1:
	return

GymChallenge_EventScript_TryShowSabrina_2:
# 329 "data/scripts/gym_challenge.pory"
	clearflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryShowSabrina_1

GymChallenge_EventScript_TryShowSabrina_3:
# 328 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM04_FROM_SABRINA, GymChallenge_EventScript_TryShowSabrina_2
	goto GymChallenge_EventScript_TryShowSabrina_1


GymChallenge_EventScript_TryLeaveGymSabrina::
# 335 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, GymChallenge_EventScript_TryLeaveGymSabrina_3
GymChallenge_EventScript_TryLeaveGymSabrina_1:
	return

GymChallenge_EventScript_TryLeaveGymSabrina_2:
# 336 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymSabrina_1

GymChallenge_EventScript_TryLeaveGymSabrina_3:
# 335 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM04_FROM_SABRINA, GymChallenge_EventScript_TryLeaveGymSabrina_2
	goto GymChallenge_EventScript_TryLeaveGymSabrina_1


GymChallenge_EventScript_Sabrina::
# 342 "data/scripts/gym_challenge.pory"
	lock
# 343 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, GymChallenge_EventScript_Sabrina_2
# 349 "data/scripts/gym_challenge.pory"
	faceplayer
# 350 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Sabrina_Text_1, MSGBOX_YESNO
# 351 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, NO
	goto_if_eq GymChallenge_EventScript_Sabrina_5
# 356 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Sabrina_Text_3
# 357 "data/scripts/gym_challenge.pory"
	closemessage
# 358 "data/scripts/gym_challenge.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_SABRINA, GymChallenge_Text_SabrinaDefeat
# 359 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Sabrina_Text_4
# 360 "data/scripts/gym_challenge.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 361 "data/scripts/gym_challenge.pory"
	message GymChallenge_Text_GotSabrinaNumber
# 362 "data/scripts/gym_challenge.pory"
	waitmessage
# 363 "data/scripts/gym_challenge.pory"
	waitfanfare
# 364 "data/scripts/gym_challenge.pory"
	closemessage
# 365 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Sabrina_2:
# 344 "data/scripts/gym_challenge.pory"
	faceplayer
# 345 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Sabrina_Text_0
# 346 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_Sabrina_5:
# 352 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_Sabrina_Text_2
# 353 "data/scripts/gym_challenge.pory"
	release
	end


GymChallenge_EventScript_SabrinaGuide::
# 379 "data/scripts/gym_challenge.pory"
	goto_if_unset FLAG_TEMP_1, GymChallenge_EventScript_SabrinaGuide_2
# 379 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, GymChallenge_EventScript_SabrinaGuide_2
GymChallenge_EventScript_SabrinaGuide_1:
# 382 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_SabrinaGuide_Text_0
# 383 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_SabrinaGuide_2:
# 380 "data/scripts/gym_challenge.pory"
	goto GymGuy_EventScript_Champion
	goto GymChallenge_EventScript_SabrinaGuide_1


GymChallenge_EventScript_HasBlaineLeft::
# 393 "data/scripts/gym_challenge.pory"
	setvar VAR_RESULT, FALSE
# 394 "data/scripts/gym_challenge.pory"
	compare VAR_BLAINE_QUEST, 1
	goto_if_ge GymChallenge_EventScript_HasBlaineLeft_2
# 394 "data/scripts/gym_challenge.pory"
	compare VAR_ENTEI, 3
	goto_if_eq GymChallenge_EventScript_HasBlaineLeft_6
GymChallenge_EventScript_HasBlaineLeft_1:
	return

GymChallenge_EventScript_HasBlaineLeft_2:
# 395 "data/scripts/gym_challenge.pory"
	setvar VAR_RESULT, TRUE
	goto GymChallenge_EventScript_HasBlaineLeft_1

GymChallenge_EventScript_HasBlaineLeft_5:
# 394 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_GOT_TM38_FROM_BLAINE, GymChallenge_EventScript_HasBlaineLeft_2
	goto GymChallenge_EventScript_HasBlaineLeft_1

GymChallenge_EventScript_HasBlaineLeft_6:
# 394 "data/scripts/gym_challenge.pory"
	goto_if_set FLAG_BADGE08_GET, GymChallenge_EventScript_HasBlaineLeft_5
	goto GymChallenge_EventScript_HasBlaineLeft_1


GymChallenge_EventScript_TryLeaveGymBlaine::
# 401 "data/scripts/gym_challenge.pory"
	call GymChallenge_EventScript_HasBlaineLeft
# 402 "data/scripts/gym_challenge.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq GymChallenge_EventScript_TryLeaveGymBlaine_2
GymChallenge_EventScript_TryLeaveGymBlaine_1:
	return

GymChallenge_EventScript_TryLeaveGymBlaine_2:
# 403 "data/scripts/gym_challenge.pory"
	setflag FLAG_TEMP_1
	goto GymChallenge_EventScript_TryLeaveGymBlaine_1


GymChallenge_EventScript_BlaineGuide::
# 410 "data/scripts/gym_challenge.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, GymChallenge_EventScript_BlaineGuide_2
GymChallenge_EventScript_BlaineGuide_1:
# 413 "data/scripts/gym_challenge.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge GymChallenge_EventScript_BlaineGuide_5
# 416 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_BlaineGuide_Text_1
GymChallenge_EventScript_BlaineGuide_4:
# 418 "data/scripts/gym_challenge.pory"
	release
	end

GymChallenge_EventScript_BlaineGuide_2:
# 411 "data/scripts/gym_challenge.pory"
	goto GymGuy_EventScript_Champion
	goto GymChallenge_EventScript_BlaineGuide_1

GymChallenge_EventScript_BlaineGuide_5:
# 414 "data/scripts/gym_challenge.pory"
	msgbox GymChallenge_EventScript_BlaineGuide_Text_0
	goto GymChallenge_EventScript_BlaineGuide_4


GymChallenge_EventScript_Brock_Text_0:
# 27 "data/scripts/gym_challenge.pory"
	.string "Most people come to MT. MOON in\n"
	.string "search of FOSSILS.\p"
	.string "Me? I'm just as happy studying the\n"
	.string "ROCK-type POKéMON that live here\l"
	.string "today.\p"
	.string "There's always something new to\n"
	.string "learn about them!$"

GymChallenge_EventScript_Brock_Text_1:
# 32 "data/scripts/gym_challenge.pory"
	.string "Oh! {PLAYER}! It's been a\n"
	.string "while!\p"
	.string "I come to MT. MOON from time to\n"
	.string "time to help excavate FOSSILS.\p"
	.string "There's still so much we don't know\n"
	.string "about the POKéMON that lived here\l"
	.string "long ago.\p"
	.string "But enough about that! You've\n"
	.string "become quite an accomplished\l"
	.string "TRAINER since we first met.\p"
	.string "How about showing me how far you've\n"
	.string "come?$"

GymChallenge_EventScript_Brock_Text_2:
# 34 "data/scripts/gym_challenge.pory"
	.string "Very well! Let me know when you're\n"
	.string "ready.$"

GymChallenge_EventScript_Brock_Text_3:
# 38 "data/scripts/gym_challenge.pory"
	.string "Fuhaha! That's the spirit!$"

GymChallenge_EventScript_Brock_Text_4:
# 41 "data/scripts/gym_challenge.pory"
	.string "Fuhaha! That was a fine battle!\p"
	.string "You know, we GYM LEADERS have a\n"
	.string "place to gather in CELADON PARK\l"
	.string "called the BATTLE PAVILION.\p"
	.string "Here, take down my number.\p"
	.string "Whenever you feel like having\n"
	.string "another battle, give me a call.\l"
	.string "I'll meet you there!$"

GymChallenge_EventScript_BrockGuide_Text_0:
# 64 "data/scripts/gym_challenge.pory"
	.string "BROCK? He went to MT. MOON to help\n"
	.string "excavate FOSSILS. You might find\l"
	.string "him there!$"

GymChallenge_EventScript_Misty_Text_0:
# 90 "data/scripts/gym_challenge.pory"
	.string "Looking out over the ocean makes me\n"
	.string "wonder what lies beyond KANTO.\p"
	.string "There must be all sorts of\n"
	.string "WATER-type POKéMON I've never\l"
	.string "even seen!$"

GymChallenge_EventScript_Misty_Text_1:
# 95 "data/scripts/gym_challenge.pory"
	.string "Oh, {PLAYER}! It's been a while!\p"
	.string "I like coming up here when I have\n"
	.string "some time away from the GYM.\p"
	.string "Someday, I'm going to travel the\n"
	.string "world and battle all sorts of\l"
	.string "powerful TRAINERS!\p"
	.string "You've been doing quite a bit of\n"
	.string "traveling yourself, haven't you?\p"
	.string "Come on, then! Let's see how much\n"
	.string "stronger you've gotten!$"

GymChallenge_EventScript_Misty_Text_2:
# 97 "data/scripts/gym_challenge.pory"
	.string "Oh, come on! Well, some other time,\n"
	.string "then.$"

GymChallenge_EventScript_Misty_Text_3:
# 101 "data/scripts/gym_challenge.pory"
	.string "All right! I hope you're ready for\n"
	.string "me!$"

GymChallenge_EventScript_Misty_Text_4:
# 104 "data/scripts/gym_challenge.pory"
	.string "That was fun! We ought to do this\n"
	.string "more often.\p"
	.string "Have you heard of the BATTLE\n"
	.string "PAVILION in CELADON PARK?\p"
	.string "Here, I'll give you my number.\p"
	.string "Give me a call whenever you're up\n"
	.string "for a battle. I'll meet you there!$"

GymChallenge_EventScript_MistyGuide_Text_0:
# 127 "data/scripts/gym_challenge.pory"
	.string "MISTY likes to spend her free time\n"
	.string "up at CERULEAN CAPE. She's\l"
	.string "probably there right now.$"

GymChallenge_EventScript_LtSurge_Text_0:
# 153 "data/scripts/gym_challenge.pory"
	.string "I've been making some adjustments\n"
	.string "to my deck.\p"
	.string "Next time that FLAREON hits the\n"
	.string "field, I'll be ready for it!\p"
	.string "I've got my special BIRTHDAY\n"
	.string "PIKACHU CARD!$"

GymChallenge_EventScript_LtSurge_Text_1:
# 157 "data/scripts/gym_challenge.pory"
	.string "WHAT?! That lousy FLAREON wiped\n"
	.string "out my whole squad!\p"
	.string "…… ……$"

GymChallenge_EventScript_LtSurge_Text_2:
# 159 "data/scripts/gym_challenge.pory"
	.string "Hey, {PLAYER}! Long time no see,\n"
	.string "kid!\p"
	.string "These card games are nothing like a\n"
	.string "real POKéMON battle!\p"
	.string "On the battlefield, my electric\n"
	.string "POKéMON would make short work of\l"
	.string "my opponent!\p"
	.string "Say, kid! How about a REAL\n"
	.string "battle?\p"
	.string "I'll show you some proper\n"
	.string "firepower!$"

GymChallenge_EventScript_LtSurge_Text_3:
# 161 "data/scripts/gym_challenge.pory"
	.string "What's the matter, kid? Low on\n"
	.string "ammunition?$"

GymChallenge_EventScript_LtSurge_Text_4:
# 165 "data/scripts/gym_challenge.pory"
	.string "That's the spirit, kid! Let's get\n"
	.string "this show on the road!$"

GymChallenge_EventScript_LtSurge_Text_5:
# 168 "data/scripts/gym_challenge.pory"
	.string "Hahaha! You've gotten pretty tough,\n"
	.string "kid!\p"
	.string "You'd make a fine soldier!\p"
	.string "Listen up! There's a place in\n"
	.string "CELADON PARK called the BATTLE\l"
	.string "PAVILION.\p"
	.string "I'll give you my number. Call me\n"
	.string "whenever you're ready for another\l"
	.string "round!$"

GymChallenge_EventScript_LtSurgeGuide_Text_0:
# 191 "data/scripts/gym_challenge.pory"
	.string "LT. SURGE has taken up playing\n"
	.string "POKéMON cards lately.\p"
	.string "Last I heard, he wasn't having much\n"
	.string "luck at the CARD SHOP!$"

GymChallenge_EventScript_Erika_Text_0:
# 218 "data/scripts/gym_challenge.pory"
	.string "I find that tending to flowers\n"
	.string "requires much the same patience\l"
	.string "as raising POKéMON.\p"
	.string "With a little love and care, even\n"
	.string "the most unassuming little bud can\l"
	.string "blossom beautifully.$"

GymChallenge_EventScript_Erika_Text_1:
# 222 "data/scripts/gym_challenge.pory"
	.string "…… ……$"

GymChallenge_EventScript_Erika_Text_2:
# 224 "data/scripts/gym_challenge.pory"
	.string "Oh! I beg your pardon.\p"
	.string "I must have dozed off again.\p"
	.string "The fragrance of the flowers here\n"
	.string "is ever so soothing.\p"
	.string "Why, {PLAYER}! How lovely to see\n"
	.string "you again.\p"
	.string "I trust your journey has been a\n"
	.string "pleasant one?\p"
	.string "If you have a little time to spare,\n"
	.string "perhaps we could enjoy a POKéMON\l"
	.string "battle together?$"

GymChallenge_EventScript_Erika_Text_3:
# 226 "data/scripts/gym_challenge.pory"
	.string "Oh, that's quite all right. There's\n"
	.string "no need to hurry.$"

GymChallenge_EventScript_Erika_Text_4:
# 234 "data/scripts/gym_challenge.pory"
	.string "Wonderful! Let us begin.$"

GymChallenge_EventScript_Erika_Text_5:
# 237 "data/scripts/gym_challenge.pory"
	.string "That was quite invigorating!\p"
	.string "Have you visited the BATTLE\n"
	.string "PAVILION here in the park?\p"
	.string "We GYM LEADERS gather there from\n"
	.string "time to time.\p"
	.string "Please, do take my number.\p"
	.string "Should you ever wish to battle\n"
	.string "again, I would be delighted to\l"
	.string "join you.$"

GymChallenge_EventScript_Koga_Text_0:
# 277 "data/scripts/gym_challenge.pory"
	.string "A rustling leaf. A snapping twig.\n"
	.string "The hum of distant wings.\p"
	.string "Through meditation, one learns to\n"
	.string "hear everything, yet be disturbed\l"
	.string "by nothing.\p"
	.string "Such is the discipline of a ninja!$"

GymChallenge_EventScript_Koga_Text_1:
# 281 "data/scripts/gym_challenge.pory"
	.string "…… ……\p"
	.string "Ah, {PLAYER}. I sensed your\n"
	.string "presence.$"

GymChallenge_EventScript_Koga_Text_2:
# 283 "data/scripts/gym_challenge.pory"
	.string "I come to VIRIDIAN FOREST to\n"
	.string "meditate.\p"
	.string "The forest is never truly silent.\p"
	.string "To find stillness within it is no\n"
	.string "simple feat.\p"
	.string "A true ninja must be as still and\n"
	.string "silent as the trees themselves!\p"
	.string "Fwahahaha! Shall we see how your\n"
	.string "training has progressed?$"

GymChallenge_EventScript_Koga_Text_3:
# 285 "data/scripts/gym_challenge.pory"
	.string "Very well. I shall resume my\n"
	.string "meditation.$"

GymChallenge_EventScript_Koga_Text_4:
# 293 "data/scripts/gym_challenge.pory"
	.string "Excellent! Prepare yourself for my\n"
	.string "ninja techniques!$"

GymChallenge_EventScript_Koga_Text_5:
# 296 "data/scripts/gym_challenge.pory"
	.string "There is much to be gained from\n"
	.string "battling a TRAINER of your\l"
	.string "caliber.\p"
	.string "We GYM LEADERS gather at the\n"
	.string "BATTLE PAVILION in CELADON PARK.\p"
	.string "Take my number, {PLAYER}.\p"
	.string "Should you wish to test your skills\n"
	.string "again, you need only call.$"

GymChallenge_EventScript_KogaGuide_Text_0:
# 319 "data/scripts/gym_challenge.pory"
	.string "KOGA has gone to VIRIDIAN FOREST\n"
	.string "to meditate.\p"
	.string "Meditating with all those bugs\n"
	.string "crawling around? I get itchy just\l"
	.string "thinking about it!$"

GymChallenge_EventScript_Sabrina_Text_0:
# 345 "data/scripts/gym_challenge.pory"
	.string "I try not to use my psychic powers\n"
	.string "when shopping.\p"
	.string "It's rather unpleasant knowing that\n"
	.string "something will go on sale the day\l"
	.string "after you've bought it.$"

GymChallenge_EventScript_Sabrina_Text_1:
# 350 "data/scripts/gym_challenge.pory"
	.string "Oh, hello, {PLAYER}.\p"
	.string "You seem surprised to see me\n"
	.string "here.\p"
	.string "Even those of us with psychic\n"
	.string "powers have ordinary errands to\l"
	.string "attend to, you know.\p"
	.string "Though I must admit, knowing what\n"
	.string "I'm getting for my birthday does\l"
	.string "take some of the fun out of\l"
	.string "shopping.\p"
	.string "…… ……\p"
	.string "I sense that you've become\n"
	.string "considerably stronger since we\l"
	.string "last met.\p"
	.string "Would you care to battle?$"

GymChallenge_EventScript_Sabrina_Text_2:
# 352 "data/scripts/gym_challenge.pory"
	.string "That's all right. I still have some\n"
	.string "shopping to do.$"

GymChallenge_EventScript_Sabrina_Text_3:
# 356 "data/scripts/gym_challenge.pory"
	.string "Very well. Let us begin.$"

GymChallenge_EventScript_Sabrina_Text_4:
# 359 "data/scripts/gym_challenge.pory"
	.string "How interesting. There are still\n"
	.string "things that even I cannot foresee.\p"
	.string "Are you familiar with the BATTLE\n"
	.string "PAVILION in CELADON PARK?\p"
	.string "I would like to battle you there\n"
	.string "sometime.\p"
	.string "Here, take my number.\p"
	.string "And please, do call. I can't be\n"
	.string "expected to read your mind all\l"
	.string "the way from SAFFRON CITY.$"

GymChallenge_EventScript_SabrinaGuide_Text_0:
# 382 "data/scripts/gym_challenge.pory"
	.string "SABRINA? She went shopping at the\n"
	.string "CELADON DEPT. STORE.\p"
	.string "What? You didn't think she spent all\n"
	.string "her time bending spoons, did you?$"

GymChallenge_EventScript_BlaineGuide_Text_0:
# 414 "data/scripts/gym_challenge.pory"
	.string "BLAINE says he's taking a break for\n"
	.string "now. He'd rather be on the beach!$"

GymChallenge_EventScript_BlaineGuide_Text_1:
# 416 "data/scripts/gym_challenge.pory"
	.string "BLAINE's out. He said he had\n"
	.string "“volcano business” on CINNABAR\l"
	.string "BEACH.\p"
	.string "Then he asked me if blond was his\n"
	.string "color. I didn't ask.$"

GymChallenge_Text_BrockDefeat::
# 51 "data/scripts/gym_challenge.pory"
	.string "Even my rock-hard defense couldn't\n"
	.string "withstand that!$"

GymChallenge_Text_GotBrockNumber::
# 55 "data/scripts/gym_challenge.pory"
	.string "{PLAYER} got BROCK's phone\n"
	.string "number!$"

GymChallenge_Text_MistyDefeat::
# 114 "data/scripts/gym_challenge.pory"
	.string "Wow, you're even tougher than\n"
	.string "before!$"

GymChallenge_Text_GotMistyNumber::
# 118 "data/scripts/gym_challenge.pory"
	.string "{PLAYER} got MISTY's phone\n"
	.string "number!$"

GymChallenge_Text_LtSurgeDefeat::
# 178 "data/scripts/gym_challenge.pory"
	.string "WHAT?! Another crushing defeat?!$"

GymChallenge_Text_GotLtSurgeNumber::
# 182 "data/scripts/gym_challenge.pory"
	.string "{PLAYER} got LT. SURGE's phone\n"
	.string "number!$"

GymChallenge_Text_ErikaDefeat::
# 247 "data/scripts/gym_challenge.pory"
	.string "Oh, my… How splendidly you've\n"
	.string "raised your POKéMON!$"

GymChallenge_Text_GotErikaNumber::
# 251 "data/scripts/gym_challenge.pory"
	.string "{PLAYER} got ERIKA's phone\n"
	.string "number!$"

GymChallenge_Text_KogaDefeat::
# 306 "data/scripts/gym_challenge.pory"
	.string "Fwahahaha! Your skills have\n"
	.string "improved considerably!$"

GymChallenge_Text_GotKogaNumber::
# 310 "data/scripts/gym_challenge.pory"
	.string "{PLAYER} got KOGA's phone number!$"

GymChallenge_Text_SabrinaDefeat::
# 369 "data/scripts/gym_challenge.pory"
	.string "Your strength exceeds even my\n"
	.string "expectations…$"

GymChallenge_Text_GotSabrinaNumber::
# 373 "data/scripts/gym_challenge.pory"
	.string "{PLAYER} got SABRINA's phone\n"
	.string "number!$"
