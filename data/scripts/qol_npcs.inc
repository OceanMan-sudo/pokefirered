@ Helpful NPCs: ability changer, nature changer and egg move tutor.
@ These scripts can be used by an NPC on any map. Test copies stand in Pallet Town for now.

@ ---------- Ability changer ----------
EventScript_AbilityChanger::
	lock
	faceplayer
	msgbox Text_AbilityChangerIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_AbilityChangerEnd
EventScript_AbilityChangerChooseMon::
	msgbox Text_AbilityChangerWhichMon
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, EventScript_AbilityChangerEnd
	specialvar VAR_RESULT, GetAbilityChangeInfo
	goto_if_eq VAR_RESULT, 0, EventScript_AbilityChangerEgg
	goto_if_eq VAR_RESULT, 1, EventScript_AbilityChangerOnlyOne
	msgbox Text_AbilityChangerConfirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_AbilityChangerEnd
	special ChangeMonAbility
	playse SE_EXP_MAX
	waitse
	msgbox Text_AbilityChangerDone
	release
	end

EventScript_AbilityChangerEgg::
	msgbox Text_HelperNpcEgg
	goto EventScript_AbilityChangerChooseMon
	end

EventScript_AbilityChangerOnlyOne::
	msgbox Text_AbilityChangerOnlyOne
	goto EventScript_AbilityChangerChooseMon
	end

EventScript_AbilityChangerEnd::
	msgbox Text_HelperNpcComeBack
	release
	end

@ ---------- Nature changer ----------
EventScript_NatureChanger::
	lock
	faceplayer
	msgbox Text_NatureChangerIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_NatureChangerEnd
EventScript_NatureChangerChooseMon::
	msgbox Text_NatureChangerWhichMon
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, EventScript_NatureChangerEnd
	specialvar VAR_RESULT, GetNatureChangeInfo
	goto_if_eq VAR_RESULT, FALSE, EventScript_NatureChangerEgg
	message Text_NatureChangerRaise
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Text_NatureStatAttack, Text_NatureStatDefense, Text_NatureStatSpeed, Text_NatureStatSpAtk, Text_NatureStatSpDef
	goto_if_ge VAR_RESULT, NUM_NATURE_STATS, EventScript_NatureChangerEnd
	copyvar VAR_0x8005, VAR_RESULT
	message Text_NatureChangerLower
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Text_NatureStatAttack, Text_NatureStatDefense, Text_NatureStatSpeed, Text_NatureStatSpAtk, Text_NatureStatSpDef
	goto_if_ge VAR_RESULT, NUM_NATURE_STATS, EventScript_NatureChangerEnd
	copyvar VAR_0x8006, VAR_RESULT
	special BufferChosenNatureName
	msgbox Text_NatureChangerConfirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_NatureChangerEnd
	special ChangeMonNature
	playse SE_EXP_MAX
	waitse
	msgbox Text_NatureChangerDone
	release
	end

EventScript_NatureChangerEgg::
	msgbox Text_HelperNpcEgg
	goto EventScript_NatureChangerChooseMon
	end

EventScript_NatureChangerEnd::
	closemessage
	msgbox Text_HelperNpcComeBack
	release
	end

@ ---------- Egg move tutor ----------
@ Uses the move relearner's menu, listing the egg moves of the Pokémon's first stage
EventScript_EggMoveTutor::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	msgbox Text_EggMoveTutorIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_EggMoveTutorEnd
	special StartEggMoveTutor
EventScript_EggMoveTutorChooseMon::
	msgbox gText_TutorWhichMon
	special SelectMoveTutorMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, EventScript_EggMoveTutorEnd
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, EventScript_EggMoveTutorEgg
	goto_if_eq VAR_0x8005, 0, EventScript_EggMoveTutorNoMoves
	msgbox gText_TeachWhichMove
	special DisplayMoveTutorMenu
	waitstate
	goto_if_eq VAR_0x8004, 0, EventScript_EggMoveTutorChooseMon
	goto EventScript_EggMoveTutorEnd
	end

EventScript_EggMoveTutorNoMoves::
	msgbox Text_EggMoveTutorNoMoves
	goto EventScript_EggMoveTutorChooseMon
	end

EventScript_EggMoveTutorEgg::
	msgbox gText_CantTeachAnEgg
	goto EventScript_EggMoveTutorChooseMon
	end

EventScript_EggMoveTutorEnd::
	special EndEggMoveTutor
	msgbox Text_HelperNpcComeBack
	release
	end
