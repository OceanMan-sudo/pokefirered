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
	goto_if_unset FLAG_TUTOR_HEAT_WAVE, CinnabarBeach_EventScript_Blaine_5
CinnabarBeach_EventScript_Blaine_4:
# 58 "data/maps/CinnabarBeach/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CinnabarBeach_EventScript_Blaine_8
# 64 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, CinnabarBeach_EventScript_Blaine_11
CinnabarBeach_EventScript_Blaine_10:
# 67 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blaine_Text_1
# 68 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 69 "data/maps/CinnabarBeach/scripts.pory"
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

CinnabarBeach_EventScript_Blaine_8:
# 59 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blaine_Text_0
# 60 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 61 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_Blaine_11:
# 65 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_Invitation
	goto CinnabarBeach_EventScript_Blaine_10


CinnabarBeach_EventScript_Blake::
# 74 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_0
# 75 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 76 "data/maps/CinnabarBeach/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 77 "data/maps/CinnabarBeach/scripts.pory"
	waitstate
# 78 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_WalkInPlaceFasterLeft
# 79 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 80 "data/maps/CinnabarBeach/scripts.pory"
	delay 40
# 81 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 82 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 83 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_1
# 84 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 85 "data/maps/CinnabarBeach/scripts.pory"
	playse SE_PIN
# 86 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_ExclamationMark
# 87 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 88 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_Delay48
# 89 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 90 "data/maps/CinnabarBeach/scripts.pory"
	delay 40
# 91 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_2
# 92 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 93 "data/maps/CinnabarBeach/scripts.pory"
	delay 60
# 94 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_3
# 95 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 97 "data/maps/CinnabarBeach/scripts.pory"
	switch VAR_FACING
# 98 "data/maps/CinnabarBeach/scripts.pory"
	case DIR_SOUTH, CinnabarBeach_EventScript_Blake_3
# 100 "data/maps/CinnabarBeach/scripts.pory"
	case DIR_WEST, CinnabarBeach_EventScript_Blake_4
# 103 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleRight
CinnabarBeach_EventScript_Blake_1:
# 105 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 106 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 107 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 108 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_4
# 109 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 110 "data/maps/CinnabarBeach/scripts.pory"
	delay 60
# 111 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_5
# 112 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 113 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_BLAINE_QUEST, 1
# 114 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_BlaineHurriesOff
	return

CinnabarBeach_EventScript_Blake_3:
# 99 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleBelow
	goto CinnabarBeach_EventScript_Blake_1

CinnabarBeach_EventScript_Blake_4:
# 101 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleLeft
	goto CinnabarBeach_EventScript_Blake_1


CinnabarBeach_EventScript_BlaineHurriesOff::
# 119 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_FACING, DIR_NORTH
	goto_if_eq CinnabarBeach_EventScript_BlaineHurriesOff_2
# 122 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineAway
CinnabarBeach_EventScript_BlaineHurriesOff_1:
# 124 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 125 "data/maps/CinnabarBeach/scripts.pory"
	removeobject 13
# 126 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_BlaineHurriesOff_2:
# 120 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineAwayPast
	goto CinnabarBeach_EventScript_BlaineHurriesOff_1


CinnabarBeach_EventScript_HeatWave::
# 131 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_0, MSGBOX_YESNO
# 132 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_EventScript_HeatWave_2
CinnabarBeach_EventScript_HeatWave_1:
# 135 "data/maps/CinnabarBeach/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 136 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_EventScript_HeatWave_5
CinnabarBeach_EventScript_HeatWave_4:
# 139 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_1
# 140 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_HEAT_WAVE
# 141 "data/maps/CinnabarBeach/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 142 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarBeach_EventScript_HeatWave_8
CinnabarBeach_EventScript_HeatWave_7:
# 145 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TUTOR_HEAT_WAVE
# 146 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_2
# 147 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 148 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_HeatWave_2:
# 133 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_1

