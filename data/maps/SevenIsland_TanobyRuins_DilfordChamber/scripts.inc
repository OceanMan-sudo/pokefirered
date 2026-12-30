SevenIsland_TanobyRuins_DilfordChamber_MapScripts::
# 11 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 12 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call EventScript_TryDarkenRuins
# 13 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_TEMP_2
# 14 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_TEMP_3
# 15 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_TEMP_4
# 16 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 19 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	return

SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 17 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	clearflag FLAG_TEMP_2
	goto SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

SevenIsland_TanobyRuins_DilfordChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 20 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	clearflag FLAG_TEMP_2
# 21 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	clearflag FLAG_TEMP_3
	return


SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly::
# 27 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 28 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	lockall
# 29 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8005, SPECIES_ENTEI
# 30 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	specialvar VAR_0x8009, PartyHasSpecies
# 31 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_FacePlayer
# 32 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 33 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_2
SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_1:
# 36 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto_if_unset FLAG_TEMP_6, SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_5
# 39 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	compare VAR_0x8009, FALSE
	goto_if_eq SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_6
SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_4:
# 42 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_10
SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_9:
# 45 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 46 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	releaseall
	end

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_2:
# 34 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_1

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_5:
# 37 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_TEMP_6
# 38 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_Text_0
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_4

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_6:
# 40 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_Text_1
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_4

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_10:
# 43 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_9


SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue::
# 51 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special QuestLog_CutRecording
# 52 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 53 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_PIN
# 54 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 55 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 56 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 57 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 58 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_0
# 59 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 61 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly
# 62 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special Overworld_FadeOutMapMusic
# 63 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyAside
# 64 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 20
# 65 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_DilfordChamber_Movement_PlayerAside
# 66 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 1
# 67 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 68 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special SpawnCameraObject
# 69 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SevenIsland_TanobyRuins_DilfordChamber_Movement_CameraToMiddle
# 70 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 71 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 20
# 72 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setobjectxyperm 4, 11, 2
# 73 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	clearflag FLAG_TEMP_4
# 74 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_BALL_OPEN
# 75 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	addobject 4
# 76 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 77 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 78 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special DoFireBurst
# 79 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitstate
# 80 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playbgm MUS_C_VS_LEGEND_BEAST, 0
# 81 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 82 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiHop
# 83 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 84 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_1
# 85 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 86 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 87 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 88 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_UnownCry
# 90 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiLeapLeft
# 91 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 92 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8005, 8
# 93 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_Blast
# 94 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyCheer
# 95 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 96 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_2
# 97 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 98 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 100 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiLeapRightTwice
# 101 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 102 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8005, 14
# 103 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_Blast
# 104 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyCheer
# 105 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 106 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_3
# 107 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 108 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 110 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiLeapLeft
# 111 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 112 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8005, 16
# 113 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_Blast
# 114 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyCheer
# 115 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 116 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_4
# 117 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 118 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 119 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 20
# 120 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 121 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_5
# 122 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 123 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 20
# 124 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 125 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiHopUp
# 126 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 127 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 128 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 129 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8005, 11
# 130 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8006, 0
# 131 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8007, 1
# 132 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_M_SACRED_FIRE
# 133 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special DoFireballAtWall
# 134 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 18
# 135 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	fadescreen FADE_TO_WHITE
# 136 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special Overworld_FadeOutMapMusic
# 137 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_UNOWN, CRY_MODE_FAINT
# 138 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_JIRACHI_WISH_LEFT
# 139 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_TEMP_5
# 140 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	clearflag FLAG_TEMP_3
# 141 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	addobject 2
# 142 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	addobject 3
# 143 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setobjectxy 4, 7, 2
# 144 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	turnobject 4, DIR_EAST
# 145 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 146 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 90
# 147 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 148 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	fadedefaultbgm
# 149 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 40
# 150 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 2, SevenIsland_TanobyRuins_DilfordChamber_Movement_Dazed
# 151 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 152 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 153 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_6
# 154 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_SELECT
# 155 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 156 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_7
# 157 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 158 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_PIN
# 159 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 160 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 161 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_8
# 162 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 163 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyRuns
# 164 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 165 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 2, Common_Movement_FaceRight
# 166 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 3, Common_Movement_FaceRight
# 167 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 168 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_9
# 169 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_SELECT
# 170 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 171 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_10
# 172 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_SELECT
# 173 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 174 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_11
# 175 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 176 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterLeft
# 177 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterLeft
# 178 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterLeft
# 179 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 180 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 181 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_12
# 182 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 183 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 184 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiHopRight
# 185 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 186 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 187 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_EnteiReturns
# 188 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SevenIsland_TanobyRuins_DilfordChamber_Movement_CameraToPlayer
# 189 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 190 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special RemoveCameraObject
# 191 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_FaceDown
# 192 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 2, Common_Movement_FaceDown
# 193 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 3, Common_Movement_FaceDown
# 194 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 195 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 196 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	releaseall
	end


