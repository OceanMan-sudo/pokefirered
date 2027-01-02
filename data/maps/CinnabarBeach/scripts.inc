CinnabarBeach_MapScripts::
# 13 "data/maps/CinnabarBeach/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 32 "data/maps/CinnabarBeach/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CinnabarBeach_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 14 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TEMP_2
# 15 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_3
# 16 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 17 "data/maps/CinnabarBeach/scripts.pory"
	call GymChallenge_EventScript_HasBlaineLeft
# 18 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 19 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 1
	goto_if_le CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 23 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 0
	goto_if_eq CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 27 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_eq CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
# 27 "data/maps/CinnabarBeach/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
	return

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 20 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TEMP_3
# 21 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_3

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 24 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE_DISGUISE
# 25 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_2
	goto CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_6

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_TRANSITION_9:
# 28 "data/maps/CinnabarBeach/scripts.pory"
	clearflag FLAG_TEMP_2
	return

CinnabarBeach_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 33 "data/maps/CinnabarBeach/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, CinnabarBeach_EventScript_Rumble
	.2byte 0


CinnabarBeach_EventScript_Rumble::
# 38 "data/maps/CinnabarBeach/scripts.pory"
	lockall
# 39 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_TEMP_2, 0
# 40 "data/maps/CinnabarBeach/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 41 "data/maps/CinnabarBeach/scripts.pory"
	waitstate
# 42 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end


CinnabarBeach_EventScript_Blaine::
# 47 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 48 "data/maps/CinnabarBeach/scripts.pory"
	special QuestLog_CutRecording
# 49 "data/maps/CinnabarBeach/scripts.pory"
	lockall
# 50 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 51 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 52 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 0
	goto_if_eq CinnabarBeach_EventScript_Blaine_2
CinnabarBeach_EventScript_Blaine_1:
# 56 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_unset FLAG_TUTOR_HEAT_WAVE, CinnabarBeach_EventScript_Blaine_5
CinnabarBeach_EventScript_Blaine_4:
# 59 "data/maps/CinnabarBeach/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CinnabarBeach_EventScript_Blaine_8
# 65 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, CinnabarBeach_EventScript_Blaine_11
CinnabarBeach_EventScript_Blaine_10:
# 68 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blaine_Text_1
# 69 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 70 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_Blaine_2:
# 53 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_Blake
	goto CinnabarBeach_EventScript_Blaine_1

CinnabarBeach_EventScript_Blaine_5:
# 57 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWave
	goto CinnabarBeach_EventScript_Blaine_4

CinnabarBeach_EventScript_Blaine_8:
# 60 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blaine_Text_0
# 61 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 62 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_Blaine_11:
# 66 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_Invitation
	goto CinnabarBeach_EventScript_Blaine_10


CinnabarBeach_EventScript_Blake::
# 75 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_0
# 76 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 77 "data/maps/CinnabarBeach/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 78 "data/maps/CinnabarBeach/scripts.pory"
	waitstate
# 79 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_FACING, DIR_SOUTH
	goto_if_eq CinnabarBeach_EventScript_Blake_2
# 82 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_WalkInPlaceFasterUp
CinnabarBeach_EventScript_Blake_1:
# 84 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 85 "data/maps/CinnabarBeach/scripts.pory"
	delay 40
# 86 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 87 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 88 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_1
# 89 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 90 "data/maps/CinnabarBeach/scripts.pory"
	playse SE_PIN
# 91 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_ExclamationMark
# 92 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 93 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_Delay48
# 94 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 95 "data/maps/CinnabarBeach/scripts.pory"
	delay 40
# 96 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_2
# 97 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 98 "data/maps/CinnabarBeach/scripts.pory"
	delay 60
# 99 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_3
# 100 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 102 "data/maps/CinnabarBeach/scripts.pory"
	switch VAR_FACING
# 103 "data/maps/CinnabarBeach/scripts.pory"
	case DIR_SOUTH, CinnabarBeach_EventScript_Blake_7
# 105 "data/maps/CinnabarBeach/scripts.pory"
	case DIR_WEST, CinnabarBeach_EventScript_Blake_8
