# 1 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 2 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_MapScripts::
# 3 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.byte 0
# 4 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 5 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 6 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker1::
# 7 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_NicknamedWardenSlowpoke, MSGBOX_NPC
# 8 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 9 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 10 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker2::
# 11 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_WardenIsVeryKnowledgeable, MSGBOX_NPC
# 12 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 13 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 14 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker4::
# 15 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, FuchsiaCity_SafariZone_Office_EventScript_Worker4Champion
# 16 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_PrizeInSafariZone, MSGBOX_NPC
# 17 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 18 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 19 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker4Champion::
# 20 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_HeyChamp, MSGBOX_NPC
# 21 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end

FuchsiaCity_SafariZone_Office_EventScript_HiScoreBookshelf::
# 30 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lockall
# 31 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_SAFARI_HI_SCORE
# 32 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_HiScoreBookshelf_Text_0
# 33 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	releaseall
	end


FuchsiaCity_SafariZone_Office_EventScript_Worker3::
# 38 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 39 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 40 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8009, 15
# 41 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8009
# 42 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_SAFARI_HI_SCORE
# 43 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_set FLAG_GOT_SAFARI_DRATINI, FuchsiaCity_SafariZone_Office_EventScript_Worker3_2
# 48 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_SAFARI_HI_SCORE, 15
	goto_if_lt FuchsiaCity_SafariZone_Office_EventScript_Worker3_5
# 53 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_2
# 54 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_DRATINI
# 55 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8005, 20
# 56 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special GiveShinyGiftMon
# 57 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_Worker3_8
# 62 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_GOT_SAFARI_DRATINI
# 63 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 64 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 65 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	message FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_4
# 66 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitmessage
# 67 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitfanfare
# 68 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_DRATINI
# 69 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 70 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_0x8009, MON_GIVEN_TO_PARTY
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_Worker3_11
# 78 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_Worker3_17
FuchsiaCity_SafariZone_Office_EventScript_Worker3_16:
# 81 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_DRATINI
# 82 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call EventScript_TransferredToPC
FuchsiaCity_SafariZone_Office_EventScript_Worker3_10:
# 84 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_5
# 85 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_Worker3_2:
# 44 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_0
# 45 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_Worker3_5:
# 49 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_1
# 50 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_Worker3_8:
# 58 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_3
# 59 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_Worker3_11:
# 71 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_Worker3_14
	goto FuchsiaCity_SafariZone_Office_EventScript_Worker3_10

FuchsiaCity_SafariZone_Office_EventScript_Worker3_14:
# 72 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	getpartysize
# 73 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	subvar VAR_RESULT, 1
# 74 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 75 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto FuchsiaCity_SafariZone_Office_EventScript_Worker3_10

FuchsiaCity_SafariZone_Office_EventScript_Worker3_17:
# 79 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call EventScript_NameReceivedBoxMon
	goto FuchsiaCity_SafariZone_Office_EventScript_Worker3_16


FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner::
# 92 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 93 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special QuestLog_CutRecording
# 94 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 95 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 96 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_SAFARI_RELEARNER_UNLOCKED, FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_2
# 107 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_2, MSGBOX_YESNO
FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_1:
# 110 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_6
FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_5:
# 113 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto EventScript_ChooseMonToTutor
	return

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_2:
# 97 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_TAUROS
# 98 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 99 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_9
# 104 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_SAFARI_RELEARNER_UNLOCKED
# 105 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_1, MSGBOX_YESNO
	goto FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_1

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_6:
# 111 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto EventScript_EndTutorMove
	goto FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_5

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_9:
# 100 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_0
# 101 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end


FuchsiaCity_SafariZone_Office_EventScript_SafariNephew::
# 125 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 126 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 127 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_2
# 129 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_SAFARI_CHALLENGE_GIVEN, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_3
# 133 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges
FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_1:
# 135 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_2:
# 128 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_0
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_1

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_3:
# 130 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_1
# 131 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_SAFARI_CHALLENGE_GIVEN
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_1


FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges::
# 140 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_GOT_SHINY_CHARM, FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_2
FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_1:
# 147 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	goto_if_ge FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_5
# 149 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_set FLAG_GOT_SHINY_CHARM, FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_6
# 152 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewMoreToCatch
FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_4:
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_2:
# 141 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtSafariSpecies
# 142 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_10
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_1

FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_5:
# 148 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_4

FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_6:
# 150 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_Text_0
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_4

FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_10:
# 143 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm
	return


FuchsiaCity_SafariZone_Office_EventScript_NephewMoreToCatch::
# 158 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewMoreToCatch_Text_0
	return


FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm::
# 163 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_0
# 164 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	giveitem ITEM_SHINY_CHARM
# 165 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_2
# 169 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_GOT_SHINY_CHARM
# 170 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_HOENN_SAFARI_CHALLENGE, 0
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_7
FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_6:
# 173 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_3
FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_4:
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_2:
# 166 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_1
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_5:
# 171 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_2
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_4

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_7:
# 170 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	goto_if_lt FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_5
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_6


FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge::
# 179 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	switch VAR_HOENN_SAFARI_CHALLENGE
# 180 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	case 0, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_3
# 183 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	case 1, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_4
# 190 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	case 2, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_5
# 207 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	case 3, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_6
# 209 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	case 4, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_7
# 226 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	case 5, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_8
# 229 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_set FLAG_GOT_SHINY_CHARM, FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_19
# 232 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewMoreToCatch
FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1:
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_3:
# 181 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_0
# 182 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_HOENN_SAFARI_CHALLENGE, 1
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_4:
# 184 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtHoennSafariSpecies
# 185 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_10
# 188 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewMoreToCatch
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_5:
# 191 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_LATIAS
# 192 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 193 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_14
# 199 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsRoamerActive
# 200 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_22
# 205 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_3
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_6:
# 208 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_7:
# 210 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_LATIOS
# 211 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 212 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_17
# 218 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsRoamerActive
# 219 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_25
# 224 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_6
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_8:
# 227 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_10:
# 186 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_14:
# 194 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_HOENN_SAFARI_CHALLENGE, 3
# 195 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_1
# 196 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_17:
# 213 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_HOENN_SAFARI_CHALLENGE, 5
# 214 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_4
# 215 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_19:
# 230 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_7
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_22:
# 201 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_LATIAS
# 202 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special SetSeenMon
# 203 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_2
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_25:
# 220 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_LATIOS
# 221 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special SetSeenMon
# 222 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_5
	goto FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_1


FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest::
# 239 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest_Text_0
# 240 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_LATIAS
# 241 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special SetSeenMon
# 242 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	showmonpic SPECIES_LATIAS, 10, 3
# 243 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	playmoncry SPECIES_LATIAS, CRY_MODE_NORMAL
# 244 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest_Text_1
# 245 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitmoncry
# 246 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	hidemonpic
# 247 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest_Text_2
# 248 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special InitRoamer
# 249 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_HOENN_SAFARI_CHALLENGE, 2
	return


FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge::
# 254 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge_Text_0
# 255 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_LATIOS
# 256 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special SetSeenMon
# 257 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	showmonpic SPECIES_LATIOS, 10, 3
# 258 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	playmoncry SPECIES_LATIOS, CRY_MODE_NORMAL
# 259 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge_Text_1
# 260 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitmoncry
# 261 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	hidemonpic
# 262 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge_Text_2
# 263 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_HOENN_SAFARI_CHALLENGE, 4
# 264 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special InitRoamer
	return


FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew::
# 269 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew_Text_0
# 270 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	giveitem ITEM_SOUL_DEW
# 271 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew_2
# 275 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_HOENN_SAFARI_CHALLENGE, 6
# 276 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew_Text_1
	return

FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew_2:
# 272 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_1
	return


FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf::
# 284 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lockall
# 285 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, 1
# 286 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	goto_if_ge FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_2
FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_1:
# 300 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special SafariDex_PushList
# 301 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_0x8004, 2
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_5
# 304 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	message FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_2
FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_4:
# 306 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitmessage
# 307 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	dynmultistack 1, 1, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_SAFARI_DEX
# 308 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	closemessage
# 309 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	releaseall
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_2:
# 287 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	message FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_0
# 288 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitmessage
# 289 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	dynmultichoice 28, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Safari_Text_MenuKanto, Safari_Text_MenuHoenn, Safari_Text_MenuExit
# 290 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_10
FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_8:
# 295 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, 1
# 296 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_13
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_1

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_5:
# 302 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	message FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_1
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_4

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_9:
# 291 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	closemessage
# 292 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	releaseall
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_10:
# 290 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_ne FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_9
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_8

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_13:
# 297 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, 2
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_1


