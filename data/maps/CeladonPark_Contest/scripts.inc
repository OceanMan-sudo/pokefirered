CeladonPark_Contest_MapScripts::
# 5 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 8 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 16 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_PlaceRivals
	return

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 9 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script_2 VAR_BUG_CONTEST_STATE, 1, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
# 12 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script_2 VAR_BUG_CONTEST_STATE, 2, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_1
	.2byte 0

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 10 "data/maps/CeladonPark_Contest/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	return

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_1:
# 13 "data/maps/CeladonPark_Contest/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	return

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 17 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script_2 VAR_BUG_CONTEST_STATE, 2, CeladonPark_Contest_EventScript_Judging
	.2byte 0


CeladonPark_Contest_EventScript_Exit::
# 23 "data/maps/CeladonPark_Contest/scripts.pory"
	lockall
# 24 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 25 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Exit_Text_0, MSGBOX_YESNO
# 26 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 27 "data/maps/CeladonPark_Contest/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CeladonPark_Contest_EventScript_Exit_2
CeladonPark_Contest_EventScript_Exit_1:
# 30 "data/maps/CeladonPark_Contest/scripts.pory"
	closemessage
# 31 "data/maps/CeladonPark_Contest/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Contest_Movement_StepBack
# 32 "data/maps/CeladonPark_Contest/scripts.pory"
	waitmovement 0
# 33 "data/maps/CeladonPark_Contest/scripts.pory"
	releaseall
	end

CeladonPark_Contest_EventScript_Exit_2:
# 28 "data/maps/CeladonPark_Contest/scripts.pory"
	goto BugContest_EventScript_End
	goto CeladonPark_Contest_EventScript_Exit_1


# 37 "data/maps/CeladonPark_Contest/scripts.pory"
CeladonPark_Contest_Movement_StepBack:
# 37 "data/maps/CeladonPark_Contest/scripts.pory"
	walk_up
	step_end

CeladonPark_Contest_EventScript_CottageDoor::
# 41 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_CottageDoor_Text_0, MSGBOX_SIGN
	end


CeladonPark_Contest_EventScript_Iggy::
# 48 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 49 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 50 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Iggy_Text_0
# 51 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Beatrix::
# 56 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 57 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 58 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Beatrix_Text_0
# 59 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Hazel::
# 64 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 65 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 66 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Hazel_Text_0
# 67 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Otis::
# 72 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 73 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 74 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Otis_Text_0
# 75 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Percy::
# 80 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 81 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 82 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Percy_Text_0
# 83 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Clover::
# 88 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 89 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 90 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Clover_Text_0
# 91 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Gus::
# 96 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 97 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 98 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Gus_Text_0
# 99 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_June::
# 104 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 105 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 106 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_June_Text_0
# 107 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Tilly::
# 112 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 113 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 114 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Tilly_Text_0
# 115 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Robby::
# 120 "data/maps/CeladonPark_Contest/scripts.pory"
	lock
# 121 "data/maps/CeladonPark_Contest/scripts.pory"
	faceplayer
# 122 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Robby_Text_0
# 123 "data/maps/CeladonPark_Contest/scripts.pory"
	release
	end


CeladonPark_Contest_EventScript_Judging::
# 130 "data/maps/CeladonPark_Contest/scripts.pory"
	goto_if_questlog BugContest_EventScript_NotInRecap
# 131 "data/maps/CeladonPark_Contest/scripts.pory"
	lockall
# 132 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 133 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_0
# 134 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_Judge
# 135 "data/maps/CeladonPark_Contest/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 136 "data/maps/CeladonPark_Contest/scripts.pory"
	setvar VAR_0x8004, 3
# 137 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_BufferPlace
# 138 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_1
# 139 "data/maps/CeladonPark_Contest/scripts.pory"
	call CeladonPark_Contest_EventScript_StepForward
# 140 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_Text_NameAndBug
# 141 "data/maps/CeladonPark_Contest/scripts.pory"
	setvar VAR_0x8004, 2
# 142 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_BufferPlace
# 143 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_2
# 144 "data/maps/CeladonPark_Contest/scripts.pory"
	call CeladonPark_Contest_EventScript_StepForward
