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
# 16 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_ENTEI, 1
	goto_if_le CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 19 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_TEMP_2
CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 21 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_TEMP_3
# 22 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 23 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 1
	goto_if_eq CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 27 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 3
	goto_if_eq CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_12
CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_10:
# 31 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_ENTEI, 1
	goto_if_le CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_15
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 17 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_2
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 16 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_PAVILION_CHALLENGE, 7
	goto_if_ne CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_3

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 24 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE_DISGUISE
# 25 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_11:
# 28 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_10

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_12:
# 27 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_11
	goto CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_10

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_15:
# 32 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_TEMP_3
	return


CinnabarVolcano_Crater_EventScript_Entei::
# 38 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 39 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special QuestLog_CutRecording
# 40 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lock
# 41 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	faceplayer
# 42 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setwildbattle SPECIES_ENTEI, 55, ITEM_LUM_BERRY
# 43 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 44 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, MOVE_FLAMETHROWER
# 45 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 46 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8007, MOVE_CRUNCH
# 47 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SetWildMonMovesFromVars
# 48 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitse
# 49 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 50 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	message CinnabarVolcano_Crater_Text_EnteiCry
# 51 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmessage
# 52 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 53 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 10
# 54 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 55 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitbuttonpress
# 56 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 57 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 58 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 59 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special StartLegendaryBattle
# 60 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 61 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 62 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 63 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 64 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq CinnabarVolcano_Crater_EventScript_Entei_2
# 79 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, CinnabarVolcano_Crater_EventScript_Entei_5
CinnabarVolcano_Crater_EventScript_Entei_4:
# 83 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 84 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 85 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	copyvar VAR_0x8004, VAR_LAST_TALKED
# 86 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 87 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurst
# 88 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 6
# 89 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject VAR_LAST_TALKED
# 90 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 91 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Entei_Text_0
# 92 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 93 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Entei_2:
# 65 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 66 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_ENTEI, 3
# 67 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 1
	goto_if_eq CinnabarVolcano_Crater_EventScript_Entei_8
# 67 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 3
	goto_if_eq CinnabarVolcano_Crater_EventScript_Entei_11
CinnabarVolcano_Crater_EventScript_Entei_7:
# 74 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Entei_5:
# 80 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 81 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_ENTEI, 2
	goto CinnabarVolcano_Crater_EventScript_Entei_4

CinnabarVolcano_Crater_EventScript_Entei_8:
# 68 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_TO_BLACK
# 69 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
# 70 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 40
# 71 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 2
# 72 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto CinnabarVolcano_Crater_EventScript_Entei_7

CinnabarVolcano_Crater_EventScript_Entei_11:
# 67 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, CinnabarVolcano_Crater_EventScript_Entei_8
	goto CinnabarVolcano_Crater_EventScript_Entei_7