FuchsiaCity_SafariZone_Office_EventScript_HiScoreBookshelf_Text_0:
# 32 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "SAFARI ZONE HI-SCORE\nMost POKéMON caught in one game: {STR_VAR_1}$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_0:
# 44 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Your hi-score is {STR_VAR_1}!\n"
	.string "It's still the talk of the office!\p"
	.string "Think you can beat it? How's that\n"
	.string "DRATINI doing, by the way?$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_1:
# 49 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Think you're good at the SAFARI\n"
	.string "GAME? You can check your\l"
	.string "hi-score in the bookshelf over\l"
	.string "there, the one on the right.\p"
	.string "No one has ever managed to catch\n"
	.string "{STR_VAR_2} POKéMON in one go!\p"
	.string "If you do, come see me. I might\n"
	.string "have something special for you!$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_2:
# 53 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Wait, is that your hi-score?\n"
	.string "{STR_VAR_1} POKéMON in one\l"
	.string "go?! No one's ever done that!\p"
	.string "I said I might have something\n"
	.string "special for you, and I meant it.\l"
	.string "Here! I've never seen another one\l"
	.string "like it!$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_3:
# 58 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Oh, you've got no room for another\n"
	.string "POKéMON! Make some space and\l"
	.string "come back. It'll be waiting for you!$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_4:
# 65 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "{PLAYER} received a DRATINI!$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3_Text_5:
# 84 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Look at that color! It's not every\n"
	.string "day you see a DRATINI like that.\p"
	.string "Take good care of it, will you?$"

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_0:
# 100 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Hm? I may not look it, but I'm an\n"
	.string "expert at teaching POKéMON moves.\p"
	.string "I can help any POKéMON remember a\n"
	.string "move it has forgotten. But I only\l"
	.string "offer my services to skilled\l"
	.string "TRAINERS.\p"
	.string "Want to use my services? Catch a\n"
	.string "TAUROS in the SAFARI ZONE to prove\l"
	.string "you're the real deal!\p"
	.string "Then, I'll be happy to teach your\n"
	.string "POKéMON forgotten moves!$"

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_1:
# 105 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Whoa, you managed to catch a\n"
	.string "TAUROS! You actually caught one!\p"
	.string "Those things are incredibly hard to\n"
	.string "catch. They charge off before you\l"
	.string "can even throw a ball!\p"
	.string "All right, you've proven yourself.\n"
	.string "From now on, I'll teach your\l"
	.string "POKéMON moves for free, as often\l"
	.string "as you like!\p"
	.string "Do you want me to teach a move to a\n"
	.string "POKéMON of yours?$"

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_2:
# 107 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Ah, my favorite TAUROS wrangler!\p"
	.string "Got another POKéMON that needs its\n"
	.string "memory jogged?\p"
	.string "Come on, then! Let's see what we can\n"
	.string "do!\p"
	.string "Do you want me to teach a move to a\n"
	.string "POKéMON of yours?$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_0:
# 128 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "My uncle helps out with the zoo here\n"
	.string "in FUCHSIA CITY. He's been trying\l"
	.string "to get a GIRAFARIG for ages!\p"
	.string "If you ever find one, he's the\n"
	.string "GENTLEMAN standing by the empty pen.$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_1:
# 130 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Oh, you're the TRAINER my uncle told\n"
	.string "me about! I hear you've got a\l"
	.string "knack for the SAFARI GAME!\p"
	.string "Isn't the SAFARI ZONE wonderful?\p"
	.string "Just you, a handful of SAFARI BALLS,\n"
	.string "and the wild!\p"
	.string "There's nothing like the thrill of\n"
	.string "spotting a rare POKéMON in the tall\l"
	.string "grass.\p"
	.string "Why, my heart still races whenever I\n"
	.string "see a CHANSEY!\p"
	.string "Say, have you ever considered\n"
	.string "catching EVERY POKéMON in the\l"
	.string "SAFARI ZONE?\p"
	.string "I'm being serious!\p"
	.string "It's the ultimate SAFARI challenge!\p"
	.string "It's no easy feat, but I've got a\n"
	.string "special, shiny prize for the first\l"
	.string "trainer that can do it!\p"
	.string "Come see me if you ever complete the\n"
	.string "challenge!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewChallenges_Text_0:
# 150 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "You know, I've been coming to the\n"
	.string "SAFARI ZONE for years, and I've\l"
	.string "never grown tired of it.\p"
	.string "Even when you've caught every kind\n"
	.string "of POKéMON, you never quite know\l"
	.string "what you'll find on your next visit!\p"
	.string "I wonder what POKéMON they'll bring\n"
	.string "in when they expand the SAFARI\l"
	.string "ZONE...\p"
	.string "I may have another challenge for you\n"
	.string "once the expansion is complete.$"

