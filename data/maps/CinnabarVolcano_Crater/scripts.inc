CinnabarVolcano_Crater_MapScripts::
# 9 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME
# 14 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME:
# 10 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 11 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call PowerPlant_EventScript_TryRemoveStaticMon
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 15 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_ENTEI, 1
	goto_if_le CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 18 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_TEMP_2
CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 20 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_TEMP_3
# 21 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 22 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 1
	goto_if_eq CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 26 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 3
	goto_if_eq CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 16 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_2
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 23 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE_DISGUISE
# 24 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_5

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 27 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_9:
# 26 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
	return


CinnabarVolcano_Crater_EventScript_Entei::
# 33 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 34 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special QuestLog_CutRecording
# 35 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lock
# 36 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	faceplayer
# 37 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setwildbattle SPECIES_ENTEI, 55, ITEM_LUM_BERRY
# 38 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 39 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, MOVE_FLAMETHROWER
# 40 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 41 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8007, MOVE_CRUNCH
# 42 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SetWildMonMovesFromVars
# 43 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitse
# 44 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 45 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	message CinnabarVolcano_Crater_Text_EnteiCry
# 46 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmessage
# 47 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 48 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 10
# 49 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 50 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitbuttonpress
# 51 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 52 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 53 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 54 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special StartLegendaryBattle
# 55 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 56 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 57 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 58 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 59 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq CinnabarVolcano_Crater_EventScript_Entei_2
# 67 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, CinnabarVolcano_Crater_EventScript_Entei_5
CinnabarVolcano_Crater_EventScript_Entei_4:
# 71 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 72 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 73 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	copyvar VAR_0x8004, VAR_LAST_TALKED
# 74 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 75 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurst
# 76 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 6
# 77 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject VAR_LAST_TALKED
# 78 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 79 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Entei_Text_0
# 80 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 81 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Entei_2:
# 60 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 61 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_ENTEI, 3
# 62 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Entei_5:
# 68 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 69 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_ENTEI, 2
	goto CinnabarVolcano_Crater_EventScript_Entei_4


CinnabarVolcano_Crater_EventScript_Blaine::
# 90 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 91 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special QuestLog_CutRecording
# 92 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lock
# 93 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	faceplayer
# 94 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 3
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_2
CinnabarVolcano_Crater_EventScript_Blaine_1:
# 97 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, SPECIES_ENTEI
# 98 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	specialvar VAR_RESULT, PartyHasSpecies
# 99 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_5
# 104 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lockall
# 105 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_1
# 106 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 108 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	switch VAR_FACING
# 109 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_NORTH, CinnabarVolcano_Crater_EventScript_Blaine_9
# 111 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_EAST, CinnabarVolcano_Crater_EventScript_Blaine_10
# 113 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_WEST, CinnabarVolcano_Crater_EventScript_Blaine_11
# 115 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_SOUTH, CinnabarVolcano_Crater_EventScript_Blaine_12
CinnabarVolcano_Crater_EventScript_Blaine_7:
# 118 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 119 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineAside
# 120 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 121 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SpawnCameraObject
# 122 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_Crater_Movement_CameraUp
# 123 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 124 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 125 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 126 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_C_VS_LEGEND_BEAST, 0
# 127 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special FlashScreenRed
# 128 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 129 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 130 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 131 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special FlashScreenRed
# 132 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 133 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 134 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_2
# 135 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 136 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setobjectxyperm 1, 11, 6
# 137 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_2
# 138 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_BALL_OPEN
# 139 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 1
# 140 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, 1
# 141 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SpawnBallPuffAtObject
# 142 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 143 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 144 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 145 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 146 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 147 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 148 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopUp
# 149 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 150 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_3
# 151 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 152 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 153 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 155 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, 16
# 156 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, 6
# 157 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_LavaBurst
# 158 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, 6
# 159 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, 5
# 160 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_LavaBurst
# 161 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, 2
# 162 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 163 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurst
# 164 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 165 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special LightWigFire
# 166 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 167 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 168 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_4
# 169 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 170 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 40
# 171 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_5
# 172 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 173 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_PIN
# 174 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_ExclamationMark
# 175 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 176 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_Delay48
# 177 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 178 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_6
# 179 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 180 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOnFire
# 181 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 50
# 182 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_7
# 183 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 184 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 185 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOnFire
# 186 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 187 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 188 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopUp
# 189 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 190 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_8
# 191 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 192 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 193 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 194 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_SACRED_FIRE
# 195 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_TO_WHITE
# 196 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special Overworld_FadeOutMapMusic
# 197 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 198 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 200 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special PutOutWigFire
# 201 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 202 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 203 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setobjectxyperm 2, 11, 7
# 204 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
# 205 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 2
# 206 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	turnobject 2, DIR_NORTH
# 207 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	turnobject 1, DIR_SOUTH
# 208 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 209 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 210 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 211 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 212 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 213 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_9
# 214 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 215 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 216 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterDown
# 217 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 218 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 219 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_10
# 220 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 221 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special Overworld_FadeOutMapMusic
# 222 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 90
# 223 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_11, MSGBOX_YESNO
# 224 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_14
CinnabarVolcano_Crater_EventScript_Blaine_13:
# 237 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_14
# 238 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 239 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 240 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_15
# 241 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_BurnHeal
# 242 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_HG_BURNED_TOWER, 0
# 243 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_16
# 244 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 245 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_BLAINE_QUEST, 2
# 246 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_Crater_Movement_CameraDown
# 247 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutLeft
# 248 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 249 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special RemoveCameraObject
# 250 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 251 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_EXIT
# 252 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 253 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 254 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 255 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopDown
# 256 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 257 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 258 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_BALL_OPEN
# 259 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 1
# 260 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 261 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 262 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	releaseall
	end