SevenIsland_TanobyRuins_DilfordChamber_EventScript_Blast::
# 202 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 203 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 20
# 204 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 205 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8006, 1
# 206 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8007, 0
# 207 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_M_FLAMETHROWER
# 208 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special DoFireballAtWall
# 209 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitstate
# 210 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_UnownCry
	return


SevenIsland_TanobyRuins_DilfordChamber_EventScript_UnownCry::
# 215 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 216 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_UNOWN, CRY_MODE_ENCOUNTER
# 217 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8004, 2
# 218 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8005, 1
# 219 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8006, 8
# 220 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setvar VAR_0x8007, 3
# 221 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special ShakeScreen
# 222 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitstate
# 223 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
	return


SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly::
# 229 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 230 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	switch VAR_0x8006
# 231 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	case 10, SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_3
# 232 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	case 11, SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_4
# 233 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	case 12, SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_5
SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_1:
# 235 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
	return

SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_3:
# 231 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_DilfordChamber_Movement_PlayerFromLeft
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_1

SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_4:
# 232 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_1

SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_5:
# 233 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_DilfordChamber_Movement_PlayerFromRight
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly_1


SevenIsland_TanobyRuins_DilfordChamber_EventScript_EnteiReturns::
# 240 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_BALL_OPEN
# 241 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	removeobject 4
# 242 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setflag FLAG_TEMP_4
# 243 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay 20
	return


SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy::
# 248 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_0
# 249 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_2
SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_1:
# 283 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 284 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, Common_Movement_FaceDown
# 285 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 286 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	releaseall
	end

SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_2:
# 250 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 251 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	special QuestLog_CutRecording
# 252 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_PlayerBelowMolly
# 253 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	setobjectxyperm 4, 13, 2
# 254 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	clearflag FLAG_TEMP_4
# 255 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playse SE_BALL_OPEN
# 256 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	addobject 4
# 257 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	turnobject 4, DIR_WEST
# 258 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 259 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 260 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyHappyHop
# 261 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 262 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_1
# 263 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 264 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyToEntei
# 265 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 266 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyPets
# 267 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 268 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 269 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 270 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_2
# 271 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 272 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmoncry
# 273 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyPets
# 274 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 275 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 276 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_3
# 277 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	closemessage
# 278 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	call SevenIsland_TanobyRuins_DilfordChamber_EventScript_EnteiReturns
# 279 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyBack
# 280 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	waitmovement 0
# 281 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_1


SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father::
# 291 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	lock
# 292 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	faceplayer
# 293 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto_if_set FLAG_TEMP_5, SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_2
# 296 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_Text_1
SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_1:
# 298 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	release
	end

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_2:
# 294 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_Text_0
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_1


SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother::
# 303 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	lock
# 304 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	faceplayer
# 305 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	goto_if_set FLAG_TEMP_5, SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_2
# 308 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_Text_1
SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_1:
# 310 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	release
	end

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_2:
# 306 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_Text_0
	goto SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_1


# 314 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_PlayerFromLeft:
# 314 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_down
# 314 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 314 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_in_place_faster_up
	step_end

# 315 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_PlayerFromRight:
# 315 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_down
# 315 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 315 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_in_place_faster_up
	step_end

# 316 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyAside:
# 316 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 316 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 316 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 316 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 316 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_in_place_faster_left
	step_end

# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_PlayerAside:
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_up
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 317 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_in_place_faster_right
	step_end

# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_CameraToMiddle:
# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
# 318 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
	step_end

# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_CameraToPlayer:
# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
# 319 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
	step_end

# 320 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiHop:
# 320 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_in_place_down
	step_end

# 321 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiHopUp:
# 321 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_in_place_up
	step_end

