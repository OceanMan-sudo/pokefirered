CinnabarBeach_MapScripts::
# 12 "data/maps/CinnabarBeach/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 31 "data/maps/CinnabarBeach/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CinnabarBeach_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 13 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TEMP_2
# 14 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_3
# 15 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 16 "data/maps/CinnabarBeach/scripts.pory"
	call GymChallenge_EventScript_HasBlaineLeft
# 17 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 18 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 1
	goto_if_le CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 22 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 0
	goto_if_eq CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 26 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_eq CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
# 26 "data/maps/CinnabarBeach/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
	return

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 19 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TEMP_3
# 20 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_3

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 23 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE_DISGUISE
# 24 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_2
	goto CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_6

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_9:
# 27 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_2
	return

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 32 "data/maps/CinnabarBeach/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, CinnabarBeach_EventScript_Rumble
	.2byte 0


CinnabarBeach_EventScript_Rumble::
# 37 "data/maps/CinnabarBeach/scripts.pory"
	lockall
# 38 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_TEMP_2, 0
# 39 "data/maps/CinnabarBeach/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 40 "data/maps/CinnabarBeach/scripts.pory"
	waitstate
# 41 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end


CinnabarBeach_EventScript_Blaine::
# 46 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 47 "data/maps/CinnabarBeach/scripts.pory"
	special QuestLog_CutRecording
# 48 "data/maps/CinnabarBeach/scripts.pory"
	lockall
# 49 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 50 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 51 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 0
	goto_if_eq CinnabarBeach_EventScript_Blaine_2
CinnabarBeach_EventScript_Blaine_1:
# 55 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_unset FLAG_TUTOR_HEAT_WAVE, CinnabarBeach_EventScript_Blaine_6
CinnabarBeach_EventScript_Blaine_4:
# 58 "data/maps/CinnabarBeach/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CinnabarBeach_EventScript_Blaine_10
# 65 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, CinnabarBeach_EventScript_Blaine_13
CinnabarBeach_EventScript_Blaine_12:
# 68 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_4
# 69 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blaine_Text_1
# 70 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 71 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_Blaine_2:
# 52 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_Blake
	goto CinnabarBeach_EventScript_Blaine_1

CinnabarBeach_EventScript_Blaine_5:
# 56 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWave
	goto CinnabarBeach_EventScript_Blaine_4

CinnabarBeach_EventScript_Blaine_6:
# 55 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_unset FLAG_TEMP_4, CinnabarBeach_EventScript_Blaine_5
	goto CinnabarBeach_EventScript_Blaine_4

CinnabarBeach_EventScript_Blaine_10:
# 59 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_4
# 60 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blaine_Text_0
# 61 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 62 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_Blaine_13:
# 66 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_Invitation
	goto CinnabarBeach_EventScript_Blaine_12


CinnabarBeach_EventScript_Blake::
# 76 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_0
# 77 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 78 "data/maps/CinnabarBeach/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 79 "data/maps/CinnabarBeach/scripts.pory"
	waitstate
# 80 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_WalkInPlaceFasterLeft
# 81 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 82 "data/maps/CinnabarBeach/scripts.pory"
	delay 40
# 83 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 84 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 85 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_1
# 86 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 87 "data/maps/CinnabarBeach/scripts.pory"
	playse SE_PIN
# 88 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_ExclamationMark
# 89 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 90 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_Delay48
# 91 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 92 "data/maps/CinnabarBeach/scripts.pory"
	delay 40
# 93 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_2
# 94 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 95 "data/maps/CinnabarBeach/scripts.pory"
	delay 60
# 96 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_3
# 97 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 99 "data/maps/CinnabarBeach/scripts.pory"
	switch VAR_FACING
# 100 "data/maps/CinnabarBeach/scripts.pory"
	case DIR_SOUTH, CinnabarBeach_EventScript_Blake_3
# 102 "data/maps/CinnabarBeach/scripts.pory"
	case DIR_WEST, CinnabarBeach_EventScript_Blake_4
# 105 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleRight
CinnabarBeach_EventScript_Blake_1:
# 107 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 108 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 109 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 110 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_4
# 111 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 112 "data/maps/CinnabarBeach/scripts.pory"
	delay 60
# 113 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_5
# 114 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 115 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_BLAINE_QUEST, 1
# 116 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_BlaineHurriesOff
	return

CinnabarBeach_EventScript_Blake_3:
# 101 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleBelow
	goto CinnabarBeach_EventScript_Blake_1