CinnabarBeach_EventScript_HeatWave_5:
# 137 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_4

CinnabarBeach_EventScript_HeatWave_8:
# 143 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_7


CinnabarBeach_EventScript_HeatWaveDeclined::
# 153 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWaveDeclined_Text_0
# 154 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 155 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end


CinnabarBeach_EventScript_Invitation::
# 160 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Invitation_Text_0
# 161 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 162 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_BLAINE_QUEST, 3
# 163 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_BlaineHurriesOff
	return


# 167 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleBelow:
# 168 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 169 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
# 170 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 171 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 175 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleLeft:
# 176 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 177 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 178 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 179 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
	step_end

# 183 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleRight:
# 184 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 185 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
# 186 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 187 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 190 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineAway:
# 191 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 191 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 195 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineAwayPast:
# 196 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 196 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 198 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

CinnabarBeach_EventScript_Hiker::
# 202 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Hiker_2
# 206 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_Hiker_5
# 210 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Hiker_2:
# 203 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Hiker_5:
# 207 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Beauty::
# 215 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Beauty_2
# 219 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Beauty_2:
# 216 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerF::
# 224 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_SwimmerF_2
# 228 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_SwimmerF_2:
# 225 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerM::
# 233 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerM_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_FatMan::
# 238 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_FatMan_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberF::
# 243 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_TuberF_2
# 247 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_TuberF_5
# 251 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberF_2:
# 244 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberF_5:
# 248 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberM::
# 256 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_TuberM_2
# 260 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_TuberM_5
# 264 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberM_2:
# 257 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberM_5:
# 261 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Sailor::
# 269 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Sailor_2
# 273 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Sailor_2:
# 270 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerFWater::
# 278 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerFWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerMWater::
# 283 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_SwimmerMWater_2
# 287 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_SwimmerMWater_2:
# 284 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Vendor::
# 293 "data/maps/CinnabarBeach/scripts.pory"
	lock
# 294 "data/maps/CinnabarBeach/scripts.pory"
	faceplayer
# 295 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Vendor_2
# 298 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_1
CinnabarBeach_EventScript_Vendor_1:
# 300 "data/maps/CinnabarBeach/scripts.pory"
	waitmessage
# 301 "data/maps/CinnabarBeach/scripts.pory"
	pokemart CinnabarBeach_Items_Stall
# 302 "data/maps/CinnabarBeach/scripts.pory"
	msgbox Text_PleaseComeAgain
# 303 "data/maps/CinnabarBeach/scripts.pory"
	release
	end

CinnabarBeach_EventScript_Vendor_2:
# 296 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_0
	goto CinnabarBeach_EventScript_Vendor_1


	.align 2
# 307 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Items_Stall:
# 308 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_FRESH_WATER
# 309 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 310 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_RAWST_BERRY
	.2byte ITEM_NONE

CinnabarBeach_EventScript_VolcanoSign::
# 314 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_VolcanoSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_BeachSign::
# 319 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_BeachSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_Blaine_Text_0:
# 59 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Sun, sand and a sleeping\n"
	.string "volcano. What more could an old\l"
	.string "man want?\p"
	.string "…A new wig, perhaps.$"

CinnabarBeach_EventScript_Blaine_Text_1:
# 67 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! The volcano's asleep, the\n"
	.string "sand's warm, and CINNABAR ISLAND\l"
	.string "is safe!$"

CinnabarBeach_EventScript_Blake_Text_0:
# 74 "data/maps/CinnabarBeach/scripts.pory"
	.string "Why, hello there, young stranger!\p"
	.string "We have never met. Not once!\n"
	.string "Certainly not in a GYM!\p"
	.string "The name's BLA…\p"
	.string "…KE. BLAKE! Just a simple beach\n"
	.string "bum. Hah!$"

CinnabarBeach_EventScript_Blake_Text_1:
# 83 "data/maps/CinnabarBeach/scripts.pory"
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
# 91 "data/maps/CinnabarBeach/scripts.pory"
	.string "…You have a very guilty face.\p"
	.string "You caught ENTEI, didn't you?$"