# 108 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleRight
CinnabarBeach_EventScript_Blake_5:
# 110 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 111 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_FacePlayer
# 112 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 113 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_4
# 114 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 115 "data/maps/CinnabarBeach/scripts.pory"
	delay 60
# 116 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Blake_Text_5
# 117 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 118 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_BLAINE_QUEST, 1
# 119 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_BlaineHurriesOff
	return

CinnabarBeach_EventScript_Blake_2:
# 80 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, Common_Movement_WalkInPlaceFasterLeft
	goto CinnabarBeach_EventScript_Blake_1

CinnabarBeach_EventScript_Blake_7:
# 104 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleBelow
	goto CinnabarBeach_EventScript_Blake_5

CinnabarBeach_EventScript_Blake_8:
# 106 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineCircleLeft
	goto CinnabarBeach_EventScript_Blake_5


CinnabarBeach_EventScript_BlaineHurriesOff::
# 124 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_FACING, DIR_EAST
	goto_if_eq CinnabarBeach_EventScript_BlaineHurriesOff_2
# 127 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineAway
CinnabarBeach_EventScript_BlaineHurriesOff_1:
# 129 "data/maps/CinnabarBeach/scripts.pory"
	waitmovement 0
# 130 "data/maps/CinnabarBeach/scripts.pory"
	removeobject 13
# 131 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_BlaineHurriesOff_2:
# 125 "data/maps/CinnabarBeach/scripts.pory"
	applymovement 13, CinnabarBeach_Movement_BlaineAwayPast
	goto CinnabarBeach_EventScript_BlaineHurriesOff_1


CinnabarBeach_EventScript_HeatWave::
# 136 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_0, MSGBOX_YESNO
# 137 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_EventScript_HeatWave_2
CinnabarBeach_EventScript_HeatWave_1:
# 140 "data/maps/CinnabarBeach/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 141 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarBeach_EventScript_HeatWave_5
CinnabarBeach_EventScript_HeatWave_4:
# 144 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_1
# 145 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_HEAT_WAVE
# 146 "data/maps/CinnabarBeach/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 147 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarBeach_EventScript_HeatWave_8
CinnabarBeach_EventScript_HeatWave_7:
# 150 "data/maps/CinnabarBeach/scripts.pory"
	setflag FLAG_TUTOR_HEAT_WAVE
# 151 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWave_Text_2
# 152 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 153 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end

CinnabarBeach_EventScript_HeatWave_2:
# 138 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_1

CinnabarBeach_EventScript_HeatWave_5:
# 142 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_4

CinnabarBeach_EventScript_HeatWave_8:
# 148 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_HeatWaveDeclined
	goto CinnabarBeach_EventScript_HeatWave_7


CinnabarBeach_EventScript_HeatWaveDeclined::
# 158 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HeatWaveDeclined_Text_0
# 159 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 160 "data/maps/CinnabarBeach/scripts.pory"
	releaseall
	end


CinnabarBeach_EventScript_Invitation::
# 165 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Invitation_Text_0
# 166 "data/maps/CinnabarBeach/scripts.pory"
	closemessage
# 167 "data/maps/CinnabarBeach/scripts.pory"
	setvar VAR_BLAINE_QUEST, 3
# 168 "data/maps/CinnabarBeach/scripts.pory"
	goto CinnabarBeach_EventScript_BlaineHurriesOff
	return


# 172 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleBelow:
# 173 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 174 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
# 175 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 176 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 180 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleLeft:
# 181 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 182 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 183 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 184 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
	step_end

# 188 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineCircleRight:
# 189 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 190 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_right
# 191 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_down
# 192 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
	step_end

# 195 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineAway:
# 196 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 197 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
	step_end

# 200 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Movement_BlaineAwayPast:
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 201 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 202 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_left
# 203 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 203 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
# 203 "data/maps/CinnabarBeach/scripts.pory"
	walk_fast_up
	step_end

