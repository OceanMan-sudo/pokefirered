@ LOST CAVE's lost belongings (owner, 27 December 2026; docs/owner_notes/2026-12-27_five_island.md).
@ Four item balls in Rooms 11-14 (nothing goes in the Bag), four owners on the island. When all four are returned and
@ SELPHY has been rescued, Room 10 has an opening to Room 15 (DUSCLOPS).

LostCaveQuest_EventScript_FindPocketWatch::
	lock
	textcolor NPC_TEXT_COLOR_NEUTRAL
	removeobject VAR_LAST_TALKED @ sets FLAG_FOUND_LOST_POCKET_WATCH
	playfanfare MUS_OBTAIN_ITEM
	message LostCaveQuest_Text_FoundPocketWatch
	waitfanfare
	waitmessage
	waitbuttonpress
	msgbox LostCaveQuest_Text_PocketWatch
	msgbox LostCaveQuest_Text_BelongsToSomeone
	call EventScript_RestorePrevTextColor
	release
	end

LostCaveQuest_EventScript_FindBugNet::
	lock
	textcolor NPC_TEXT_COLOR_NEUTRAL
	removeobject VAR_LAST_TALKED @ sets FLAG_FOUND_LOST_BUG_NET
	playfanfare MUS_OBTAIN_ITEM
	message LostCaveQuest_Text_FoundBugNet
	waitfanfare
	waitmessage
	waitbuttonpress
	msgbox LostCaveQuest_Text_BugNet
	msgbox LostCaveQuest_Text_BelongsToSomeone
	call EventScript_RestorePrevTextColor
	release
	end

LostCaveQuest_EventScript_FindPhoto::
	lock
	textcolor NPC_TEXT_COLOR_NEUTRAL
	removeobject VAR_LAST_TALKED @ sets FLAG_FOUND_LOST_PHOTO
	playfanfare MUS_OBTAIN_ITEM
	message LostCaveQuest_Text_FoundPhoto
	waitfanfare
	waitmessage
	waitbuttonpress
	msgbox LostCaveQuest_Text_Photo
	msgbox LostCaveQuest_Text_BelongsToSomeone
	call EventScript_RestorePrevTextColor
	release
	end

LostCaveQuest_EventScript_FindRecipeBook::
	lock
	textcolor NPC_TEXT_COLOR_NEUTRAL
	removeobject VAR_LAST_TALKED @ sets FLAG_FOUND_LOST_RECIPE_BOOK
	playfanfare MUS_OBTAIN_ITEM
	message LostCaveQuest_Text_FoundRecipeBook
	waitfanfare
	waitmessage
	waitbuttonpress
	msgbox LostCaveQuest_Text_RecipeBook
	msgbox LostCaveQuest_Text_BelongsToSomeone
	call EventScript_RestorePrevTextColor
	release
	end

@ Called after each return, with the owner's thanks already said
LostCaveQuest_EventScript_CheckAllReturned::
	goto_if_unset FLAG_RETURNED_LOST_POCKET_WATCH, EventScript_Return
	goto_if_unset FLAG_RETURNED_LOST_BUG_NET, EventScript_Return
	goto_if_unset FLAG_RETURNED_LOST_PHOTO, EventScript_Return
	goto_if_unset FLAG_RETURNED_LOST_RECIPE_BOOK, EventScript_Return
	closemessage
	delay 30
	playse SE_M_STRENGTH
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 5
	special ShakeScreen
	waitstate
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox LostCaveQuest_Text_SomethingShifted
	call EventScript_RestorePrevTextColor
	return

LostCaveQuest_Text_FoundPocketWatch::
    .string "{PLAYER} found a pocket watch!$"

LostCaveQuest_Text_PocketWatch::
    .string "It says it is ten past three. It\n"
    .string "always seems to say that.$"

LostCaveQuest_Text_FoundBugNet::
    .string "{PLAYER} found a bug net!$"

LostCaveQuest_Text_BugNet::
    .string "It is just the right size for a\n"
    .string "little boy.$"

LostCaveQuest_Text_FoundPhoto::
    .string "{PLAYER} found an old photo!$"

LostCaveQuest_Text_Photo::
    .string "A young couple is smiling in front\n"
    .string "of LOST CAVE.$"

LostCaveQuest_Text_FoundRecipeBook::
    .string "{PLAYER} found a recipe book!$"

LostCaveQuest_Text_RecipeBook::
    .string "There are sauce stains on every\n"
    .string "page.$"

LostCaveQuest_Text_BelongsToSomeone::
    .string "Someone on FIVE ISLAND must be\n"
    .string "missing this.$"

LostCaveQuest_Text_SomethingShifted::
    .string "Far away, something in LOST CAVE\n"
    .string "shifted…$"

LostCaveQuest_Text_GaveBackPocketWatch::
    .string "{PLAYER} gave back the pocket watch!$"

LostCaveQuest_Text_GaveBackBugNet::
    .string "{PLAYER} gave back the bug net!$"

LostCaveQuest_Text_GaveBackPhoto::
    .string "{PLAYER} gave back the old photo!$"

LostCaveQuest_Text_GaveBackRecipeBook::
    .string "{PLAYER} gave back the recipe book!$"