# 145 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_Text_NameAndBug
# 146 "data/maps/CeladonPark_Contest/scripts.pory"
	setvar VAR_0x8004, 1
# 147 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_BufferPlace
# 148 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_3
# 149 "data/maps/CeladonPark_Contest/scripts.pory"
	call CeladonPark_Contest_EventScript_StepForward
# 150 "data/maps/CeladonPark_Contest/scripts.pory"
	message CeladonPark_Contest_Text_NameAndBug
# 151 "data/maps/CeladonPark_Contest/scripts.pory"
	waitmessage
# 152 "data/maps/CeladonPark_Contest/scripts.pory"
	compare VAR_TEMP_1, 1
	goto_if_eq CeladonPark_Contest_EventScript_Judging_2
# 161 "data/maps/CeladonPark_Contest/scripts.pory"
	playse SE_APPLAUSE
# 162 "data/maps/CeladonPark_Contest/scripts.pory"
	waitse
# 163 "data/maps/CeladonPark_Contest/scripts.pory"
	waitbuttonpress
# 164 "data/maps/CeladonPark_Contest/scripts.pory"
	call CeladonPark_Contest_EventScript_RivalWins
CeladonPark_Contest_EventScript_Judging_1:
# 166 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 167 "data/maps/CeladonPark_Contest/scripts.pory"
	switch VAR_TEMP_1
# 168 "data/maps/CeladonPark_Contest/scripts.pory"
	case 1, CeladonPark_Contest_EventScript_Judging_7
# 171 "data/maps/CeladonPark_Contest/scripts.pory"
	case 2, CeladonPark_Contest_EventScript_Judging_8
# 174 "data/maps/CeladonPark_Contest/scripts.pory"
	case 3, CeladonPark_Contest_EventScript_Judging_9
# 178 "data/maps/CeladonPark_Contest/scripts.pory"
	specialvar VAR_0x8009, BugContest_BufferPlayersScore
# 179 "data/maps/CeladonPark_Contest/scripts.pory"
	compare VAR_0x8009, FALSE
	goto_if_eq CeladonPark_Contest_EventScript_Judging_12
# 182 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_8
CeladonPark_Contest_EventScript_Judging_11:
# 184 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_9
# 185 "data/maps/CeladonPark_Contest/scripts.pory"
	giveitem ITEM_ORAN_BERRY
CeladonPark_Contest_EventScript_Judging_5:
# 187 "data/maps/CeladonPark_Contest/scripts.pory"
	closemessage
# 188 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 189 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_Finish
# 190 "data/maps/CeladonPark_Contest/scripts.pory"
	warp MAP_CELADON_PARK_GATEHOUSE, 11, 8
# 191 "data/maps/CeladonPark_Contest/scripts.pory"
	waitstate
	end

CeladonPark_Contest_EventScript_Judging_2:
# 153 "data/maps/CeladonPark_Contest/scripts.pory"
	playfanfare MUS_OBTAIN_BADGE
# 154 "data/maps/CeladonPark_Contest/scripts.pory"
	waitfanfare
# 155 "data/maps/CeladonPark_Contest/scripts.pory"
	waitbuttonpress
# 157 "data/maps/CeladonPark_Contest/scripts.pory"
	setvar VAR_0x8004, 2
# 158 "data/maps/CeladonPark_Contest/scripts.pory"
	special BugContest_BufferPlace
# 159 "data/maps/CeladonPark_Contest/scripts.pory"
	call CeladonPark_Contest_EventScript_RivalCongratulates
	goto CeladonPark_Contest_EventScript_Judging_1

CeladonPark_Contest_EventScript_Judging_7:
# 169 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_4
# 170 "data/maps/CeladonPark_Contest/scripts.pory"
	giveitem ITEM_BOTTLE_CAP
	goto CeladonPark_Contest_EventScript_Judging_5

CeladonPark_Contest_EventScript_Judging_8:
# 172 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_5
# 173 "data/maps/CeladonPark_Contest/scripts.pory"
	giveitem ITEM_NUGGET
	goto CeladonPark_Contest_EventScript_Judging_5

CeladonPark_Contest_EventScript_Judging_9:
# 175 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_6
# 176 "data/maps/CeladonPark_Contest/scripts.pory"
	giveitem ITEM_SITRUS_BERRY
	goto CeladonPark_Contest_EventScript_Judging_5