CinnabarBeach_EventScript_Hiker::
# 207 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Hiker_2
# 211 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_Hiker_5
# 215 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Hiker_2:
# 208 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Hiker_5:
# 212 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Hiker_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Beauty::
# 220 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Beauty_2
# 224 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Beauty_2:
# 221 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Beauty_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerF::
# 229 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_SwimmerF_2
# 233 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_SwimmerF_2:
# 230 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerF_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerM::
# 238 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerM_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_FatMan::
# 243 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_FatMan_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberF::
# 248 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_TuberF_2
# 252 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_TuberF_5
# 256 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberF_2:
# 249 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberF_5:
# 253 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberF_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_TuberM::
# 261 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_TuberM_2
# 265 "data/maps/CinnabarBeach/scripts.pory"
	compare VAR_BLAINE_QUEST, 2
	goto_if_ge CinnabarBeach_EventScript_TuberM_5
# 269 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_2, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberM_2:
# 262 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_0, MSGBOX_NPC
	end

CinnabarBeach_EventScript_TuberM_5:
# 266 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_TuberM_Text_1, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Sailor::
# 274 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Sailor_2
# 278 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_Sailor_2:
# 275 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_Sailor_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerFWater::
# 283 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerFWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_SwimmerMWater::
# 288 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_SwimmerMWater_2
# 292 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_1, MSGBOX_NPC
	end

CinnabarBeach_EventScript_SwimmerMWater_2:
# 289 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_SwimmerMWater_Text_0, MSGBOX_NPC
	end


CinnabarBeach_EventScript_Vendor::
# 298 "data/maps/CinnabarBeach/scripts.pory"
	lock
# 299 "data/maps/CinnabarBeach/scripts.pory"
	faceplayer
# 300 "data/maps/CinnabarBeach/scripts.pory"
	goto_if_set FLAG_TEMP_3, CinnabarBeach_EventScript_Vendor_2
# 303 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_1
CinnabarBeach_EventScript_Vendor_1:
# 305 "data/maps/CinnabarBeach/scripts.pory"
	waitmessage
# 306 "data/maps/CinnabarBeach/scripts.pory"
	pokemart CinnabarBeach_Items_Stall
# 307 "data/maps/CinnabarBeach/scripts.pory"
	msgbox Text_PleaseComeAgain
# 308 "data/maps/CinnabarBeach/scripts.pory"
	release
	end

CinnabarBeach_EventScript_Vendor_2:
# 301 "data/maps/CinnabarBeach/scripts.pory"
	message CinnabarBeach_EventScript_Vendor_Text_0
	goto CinnabarBeach_EventScript_Vendor_1


	.align 2
# 312 "data/maps/CinnabarBeach/scripts.pory"
CinnabarBeach_Items_Stall:
# 313 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_FRESH_WATER
# 314 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_CASTELIACONE
# 315 "data/maps/CinnabarBeach/scripts.pory"
	.2byte ITEM_RAWST_BERRY
	.2byte ITEM_NONE

CinnabarBeach_EventScript_VolcanoSign::
# 319 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_VolcanoSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_HouseSign::
# 324 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_HouseSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_BeachSign::
# 329 "data/maps/CinnabarBeach/scripts.pory"
	msgbox CinnabarBeach_EventScript_BeachSign_Text_0, MSGBOX_SIGN
	end


CinnabarBeach_EventScript_Blaine_Text_0:
# 60 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Sun, sand and a sleeping\n"
	.string "volcano. What more could an old\l"
	.string "man want?\p"
	.string "…A new wig, perhaps.$"

CinnabarBeach_EventScript_Blaine_Text_1:
# 68 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! The volcano's asleep, the\n"
	.string "sand's warm, and CINNABAR ISLAND\l"
	.string "is safe!$"

CinnabarBeach_EventScript_Blake_Text_0:
# 75 "data/maps/CinnabarBeach/scripts.pory"
	.string "Why, hello there, young stranger!\p"
	.string "We have never met. Not once!\n"
	.string "Certainly not in a GYM!\p"
	.string "The name's BLA…\p"
	.string "…KE. BLAKE! Just a simple beach\n"
	.string "bum. Hah!$"

CinnabarBeach_EventScript_Blake_Text_1:
# 88 "data/maps/CinnabarBeach/scripts.pory"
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
# 96 "data/maps/CinnabarBeach/scripts.pory"
	.string "…You have a very guilty face.\p"
	.string "You caught ENTEI, didn't you?$"