CinnabarVolcano_Crater_EventScript_Blaine_2:
# 95 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto CinnabarVolcano_Crater_EventScript_BlaineBattle
	goto CinnabarVolcano_Crater_EventScript_Blaine_1

CinnabarVolcano_Crater_EventScript_Blaine_5:
# 100 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_0
# 101 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Blaine_9:
# 110 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromBelow
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_10:
# 112 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromLeft
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_11:
# 114 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromRight
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_12:
# 116 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromAbove
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_14:
# 225 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_12
# 226 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 227 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiShakesHead
# 228 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 229 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 230 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 231 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 232 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_13
# 233 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 234 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterDown
# 235 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
	goto CinnabarVolcano_Crater_EventScript_Blaine_13


CinnabarVolcano_Crater_EventScript_LavaBurst::
# 267 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 268 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurstAtSquare
# 269 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
	return


CinnabarVolcano_Crater_EventScript_BurnHeal::
	checkitem ITEM_BURN_HEAL, 1
# 0 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne CinnabarVolcano_Crater_EventScript_BurnHeal_2
	checkitem ITEM_RAWST_BERRY, 1
# 0 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne CinnabarVolcano_Crater_EventScript_BurnHeal_5
# 294 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_4
	return

CinnabarVolcano_Crater_EventScript_BurnHeal_2:
# 276 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeitem ITEM_BURN_HEAL, 1
# 277 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 278 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_USE_ITEM
# 279 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_0
# 280 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 281 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1
	return

CinnabarVolcano_Crater_EventScript_BurnHeal_5:
# 285 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_2
# 286 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeitem ITEM_RAWST_BERRY, 1
# 287 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 288 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_USE_ITEM
# 289 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_3
# 290 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 291 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1
	return


CinnabarVolcano_Crater_EventScript_BlaineBattle::
# 299 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_0, MSGBOX_YESNO
# 300 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarVolcano_Crater_EventScript_BlaineBattle_2
# 305 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_2
# 306 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 307 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_BLAINE, CinnabarVolcano_Crater_Text_BlaineDefeat
# 308 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lockall
# 309 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_3
# 310 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 311 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	message CinnabarVolcano_Crater_Text_GotBlaineNumber
# 312 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmessage
# 313 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitfanfare
# 314 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_4
# 315 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 316 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 317 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_0x8004, 10
	goto_if_eq CinnabarVolcano_Crater_EventScript_BlaineBattle_5
# 320 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutLeft
CinnabarVolcano_Crater_EventScript_BlaineBattle_4:
# 322 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 323 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_EXIT
# 324 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 325 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	releaseall
	end

CinnabarVolcano_Crater_EventScript_BlaineBattle_2:
# 301 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_1
# 302 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_BlaineBattle_5:
# 318 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutRight
	goto CinnabarVolcano_Crater_EventScript_BlaineBattle_4


# 337 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromBelow:
# 338 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 339 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 342 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromLeft:
# 343 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 344 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 345 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 346 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 349 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromRight:
# 350 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 351 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 352 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 353 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 356 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromAbove:
# 357 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 358 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 358 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 359 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 360 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 361 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 364 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineAside:
# 365 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 365 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 366 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_right
	step_end

# 369 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_CameraUp:
# 370 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_up
	step_end

# 373 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_CameraDown:
# 374 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

# 377 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiHopUp:
# 378 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	jump_in_place_up
	step_end