CinnabarBeach_EventScript_Blake_Text_3:
# 94 "data/maps/CinnabarBeach/scripts.pory"
	.string "You CAUGHT the POKéMON that was\n"
	.string "holding the VOLCANO together?!\p"
	.string "And you didn't stop to think about\n"
	.string "it? Not even for a second?!$"

CinnabarBeach_EventScript_Blake_Text_4:
# 108 "data/maps/CinnabarBeach/scripts.pory"
	.string "If that mountain blows, there'll be\n"
	.string "nothing left of CINNABAR but the\l"
	.string "POKéMON CENTER!$"

CinnabarBeach_EventScript_Blake_Text_5:
# 111 "data/maps/CinnabarBeach/scripts.pory"
	.string "Ahem. All right. No need to panic.\n"
	.string "I'm calm. You're calm.\p"
	.string "Meet me in the crater, and bring\n"
	.string "ENTEI with you!\p"
	.string "Oh, and one more thing…\p"
	.string "Hah! You better have BURN HEAL!$"

CinnabarBeach_EventScript_HeatWave_Text_0:
# 131 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! There's the hero of\n"
	.string "CINNABAR!\p"
	.string "After a day like that, there's only\n"
	.string "one fitting reward. I'll teach a\l"
	.string "POKéMON of yours HEAT WAVE!\p"
	.string "It scorches everything in front of\n"
	.string "it. Wigs included!\p"
	.string "Would you like me to teach it?$"

CinnabarBeach_EventScript_HeatWave_Text_1:
# 139 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Which POKéMON can take the\n"
	.string "heat?$"

CinnabarBeach_EventScript_HeatWave_Text_2:
# 146 "data/maps/CinnabarBeach/scripts.pory"
	.string "Splendid! Now that's what I call\n"
	.string "red-hot!$"

CinnabarBeach_EventScript_HeatWaveDeclined_Text_0:
# 153 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Come back when you've warmed\n"
	.string "up to the idea!$"

CinnabarBeach_EventScript_Invitation_Text_0:
# 160 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! So the CHAMPION returns!\p"
	.string "I've been waiting for this. A battle\n"
	.string "like ours deserves a proper\l"
	.string "stage!\p"
	.string "Meet me in the crater,\n"
	.string "{PLAYER}!\p"
	.string "It's time for a red-hot showdown!$"

CinnabarBeach_EventScript_Hiker_Text_0:
# 203 "data/maps/CinnabarBeach/scripts.pory"
	.string "Every time this mountain rumbled,\n"
	.string "something used to roar back.\p"
	.string "Now it rumbles, and nothing answers.\n"
	.string "I don't like that one bit.$"

CinnabarBeach_EventScript_Hiker_Text_1:
# 207 "data/maps/CinnabarBeach/scripts.pory"
	.string "I heard that roar again! Louder\n"
	.string "than ever!\p"
	.string "Then the mountain went as quiet as\n"
	.string "a SNORLAX.$"

CinnabarBeach_EventScript_Hiker_Text_2:
# 210 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've climbed MT. MOON and MT.\n"
	.string "EMBER, but this mountain scares\l"
	.string "me.\p"
	.string "Every time it rumbles, I hear\n"
	.string "something roar back from the\l"
	.string "crater!$"

CinnabarBeach_EventScript_Beauty_Text_0:
# 216 "data/maps/CinnabarBeach/scripts.pory"
	.string "Is it me, or are the flowers\n"
	.string "wilting? The ground is much too\l"
	.string "hot!$"

CinnabarBeach_EventScript_Beauty_Text_1:
# 219 "data/maps/CinnabarBeach/scripts.pory"
	.string "Flowers grow so well next to a\n"
	.string "volcano. The ash is good for the\l"
	.string "soil!$"

