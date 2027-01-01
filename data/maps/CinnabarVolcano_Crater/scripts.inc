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
# 123 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lockall
# 124 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_2
# 125 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 127 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	switch VAR_FACING
# 128 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_NORTH, CinnabarVolcano_Crater_EventScript_Blaine_9
# 130 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_EAST, CinnabarVolcano_Crater_EventScript_Blaine_10
# 132 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_WEST, CinnabarVolcano_Crater_EventScript_Blaine_11
# 134 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	case DIR_SOUTH, CinnabarVolcano_Crater_EventScript_Blaine_12
CinnabarVolcano_Crater_EventScript_Blaine_7:
# 137 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 138 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineAside
# 139 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 140 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SpawnCameraObject
# 141 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_Crater_Movement_CameraUp
# 142 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 143 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 144 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 145 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_C_VS_LEGEND_BEAST, 0
# 146 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special FlashScreenRed
# 147 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 148 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 149 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 150 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special FlashScreenRed
# 151 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 152 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 153 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_3
# 154 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 155 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setobjectxyperm 1, 11, 6
# 156 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_2
# 157 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_BALL_OPEN
# 158 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 1
# 159 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, 1
# 160 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SpawnBallPuffAtObject
# 161 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 162 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 163 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 164 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 165 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 166 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 167 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopUp
# 168 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 169 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_4
# 170 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 171 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 172 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 174 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, 16
# 175 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, 6
# 176 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_LavaBurst
# 177 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, 6
# 178 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, 5
# 179 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_LavaBurst
# 180 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, 2
# 181 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 182 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurst
# 183 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 184 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special LightWigFire
# 185 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 186 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 187 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_5
# 188 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 189 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 40
# 190 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_6
# 191 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 192 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_PIN
# 193 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_ExclamationMark
# 194 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 195 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_Delay48
# 196 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 197 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_7
# 198 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 199 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOnFire
# 200 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 50
# 201 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_8
# 202 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 203 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 204 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOnFire
# 205 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 206 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 207 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopUp
# 208 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 209 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_9
# 210 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 211 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 212 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 213 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_SACRED_FIRE
# 214 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_TO_WHITE
# 215 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special Overworld_FadeOutMapMusic
# 216 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 217 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 219 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special PutOutWigFire
# 220 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 221 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 222 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setobjectxyperm 2, 11, 7
# 223 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_3
# 224 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	addobject 2
# 225 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	turnobject 2, DIR_NORTH
# 226 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	turnobject 1, DIR_SOUTH
# 227 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 228 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 229 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 230 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 231 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 232 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_10
# 233 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 234 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 235 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterDown
# 236 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 237 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 238 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_11
# 239 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 240 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special Overworld_FadeOutMapMusic
# 241 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 90
# 242 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_12, MSGBOX_YESNO
# 243 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_17
CinnabarVolcano_Crater_EventScript_Blaine_16:
# 256 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_15
# 257 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 258 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 60
# 259 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_16
# 260 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call CinnabarVolcano_Crater_EventScript_BurnHeal
# 261 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_HG_BURNED_TOWER, 0
# 262 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_17
# 263 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 264 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_BLAINE_QUEST, 2
# 265 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_Crater_Movement_CameraDown
# 266 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutLeft
# 267 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 268 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special RemoveCameraObject
# 269 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 270 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_EXIT
# 271 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 272 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 273 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 274 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiHopDown
# 275 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 276 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 277 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_BALL_OPEN
# 278 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 1
# 279 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 20
# 280 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 281 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	releaseall
	end

CinnabarVolcano_Crater_EventScript_Blaine_2:
# 107 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto CinnabarVolcano_Crater_EventScript_BlaineBattle
	goto CinnabarVolcano_Crater_EventScript_Blaine_1

CinnabarVolcano_Crater_EventScript_Blaine_5:
# 113 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	specialvar VAR_RESULT, PlayerOwnsSpecies
# 114 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarVolcano_Crater_EventScript_Blaine_14
# 119 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_1
# 120 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Blaine_9:
# 129 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromBelow
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_10:
# 131 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromLeft
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_11:
# 133 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromRight
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_12:
# 135 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarVolcano_Crater_Movement_PlayerFromAbove
	goto CinnabarVolcano_Crater_EventScript_Blaine_7

