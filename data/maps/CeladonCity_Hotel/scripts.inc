CeladonCity_Hotel_MapScripts::
	.byte 0

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

@ ROCKER (12, 3) gives a PP MAX once (owner, 6 December)
CeladonCity_Hotel_EventScript_Rocker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HOTEL_PP_MAX, CeladonCity_Hotel_EventScript_RockerAfter
	msgbox CeladonCity_Hotel_Text_RockerGivePPMax
	giveitem ITEM_PP_MAX
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	setflag FLAG_GOT_HOTEL_PP_MAX
	msgbox CeladonCity_Hotel_Text_RockerAfter
	release
	end

CeladonCity_Hotel_EventScript_RockerAfter::
	msgbox CeladonCity_Hotel_Text_RockerAfter
	release
	end
