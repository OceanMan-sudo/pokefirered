SevenIsland_TanobyRuins_LiptooChamber_MapScripts::
# 12 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 13 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call EventScript_TryDarkenRuins
# 14 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_TEMP_2
# 15 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_TEMP_3
# 16 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_TEMP_4
# 17 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 20 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	return

SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 18 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	clearflag FLAG_TEMP_2
	goto SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

SevenIsland_TanobyRuins_LiptooChamber_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 21 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	clearflag FLAG_TEMP_2
# 22 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	clearflag FLAG_TEMP_3
	return


SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly::
# 28 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 29 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	lockall
# 30 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8005, SPECIES_ENTEI
# 31 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	specialvar VAR_0x8009, PartyHasSpecies
# 32 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_FacePlayer
# 33 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 34 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_2
SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_1:
# 37 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto_if_unset FLAG_TEMP_6, SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_5
# 40 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8009, FALSE
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_6
SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_4:
# 43 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_10
SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_9:
# 46 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 47 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	releaseall
	end

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_2:
# 35 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_1

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_5:
# 38 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_TEMP_6
# 39 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_Text_0
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_4

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_6:
# 41 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_Text_1
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_4

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_10:
# 44 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_9


SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue::
# 52 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special QuestLog_CutRecording
# 53 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 54 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_PIN
# 55 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 56 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 57 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 58 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 59 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_0
# 60 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 62 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly
# 63 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special Overworld_FadeOutMapMusic
# 64 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyAside
# 65 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 66 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerAside
# 67 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 1
# 68 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 69 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special SpawnCameraObject
# 70 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SevenIsland_TanobyRuins_LiptooChamber_Movement_CameraToMiddle
# 71 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 72 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 73 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxyperm 4, 11, 6
# 74 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	clearflag FLAG_TEMP_4
# 75 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_BALL_OPEN
# 76 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	addobject 4
# 77 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 78 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special SpawnBallPuffAtObject
# 79 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 80 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 81 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special DoFireBurst
# 82 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitstate
# 83 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playbgm MUS_C_VS_LEGEND_BEAST, 0
# 84 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 85 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiHop
# 86 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 87 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_1
# 88 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 89 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 90 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 91 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_UnownCry
# 93 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiLeapLeft
# 94 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 95 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8005, 6
# 96 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_Blast
# 97 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyCheer
# 98 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 99 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_2
# 100 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 101 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 103 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiLeapRightTwice
# 104 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 105 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8005, 16
# 106 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_Blast
# 107 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyCheer
# 108 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 109 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_3
# 110 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 111 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 113 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiLeapLeft
# 114 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 115 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8005, 8
# 116 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_Blast
# 117 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyCheer
# 118 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 119 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_4
# 120 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 121 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 122 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 123 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 124 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_5
# 125 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 126 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 127 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 128 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiHopUp
# 129 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 130 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 131 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 132 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8005, 11
# 133 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8006, 1
# 134 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8007, 1
# 135 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_M_SACRED_FIRE
# 136 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special DoFireballAtWall
# 137 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 18
# 138 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	fadescreen FADE_TO_WHITE
# 139 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special Overworld_FadeOutMapMusic
# 140 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_UNOWN, CRY_MODE_FAINT
# 141 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_JIRACHI_WISH_LEFT
# 142 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_TEMP_5
# 143 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	clearflag FLAG_TEMP_3
# 144 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxyperm 2, 10, 4
# 145 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxyperm 3, 12, 4
# 146 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	addobject 2
# 147 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	addobject 3
# 148 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxy 4, 14, 5
# 149 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	turnobject 4, DIR_WEST
# 150 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 151 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 90
# 152 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 153 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	fadedefaultbgm
# 154 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 40
# 155 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 2, SevenIsland_TanobyRuins_LiptooChamber_Movement_Dazed
# 156 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 157 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 158 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_6
# 159 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_SELECT
# 160 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 161 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_7
# 162 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 163 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_PIN
# 164 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 165 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 166 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_8
# 167 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 169 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyRuns
# 170 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 2, SevenIsland_TanobyRuins_LiptooChamber_Movement_FatherToMolly
# 171 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 3, SevenIsland_TanobyRuins_LiptooChamber_Movement_MotherToMolly
# 172 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 1
# 173 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 2
# 174 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 3
# 175 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxyperm 2, 10, 6
# 176 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxyperm 3, 12, 6
# 177 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_9
# 178 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_SELECT
# 179 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 180 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_10
# 181 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_SELECT
# 182 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 183 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_11
# 184 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 186 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 187 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_SHINY
# 188 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setfieldeffectargument 0, 11
# 189 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setfieldeffectargument 1, 4
# 190 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setfieldeffectargument 2, 1
# 191 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	dofieldeffect FLDEFF_SPARKLE
# 192 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitfieldeffect FLDEFF_SPARKLE
# 193 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitse
# 194 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterRight
# 195 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterRight
# 196 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterRight
# 197 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 198 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 199 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_12
# 200 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 201 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 202 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 4, SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiHopLeft
# 203 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 204 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 205 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_EnteiReturns
# 206 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SevenIsland_TanobyRuins_LiptooChamber_Movement_CameraToPlayer
# 207 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 208 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special RemoveCameraObject
# 209 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_FaceDown
# 210 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 2, Common_Movement_FaceDown
# 211 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 3, Common_Movement_FaceDown
# 212 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 213 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 214 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	releaseall
	end