CinnabarBeach_EventScript_Blake_Text_3:
# 99 "data/maps/CinnabarBeach/scripts.pory"
	.string "You CAUGHT the POKéMON that was\n"
	.string "holding the VOLCANO together?!\p"
	.string "And you didn't stop to think about\n"
	.string "it? Not even for a second?!$"

CinnabarBeach_EventScript_Blake_Text_4:
# 113 "data/maps/CinnabarBeach/scripts.pory"
	.string "If that mountain blows, there'll be\n"
	.string "nothing left of CINNABAR but the\l"
	.string "POKéMON CENTER!$"

CinnabarBeach_EventScript_Blake_Text_5:
# 116 "data/maps/CinnabarBeach/scripts.pory"
	.string "Ahem. All right. No need to panic.\n"
	.string "I'm calm. You're calm.\p"
	.string "Meet me in the crater, and bring\n"
	.string "ENTEI with you!\p"
	.string "Oh, and one more thing…\p"
	.string "Hah! You better have BURN HEAL!$"

CinnabarBeach_EventScript_HeatWave_Text_0:
# 136 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! There's the hero of\n"
	.string "CINNABAR!\p"
	.string "After a day like that, there's only\n"
	.string "one fitting reward. I'll teach a\l"
	.string "POKéMON of yours HEAT WAVE!\p"
	.string "It scorches everything in front of\n"
	.string "it. Wigs included!\p"
	.string "Would you like me to teach it?$"

CinnabarBeach_EventScript_HeatWave_Text_1:
# 144 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Which POKéMON can take the\n"
	.string "heat?$"

CinnabarBeach_EventScript_HeatWave_Text_2:
# 151 "data/maps/CinnabarBeach/scripts.pory"
	.string "Splendid! Now that's what I call\n"
	.string "red-hot!$"

CinnabarBeach_EventScript_HeatWaveDeclined_Text_0:
# 158 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! Come back when you've warmed\n"
	.string "up to the idea!$"

CinnabarBeach_EventScript_Invitation_Text_0:
# 165 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hah! So the CHAMPION returns!\p"
	.string "I've been waiting for this. A battle\n"
	.string "like ours deserves a proper\l"
	.string "stage!\p"
	.string "Meet me in the crater,\n"
	.string "{PLAYER}!\p"
	.string "It's time for a red-hot showdown!$"

CinnabarBeach_EventScript_Hiker_Text_0:
# 208 "data/maps/CinnabarBeach/scripts.pory"
	.string "Every time this mountain rumbled,\n"
	.string "something used to roar back.\p"
	.string "Now it rumbles, and nothing answers.\n"
	.string "I don't like that one bit.$"

CinnabarBeach_EventScript_Hiker_Text_1:
# 212 "data/maps/CinnabarBeach/scripts.pory"
	.string "I heard that roar again! Louder\n"
	.string "than ever!\p"
	.string "Then the mountain went as quiet as\n"
	.string "a SNORLAX.$"

CinnabarBeach_EventScript_Hiker_Text_2:
# 215 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've climbed MT. MOON and MT.\n"
	.string "EMBER, but this mountain scares\l"
	.string "me.\p"
	.string "Every time it rumbles, I hear\n"
	.string "something roar back from the\l"
	.string "crater!$"

CinnabarBeach_EventScript_Beauty_Text_0:
# 221 "data/maps/CinnabarBeach/scripts.pory"
	.string "Is it me, or are the flowers\n"
	.string "wilting? The ground is much too\l"
	.string "hot!$"

CinnabarBeach_EventScript_Beauty_Text_1:
# 224 "data/maps/CinnabarBeach/scripts.pory"
	.string "Flowers grow so well next to a\n"
	.string "volcano. The ash is good for the\l"
	.string "soil!$"

CinnabarBeach_EventScript_SwimmerF_Text_0:
# 230 "data/maps/CinnabarBeach/scripts.pory"
	.string "Ow! Ow! Ow! The sand's never been\n"
	.string "THIS warm!$"

CinnabarBeach_EventScript_SwimmerF_Text_1:
# 233 "data/maps/CinnabarBeach/scripts.pory"
	.string "The sand here is always warm, even\n"
	.string "at night. The volcano heats it\l"
	.string "from below!$"

