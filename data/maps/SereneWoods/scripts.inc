SereneWoods_MapScripts::
# 11 "data/maps/SereneWoods/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SereneWoods_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SereneWoods_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 12 "data/maps/SereneWoods/scripts.pory"
	setescapewarp MAP_VIRIDIAN_CITY, 52, 14
# 13 "data/maps/SereneWoods/scripts.pory"
	setflag FLAG_TEMP_2
# 14 "data/maps/SereneWoods/scripts.pory"
	setflag FLAG_TEMP_3
	return


SereneWoods_EventScript_SuicuneAppears::
# 19 "data/maps/SereneWoods/scripts.pory"
	lockall
# 20 "data/maps/SereneWoods/scripts.pory"
	setvar VAR_SUICUNE, 1
# 21 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 22 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 23 "data/maps/SereneWoods/scripts.pory"
	delay 30
# 24 "data/maps/SereneWoods/scripts.pory"
	clearflag FLAG_TEMP_2
# 25 "data/maps/SereneWoods/scripts.pory"
	addobject 1
# 26 "data/maps/SereneWoods/scripts.pory"
	special SpawnCameraObject
# 27 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SereneWoods_Movement_CameraToWater
# 28 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 30 "data/maps/SereneWoods/scripts.pory"
	setweather WEATHER_NONE
# 31 "data/maps/SereneWoods/scripts.pory"
	doweather
# 32 "data/maps/SereneWoods/scripts.pory"
	delay 100
# 33 "data/maps/SereneWoods/scripts.pory"
	applymovement 1, SereneWoods_Movement_SuicuneLook
# 34 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 35 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
# 36 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 37 "data/maps/SereneWoods/scripts.pory"
	delay 50
# 38 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_WATERFALL
# 39 "data/maps/SereneWoods/scripts.pory"
	applymovement 1, SereneWoods_Movement_SuicuneRun
# 40 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 41 "data/maps/SereneWoods/scripts.pory"
	removeobject 1
# 42 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 43 "data/maps/SereneWoods/scripts.pory"
	setweather WEATHER_FOG_HORIZONTAL
# 44 "data/maps/SereneWoods/scripts.pory"
	doweather
# 45 "data/maps/SereneWoods/scripts.pory"
	delay 40
# 46 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SereneWoods_Movement_CameraBack
# 47 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 48 "data/maps/SereneWoods/scripts.pory"
	special RemoveCameraObject
# 49 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_SuicuneAppears_Text_0
# 50 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 51 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end


# 55 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CameraToWater:
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_right
	step_end

# 59 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CameraBack:
# 60 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 60 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 60 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 60 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 60 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
	step_end

# 63 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_SuicuneLook:
# 64 "data/maps/SereneWoods/scripts.pory"
	face_left
# 65 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 65 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 65 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 68 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_SuicuneRun:
# 69 "data/maps/SereneWoods/scripts.pory"
	face_right
# 70 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 71 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
	step_end

SereneWoods_EventScript_Shrine::
# 75 "data/maps/SereneWoods/scripts.pory"
	compare VAR_CELEBI_QUEST, 1
	goto_if_eq SereneWoods_EventScript_Shrine_2
SereneWoods_EventScript_Shrine_1:
# 100 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_Shrine_Text_0, MSGBOX_SIGN
	end

SereneWoods_EventScript_Shrine_2:
# 76 "data/maps/SereneWoods/scripts.pory"
	lockall
# 77 "data/maps/SereneWoods/scripts.pory"
	specialvar VAR_RESULT, GetCelebiEventBlocker
# 78 "data/maps/SereneWoods/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne SereneWoods_EventScript_Shrine_5
SereneWoods_EventScript_Shrine_4:
# 81 "data/maps/SereneWoods/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 82 "data/maps/SereneWoods/scripts.pory"
	compare VAR_0x8005, 22
	goto_if_eq SereneWoods_EventScript_Shrine_8
SereneWoods_EventScript_Shrine_7:
# 91 "data/maps/SereneWoods/scripts.pory"
	switch VAR_0x8004
# 92 "data/maps/SereneWoods/scripts.pory"
	case 35, SereneWoods_EventScript_Shrine_12
# 93 "data/maps/SereneWoods/scripts.pory"
	case 36, SereneWoods_EventScript_Shrine_13
# 94 "data/maps/SereneWoods/scripts.pory"
	case 38, SereneWoods_EventScript_Shrine_14
# 95 "data/maps/SereneWoods/scripts.pory"
	case 39, SereneWoods_EventScript_Shrine_15
SereneWoods_EventScript_Shrine_10:
# 97 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 98 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiEvent
	goto SereneWoods_EventScript_Shrine_1

SereneWoods_EventScript_Shrine_5:
# 79 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiNotReady
	goto SereneWoods_EventScript_Shrine_4

SereneWoods_EventScript_Shrine_8:
# 83 "data/maps/SereneWoods/scripts.pory"
	switch VAR_0x8004