CinnabarVolcano_Crater_EventScript_Blaine_14:
# 115 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_0
# 116 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Blaine_17:
# 244 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_13
# 245 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 246 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 1, CinnabarVolcano_Crater_Movement_EnteiLooksAway
# 247 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 30
# 248 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 249 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 2
# 250 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 1
# 251 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Blaine_Text_14
# 252 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 253 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterDown
# 254 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
	goto CinnabarVolcano_Crater_EventScript_Blaine_16


CinnabarVolcano_Crater_EventScript_LavaBurst::
# 286 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 287 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurstAtSquare
# 288 "data/maps/CinnabarVolcano_Crater/scripts.pory"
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
# 313 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_4
	return

CinnabarVolcano_Crater_EventScript_BurnHeal_2:
# 295 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeitem ITEM_BURN_HEAL, 1
# 296 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 297 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_USE_ITEM
# 298 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_0
# 299 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 300 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1
	return

CinnabarVolcano_Crater_EventScript_BurnHeal_5:
# 304 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_2
# 305 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeitem ITEM_RAWST_BERRY, 1
# 306 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 307 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_USE_ITEM
# 308 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_3
# 309 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 310 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1
	return


CinnabarVolcano_Crater_EventScript_BlaineBattle::
# 318 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_0, MSGBOX_YESNO
# 319 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarVolcano_Crater_EventScript_BlaineBattle_2
# 324 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_2
# 325 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 326 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_BLAINE, CinnabarVolcano_Crater_Text_BlaineDefeat
# 327 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lockall
# 328 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_3
# 329 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 330 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	message CinnabarVolcano_Crater_Text_GotBlaineNumber
# 331 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmessage
# 332 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitfanfare
# 333 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_4
# 334 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 335 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 336 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_0x8004, 10
	goto_if_eq CinnabarVolcano_Crater_EventScript_BlaineBattle_5
# 339 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutLeft
CinnabarVolcano_Crater_EventScript_BlaineBattle_4:
# 341 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmovement 0
# 342 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_EXIT
# 343 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject 2
# 344 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	releaseall
	end

CinnabarVolcano_Crater_EventScript_BlaineBattle_2:
# 320 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_1
# 321 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_BlaineBattle_5:
# 337 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	applymovement 2, CinnabarVolcano_Crater_Movement_BlaineOutRight
	goto CinnabarVolcano_Crater_EventScript_BlaineBattle_4


# 356 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromBelow:
# 357 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 358 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 361 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromLeft:
# 362 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 363 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 364 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 365 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 368 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromRight:
# 369 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 370 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 371 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 372 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 375 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_PlayerFromAbove:
# 376 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 377 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 377 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 378 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 379 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 380 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_up
	step_end

# 383 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineAside:
# 384 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 384 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 385 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_in_place_faster_right
	step_end

# 388 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_CameraUp:
# 389 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_up
	step_end

# 392 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_CameraDown:
# 393 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

# 396 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiHopUp:
# 397 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	jump_in_place_up
	step_end

# 400 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiHopDown:
# 401 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	jump_in_place_down
	step_end

# 405 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOnFire:
# 406 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 406 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 406 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 406 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 407 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 407 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 407 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 407 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 408 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_right
# 409 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 409 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 409 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
# 409 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_fast_left
	step_end

# 412 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_EnteiLooksAway:
# 413 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_up
# 414 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
# 415 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
# 416 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
# 417 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	face_down
# 418 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay_16
	step_end

# 422 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOutLeft:
# 423 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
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
	walk_right
# 426 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

# 429 "data/maps/CinnabarVolcano_Crater/scripts.pory"
CinnabarVolcano_Crater_Movement_BlaineOutRight:
# 430 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_right
# 431 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 431 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 431 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 431 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 431 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 431 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
# 432 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_left
# 433 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	walk_down
	step_end