FuchsiaCity_SafariZone_Office_EventScript_NephewMoreToCatch_Text_0:
# 158 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Ah! How goes the hunt? Let's have\n"
	.string "a look at your POKéDEX...\p"
	.string "You've still got more POKéMON to\n"
	.string "catch!\p"
	.string "If you've lost track, the record\n"
	.string "book on the top left bookshelf\l"
	.string "shows which ones you've caught.\p"
	.string "Don't get discouraged! The harder a\n"
	.string "POKéMON is to catch, the sweeter\l"
	.string "the feeling when you finally catch\l"
	.string "it!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_0:
# 163 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Ah! Let's have a look at your\n"
	.string "POKéDEX...\p"
	.string "Incredible! You've caught every kind\n"
	.string "of POKéMON in the SAFARI ZONE!\p"
	.string "All those hours wandering through the\n"
	.string "tall grass, all those POKéMON that\l"
	.string "got away... It was worth it, wasn't\l"
	.string "it?\p"
	.string "It's a pleasure to meet someone who\n"
	.string "appreciates the art of catching\l"
	.string "POKéMON as much as I do.\p"
	.string "Here! I'd like you to have this!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_1:
# 166 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Oh! Your BAG is full! Make some\n"
	.string "room and come back. I'll keep it\l"
	.string "safe for you!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_2:
# 171 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "That's a SHINY CHARM! It'll improve\n"
	.string "your chances of finding POKéMON\l"
	.string "with unusual colors.\p"
	.string "Just imagine all the remarkable\n"
	.string "POKéMON out there waiting to be\l"
	.string "discovered!\p"
	.string "Oh, and between you and me, I've\n"
	.string "heard they're planning to expand\l"
	.string "the SAFARI ZONE.\p"
	.string "Exciting, isn't it? Our catching days\n"
	.string "are far from over!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewShinyCharm_Text_3:
# 173 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "That's a SHINY CHARM! It'll improve\n"
	.string "your chances of finding POKéMON\l"
	.string "with unusual colors.\p"
	.string "Just imagine all the remarkable\n"
	.string "POKéMON out there waiting to be\l"
	.string "discovered!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_0:
# 181 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Say, have you heard the big news?\n"
	.string "The SAFARI ZONE's expansion is\l"
	.string "finished! The HOENN SAFARI is\l"
	.string "open!\p"
	.string "They've brought in POKéMON from all\n"
	.string "over the HOENN region!\p"
	.string "TROPIUS munching on fruit, ABSOL\n"
	.string "lurking in the tall grass... Oh, my\l"
	.string "heart's racing just thinking about\l"
	.string "it!\p"
	.string "So many POKéMON to catch! You know\n"
	.string "what that means, don't you? It's\l"
	.string "time for a new challenge!\p"
	.string "Catch EVERY POKéMON in the HOENN\n"
	.string "SAFARI!\p"
	.string "Do that, and I'll let you in on a\n"
	.string "secret. It's about a very rare\l"
	.string "POKéMON...$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_1:
# 195 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Wait... Is that... You caught\n"
	.string "LATIAS!\p"
	.string "I searched every route in KANTO,\n"
	.string "and all I ever found was a single\l"
	.string "red feather!\p"
	.string "You win, {PLAYER}, fair and\n"
	.string "square! You're the greatest\l"
	.string "catcher I've ever met!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_2:
# 203 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "No, I haven't caught LATIAS yet! I\n"
	.string "saw a flash of red in the sky, and\l"
	.string "then it was gone!\p"
	.string "It roams the routes of KANTO, and\n"
	.string "it moves whenever you do.\p"
	.string "Check your DEXNAV or POKéDEX to\n"
	.string "see where it is. The contest is\l"
	.string "still on, {PLAYER}!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_3:
# 205 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "What? You battled LATIAS, and it\n"
	.string "fainted?\p"
	.string "Don't lose heart! The contest isn't\n"
	.string "over. A POKéMON like that won't\l"
	.string "stay away for long.\p"
	.string "Go and take on the POKéMON LEAGUE\n"
	.string "again. I bet LATIAS will be back\l"
	.string "in KANTO's skies by the time\l"
	.string "you've won!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_4:
# 214 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "LATIOS! You really did it! LATIAS\n"
	.string "and LATIOS, together again!\p"
	.string "When we first met, I asked you to\n"
	.string "catch some POKéMON in the SAFARI\l"
	.string "ZONE. And now look at you!\p"
	.string "I could never come up with a\n"
	.string "greater challenge than this one,\l"
	.string "{PLAYER}.$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_5:
# 222 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Any sign of LATIOS? Keep your eyes\n"
	.string "on the sky, {PLAYER}!\p"
	.string "It roams the routes of KANTO, just\n"
	.string "like LATIAS did. Check your\l"
	.string "DEXNAV or POKéDEX to see where\l"
	.string "it is.\p"
	.string "I'm rooting for you!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_6:
# 224 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "LATIOS fainted? Don't worry! It\n"
	.string "won't leave KANTO without meeting\l"
	.string "LATIAS.\p"
	.string "Go and win at the POKéMON LEAGUE\n"
	.string "again. I'm sure you'll see that\l"
	.string "streak of blue in the sky once\l"
	.string "more!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewHoennChallenge_Text_7:
# 230 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "There isn't a SAFARI in the world\n"
	.string "that could challenge you now,\l"
	.string "{PLAYER}!\p"
	.string "Me? I'll keep coming back. You\n"
	.string "never quite know what's waiting in\l"
	.string "the tall grass!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest_Text_0:
# 239 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Let's have a look at your\n"
	.string "POKéDEX...\p"
	.string "Unbelievable! You've caught every\n"
	.string "single POKéMON in the HOENN\l"
	.string "SAFARI!\p"
	.string "Then a promise is a promise. Here's\n"
	.string "my secret.\p"
	.string "There's a POKéMON from HOENN that\n"
	.string "no SAFARI could ever hold. It\l"
	.string "flies faster than a jet, and it\l"
	.string "never stays in one place.\p"
	.string "Its name is LATIAS. And it's been\n"
	.string "spotted right here in KANTO!\p"
	.string "Look! I even have a picture of it!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest_Text_1:
# 244 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "There, I've shared it with your\n"
	.string "POKéDEX. Now your POKéDEX and\l"
	.string "DEXNAV can track where it is!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewLatiasContest_Text_2:
# 247 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "{PLAYER}, I challenge you to the\n"
	.string "ultimate catching contest! You\l"
	.string "against me!\p"
	.string "No SAFARI BALLS! No time limit! All\n"
	.string "of KANTO is our SAFARI ZONE!\p"
	.string "The first one to catch LATIAS wins!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge_Text_0:
# 254 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "But our hunt isn't over yet! While I\n"
	.string "was out chasing LATIAS, something\l"
	.string "else streaked across the sky.\l"
	.string "Something blue!\p"
	.string "I'd know that shape anywhere. It\n"
	.string "was LATIOS!\p"
	.string "And this time, I had my camera\n"
	.string "ready!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge_Text_1:
# 259 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "There, I've shared this one with\n"
	.string "your POKéDEX, too. Your DEXNAV\l"
	.string "can track it, just like LATIAS!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewFinalChallenge_Text_2:
# 262 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "LATIAS and LATIOS belong together.\n"
	.string "I think it's come to KANTO to\l"
	.string "search for LATIAS!\p"
	.string "So here it is, {PLAYER}. My final\n"
	.string "challenge! Catch LATIOS, and\l"
	.string "reunite the two of them!\p"
	.string "I won't race you this time. This\n"
	.string "one's all yours!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew_Text_0:
# 269 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "I want you to have this. I've been\n"
	.string "saving it for a TRAINER who could\l"
	.string "bring those two together!$"

FuchsiaCity_SafariZone_Office_EventScript_NephewSoulDew_Text_1:
# 276 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "That's a SOUL DEW! Let LATIAS or\n"
	.string "LATIOS hold it, and its SP. ATK\l"
	.string "and SP. DEF will soar!\p"
	.string "Thank you for letting me be part of\n"
	.string "this, {PLAYER}. It's been the\l"
	.string "greatest SAFARI of my life!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_0:
# 287 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "There are two SAFARI records here.\nWhich one do you want to read?$"

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_1:
# 302 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "HOENN SAFARI POKéMON RECORD\nCaught: {STR_VAR_1} of {STR_VAR_2}$"

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_2:
# 304 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "SAFARI ZONE POKéMON RECORD\nCaught: {STR_VAR_1} of {STR_VAR_2}$"