# 84 "data/maps/SereneWoods/scripts.pory"
	case 36, SereneWoods_EventScript_Shrine_18
# 85 "data/maps/SereneWoods/scripts.pory"
	case 37, SereneWoods_EventScript_Shrine_19
# 86 "data/maps/SereneWoods/scripts.pory"
	case 38, SereneWoods_EventScript_Shrine_20
SereneWoods_EventScript_Shrine_16:
# 88 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 89 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiEvent
	goto SereneWoods_EventScript_Shrine_7

SereneWoods_EventScript_Shrine_12:
# 92 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_FromLeftSide
	goto SereneWoods_EventScript_Shrine_10

SereneWoods_EventScript_Shrine_13:
# 93 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_OneRight
	goto SereneWoods_EventScript_Shrine_10

SereneWoods_EventScript_Shrine_14:
# 94 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_OneLeft
	goto SereneWoods_EventScript_Shrine_10

SereneWoods_EventScript_Shrine_15:
# 95 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_FromRightSide
	goto SereneWoods_EventScript_Shrine_10

SereneWoods_EventScript_Shrine_18:
# 84 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_RoundFrom36
	goto SereneWoods_EventScript_Shrine_16

SereneWoods_EventScript_Shrine_19:
# 85 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_RoundFrom37
	goto SereneWoods_EventScript_Shrine_16

SereneWoods_EventScript_Shrine_20:
# 86 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_RoundFrom38
	goto SereneWoods_EventScript_Shrine_16


SereneWoods_EventScript_CelebiTrigger::
# 106 "data/maps/SereneWoods/scripts.pory"
	lockall
# 107 "data/maps/SereneWoods/scripts.pory"
	specialvar VAR_RESULT, GetCelebiEventBlocker
# 108 "data/maps/SereneWoods/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne SereneWoods_EventScript_CelebiTrigger_2
SereneWoods_EventScript_CelebiTrigger_1:
# 115 "data/maps/SereneWoods/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 116 "data/maps/SereneWoods/scripts.pory"
	switch VAR_0x8004
# 117 "data/maps/SereneWoods/scripts.pory"
	case 36, SereneWoods_EventScript_CelebiTrigger_6
# 118 "data/maps/SereneWoods/scripts.pory"
	case 37, SereneWoods_EventScript_CelebiTrigger_7
# 119 "data/maps/SereneWoods/scripts.pory"
	case 38, SereneWoods_EventScript_CelebiTrigger_8
SereneWoods_EventScript_CelebiTrigger_4:
# 121 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 122 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiEvent
	return

SereneWoods_EventScript_CelebiTrigger_2:
# 109 "data/maps/SereneWoods/scripts.pory"
	goto_if_set FLAG_TEMP_4, SereneWoods_EventScript_CelebiTrigger_10
# 113 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiNotReady
	goto SereneWoods_EventScript_CelebiTrigger_1

SereneWoods_EventScript_CelebiTrigger_6:
# 117 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_ToShrineFromLeft
	goto SereneWoods_EventScript_CelebiTrigger_4

SereneWoods_EventScript_CelebiTrigger_7:
# 118 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_ToShrine
	goto SereneWoods_EventScript_CelebiTrigger_4

SereneWoods_EventScript_CelebiTrigger_8:
# 119 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_ToShrineFromRight
	goto SereneWoods_EventScript_CelebiTrigger_4

SereneWoods_EventScript_CelebiTrigger_10:
# 110 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end


SereneWoods_EventScript_CelebiNotReady::
# 126 "data/maps/SereneWoods/scripts.pory"
	setflag FLAG_TEMP_4
# 127 "data/maps/SereneWoods/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq SereneWoods_EventScript_CelebiNotReady_2
# 130 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiNotReady_Text_1
SereneWoods_EventScript_CelebiNotReady_1:
# 132 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 133 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end

SereneWoods_EventScript_CelebiNotReady_2:
# 128 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiNotReady_Text_0
	goto SereneWoods_EventScript_CelebiNotReady_1


SereneWoods_EventScript_CelebiEvent::
# 139 "data/maps/SereneWoods/scripts.pory"
	special QuestLog_CutRecording
# 140 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_0
# 141 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 142 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 143 "data/maps/SereneWoods/scripts.pory"
	playse SE_BALL
# 144 "data/maps/SereneWoods/scripts.pory"
	removeitem ITEM_GS_BALL
# 145 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_1
# 146 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 147 "data/maps/SereneWoods/scripts.pory"
	special Overworld_FadeOutMapMusic
# 148 "data/maps/SereneWoods/scripts.pory"
	delay 60
# 149 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_2
# 150 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 151 "data/maps/SereneWoods/scripts.pory"
	delay 50
# 152 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_MOONLIGHT
# 153 "data/maps/SereneWoods/scripts.pory"
	clearflag FLAG_TEMP_3
# 154 "data/maps/SereneWoods/scripts.pory"
	addobject 3