CeladonPark_Contest_EventScript_Judging_12:
# 180 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Judging_Text_7
	goto CeladonPark_Contest_EventScript_Judging_11


CeladonPark_Contest_EventScript_StepForward::
# 197 "data/maps/CeladonPark_Contest/scripts.pory"
	closemessage
# 198 "data/maps/CeladonPark_Contest/scripts.pory"
	applymovement VAR_0x800B, CeladonPark_Contest_Movement_StepForward
# 199 "data/maps/CeladonPark_Contest/scripts.pory"
	waitmovement 0
	return


# 203 "data/maps/CeladonPark_Contest/scripts.pory"
CeladonPark_Contest_Movement_StepForward:
# 203 "data/maps/CeladonPark_Contest/scripts.pory"
	walk_up
	step_end

CeladonPark_Contest_EventScript_RivalWins::
# 212 "data/maps/CeladonPark_Contest/scripts.pory"
	switch VAR_RESULT
# 213 "data/maps/CeladonPark_Contest/scripts.pory"
	case 0, CeladonPark_Contest_EventScript_RivalWins_3
# 216 "data/maps/CeladonPark_Contest/scripts.pory"
	case 1, CeladonPark_Contest_EventScript_RivalWins_4
# 219 "data/maps/CeladonPark_Contest/scripts.pory"
	case 2, CeladonPark_Contest_EventScript_RivalWins_5
# 222 "data/maps/CeladonPark_Contest/scripts.pory"
	case 3, CeladonPark_Contest_EventScript_RivalWins_6
# 225 "data/maps/CeladonPark_Contest/scripts.pory"
	case 4, CeladonPark_Contest_EventScript_RivalWins_7
# 228 "data/maps/CeladonPark_Contest/scripts.pory"
	case 5, CeladonPark_Contest_EventScript_RivalWins_8
# 231 "data/maps/CeladonPark_Contest/scripts.pory"
	case 6, CeladonPark_Contest_EventScript_RivalWins_9
# 234 "data/maps/CeladonPark_Contest/scripts.pory"
	case 7, CeladonPark_Contest_EventScript_RivalWins_10
# 237 "data/maps/CeladonPark_Contest/scripts.pory"
	case 8, CeladonPark_Contest_EventScript_RivalWins_11
# 240 "data/maps/CeladonPark_Contest/scripts.pory"
	case 9, CeladonPark_Contest_EventScript_RivalWins_12
CeladonPark_Contest_EventScript_RivalWins_1:
	return

CeladonPark_Contest_EventScript_RivalWins_3:
# 214 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 215 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_0
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_4:
# 217 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 218 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_1
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_5:
# 220 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 221 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_2
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_6:
# 223 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 224 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_3
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_7:
# 226 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 227 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_4
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_8:
# 229 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 230 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_5
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_9:
# 232 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 233 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_6
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_10:
# 235 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 236 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_7
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_11:
# 238 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 239 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_8
	goto CeladonPark_Contest_EventScript_RivalWins_1

CeladonPark_Contest_EventScript_RivalWins_12:
# 241 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 242 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalWins_Text_9
	goto CeladonPark_Contest_EventScript_RivalWins_1


CeladonPark_Contest_EventScript_RivalCongratulates::
# 248 "data/maps/CeladonPark_Contest/scripts.pory"
	switch VAR_RESULT
# 249 "data/maps/CeladonPark_Contest/scripts.pory"
	case 0, CeladonPark_Contest_EventScript_RivalCongratulates_3
# 252 "data/maps/CeladonPark_Contest/scripts.pory"
	case 1, CeladonPark_Contest_EventScript_RivalCongratulates_4
# 255 "data/maps/CeladonPark_Contest/scripts.pory"
	case 2, CeladonPark_Contest_EventScript_RivalCongratulates_5
# 258 "data/maps/CeladonPark_Contest/scripts.pory"
	case 3, CeladonPark_Contest_EventScript_RivalCongratulates_6
# 261 "data/maps/CeladonPark_Contest/scripts.pory"
	case 4, CeladonPark_Contest_EventScript_RivalCongratulates_7
# 264 "data/maps/CeladonPark_Contest/scripts.pory"
	case 5, CeladonPark_Contest_EventScript_RivalCongratulates_8
