Route9_MapScripts::
	.byte 0

Route9_EventScript_RouteSign::
	msgbox Route9_Text_RouteSign, MSGBOX_SIGN
	end

@ Beside BUG CATCHER BRENT: his BEEDRILL (owner, 4 December)
Route9_EventScript_Beedrill::
	lock
	faceplayer
	playmoncry SPECIES_BEEDRILL, CRY_MODE_NORMAL
	msgbox Route9_Text_Beedrill
	waitmoncry
	release
	end