CinnabarVolcano_Crater_EventScript_Blaine::
# 102 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 103 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special QuestLog_CutRecording
# 104 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lock
# 105 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	faceplayer
# 106 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_BLAINE_QUEST, 3
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_2
CinnabarVolcano_Crater_EventScript_Blaine_1:
# 109 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, SPECIES_ENTEI
# 110 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	specialvar VAR_RESULT, PartyHasSpecies
# 111 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_5
# 116 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lockall
# 117 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_1
# 118 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 120 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	switch VAR_FACING
# 121 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_NORTH, CinnabarVolcano_Crater_EventScript_Blaine_9
# 123 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_EAST, CinnabarVolcano_Crater_EventScript_Blaine_10
# 125 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_WEST, CinnabarVolcano_Crater_EventScript_Blaine_11
# 127 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_SOUTH, CinnabarVolcano_Crater_EventScript_Blaine_12
CinnabarVolcano_Crater_EventScript_Blaine_7:
# 130 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 131 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineAside
# 132 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 133 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SpawnCameraObject
# 134 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_Crater_Movement_CameraUp
# 135 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 136 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 137 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 138 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_C_VS_LEGEND_BEAST, 0
# 139 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special FlashScreenRed
# 140 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 141 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 142 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 143 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special FlashScreenRed
# 144 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 145 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 146 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_2
# 147 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 148 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setobjectxyperm 1, 11, 6
# 149 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_2
# 150 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_BALL_OPEN
# 151 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 1
# 152 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, 1
# 153 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SpawnBallPuffAtObject
# 154 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 155 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 156 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 157 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 158 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 159 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 160 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopUp
# 161 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 162 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_3
# 163 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 164 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 165 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 167 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, 16
# 168 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, 6
# 169 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_LavaBurst
# 170 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, 6
# 171 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, 5
# 172 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_LavaBurst
# 173 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, 2
# 174 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 175 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurst
# 176 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 177 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special LightWigFire
# 178 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 179 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 180 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_4
# 181 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 182 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 40
# 183 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_5
# 184 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 185 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_PIN
# 186 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_ExclamationMark
# 187 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 188 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_Delay48
# 189 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 190 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_6
# 191 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 192 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOnFire
# 193 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 50
# 194 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_7
# 195 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 196 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 197 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOnFire
# 198 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 199 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 200 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopUp
# 201 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 202 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_8
# 203 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 204 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 205 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 206 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_SACRED_FIRE
# 207 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_TO_WHITE
# 208 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special Overworld_FadeOutMapMusic
# 209 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 210 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 212 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special PutOutWigFire
# 213 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 214 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 215 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setobjectxyperm 2, 11, 7
# 216 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
# 217 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 2
# 218 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	turnobject 2, DIR_NORTH
# 219 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	turnobject 1, DIR_SOUTH
# 220 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 221 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 222 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 223 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 224 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 225 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_9
# 226 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 227 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 228 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterDown
# 229 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 230 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 231 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_10
# 232 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 233 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special Overworld_FadeOutMapMusic
# 234 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 90
# 235 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_11, MSGBOX_YESNO
# 236 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_14
CinnabarVolcano_Crater_EventScript_Blaine_13:
# 249 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_14
# 250 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 251 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 252 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_15
# 253 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_BurnHeal
# 254 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_HG_BURNED_TOWER, 0
# 255 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_16
# 256 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 257 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_BLAINE_QUEST, 2
# 258 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_Crater_Movement_CameraDown
# 259 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutLeft
# 260 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 261 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special RemoveCameraObject
# 262 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 263 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_EXIT
# 264 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 265 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 266 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 267 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopDown
# 268 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 269 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 270 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_BALL_OPEN
# 271 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 1
# 272 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 273 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 274 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	releaseall
	end

CinnabarVolcano_Crater_EventScript_Blaine_2:
# 107 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto CinnabarVolcano_Crater_EventScript_BlaineBattle
	goto CinnabarVolcano_Crater_EventScript_Blaine_1

CinnabarVolcano_Crater_EventScript_Blaine_5:
# 112 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_0
# 113 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Blaine_9:
# 122 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromBelow
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_10:
# 124 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromLeft
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_11:
# 126 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromRight
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_12:
# 128 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromAbove
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_14:
# 237 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_12
# 238 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 239 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiLooksAway
# 240 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 241 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 242 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 243 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 244 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_13
# 245 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 246 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterDown
# 247 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
	goto CinnabarVolcano_Crater_EventScript_Blaine_13


CinnabarVolcano_Crater_EventScript_LavaBurst::
# 279 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 280 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurstAtSquare
# 281 "data/maps/CinnabarVolcano_Crater/scripts.pory"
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
# 306 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_4
	return

CinnabarVolcano_Crater_EventScript_BurnHeal_2:
# 288 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeitem ITEM_BURN_HEAL, 1
# 289 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 290 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_USE_ITEM
# 291 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_0
# 292 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 293 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1
	return

CinnabarVolcano_Crater_EventScript_BurnHeal_5:
# 297 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_2
# 298 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeitem ITEM_RAWST_BERRY, 1
# 299 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 300 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_USE_ITEM
# 301 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_3
# 302 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 303 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1
	return


CinnabarVolcano_Crater_EventScript_BlaineBattle::
# 311 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_0, MSGBOX_YESNO
# 312 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarVolcano_Crater_EventScript_BlaineBattle_2
# 317 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_2
# 318 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 319 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_BLAINE, CinnabarVolcano_Crater_Text_BlaineDefeat
# 320 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lockall
# 321 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_3
# 322 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 323 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	message CinnabarVolcano_Crater_Text_GotBlaineNumber
# 324 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmessage
# 325 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitfanfare
# 326 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_4
# 327 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 328 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 329 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_0x8004, 10
	goto_if_eq CinnabarVolcano_Crater_EventScript_BlaineBattle_5
# 332 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutLeft
CinnabarVolcano_Crater_EventScript_BlaineBattle_4:
# 334 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 335 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_EXIT
# 336 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 337 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	releaseall
	end

CinnabarVolcano_Crater_EventScript_BlaineBattle_2:
# 313 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_1
# 314 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_BlaineBattle_5:
# 330 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutRight
	goto CinnabarVolcano_Crater_EventScript_BlaineBattle_4