# 267 "data/maps/CeladonPark_Contest/scripts.pory"
	case 6, CeladonPark_Contest_EventScript_RivalCongratulates_9
# 270 "data/maps/CeladonPark_Contest/scripts.pory"
	case 7, CeladonPark_Contest_EventScript_RivalCongratulates_10
# 273 "data/maps/CeladonPark_Contest/scripts.pory"
	case 8, CeladonPark_Contest_EventScript_RivalCongratulates_11
# 276 "data/maps/CeladonPark_Contest/scripts.pory"
	case 9, CeladonPark_Contest_EventScript_RivalCongratulates_12
CeladonPark_Contest_EventScript_RivalCongratulates_1:
	return

CeladonPark_Contest_EventScript_RivalCongratulates_3:
# 250 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 251 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_0
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_4:
# 253 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 254 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_1
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_5:
# 256 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 257 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_2
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_6:
# 259 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 260 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_3
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_7:
# 262 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 263 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_4
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_8:
# 265 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 266 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_5
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_9:
# 268 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 269 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_6
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_10:
# 271 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 272 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_7
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_11:
# 274 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 275 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_8
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1

CeladonPark_Contest_EventScript_RivalCongratulates_12:
# 277 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 278 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_RivalCongratulates_Text_9
	goto CeladonPark_Contest_EventScript_RivalCongratulates_1


CeladonPark_Contest_EventScript_Exit_Text_0:
# 25 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Going back inside ends the\n"
	.string "contest.\p"
	.string "Do you want to stop here?$"

CeladonPark_Contest_EventScript_CottageDoor_Text_0:
# 41 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "There's a note on the door…\p"
	.string "“Closed during the BUG-CATCHING\n"
	.string "CONTEST.”$"

CeladonPark_Contest_EventScript_Iggy_Text_0:
# 50 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "IGGY: I've been standing so still\n"
	.string "that a LEDYBA landed on my hat!$"

CeladonPark_Contest_EventScript_Beatrix_Text_0:
# 58 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "BEATRIX: Patience wins contests.\n"
	.string "I've already let nine of them go.$"

CeladonPark_Contest_EventScript_Hazel_Text_0:
# 66 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "HAZEL: Shh! You'll scare them\n"
	.string "away!\p"
	.string "…Oh, sorry. You can stay if you\n"
	.string "tiptoe.$"

CeladonPark_Contest_EventScript_Otis_Text_0:
# 74 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "OTIS: I only came to read my\n"
	.string "newspaper on that bench.\p"
	.string "Then somebody handed me twenty\n"
	.string "PARK BALLS.$"

CeladonPark_Contest_EventScript_Percy_Text_0:
# 82 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "PERCY: A BEEDRILL chased me around\n"
	.string "the pond twice. I think it likes me!$"

CeladonPark_Contest_EventScript_Clover_Text_0:
# 90 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "CLOVER: I packed sandwiches for my\n"
	.string "break, but a PARAS got to them\l"
	.string "first.$"

CeladonPark_Contest_EventScript_Gus_Text_0:
# 98 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "GUS: Here's a camping tip: never\n"
	.string "pitch your tent under a KAKUNA.$"

CeladonPark_Contest_EventScript_June_Text_0:
# 106 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "JUNE: The flowers here bring the\n"
	.string "bugs right to me. I hardly have\l"
	.string "to move.$"

CeladonPark_Contest_EventScript_Tilly_Text_0:
# 114 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "TILLY: I'm giving every bug I meet\n"
	.string "a name. That one was DOT. So was\l"
	.string "that one.$"

CeladonPark_Contest_EventScript_Robby_Text_0:
# 122 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "ROBBY: I threw half of my PARK\n"
	.string "BALLS at a tree. It looked just\l"
	.string "like a PINSIR!$"

CeladonPark_Contest_EventScript_Judging_Text_0:
# 133 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Now, the results of today's\n"
	.string "BUG-CATCHING CONTEST!$"

CeladonPark_Contest_EventScript_Judging_Text_1:
# 138 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "In third place, with {STR_VAR_3} points…$"

CeladonPark_Contest_EventScript_Judging_Text_2:
# 143 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "In second place, with {STR_VAR_3} points…$"