CinnabarBeach_EventScript_SwimmerF_Text_0:
# 225 "data/maps/CinnabarBeach/scripts.pory"
	.string "Ow! Ow! Ow! The sand's never been\n"
	.string "THIS warm!$"

CinnabarBeach_EventScript_SwimmerF_Text_1:
# 228 "data/maps/CinnabarBeach/scripts.pory"
	.string "The sand here is always warm, even\n"
	.string "at night. The volcano heats it\l"
	.string "from below!$"

CinnabarBeach_EventScript_SwimmerM_Text_0:
# 233 "data/maps/CinnabarBeach/scripts.pory"
	.string "I was going to swim to Cinnabar and\n"
	.string "back today.\p"
	.string "Then I sat down. That was this\n"
	.string "morning.$"

CinnabarBeach_EventScript_FatMan_Text_0:
# 238 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sun, sand and a sea breeze! Who\n"
	.string "needs the SEVII ISLANDS?$"

CinnabarBeach_EventScript_TuberF_Text_0:
# 244 "data/maps/CinnabarBeach/scripts.pory"
	.string "My sand volcano fell down. Is the\n"
	.string "real one going to fall down, too?$"

CinnabarBeach_EventScript_TuberF_Text_1:
# 248 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a new sand volcano!\n"
	.string "This one's sleeping, just like the\l"
	.string "real one.$"

CinnabarBeach_EventScript_TuberF_Text_2:
# 251 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a sand volcano! It's\n"
	.string "just like the real one, but mine\l"
	.string "doesn't growl.$"

CinnabarBeach_EventScript_TuberM_Text_0:
# 257 "data/maps/CinnabarBeach/scripts.pory"
	.string "Why is Mister BLAINE wearing a wig?$"

CinnabarBeach_EventScript_TuberM_Text_1:
# 261 "data/maps/CinnabarBeach/scripts.pory"
	.string "Mister BLAINE isn't wearing his wig\n"
	.string "anymore. I liked it.$"

CinnabarBeach_EventScript_TuberM_Text_2:
# 264 "data/maps/CinnabarBeach/scripts.pory"
	.string "My big sister says a giant POKéMON\n"
	.string "jumped right over the mountain!\p"
	.string "Nobody believes her…$"

CinnabarBeach_EventScript_Sailor_Text_0:
# 270 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've got my boat ready to go. If\n"
	.string "that mountain blows, I'm not\l"
	.string "staying to watch!$"

CinnabarBeach_EventScript_Sailor_Text_1:
# 273 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sailors say a volcano is born\n"
	.string "wherever a certain POKéMON lets\l"
	.string "out its roar.\p"
	.string "Makes you wonder about this one,\n"
	.string "doesn't it?$"

CinnabarBeach_EventScript_SwimmerFWater_Text_0:
# 278 "data/maps/CinnabarBeach/scripts.pory"
	.string "Even the water is warm! It's like\n"
	.string "swimming in a bath.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_0:
# 284 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm still floating with a purpose.\p"
	.string "The purpose is staying away from\n"
	.string "that volcano.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_1:
# 287 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm not lost. I'm floating with a\n"
	.string "purpose.$"

CinnabarBeach_EventScript_Vendor_Text_0:
# 296 "data/maps/CinnabarBeach/scripts.pory"
	.string "Business is booming!\p"
	.string "…Sorry. Poor choice of words.$"

CinnabarBeach_EventScript_Vendor_Text_1:
# 298 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hot day, isn't it? With a volcano\n"
	.string "next door, it always is!\p"
	.string "Cold drinks, juicy berries, and real\n"
	.string "CASTELIACONES from UNOVA!$"

CinnabarBeach_EventScript_VolcanoSign_Text_0:
# 314 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR VOLCANO\n"
	.string "DANGER! Falling rocks and hot lava!$"

CinnabarBeach_EventScript_BeachSign_Text_0:
# 319 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR BEACH\n"
	.string "The warmest sand in KANTO!$"