CinnabarBeach_EventScript_Blake_4:
# 103 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleLeft
	goto CinnabarBeach_EventScript_Blake_1


CinnabarBeach_EventScript_BlaineHurriesOff::
# 121 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_FACING, DIR_NORTH
	goto_if_eq CinnabarBeach_EventScript_BlaineHurriesOff_2
# 124 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineAway
CinnabarBeach_EventScript_BlaineHurriesOff_1:
# 126 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 127 "data/maps/CinnabarBeach/scripts.pory"
	removeobject 13
# 128 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_BlaineHurriesOff_2:
# 122 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineAwayPast
	goto CinnabarBeach_EventScript_BlaineHurriesOff_1


CinnabarBeach_EventScript_HeatWave::
# 133 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TEMP_4
# 134 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_0, MSGBOX_YESNO
# 135 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_EventScript_HeatWave_2
CinnabarBeach_EventScript_HeatWave_1:
# 138 "data/maps/CinnabarBeach/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 139 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_EventScript_HeatWave_5
CinnabarBeach_EventScript_HeatWave_4:
# 142 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_1
# 143 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_HEAT_WAVE
# 144 "data/maps/CinnabarBeach/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 145 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarBeach_EventScript_HeatWave_8
CinnabarBeach_EventScript_HeatWave_7:
# 148 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TUTOR_HEAT_WAVE
# 149 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_2
# 150 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 151 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_HeatWave_2:
# 136 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_1

CinnabarBeach_EventScript_HeatWave_5:
# 140 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_4

CinnabarBeach_EventScript_HeatWave_8:
# 146 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_7


CinnabarBeach_EventScript_HeatWaveDeclined::
# 156 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWaveDeclined_Text_0
# 157 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 158 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end


CinnabarBeach_EventScript_Invitation::
# 163 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Invitation_Text_0
# 164 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 165 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_BLAINE_QUEST, 3
# 166 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_BlaineHurriesOff
	return


# 170 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleBelow:
# 171 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 172 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
# 173 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 174 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 178 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleLeft:
# 179 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 180 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 181 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 182 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
	step_end

# 186 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleRight:
# 187 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 188 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
# 189 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 190 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 193 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineAway:
# 194 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 194 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 195 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 198 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineAwayPast:
# 199 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 199 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 200 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 200 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

CinnabarBeach_EventScript_Hiker::
# 205 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Hiker_2
# 209 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_Hiker_5
# 213 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Hiker_2:
# 206 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Hiker_5:
# 210 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Beauty::
# 218 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Beauty_2
# 222 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Beauty_2:
# 219 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerF::
# 227 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_SwimmerF_2
# 231 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_SwimmerF_2:
# 228 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerM::
# 236 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerM_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_FatMan::
# 241 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_FatMan_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberF::
# 246 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_TuberF_2
# 250 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_TuberF_5
# 254 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberF_2:
# 247 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberF_5:
# 251 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberM::
# 259 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_TuberM_2
# 263 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_TuberM_5
# 267 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberM_2:
# 260 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberM_5:
# 264 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Sailor::
# 272 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Sailor_2
# 276 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Sailor_2:
# 273 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerFWater::
# 281 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerFWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerMWater::
# 286 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_SwimmerMWater_2
# 290 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_SwimmerMWater_2:
# 287 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Vendor::
# 296 "data/maps/CinnabarBeach/scripts.pory"
	lock
# 297 "data/maps/CinnabarBeach/scripts.pory"
	faceplayer
# 298 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Vendor_2
# 301 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_1
CinnabarBeach_EventScript_Vendor_1:
# 303 "data/maps/CinnabarBeach/scripts.pory"
	waitmessage
# 304 "data/maps/CinnabarBeach/scripts.pory"
	pokemart CinnabarBeach_Items_Stall
# 305 "data/maps/CinnabarBeach/scripts.pory"
	msgbox Text_PleaseComeAgain
# 306 "data/maps/CinnabarBeach/scripts.pory"
	release
	end

CinnabarBeach_EventScript_Vendor_2:
# 299 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_0
	goto CinnabarBeach_EventScript_Vendor_1


	.align 2
# 310 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Items_Stall:
# 311 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_FRESH_WATER
# 312 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 313 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_RAWST_BERRY
	.2byte ITEM_NONE

CinnabarBeach_EventScript_VolcanoSign::
# 317 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_VolcanoSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_BeachSign::
# 322 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_BeachSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_Blaine_Text_0:
# 60 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Sun, sand and a sleeping\n"
	.string "volcano. What more could an old\l"
	.string "man want?\p"
	.string "…A new wig, perhaps.$"

