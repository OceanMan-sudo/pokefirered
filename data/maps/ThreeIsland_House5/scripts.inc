ThreeIsland_House5_MapScripts::
	.byte 0

ThreeIsland_House5_EventScript_LittleGirl::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_LOSTELLE, ThreeIsland_House5_EventScript_LittleGirlLostelleFound
	msgbox ThreeIsland_House5_Text_ImNotLostelle
	release
	end

ThreeIsland_House5_EventScript_LittleGirlLostelleFound::
	msgbox ThreeIsland_House5_Text_IllGoPlayWithLostelle
	release
	end

ThreeIsland_House5_EventScript_Bookcase::
	playbgm MUS_LAVENDER, 0
	msgbox ThreeIsland_House5_Text_Bookcase, MSGBOX_SIGN
	fadedefaultbgm
	end

ThreeIsland_House5_EventScript_Channeler::
	lock
	faceplayer
	msgbox ThreeIsland_House5_Text_DrowzeeWouldntHurtAFly
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ThreeIsland_House5_EventScript_Drowzee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DROWZEE, CRY_MODE_NORMAL
	call_if_unset FLAG_RESCUED_LOSTELLE, ThreeIsland_House5_EventScript_DrowzeeWorried
	call_if_set FLAG_RESCUED_LOSTELLE, ThreeIsland_House5_EventScript_DrowzeeHappy
	waitmoncry
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ThreeIsland_House5_EventScript_DrowzeeWorried::
	msgbox ThreeIsland_House5_Text_DrowzeeWorried
	return

ThreeIsland_House5_EventScript_DrowzeeHappy::
	msgbox ThreeIsland_House5_Text_DrowzeeHappy
	return