CinnabarBeach_EventScript_SwimmerM_Text_0:
# 238 "data/maps/CinnabarBeach/scripts.pory"
	.string "I was going to swim to Cinnabar and\n"
	.string "back today.\p"
	.string "Then I sat down. That was this\n"
	.string "morning.$"

CinnabarBeach_EventScript_FatMan_Text_0:
# 243 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sun, sand and a sea breeze! Who\n"
	.string "needs the SEVII ISLANDS?$"

CinnabarBeach_EventScript_TuberF_Text_0:
# 249 "data/maps/CinnabarBeach/scripts.pory"
	.string "My sand volcano fell down. Is the\n"
	.string "real one going to fall down, too?$"

CinnabarBeach_EventScript_TuberF_Text_1:
# 253 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a new sand volcano!\n"
	.string "This one's sleeping, just like the\l"
	.string "real one.$"

CinnabarBeach_EventScript_TuberF_Text_2:
# 256 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm building a sand volcano! It's\n"
	.string "just like the real one, but mine\l"
	.string "doesn't growl.$"

CinnabarBeach_EventScript_TuberM_Text_0:
# 262 "data/maps/CinnabarBeach/scripts.pory"
	.string "Why is Mister BLAINE wearing a wig?$"

CinnabarBeach_EventScript_TuberM_Text_1:
# 266 "data/maps/CinnabarBeach/scripts.pory"
	.string "Mister BLAINE isn't wearing his wig\n"
	.string "anymore. I liked it.$"

CinnabarBeach_EventScript_TuberM_Text_2:
# 269 "data/maps/CinnabarBeach/scripts.pory"
	.string "My big sister says a giant POKéMON\n"
	.string "jumped right over the mountain!\p"
	.string "Nobody believes her…$"

CinnabarBeach_EventScript_Sailor_Text_0:
# 275 "data/maps/CinnabarBeach/scripts.pory"
	.string "I've got my boat ready to go. If\n"
	.string "that mountain blows, I'm not\l"
	.string "staying to watch!$"

CinnabarBeach_EventScript_Sailor_Text_1:
# 278 "data/maps/CinnabarBeach/scripts.pory"
	.string "Sailors say a volcano is born\n"
	.string "wherever a certain POKéMON lets\l"
	.string "out its roar.\p"
	.string "Makes you wonder about this one,\n"
	.string "doesn't it?$"

CinnabarBeach_EventScript_SwimmerFWater_Text_0:
# 283 "data/maps/CinnabarBeach/scripts.pory"
	.string "Even the water is warm! It's like\n"
	.string "swimming in a bath.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_0:
# 289 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm still floating with a purpose.\p"
	.string "The purpose is staying away from\n"
	.string "that volcano.$"

CinnabarBeach_EventScript_SwimmerMWater_Text_1:
# 292 "data/maps/CinnabarBeach/scripts.pory"
	.string "I'm not lost. I'm floating with a\n"
	.string "purpose.$"

CinnabarBeach_EventScript_Vendor_Text_0:
# 301 "data/maps/CinnabarBeach/scripts.pory"
	.string "Business is booming!\p"
	.string "…Sorry. Poor choice of words.$"

CinnabarBeach_EventScript_Vendor_Text_1:
# 303 "data/maps/CinnabarBeach/scripts.pory"
	.string "Hot day, isn't it? With a volcano\n"
	.string "next door, it always is!\p"
	.string "Cold drinks, juicy berries, and real\n"
	.string "CASTELIACONES from UNOVA!$"

CinnabarBeach_EventScript_VolcanoSign_Text_0:
# 319 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR VOLCANO\n"
	.string "DANGER! Falling rocks and hot lava!$"

CinnabarBeach_EventScript_HouseSign_Text_0:
# 324 "data/maps/CinnabarBeach/scripts.pory"
	.string "SURFING DUDE's BEACH HOUSE\n"
	.string "POKéMON welcome!$"

CinnabarBeach_EventScript_BeachSign_Text_0:
# 329 "data/maps/CinnabarBeach/scripts.pory"
	.string "CINNABAR BEACH\n"
	.string "The warmest sand in KANTO!$"