CeladonPark_Contest_EventScript_Judging_Text_3:
# 148 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "And the winner, with {STR_VAR_3} points…$"

CeladonPark_Contest_EventScript_Judging_Text_4:
# 169 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Congratulations, {PLAYER}!\p"
	.string "First prize is a BOTTLE CAP!\p"
	.string "Use it to raise one of your\n"
	.string "POKéMON's stats!$"

CeladonPark_Contest_EventScript_Judging_Text_5:
# 172 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Well done, {PLAYER}! So close!\p"
	.string "Second prize is a NUGGET.$"

CeladonPark_Contest_EventScript_Judging_Text_6:
# 175 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "Third prize is a SITRUS BERRY.$"

CeladonPark_Contest_EventScript_Judging_Text_7:
# 180 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "You didn't bring back a bug? They\n"
	.string "can be hard to catch!$"

CeladonPark_Contest_EventScript_Judging_Text_8:
# 182 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Your {STR_VAR_1} scored {STR_VAR_2} points.\nBetter luck next time!$"

CeladonPark_Contest_EventScript_Judging_Text_9:
# 184 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Please take this ORAN BERRY as\n"
	.string "thanks for entering.$"

CeladonPark_Contest_EventScript_RivalWins_Text_0:
# 215 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "IGGY: Yes! I knew that one was\n"
	.string "special the second I saw it!$"

CeladonPark_Contest_EventScript_RivalWins_Text_1:
# 218 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "BEATRIX: Naturally. I did my\n"
	.string "homework.$"

CeladonPark_Contest_EventScript_RivalWins_Text_2:
# 221 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "HAZEL: Me? I won? I have to call\n"
	.string "my mom!$"

CeladonPark_Contest_EventScript_RivalWins_Text_3:
# 224 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "OTIS: Good heavens! And I only sat\n"
	.string "down for a moment!$"

CeladonPark_Contest_EventScript_RivalWins_Text_4:
# 227 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "PERCY: It was worth every single\n"
	.string "sting!$"

CeladonPark_Contest_EventScript_RivalWins_Text_5:
# 230 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "CLOVER: This calls for a picnic!\n"
	.string "Everybody's invited!$"

CeladonPark_Contest_EventScript_RivalWins_Text_6:
# 233 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "GUS: All those nights in the woods\n"
	.string "paid off!$"

CeladonPark_Contest_EventScript_RivalWins_Text_7:
# 236 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "JUNE: A sweet scent and a gentle\n"
	.string "step. That's my secret!$"

CeladonPark_Contest_EventScript_RivalWins_Text_8:
# 239 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "TILLY: We did it, DOT!$"

CeladonPark_Contest_EventScript_RivalWins_Text_9:
# 242 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "ROBBY: No way! And with my very\n"
	.string "last ball!$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_0:
# 251 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "IGGY: Aw, man! Your bug is amazing.\n"
	.string "Can I look at it a little longer?$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_1:
# 254 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "BEATRIX: Hmph. Next time I'll be\n"
	.string "even pickier.$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_2:
# 257 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "HAZEL: You must have been so quiet\n"
	.string "out there! Teach me how!$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_3:
# 260 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "OTIS: Splendid work! I shall go\n"
	.string "back to my newspaper now.$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_4:
# 263 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "PERCY: Wow! You beat me, and you\n"
	.string "didn't even get stung!$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_5:
# 266 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "CLOVER: Congratulations! Here,\n"
	.string "you've earned a sandwich!\p"
	.string "…Oh, right. They're all gone.$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_6:
# 269 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "GUS: You beat me fair and square!\n"
	.string "Next time I'm leaving the bug\l"
	.string "spray at home.$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_7:
# 272 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "JUNE: How lovely! A bug like that\n"
	.string "belongs among beautiful flowers.$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_8:
# 275 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "TILLY: DOT tried her best. Your bug\n"
	.string "is really pretty, though!$"

CeladonPark_Contest_EventScript_RivalCongratulates_Text_9:
# 278 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "ROBBY: Whoa! Hey, can I borrow\n"
	.string "some of your luck?$"

CeladonPark_Contest_Text_NameAndBug::
# 205 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "{STR_VAR_1} with\n"
	.string "{STR_VAR_2}!$"
