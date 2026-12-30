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
# 91 "data/maps/SereneWoods/scripts.pory"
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
	switch VAR_0x8004
# 83 "data/maps/SereneWoods/scripts.pory"
	case 35, SereneWoods_EventScript_Shrine_9
# 84 "data/maps/SereneWoods/scripts.pory"
	case 36, SereneWoods_EventScript_Shrine_10
# 85 "data/maps/SereneWoods/scripts.pory"
	case 38, SereneWoods_EventScript_Shrine_11
# 86 "data/maps/SereneWoods/scripts.pory"
	case 39, SereneWoods_EventScript_Shrine_12
SereneWoods_EventScript_Shrine_7:
# 88 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 89 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiEvent
	goto SereneWoods_EventScript_Shrine_1

SereneWoods_EventScript_Shrine_5:
# 79 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiNotReady
	goto SereneWoods_EventScript_Shrine_4

SereneWoods_EventScript_Shrine_9:
# 83 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_FromLeftSide
	goto SereneWoods_EventScript_Shrine_7

SereneWoods_EventScript_Shrine_10:
# 84 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_OneRight
	goto SereneWoods_EventScript_Shrine_7

SereneWoods_EventScript_Shrine_11:
# 85 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_OneLeft
	goto SereneWoods_EventScript_Shrine_7

SereneWoods_EventScript_Shrine_12:
# 86 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_FromRightSide
	goto SereneWoods_EventScript_Shrine_7


SereneWoods_EventScript_CelebiTrigger::
# 97 "data/maps/SereneWoods/scripts.pory"
	lockall
# 98 "data/maps/SereneWoods/scripts.pory"
	specialvar VAR_RESULT, GetCelebiEventBlocker
# 99 "data/maps/SereneWoods/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne SereneWoods_EventScript_CelebiTrigger_2
SereneWoods_EventScript_CelebiTrigger_1:
# 106 "data/maps/SereneWoods/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 107 "data/maps/SereneWoods/scripts.pory"
	switch VAR_0x8004
# 108 "data/maps/SereneWoods/scripts.pory"
	case 36, SereneWoods_EventScript_CelebiTrigger_6
# 109 "data/maps/SereneWoods/scripts.pory"
	case 37, SereneWoods_EventScript_CelebiTrigger_7
# 110 "data/maps/SereneWoods/scripts.pory"
	case 38, SereneWoods_EventScript_CelebiTrigger_8
SereneWoods_EventScript_CelebiTrigger_4:
# 112 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 113 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiEvent
	return

SereneWoods_EventScript_CelebiTrigger_2:
# 100 "data/maps/SereneWoods/scripts.pory"
	goto_if_set FLAG_TEMP_4, SereneWoods_EventScript_CelebiTrigger_10
# 104 "data/maps/SereneWoods/scripts.pory"
	goto SereneWoods_EventScript_CelebiNotReady
	goto SereneWoods_EventScript_CelebiTrigger_1

SereneWoods_EventScript_CelebiTrigger_6:
# 108 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_ToShrineFromLeft
	goto SereneWoods_EventScript_CelebiTrigger_4

SereneWoods_EventScript_CelebiTrigger_7:
# 109 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_ToShrine
	goto SereneWoods_EventScript_CelebiTrigger_4

SereneWoods_EventScript_CelebiTrigger_8:
# 110 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoods_Movement_ToShrineFromRight
	goto SereneWoods_EventScript_CelebiTrigger_4

SereneWoods_EventScript_CelebiTrigger_10:
# 101 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end


SereneWoods_EventScript_CelebiNotReady::
# 117 "data/maps/SereneWoods/scripts.pory"
	setflag FLAG_TEMP_4
# 118 "data/maps/SereneWoods/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq SereneWoods_EventScript_CelebiNotReady_2
# 121 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiNotReady_Text_1
SereneWoods_EventScript_CelebiNotReady_1:
# 123 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 124 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end

SereneWoods_EventScript_CelebiNotReady_2:
# 119 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiNotReady_Text_0
	goto SereneWoods_EventScript_CelebiNotReady_1


SereneWoods_EventScript_CelebiEvent::
# 130 "data/maps/SereneWoods/scripts.pory"
	special QuestLog_CutRecording
# 131 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_0
# 132 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 133 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 134 "data/maps/SereneWoods/scripts.pory"
	playse SE_BALL
# 135 "data/maps/SereneWoods/scripts.pory"
	removeitem ITEM_GS_BALL
# 136 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_1
# 137 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 138 "data/maps/SereneWoods/scripts.pory"
	special Overworld_FadeOutMapMusic
# 139 "data/maps/SereneWoods/scripts.pory"
	delay 60
# 140 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_2
# 141 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 142 "data/maps/SereneWoods/scripts.pory"
	delay 50
# 143 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_MOONLIGHT
# 144 "data/maps/SereneWoods/scripts.pory"
	clearflag FLAG_TEMP_3
# 145 "data/maps/SereneWoods/scripts.pory"
	addobject 3
# 146 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiAppears
# 147 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 148 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiCircles
# 149 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 150 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
# 151 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_3
# 152 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 153 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 154 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiTakesBall
# 155 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 156 "data/maps/SereneWoods/scripts.pory"
	playse SE_BALL