CinnabarBeach_EventScript_Blaine_Text_1:
# 69 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! The volcano's asleep, the\n"
	.string "sand's warm, and CINNABAR ISLAND\l"
	.string "is safe!$"

CinnabarBeach_EventScript_Blake_Text_0:
# 76 "data/maps/CinnabarBeach/scripts.pory"
	.string "Why, hello there, young stranger!\p"
	.string "We have never met. Not once!\n"
	.string "Certainly not in a GYM!\p"
	.string "The name's BLA…\p"
	.string "…KE. BLAKE! Just a simple beach\n"
	.string "bum. Hah!$"

CinnabarBeach_EventScript_Blake_Text_1:
# 85 "data/maps/CinnabarBeach/scripts.pory"
	.string "Did you feel that? The volcano's\n"
	.string "been acting up for days.\p"
	.string "They say a great POKéMON lives in\n"
	.string "the crater. Its roar keeps the\l"
	.string "fire below at peace.\p"
	.string "But I went up to check, and it's\n"
	.string "gone! Vanished!\p"
	.string "Now, what kind of fool would go and\n"
	.string "take a…$"

CinnabarBeach_EventScript_Blake_Text_2:
# 93 "data/maps/CinnabarBeach/scripts.pory"
	.string "…You have a very guilty face.\p"
	.string "You caught ENTEI, didn't you?$"

CinnabarBeach_EventScript_Blake_Text_3:
# 96 "data/maps/CinnabarBeach/scripts.pory"
	.string "You CAUGHT the POKéMON that was\n"
	.string "holding the VOLCANO together?!\p"
	.string "And you didn't stop to think about\n"
	.string "it? Not even for a second?!$"

CinnabarBeach_EventScript_Blake_Text_4:
# 110 "data/maps/CinnabarBeach/scripts.pory"
	.string "If that mountain blows, there'll be\n"
	.string "nothing left of CINNABAR but the\l"
	.string "POKéMON CENTER!$"

CinnabarBeach_EventScript_Blake_Text_5:
# 113 "data/maps/CinnabarBeach/scripts.pory"
	.string "Ahem. All right. No need to panic.\n"
	.string "I'm calm. You're calm.\p"
	.string "Meet me in the crater, and bring\n"
	.string "ENTEI with you!\p"
	.string "Oh, and one more thing…\p"
	.string "Hah! You better have BURN HEAL!$"

CinnabarBeach_EventScript_HeatWave_Text_0:
# 134 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! There's the hero of\n"
	.string "CINNABAR!\p"
	.string "After a day like that, there's only\n"
	.string "one fitting reward. I'll teach a\l"
	.string "POKéMON of yours HEAT WAVE!\p"
	.string "It scorches everything in front of\n"
	.string "it. Wigs included!\p"
	.string "Would you like me to teach it?$"

CinnabarBeach_EventScript_HeatWave_Text_1:
# 142 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Which POKéMON can take the\n"
	.string "heat?$"

CinnabarBeach_EventScript_HeatWave_Text_2:
# 149 "data/maps/CinnabarBeach/scripts.pory"
	.string "Splendid! Now that's what I call\n"
	.string "red-hot!$"

CinnabarBeach_EventScript_HeatWaveDeclined_Text_0:
# 156 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Come back when you've warmed\n"
	.string "up to the idea!$"

CinnabarBeach_EventScript_Invitation_Text_0:
# 163 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! So the CHAMPION returns!\p"
	.string "I've been waiting for this. A battle\n"
	.string "like ours deserves a proper\l"
	.string "stage!\p"
	.string "Meet me in the crater,\n"
	.string "{PLAYER}!\p"
	.string "It's time for a red-hot showdown!$"

CinnabarBeach_EventScript_Hiker_Text_0:
# 206 "data/maps/CinnabarBeach/scripts.pory"
	.string "Every time this mountain rumbled,\n"
	.string "something used to roar back.\p"
	.string "Now it rumbles, and nothing answers.\n"
	.string "I don't like that one bit.$"

CinnabarBeach_EventScript_Hiker_Text_1:
# 210 "data/maps/CinnabarBeach/scripts.pory"
	.string "I heard that roar again! Louder\n"
	.string "than ever!\p"
	.string "Then the mountain went as quiet as\n"
	.string "a SNORLAX.$"

CinnabarBeach_EventScript_Hiker_Text_2:
# 213 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've climbed MT. MOON and MT.\n"
	.string "EMBER, but this mountain scares\l"
	.string "me.\p"
	.string "Every time it rumbles, I hear\n"
	.string "something roar back from the\l"
	.string "crater!$"

