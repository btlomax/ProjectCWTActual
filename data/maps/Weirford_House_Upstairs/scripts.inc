Weirford_House_Upstairs_MapScripts::
	.byte 0


Weirford_House_Upstairs_StairRouting::
# 5 "data/maps/Weirford_House_Upstairs/scripts.pory"
	playse SE_EXIT
# 7 "data/maps/Weirford_House_Upstairs/scripts.pory"
	compare VAR_WEIRFORD_HOUSE_STATE, 0
	goto_if_eq Weirford_House_Upstairs_StairRouting_2
# 7 "data/maps/Weirford_House_Upstairs/scripts.pory"
	compare VAR_WEIRFORD_HOUSE_STATE, 4
	goto_if_eq Weirford_House_Upstairs_StairRouting_2
# 13 "data/maps/Weirford_House_Upstairs/scripts.pory"
	warpsilent MAP_WEIRFORD_HOUSE_2, 8, 2
Weirford_House_Upstairs_StairRouting_1:
# 15 "data/maps/Weirford_House_Upstairs/scripts.pory"
	waitstate
	end

Weirford_House_Upstairs_StairRouting_2:
# 9 "data/maps/Weirford_House_Upstairs/scripts.pory"
	warpsilent MAP_WEIRFORD_HOUSE, 8, 2
	goto Weirford_House_Upstairs_StairRouting_1


Weirford_House_Upstairs_FirstClue::
# 21 "data/maps/Weirford_House_Upstairs/scripts.pory"
	compare VAR_WEIRFORD_HOUSE_STATE, 4
	goto_if_eq Weirford_House_Upstairs_FirstClue_2
# 25 "data/maps/Weirford_House_Upstairs/scripts.pory"
	lock
# 26 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_Upstairs_FirstClue_Text_0, MSGBOX_SIGN
# 27 "data/maps/Weirford_House_Upstairs/scripts.pory"
	setflag FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_1
# 29 "data/maps/Weirford_House_Upstairs/scripts.pory"
	call Weirford_House_SealDoorAfterFirstClueFound
# 30 "data/maps/Weirford_House_Upstairs/scripts.pory"
	call Weirford_House_Upstairs_CheckClues
# 31 "data/maps/Weirford_House_Upstairs/scripts.pory"
	release
	return

Weirford_House_Upstairs_FirstClue_2:
	return


Weirford_House_Upstairs_SecondClue::
# 36 "data/maps/Weirford_House_Upstairs/scripts.pory"
	compare VAR_WEIRFORD_HOUSE_STATE, 4
	goto_if_eq Weirford_House_Upstairs_SecondClue_2
# 40 "data/maps/Weirford_House_Upstairs/scripts.pory"
	lock
# 41 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_Upstairs_SecondClue_Text_0, MSGBOX_SIGN
# 42 "data/maps/Weirford_House_Upstairs/scripts.pory"
	setflag FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_2
# 44 "data/maps/Weirford_House_Upstairs/scripts.pory"
	call Weirford_House_SealDoorAfterFirstClueFound
# 45 "data/maps/Weirford_House_Upstairs/scripts.pory"
	call Weirford_House_Upstairs_CheckClues
# 47 "data/maps/Weirford_House_Upstairs/scripts.pory"
	release
	return

Weirford_House_Upstairs_SecondClue_2:
	return


Weirford_House_Upstairs_ThirdClue::
# 52 "data/maps/Weirford_House_Upstairs/scripts.pory"
	compare VAR_WEIRFORD_HOUSE_STATE, 4
	goto_if_eq Weirford_House_Upstairs_ThirdClue_2
# 56 "data/maps/Weirford_House_Upstairs/scripts.pory"
	lock
# 57 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_Upstairs_ThirdClue_Text_0, MSGBOX_SIGN
# 59 "data/maps/Weirford_House_Upstairs/scripts.pory"
	goto_if_unset FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_3, Weirford_House_Upstairs_ThirdClue_5
Weirford_House_Upstairs_ThirdClue_4:
# 76 "data/maps/Weirford_House_Upstairs/scripts.pory"
	call Weirford_House_SealDoorAfterFirstClueFound
# 77 "data/maps/Weirford_House_Upstairs/scripts.pory"
	call Weirford_House_Upstairs_CheckClues
# 79 "data/maps/Weirford_House_Upstairs/scripts.pory"
	release
	return

Weirford_House_Upstairs_ThirdClue_2:
	return

Weirford_House_Upstairs_ThirdClue_5:
# 61 "data/maps/Weirford_House_Upstairs/scripts.pory"
	delay 60
# 62 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_Upstairs_ThirdClue_Text_1
# 63 "data/maps/Weirford_House_Upstairs/scripts.pory"
	fadescreen FADE_TO_WHITE