# 157 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_4
# 158 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 159 "data/maps/SereneWoods/scripts.pory"
	applymovement 3, SereneWoods_Movement_CelebiHopsAway
# 160 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 161 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 162 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 163 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
# 164 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_CelebiEvent_Text_5
# 165 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 166 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 167 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 168 "data/maps/SereneWoods/scripts.pory"
	special HealPlayerParty
# 169 "data/maps/SereneWoods/scripts.pory"
	setvar VAR_CELEBI_QUEST, 2
# 170 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_MORNING_SUN
# 171 "data/maps/SereneWoods/scripts.pory"
	special DoCelebiTimeWarp
# 172 "data/maps/SereneWoods/scripts.pory"
	waitstate
	end


# 176 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_ToShrineFromLeft:
# 176 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 176 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 176 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 176 "data/maps/SereneWoods/scripts.pory"
	walk_up
	step_end

# 177 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_ToShrine:
# 177 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 177 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 177 "data/maps/SereneWoods/scripts.pory"
	walk_up
	step_end

# 178 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_ToShrineFromRight:
# 178 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 178 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 178 "data/maps/SereneWoods/scripts.pory"
	walk_up
# 178 "data/maps/SereneWoods/scripts.pory"
	walk_up
	step_end

# 179 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_OneRight:
# 179 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 179 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 180 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_OneLeft:
# 180 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 180 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 181 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_FromLeftSide:
# 181 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 181 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 181 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 181 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 182 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_FromRightSide:
# 182 "data/maps/SereneWoods/scripts.pory"
	walk_down
# 182 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 182 "data/maps/SereneWoods/scripts.pory"
	walk_left
# 182 "data/maps/SereneWoods/scripts.pory"
	walk_in_place_faster_up
	step_end

# 184 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiAppears:
# 185 "data/maps/SereneWoods/scripts.pory"
	set_invisible
# 185 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 185 "data/maps/SereneWoods/scripts.pory"
	set_visible
# 185 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 186 "data/maps/SereneWoods/scripts.pory"
	set_invisible
# 186 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 186 "data/maps/SereneWoods/scripts.pory"
	set_visible
# 186 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 187 "data/maps/SereneWoods/scripts.pory"
	set_invisible
# 187 "data/maps/SereneWoods/scripts.pory"
	delay_4
# 187 "data/maps/SereneWoods/scripts.pory"
	set_visible
# 187 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 191 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiCircles:
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 192 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_down
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 193 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 194 "data/maps/SereneWoods/scripts.pory"
	face_right
# 194 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 197 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiTakesBall:
# 197 "data/maps/SereneWoods/scripts.pory"
	walk_fast_up
# 197 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 197 "data/maps/SereneWoods/scripts.pory"
	face_down
# 197 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 199 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CelebiHopsAway:
# 200 "data/maps/SereneWoods/scripts.pory"
	walk_fast_right
# 200 "data/maps/SereneWoods/scripts.pory"
	jump_down
# 200 "data/maps/SereneWoods/scripts.pory"
	jump_down
# 200 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 200 "data/maps/SereneWoods/scripts.pory"
	face_up
# 200 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

SereneWoods_EventScript_SuicuneAppears_Text_0:
# 49 "data/maps/SereneWoods/scripts.pory"
	.string "It vanished toward the lake!$"

SereneWoods_EventScript_Shrine_Text_0:
# 91 "data/maps/SereneWoods/scripts.pory"
	.string "It's a small old shrine. The air is\n"
	.string "very still around it.$"

SereneWoods_EventScript_CelebiNotReady_Text_0:
# 119 "data/maps/SereneWoods/scripts.pory"
	.string "The GS BALL trembles…\p"
	.string "But nothing happens. You may need a\n"
	.string "POKéMON that can SURF.$"

SereneWoods_EventScript_CelebiNotReady_Text_1:
# 121 "data/maps/SereneWoods/scripts.pory"
	.string "The GS BALL trembles…\p"
	.string "But nothing happens. You may need\n"
	.string "room for another POKéMON.$"

SereneWoods_EventScript_CelebiEvent_Text_0:
# 131 "data/maps/SereneWoods/scripts.pory"
	.string "The GS BALL is trembling!\p"
	.string "There's a hollow in the shrine, just\n"
	.string "the right size…$"

SereneWoods_EventScript_CelebiEvent_Text_1:
# 136 "data/maps/SereneWoods/scripts.pory"
	.string "{PLAYER} set the GS BALL inside.$"

SereneWoods_EventScript_CelebiEvent_Text_2:
# 140 "data/maps/SereneWoods/scripts.pory"
	.string "The leaves stopped rustling.$"

SereneWoods_EventScript_CelebiEvent_Text_3:
# 151 "data/maps/SereneWoods/scripts.pory"
	.string "CELEBI: Biii!$"

SereneWoods_EventScript_CelebiEvent_Text_4:
# 157 "data/maps/SereneWoods/scripts.pory"
	.string "CELEBI snatched up the GS BALL!$"

SereneWoods_EventScript_CelebiEvent_Text_5:
# 164 "data/maps/SereneWoods/scripts.pory"
	.string "It seems to want you to follow.$"
