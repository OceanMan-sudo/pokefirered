DiglettsCave_SouthEntrance_MapScripts::
	.byte 0

@ Old man: gives a SMOKE BALL once, since wild DIGLETT and DUGTRIO have ARENA TRAP
DiglettsCave_SouthEntrance_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_DIGLETTS_CAVE_SMOKE_BALL, DiglettsCave_SouthEntrance_EventScript_AfterSmokeBall
	msgbox DiglettsCave_SouthEntrance_Text_HeadingThrough, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DiglettsCave_SouthEntrance_EventScript_NotHeadingThrough
	msgbox DiglettsCave_SouthEntrance_Text_TakeThis
	giveitem ITEM_SMOKE_BALL
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	setflag FLAG_GOT_DIGLETTS_CAVE_SMOKE_BALL
	msgbox DiglettsCave_SouthEntrance_Text_ExplainSmokeBall
	release
	end

DiglettsCave_SouthEntrance_EventScript_NotHeadingThrough::
	msgbox DiglettsCave_SouthEntrance_Text_NotHeadingThrough
	release
	end

DiglettsCave_SouthEntrance_EventScript_AfterSmokeBall::
	msgbox DiglettsCave_SouthEntrance_Text_ExplainSmokeBall
	release
	end