# 322 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiHopRight:
# 322 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_in_place_right
	step_end

# 323 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiLeapLeft:
# 323 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_2_left
# 323 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_up
# 323 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay_8
	step_end

# 324 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_EnteiLeapRightTwice:
# 324 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_2_right
# 324 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_2_right
# 324 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_up
# 324 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay_8
	step_end

# 325 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyCheer:
# 325 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_in_place_left
# 325 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_in_place_left
	step_end

# 326 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyRuns:
# 326 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_fast_left
# 326 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_fast_left
# 326 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_fast_left
# 326 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_fast_left
	step_end

# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_Dazed:
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_left
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay_16
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_right
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay_16
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_left
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay_16
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_down
# 327 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	delay_16
	step_end

# 328 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyHappyHop:
# 328 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	face_right
# 328 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	jump_in_place_right
	step_end

# 329 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyToEntei:
# 329 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_right
	step_end

# 330 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyPets:
# 330 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_in_place_slow_right
# 330 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_in_place_slow_right
	step_end

# 331 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
SevenIsland_TanobyRuins_DilfordChamber_Movement_MollyBack:
# 331 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	walk_left
	step_end

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_Text_0:
# 38 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: …Mama? Papa?\p"
	.string "Oh. It's not them…\p"
	.string "Mama went to study the UNOWN, and\n"
	.string "she never came home.\p"
	.string "Papa came here to find her. Then\n"
	.string "the letters started spinning all\l"
	.string "around him, and he was gone, too!\p"
	.string "I keep calling, but nobody answers.\n"
	.string "I don't want to be all alone…\p"
	.string "Papa's research books have drawings\n"
	.string "of a big, red POKéMON. It looks\l"
	.string "so strong, and so kind.\p"
	.string "I wish it were here. It would save\n"
	.string "them. I just know it would!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Molly_Text_1:
# 40 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: I'm not leaving without Mama\n"
	.string "and Papa.\p"
	.string "I wish that big, red POKéMON would\n"
	.string "come…$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_0:
# 58 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: Huh? That POKéMON with you…\n"
	.string "It's the one from Papa's books!\p"
	.string "Please! The UNOWN took my mama and\n"
	.string "papa! You'll help me, won't you?$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_1:
# 84 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "ENTEI: Gwoooooar!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_2:
# 96 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: You can do it, ENTEI!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_3:
# 106 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: They're getting weaker! Don't\n"
	.string "give up!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_4:
# 116 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: Give me back my family!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_5:
# 121 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_6:
# 153 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "FATHER: Ugh… My head… Where am I?\n"
	.string "There were letters everywhere…$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_7:
# 156 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOTHER: …MOLLY? MOLLY! Where are\n"
	.string "you?$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_8:
# 161 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: Mama! Papa!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_9:
# 168 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOTHER: Oh, MOLLY! I heard your\n"
	.string "voice the whole time!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_10:
# 171 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "FATHER: You're both here… But how?$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_11:
# 174 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: I made a wish! And ENTEI\n"
	.string "came and saved you!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Rescue_Text_12:
# 181 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "Thank you, {PLAYER}! Thank you,\n"
	.string "ENTEI!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_0:
# 248 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: We're all together again!\n"
	.string "Thank you, {PLAYER}!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_1:
# 262 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: ENTEI! You came to see me!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_2:
# 270 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY is petting ENTEI.\p"
	.string "ENTEI rumbles happily.$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_MollyHappy_Text_3:
# 276 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOLLY: Hee hee! You're so warm!$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_Text_0:
# 294 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "FATHER: The letters are still\n"
	.string "spinning when I close my eyes…$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Father_Text_1:
# 296 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "FATHER: You freed us from the spell\n"
	.string "of the UNOWN. I can't thank you\l"
	.string "enough.\p"
	.string "We spent so long chasing a mystery\n"
	.string "that we left our daughter all\l"
	.string "alone.\p"
	.string "Never again.$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_Text_0:
# 306 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOTHER: How long was I gone?$"

SevenIsland_TanobyRuins_DilfordChamber_EventScript_Mother_Text_1:
# 308 "data/maps/SevenIsland_TanobyRuins_DilfordChamber/scripts.pory"
	.string "MOTHER: MOLLY tells me the story\n"
	.string "every night.\p"
	.string "You and ENTEI get braver each\n"
	.string "time!$"