# 349 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromBelow:
# 350 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 351 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 354 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromLeft:
# 355 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 356 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 357 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 358 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 361 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromRight:
# 362 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 363 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 364 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 365 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 368 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromAbove:
# 369 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 370 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 370 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 371 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 372 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 373 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 376 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineAside:
# 377 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 377 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 378 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_right
	step_end

# 381 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_CameraUp:
# 382 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_up
	step_end

# 385 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_CameraDown:
# 386 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

# 389 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiHopUp:
# 390 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	jump_in_place_up
	step_end

# 393 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiHopDown:
# 394 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	jump_in_place_down
	step_end

# 398 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOnFire:
# 399 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 399 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 399 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 399 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 400 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 400 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 400 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 400 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 401 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 401 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 401 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 401 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 402 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 402 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 402 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 402 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
	step_end

# 405 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiLooksAway:
# 406 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_up
# 407 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
# 409 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
# 410 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_down
# 411 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
	step_end

# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOutLeft:
# 416 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 418 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 419 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

# 422 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOutRight:
# 423 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 424 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 424 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 424 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 424 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 424 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 424 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 425 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 426 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

CinnabarVolcano_Crater_EventScript_Entei_Text_0:
# 91 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI vanished in a burst of flame!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_0:
# 112 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "There you are! And ENTEI is…?\p"
	.string "…You left it behind? After I\n"
	.string "politely asked you to bring it?\l"
	.string "That's quite a choice.\p"
	.string "Go and get it, if you don't mind.\n"
	.string "I'll just stay here with the lava.\l"
	.string "Hah!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_1:
# 117 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "You made it! And just in time!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_2:
# 146 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "It's getting worse! Quickly, send\n"
	.string "out ENTEI!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_3:
# 162 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI: Gwoooooar!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_4:
# 180 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! Magnificent! Look at those\n"
	.string "flames! I can feel the heat from\l"
	.string "here!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_5:
# 183 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…I can REALLY feel the heat from\n"
	.string "here.\p"
	.string "Do you smell something burning?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_6:
# 190 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "MY WIG! MY WIG IS ON FIRE!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_7:
# 194 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "HOT! HOT! HOT! HOT!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_8:
# 202 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI: GWOOOOOOAR!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_9:
# 225 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…It stopped. The volcano's gone\n"
	.string "quiet!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_10:
# 231 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "And now, prepare yourself, child!\n"
	.string "For I am no simple beach bum!\p"
	.string "It was I all along! BLAINE, the\n"
	.string "red-hot LEADER of CINNABAR GYM!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_11:
# 235 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…You're supposed to gasp.\p"
	.string "Did I fool you?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_12:
# 237 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! I knew it! A flawless disguise!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_13:
# 244 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…Did ENTEI see through my disguise?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_14:
# 249 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "What do you mean, you knew the\n"
	.string "whole time?!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_15:
# 252 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…Well, I knew you knew! Hah!\p"
	.string "Now, about that BURN HEAL…$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_16:
# 255 "data/maps/CinnabarVolcano_Crater/scripts.pory"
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
# 291 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} handed over the BURN\n"
	.string "HEAL.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1:
# 293 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Ahhh. That's the stuff.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_2:
# 297 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "A RAWST BERRY? That'll do nicely!$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_3:
# 301 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} handed over the RAWST\n"
	.string "BERRY.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_4:
# 306 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "You don't have one? I've been\n"
	.string "telling you since the day we met!\p"
	.string "…I'm fine. This is fine.$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_0:
# 311 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! You've arrived!\p"
	.string "No quizzes. No locked doors. No\n"
	.string "disguises!\p"
	.string "Are you ready to burn, {PLAYER}?$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_1:
# 313 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! Go and cool off, then. I'm not\n"
	.string "going anywhere!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_2:
# 317 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Then get ready for a volcanic\n"
	.string "panic!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_3:
# 321 "data/maps/CinnabarVolcano_Crater/scripts.pory"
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
# 326 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Now, if you'll excuse me, there's a\n"
	.string "beach chair with my name on it.\p"
	.string "Until next time!$"

CinnabarVolcano_Crater_Text_EnteiCry::
# 97 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Gwoooooar!$"

CinnabarVolcano_Crater_Text_BlaineDefeat::
# 341 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Burned down to nothing… again!$"

CinnabarVolcano_Crater_Text_GotBlaineNumber::
# 345 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} got BLAINE's phone\n"
	.string "number!$"