CinnabarBeach_EventScript_Beauty_Text_0:
# 219 "data/maps/CinnabarBeach/scripts.pory"
	.string "Is it me, or are the flowers\n"
	.string "wilting? The ground is much too\l"
	.string "hot!$"

CinnabarBeach_EventScript_Beauty_Text_1:
# 222 "data/maps/CinnabarBeach/scripts.pory"
	.string "Flowers grow so well next to a\n"
	.string "volcano. The ash is good for the\l"
	.string "soil!$"

CinnabarBeach_EventScript_SwimmerF_Text_0:
# 228 "data/maps/CinnabarBeach/scripts.pory"
	.string "Ow! Ow! Ow! The sand's never been\n"
	.string "THIS warm!$"

CinnabarBeach_EventScript_SwimmerF_Text_1:
# 231 "data/maps/CinnabarBeach/scripts.pory"
	.string "The sand here is always warm, even\n"
	.string "at night. The volcano heats it\l"
	.string "from below!$"

CinnabarBeach_EventScript_SwimmerM_Text_0:
# 236 "data/maps/CinnabarBeach/scripts.pory"
	.string "I was going to swim to Cinnabar and\n"
	.string "back today.\p"
	.string "Then I sat down. That was this\n"
	.string "morning.$"

CinnabarBeach_EventScript_FatMan_Text_0:
# 241 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sun, sand and a sea breeze! Who\n"
	.string "needs the SEVII ISLANDS?$"

CinnabarBeach_EventScript_TuberF_Text_0:
# 247 "data/maps/CinnabarBeach/scripts.pory"
	.string "My sand volcano fell down. Is the\n"
	.string "real one going to fall down, too?$"

CinnabarBeach_EventScript_TuberF_Text_1:
# 251 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a new sand volcano!\n"
	.string "This one's sleeping, just like the\l"
	.string "real one.$"

CinnabarBeach_EventScript_TuberF_Text_2:
# 254 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a sand volcano! It's\n"
	.string "just like the real one, but mine\l"
	.string "doesn't growl.$"

CinnabarBeach_EventScript_TuberM_Text_0:
# 260 "data/maps/CinnabarBeach/scripts.pory"
	.string "Why is Mister BLAINE wearing a wig?$"

CinnabarBeach_EventScript_TuberM_Text_1:
# 264 "data/maps/CinnabarBeach/scripts.pory"
	.string "Mister BLAINE isn't wearing his wig\n"
	.string "anymore. I liked it.$"

CinnabarBeach_EventScript_TuberM_Text_2:
# 267 "data/maps/CinnabarBeach/scripts.pory"
	.string "My big sister says a giant POKéMON\n"
	.string "jumped right over the mountain!\p"
	.string "Nobody believes her…$"

CinnabarBeach_EventScript_Sailor_Text_0:
# 273 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've got my boat ready to go. If\n"
	.string "that mountain blows, I'm not\l"
	.string "staying to watch!$"

CinnabarBeach_EventScript_Sailor_Text_1:
# 276 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sailors say a volcano is born\n"
	.string "wherever a certain POKéMON lets\l"
	.string "out its roar.\p"
	.string "Makes you wonder about this one,\n"
	.string "doesn't it?$"

CinnabarBeach_EventScript_SwimmerFWater_Text_0:
# 281 "data/maps/CinnabarBeach/scripts.pory"
	.string "Even the water is warm! It's like\n"
	.string "swimming in a bath.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_0:
# 287 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm still floating with a purpose.\p"
	.string "The purpose is staying away from\n"
	.string "that volcano.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_1:
# 290 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm not lost. I'm floating with a\n"
	.string "purpose.$"

CinnabarBeach_EventScript_Vendor_Text_0:
# 299 "data/maps/CinnabarBeach/scripts.pory"
	.string "Business is booming!\p"
	.string "…Sorry. Poor choice of words.$"

CinnabarBeach_EventScript_Vendor_Text_1:
# 301 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hot day, isn't it? With a volcano\n"
	.string "next door, it always is!\p"
	.string "Cold drinks, juicy berries, and real\n"
	.string "CASTELIACONES from UNOVA!$"

CinnabarBeach_EventScript_VolcanoSign_Text_0:
# 317 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR VOLCANO\n"
	.string "DANGER! Falling rocks and hot lava!$"

CinnabarBeach_EventScript_BeachSign_Text_0:
# 322 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR BEACH\n"
	.string "The warmest sand in KANTO!$"