CinnabarVolcano_Crater_EventScript_Entei_Text_0:
# 91 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI vanished in a burst of flame!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_0:
# 115 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "There you are! And ENTEI is…?\p"
	.string "…It's GONE?! You had a legendary\n"
	.string "POKéMON, and now it's GONE?!\p"
	.string "Well, a fire like that never stays\n"
	.string "out for long. Conquer the POKéMON\l"
	.string "LEAGUE, and I'd bet my sunglasses\l"
	.string "it comes back to this very crater!\p"
	.string "If it does, I'll clear out until\n"
	.string "you've caught it. I have my hair\l"
	.string "to think of. Hah!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_1:
# 119 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "There you are! And ENTEI is…?\p"
	.string "…You left it behind? After I\n"
	.string "politely asked you to bring it?\l"
	.string "That's quite a choice.\p"
	.string "Go and get it, if you don't mind.\n"
	.string "I'll just stay here with the lava.\l"
	.string "Hah!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_2:
# 124 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "You made it! And just in time!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_3:
# 153 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "It's getting worse! Quickly, send\n"
	.string "out ENTEI!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_4:
# 169 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI: Gwoooooar!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_5:
# 187 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! Magnificent! Look at those\n"
	.string "flames! I can feel the heat from\l"
	.string "here!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_6:
# 190 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…I can REALLY feel the heat from\n"
	.string "here.\p"
	.string "Do you smell something burning?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_7:
# 197 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "MY WIG! MY WIG IS ON FIRE!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_8:
# 201 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "HOT! HOT! HOT! HOT!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_9:
# 209 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI: GWOOOOOOAR!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_10:
# 232 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…It stopped. The volcano's gone\n"
	.string "quiet!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_11:
# 238 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "And now, prepare yourself, child!\n"
	.string "For I am no simple beach bum!\p"
	.string "It was I all along! BLAINE, the\n"
	.string "red-hot LEADER of CINNABAR GYM!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_12:
# 242 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…You're supposed to gasp.\p"
	.string "Did I fool you?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_13:
# 244 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! I knew it! A flawless disguise!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_14:
# 251 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…Did ENTEI see through my disguise?$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_15:
# 256 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "What do you mean, you knew the\n"
	.string "whole time?!$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_16:
# 259 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "…Well, I knew you knew! Hah!\p"
	.string "Now, about that BURN HEAL…$"

CinnabarVolcano_Crater_EventScript_Blaine_Text_17:
# 262 "data/maps/CinnabarVolcano_Crater/scripts.pory"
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
# 298 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} handed over the BURN\n"
	.string "HEAL.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_1:
# 300 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Ahhh. That's the stuff.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_2:
# 304 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "A RAWST BERRY? That'll do nicely!$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_3:
# 308 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} handed over the RAWST\n"
	.string "BERRY.$"

CinnabarVolcano_Crater_EventScript_BurnHeal_Text_4:
# 313 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "You don't have one? I've been\n"
	.string "telling you since the day we met!\p"
	.string "…I'm fine. This is fine.$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_0:
# 318 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! You've arrived!\p"
	.string "No quizzes. No locked doors. No\n"
	.string "disguises!\p"
	.string "Are you ready to burn, {PLAYER}?$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_1:
# 320 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Hah! Go and cool off, then. I'm not\n"
	.string "going anywhere!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_2:
# 324 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Then get ready for a volcanic\n"
	.string "panic!$"

CinnabarVolcano_Crater_EventScript_BlaineBattle_Text_3:
# 328 "data/maps/CinnabarVolcano_Crater/scripts.pory"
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
# 333 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Now, if you'll excuse me, there's a\n"
	.string "beach chair with my name on it.\p"
	.string "Until next time!$"

CinnabarVolcano_Crater_Text_EnteiCry::
# 97 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Gwoooooar!$"

CinnabarVolcano_Crater_Text_BlaineDefeat::
# 348 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Burned down to nothing… again!$"

CinnabarVolcano_Crater_Text_GotBlaineNumber::
# 352 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "{PLAYER} got BLAINE's phone\n"
	.string "number!$"