SevenIsland_TanobyRuins_LiptooChamber_EventScript_Blast::
# 220 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 221 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
# 222 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 223 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8006, 4
# 224 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8007, 0
# 225 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_M_FLAMETHROWER
# 226 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special DoFireballAtWall
# 227 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitstate
# 228 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_UnownCry
	return


SevenIsland_TanobyRuins_LiptooChamber_EventScript_UnownCry::
# 233 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 234 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_UNOWN, CRY_MODE_ENCOUNTER
# 235 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8004, 2
# 236 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8005, 1
# 237 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8006, 8
# 238 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8007, 3
# 239 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special ShakeScreen
# 240 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitstate
# 241 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
	return


SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly::
# 247 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 248 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8007, 5
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_2
# 250 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8006, 10
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_3
# 252 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8006, 12
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_4
# 255 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_1:
# 257 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
	return

SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_2:
# 249 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerFromAbove
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_1

SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_3:
# 251 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerFromLeft
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_1

SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_4:
# 253 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerFromRight
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerBelowMolly_1


SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerWatches::
# 263 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 264 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8007, 5
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerWatches_2
# 267 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerWatchesFromBelow
SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerWatches_1:
# 269 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
	return

SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerWatches_2:
# 265 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerWatchesFromAbove
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerWatches_1


SevenIsland_TanobyRuins_LiptooChamber_EventScript_EnteiReturns::
# 274 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_BALL_OPEN
# 275 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 276 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special SpawnBallPuffAtObject
# 277 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	removeobject 4
# 278 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setflag FLAG_TEMP_4
# 279 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay 20
	return


SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy::
# 284 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_0
# 285 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_2
SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_1:
# 321 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 322 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, Common_Movement_FaceDown
# 323 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 324 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	releaseall
	end

SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_2:
# 286 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 287 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special QuestLog_CutRecording
# 288 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_PlayerWatches
# 289 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setobjectxyperm 4, 14, 7
# 290 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	clearflag FLAG_TEMP_4
# 291 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playse SE_BALL_OPEN
# 292 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	addobject 4
# 293 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	turnobject 4, DIR_WEST
# 294 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	setvar VAR_0x8004, 4
# 295 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	special SpawnBallPuffAtObject
# 296 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 297 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 298 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyHappyHop
# 299 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 300 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_1
# 301 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 302 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyToEntei
# 303 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 304 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyPets
# 305 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 306 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 307 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 308 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_2
# 309 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 310 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmoncry
# 311 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyPets
# 312 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 313 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 314 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_3
# 315 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	closemessage
# 316 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	call SevenIsland_TanobyRuins_LiptooChamber_EventScript_EnteiReturns
# 317 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	applymovement 1, SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyBack
# 318 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	waitmovement 0
# 319 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_1


SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father::
# 329 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	lock
# 330 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	faceplayer
# 331 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto_if_set FLAG_TEMP_5, SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_2
# 334 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_Text_1
SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_1:
# 336 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	release
	end

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_2:
# 332 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_Text_0
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_1


SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother::
# 341 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	lock
# 342 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	faceplayer
# 343 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	goto_if_set FLAG_TEMP_5, SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_2
# 346 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_Text_1
SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_1:
# 348 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	release
	end

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_2:
# 344 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	msgbox SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_Text_0
	goto SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_1


# 352 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerFromLeft:
# 352 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 352 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 352 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_up
	step_end

# 353 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerFromRight:
# 353 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 353 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 353 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_up
	step_end

# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyAside:
# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 354 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_right
	step_end

# 355 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerAside:
# 355 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 355 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 355 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 355 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 355 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_left
	step_end

# 356 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_CameraToMiddle:
# 356 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 356 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 356 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 356 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 356 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_up
	step_end