# 381 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiHopDown:
# 382 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	jump_in_place_down
	step_end

# 386 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOnFire:
# 387 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 387 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 387 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 387 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 388 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 388 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 388 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 388 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 389 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 389 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 389 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 389 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 390 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 390 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 390 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 390 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
	step_end

# 393 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiShakesHead:
# 394 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_left
# 395 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_8
# 396 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_right
# 397 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_8
# 398 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_left
# 399 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_8
# 400 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_right
# 401 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_8
# 402 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_down
	step_end

# 406 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOutLeft:
# 407 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 409 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 410 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

# 413 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOutRight:
# 414 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 416 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

CinnabarVolcano_Crater_EventScript_Entei_Text_0:
# 79 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI vanished in a burst of flame!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_0:
# 100 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "There you are! And ENTEI is…?\p"
	.string "…You left it behind? After I\n"
	.string "politely asked you to bring it?\l"
	.string "That's quite a choice.\p"
	.string "Go and get it, if you don't mind.\n"
	.string "I'll just stay here with the lava.\l"
	.string "Hah!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_1:
# 105 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "You made it! And just in time!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_2:
# 134 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "It's getting worse! Quickly, send\n"
	.string "out ENTEI!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_3:
# 150 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI: Gwoooooar!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_4:
# 168 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! Magnificent! Look at those\n"
	.string "flames! I can feel the heat from\l"
	.string "here!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_5:
# 171 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…I can REALLY feel the heat from\n"
	.string "here.\p"
	.string "Do you smell something burning?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_6:
# 178 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "MY WIG! MY WIG IS ON FIRE!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_7:
# 182 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "HOT! HOT! HOT! HOT!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_8:
# 190 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI: GWOOOOOOAR!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_9:
# 213 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…It stopped. The volcano's gone\n"
	.string "quiet!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_10:
# 219 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "And now, prepare yourself, child!\n"
	.string "For I am no simple beach bum!\p"
	.string "It was I all along! BLAINE, the\n"
	.string "red-hot LEADER of CINNABAR GYM!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_11:
# 223 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…You're supposed to gasp.\p"
	.string "Did I fool you?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_12:
# 225 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! I knew it! A flawless disguise!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_13:
# 232 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…Why is ENTEI shaking its head?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_14:
# 237 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "What do you mean, you knew the\n"
	.string "whole time?!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_15:
# 240 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…Well, I knew you knew! Hah!\p"
	.string "Now, about that BURN HEAL…$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_16:
# 243 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "BURN HEALS aside, thank you,\n"
	.string "{PLAYER}. And thank you, ENTEI.\p"
	.string "I've lived on this island since\n"
	.string "before the LAB was built. I'd\l"
	.string "hate to have seen it go.\p"
	.string "ENTEI's effort should keep the\n"
	.string "volcano asleep for a long, long\l"
	.string "time.\p"
	.string "Come and see me on the beach. I\n"
	.string "owe you both!$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_0:
# 279 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} handed over the BURN\n"
	.string "HEAL.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1:
# 281 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Ahhh. That's the stuff.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_2:
# 285 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "A RAWST BERRY? That'll do nicely!$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_3:
# 289 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} handed over the RAWST\n"
	.string "BERRY.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_4:
# 294 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "You don't have one? I've been\n"
	.string "telling you since the day we met!\p"
	.string "…I'm fine. This is fine.$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_0:
# 299 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! You've arrived!\p"
	.string "No quizzes. No locked doors. No\n"
	.string "disguises!\p"
	.string "Are you ready to burn, {PLAYER}?$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_1:
# 301 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! Go and cool off, then. I'm not\n"
	.string "going anywhere!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_2:
# 305 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Then get ready for a volcanic\n"
	.string "panic!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_3:
# 309 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! I haven't felt a fire like that\n"
	.string "in years!\p"
	.string "We GYM LEADERS have a place to\n"
	.string "battle in CELADON PARK, the\l"
	.string "BATTLE PAVILION. Perhaps you've\l"
	.string "heard of it.\p"
	.string "Here, take my number. Call me\n"
	.string "whenever you want to turn up the\l"
	.string "heat!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_4:
# 314 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Now, if you'll excuse me, there's a\n"
	.string "beach chair with my name on it.\p"
	.string "Until next time!$"

CinnabarVolcano_Crater_Text_EnteiCry::
# 85 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Gwoooooar!$"

CinnabarVolcano_Crater_Text_BlaineDefeat::
# 329 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Burned down to nothing… again!$"

CinnabarVolcano_Crater_Text_GotBlaineNumber::
# 333 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} got BLAINE's phone\n"
	.string "number!$"