# 155 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiAppears
# 156 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 157 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiCircles
# 158 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 159 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
# 160 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_3
# 161 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 162 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 163 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiTakesBall
# 164 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 165 "data/maps/SereneWoods/scripts.pory"
	playse SE_BALL
# 166 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_4
# 167 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 168 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiHopsAway
# 169 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 170 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 171 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 172 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
# 173 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_5
# 174 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 175 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 176 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 177 "data/maps/SereneWoods/scripts.pory"
	special HealPlayerParty
# 178 "data/maps/SereneWoods/scripts.pory"
	setvar VAR_CELEBI_QUEST, 2
# 179 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_MORNING_SUN
# 180 "data/maps/SereneWoods/scripts.pory"
	special DoCelebiTimeWarp
# 181 "data/maps/SereneWoods/scripts.pory"
	waitstate
	end


# 185 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_ToShrineFromLeft:
# 185 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 185 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 185 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 185 "data/maps/SereneWoods/scripts.pory"
	walk_up
	step_end

# 186 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_ToShrine:
# 186 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 186 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 186 "data/maps/SereneWoods/scripts.pory"
	walk_up
	step_end

# 187 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_ToShrineFromRight:
# 187 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 187 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 187 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 187 "data/maps/SereneWoods/scripts.pory"
	walk_up
	step_end

# 188 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_OneRight:
# 188 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 188 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 189 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_OneLeft:
# 189 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 189 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 190 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_FromLeftSide:
# 190 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 190 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 190 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 190 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 191 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_FromRightSide:
# 191 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 191 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 191 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 191 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 193 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_RoundFrom36:
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 194 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_RoundFrom37:
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 194 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 195 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_RoundFrom38:
# 195 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 195 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 195 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 195 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 195 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 195 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 197 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiAppears:
# 198 "data/maps/SereneWoods/scripts.pory"
	set_invisible
# 198 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 198 "data/maps/SereneWoods/scripts.pory"
	set_visible
# 198 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 199 "data/maps/SereneWoods/scripts.pory"
	set_invisible
# 199 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 199 "data/maps/SereneWoods/scripts.pory"
	set_visible
# 199 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 200 "data/maps/SereneWoods/scripts.pory"
	set_invisible
# 200 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 200 "data/maps/SereneWoods/scripts.pory"
	set_visible
# 200 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 204 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiCircles:
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 205 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 206 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 207 "data/maps/SereneWoods/scripts.pory"
	face_right
# 207 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 210 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiTakesBall:
# 210 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 210 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 210 "data/maps/SereneWoods/scripts.pory"
	face_down
# 210 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 212 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiHopsAway:
# 213 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 213 "data/maps/SereneWoods/scripts.pory"
	jump_down
# 213 "data/maps/SereneWoods/scripts.pory"
	jump_down
# 213 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 213 "data/maps/SereneWoods/scripts.pory"
	face_up
# 213 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

SereneWoods_EventScript_SuicuneAppears_Text_0:
# 49 "data/maps/SereneWoods/scripts.pory"
	.string "It vanished toward the lake!$"

SereneWoods_EventScript_Shrine_Text_0:
# 100 "data/maps/SereneWoods/scripts.pory"
	.string "It's a small old shrine. The air is\n"
	.string "very still around it.$"

SereneWoods_EventScript_CelebiNotReady_Text_0:
# 128 "data/maps/SereneWoods/scripts.pory"
	.string "The GS BALL trembles…\p"
	.string "But nothing happens. You may need a\n"
	.string "POKéMON that can SURF.$"

SereneWoods_EventScript_CelebiNotReady_Text_1:
# 130 "data/maps/SereneWoods/scripts.pory"
	.string "The GS BALL trembles…\p"
	.string "But nothing happens. You may need\n"
	.string "room for another POKéMON.$"

SereneWoods_EventScript_CelebiEvent_Text_0:
# 140 "data/maps/SereneWoods/scripts.pory"
	.string "The GS BALL is trembling!\p"
	.string "There's a hollow in the shrine, just\n"
	.string "the right size…$"

SereneWoods_EventScript_CelebiEvent_Text_1:
# 145 "data/maps/SereneWoods/scripts.pory"
	.string "{PLAYER} set the GS BALL inside.$"

SereneWoods_EventScript_CelebiEvent_Text_2:
# 149 "data/maps/SereneWoods/scripts.pory"
	.string "The leaves stopped rustling.$"

SereneWoods_EventScript_CelebiEvent_Text_3:
# 160 "data/maps/SereneWoods/scripts.pory"
	.string "CELEBI: Biii!$"

SereneWoods_EventScript_CelebiEvent_Text_4:
# 166 "data/maps/SereneWoods/scripts.pory"
	.string "CELEBI snatched up the GS BALL!$"

SereneWoods_EventScript_CelebiEvent_Text_5:
# 173 "data/maps/SereneWoods/scripts.pory"
	.string "It seems to want you to follow.$"