# 357 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_CameraToPlayer:
# 357 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 357 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 357 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 357 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 357 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
	step_end

# 358 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiHop:
# 358 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_in_place_down
	step_end

# 359 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiHopUp:
# 359 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_in_place_up
	step_end

# 360 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiHopLeft:
# 360 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_in_place_left
	step_end

# 361 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiLeapLeft:
# 361 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_2_left
# 361 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_up
# 361 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay_8
	step_end

# 362 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_EnteiLeapRightTwice:
# 362 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_2_right
# 362 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_2_right
# 362 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_up
# 362 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay_8
	step_end

# 363 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyCheer:
# 363 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_in_place_right
# 363 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_in_place_right
	step_end

# 364 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyRuns:
# 364 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_fast_right
# 364 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_fast_right
# 364 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_fast_right
# 364 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_fast_right
# 364 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_fast_up
	step_end

# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_Dazed:
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_left
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay_16
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_right
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay_16
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_left
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay_16
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_down
# 365 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	delay_16
	step_end

# 366 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyHappyHop:
# 366 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_right
# 366 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	jump_in_place_right
	step_end

# 367 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyToEntei:
# 367 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 367 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 367 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
	step_end

# 368 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyPets:
# 368 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_slow_right
# 368 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_slow_right
# 368 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	face_right
	step_end

# 369 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MollyBack:
# 369 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 369 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 369 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_up
	step_end

# 370 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerFromAbove:
# 370 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
# 370 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 370 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 370 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 370 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_up
	step_end

# 371 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerWatchesFromBelow:
# 371 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 371 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_right
	step_end

# 372 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_PlayerWatchesFromAbove:
# 372 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 372 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_left
# 372 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 372 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 372 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_right
	step_end

# 373 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_FatherToMolly:
# 373 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 373 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 373 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_right
	step_end

# 374 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
SevenIsland_TanobyRuins_LiptooChamber_Movement_MotherToMolly:
# 374 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 374 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_down
# 374 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	walk_in_place_faster_left
	step_end

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_Text_0:
# 39 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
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

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Molly_Text_1:
# 41 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: I'm not leaving without Mama\n"
	.string "and Papa.\p"
	.string "I wish that big, red POKéMON would\n"
	.string "come…$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_0:
# 59 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: Huh? That POKéMON with you…\n"
	.string "It's the one from Papa's books!\p"
	.string "Please! The UNOWN took my mama and\n"
	.string "papa! You'll help me, won't you?$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_1:
# 87 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "ENTEI: Gwoooooar!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_2:
# 99 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: You can do it, ENTEI!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_3:
# 109 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: They're getting weaker! Don't\n"
	.string "give up!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_4:
# 119 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: Give me back my family!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_5:
# 124 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_6:
# 158 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "FATHER: Ugh… My head… Where am I?\n"
	.string "There were letters everywhere…$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_7:
# 161 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOTHER: …MOLLY? MOLLY! Where are\n"
	.string "you?$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_8:
# 166 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: Mama! Papa!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_9:
# 177 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOTHER: Oh, MOLLY! I heard your\n"
	.string "voice the whole time!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_10:
# 180 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "FATHER: You're both here… But how?$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_11:
# 183 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: I made a wish! And ENTEI\n"
	.string "came and saved you!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Rescue_Text_12:
# 199 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "Thank you, {PLAYER}! Thank you,\n"
	.string "ENTEI!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_0:
# 284 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: We're all together again!\n"
	.string "Thank you, {PLAYER}!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_1:
# 300 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: ENTEI! You came to see me!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_2:
# 308 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY is petting ENTEI.\p"
	.string "ENTEI rumbles happily.$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_MollyHappy_Text_3:
# 314 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOLLY: Hee hee! You're so warm!$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_Text_0:
# 332 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "FATHER: The letters are still\n"
	.string "spinning when I close my eyes…$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Father_Text_1:
# 334 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "FATHER: You freed us from the spell\n"
	.string "of the UNOWN. I can't thank you\l"
	.string "enough.\p"
	.string "We spent so long chasing a mystery\n"
	.string "that we left our daughter all\l"
	.string "alone.\p"
	.string "Never again.$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_Text_0:
# 344 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOTHER: How long was I gone?$"

SevenIsland_TanobyRuins_LiptooChamber_EventScript_Mother_Text_1:
# 346 "data/maps/SevenIsland_TanobyRuins_LiptooChamber/scripts.pory"
	.string "MOTHER: The UNOWN never meant to\n"
	.string "hurt anybody. I'm sure of it.\p"
	.string "They're safe now, and so are we.\n"
	.string "Thank you.$"