# 64 "data/maps/Weirford_House_Upstairs/scripts.pory"
	playmoncry SPECIES_SHUPPET, CRY_MODE_NORMAL
# 65 "data/maps/Weirford_House_Upstairs/scripts.pory"
	delay 10
# 66 "data/maps/Weirford_House_Upstairs/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 67 "data/maps/Weirford_House_Upstairs/scripts.pory"
	waitmoncry
# 69 "data/maps/Weirford_House_Upstairs/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Weirford_House_Upstairs_Movement_Player_JumpBack
# 70 "data/maps/Weirford_House_Upstairs/scripts.pory"
	waitmovement
# 71 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_Upstairs_ThirdClue_Text_2, MSGBOX_DEFAULT
# 73 "data/maps/Weirford_House_Upstairs/scripts.pory"
	setflag FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_3
	goto Weirford_House_Upstairs_ThirdClue_4


Weirford_House_SealDoorAfterFirstClueFound::
# 84 "data/maps/Weirford_House_Upstairs/scripts.pory"
	goto_if_set FLAG_WEIRFORD_HOUSE_DOOR_SEALED, Weirford_House_SealDoorAfterFirstClueFound_2
# 88 "data/maps/Weirford_House_Upstairs/scripts.pory"
	setflag FLAG_WEIRFORD_HOUSE_DOOR_SEALED
# 89 "data/maps/Weirford_House_Upstairs/scripts.pory"
	playse SE_CLICK
# 90 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_SealDoorAfterFirstClueFound_Text_0, MSGBOX_DEFAULT
	return

Weirford_House_SealDoorAfterFirstClueFound_2:
	return


Weirford_House_Upstairs_CheckClues::
# 96 "data/maps/Weirford_House_Upstairs/scripts.pory"
	compare VAR_WEIRFORD_HOUSE_STATE, 0
	goto_if_ne Weirford_House_Upstairs_CheckClues_2
# 100 "data/maps/Weirford_House_Upstairs/scripts.pory"
	goto_if_set FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_1, Weirford_House_Upstairs_CheckClues_6
	return

Weirford_House_Upstairs_CheckClues_2:
	return

Weirford_House_Upstairs_CheckClues_4:
# 104 "data/maps/Weirford_House_Upstairs/scripts.pory"
	setvar VAR_WEIRFORD_HOUSE_STATE, 1
# 105 "data/maps/Weirford_House_Upstairs/scripts.pory"
	msgbox Weirford_House_Upstairs_CheckClues_Text_0, MSGBOX_DEFAULT
	return

Weirford_House_Upstairs_CheckClues_5:
# 102 "data/maps/Weirford_House_Upstairs/scripts.pory"
	goto_if_set FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_3, Weirford_House_Upstairs_CheckClues_4
	return

Weirford_House_Upstairs_CheckClues_6:
# 101 "data/maps/Weirford_House_Upstairs/scripts.pory"
	goto_if_set FLAG_WEIRFORD_HOUSE_INITIAL_CLUE_2, Weirford_House_Upstairs_CheckClues_5
	return


# 109 "data/maps/Weirford_House_Upstairs/scripts.pory"
Weirford_House_Upstairs_Movement_Player_JumpBack:
# 111 "data/maps/Weirford_House_Upstairs/scripts.pory"
	jump_down
# 112 "data/maps/Weirford_House_Upstairs/scripts.pory"
	face_up
	step_end

Weirford_House_Upstairs_FirstClue_Text_0:
# 26 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "The painting has been slashed. There\n"
	.string "are fragments of the canvas scattered\l"
	.string "on the floor.\p"
	.string "$"

Weirford_House_Upstairs_SecondClue_Text_0:
# 41 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "The bed feels strangely warm, as if\n"
	.string "someone has been lying in it recently.\p"
	.string "$"

Weirford_House_Upstairs_ThirdClue_Text_0:
# 57 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "The TV screen is cracked, but you can\n"
	.string "hear the faint sound of static coming\l"
	.string "from it.\p"
	.string "$"

Weirford_House_Upstairs_ThirdClue_Text_1:
# 62 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "Dark fabric suddenly bursts through\n"
	.string "the shattered glass, reaching out\l"
	.string "towards you!$"

Weirford_House_Upstairs_ThirdClue_Text_2:
# 71 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "Was that...a doll?$"

Weirford_House_SealDoorAfterFirstClueFound_Text_0:
# 90 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "Somewhere downstairs, a lock clicks\n"
	.string "shut.$"

Weirford_House_Upstairs_CheckClues_Text_0:
# 105 "data/maps/Weirford_House_Upstairs/scripts.pory"
	.string "The temperature suddenly drops, your\n"
	.string "breath misting in the cold air. A faint\l"
	.string "whisper drifts from the stairway...$"
