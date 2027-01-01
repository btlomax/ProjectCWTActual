Fernwell_GymArea_MapScripts::
# 3 "data/maps/Fernwell_GymArea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Fernwell_GymArea_OnTransition
	.byte 0


Fernwell_GymArea_OnTransition::
# 8 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 4
	goto_if_ne Fernwell_GymArea_OnTransition_2
Fernwell_GymArea_OnTransition_1:
# 13 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 3
	goto_if_eq Fernwell_GymArea_OnTransition_7
Fernwell_GymArea_OnTransition_6:
# 20 "data/maps/Fernwell_GymArea/scripts.pory"
	setflag FLAG_WATERFALL_LEVER_ITEM
# 21 "data/maps/Fernwell_GymArea/scripts.pory"
	removeobject LOCALID_WATERFALL_LEVER
Fernwell_GymArea_OnTransition_4:
	end

Fernwell_GymArea_OnTransition_2:
# 10 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
	goto Fernwell_GymArea_OnTransition_1

Fernwell_GymArea_OnTransition_5:
# 15 "data/maps/Fernwell_GymArea/scripts.pory"
	clearflag FLAG_WATERFALL_LEVER_ITEM
# 16 "data/maps/Fernwell_GymArea/scripts.pory"
	addobject LOCALID_WATERFALL_LEVER
	goto Fernwell_GymArea_OnTransition_4

Fernwell_GymArea_OnTransition_7:
# 13 "data/maps/Fernwell_GymArea/scripts.pory"
	goto_if_unset FLAG_WATERFALL_LEVER_ITEM, Fernwell_GymArea_OnTransition_5
	goto Fernwell_GymArea_OnTransition_6


Fernwell_GymArea_PuzzleSign1::
# 29 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 31 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 0
	goto_if_eq Fernwell_GymArea_PuzzleSign1_2
# 36 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 3
	goto_if_eq Fernwell_GymArea_PuzzleSign1_3
# 42 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_2, MSGBOX_SIGN
# 43 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
Fernwell_GymArea_PuzzleSign1_1:
# 46 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_PuzzleSign1_2:
# 33 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_0, MSGBOX_SIGN
# 34 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 1
	goto Fernwell_GymArea_PuzzleSign1_1

Fernwell_GymArea_PuzzleSign1_3:
# 38 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_1, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign1_1


Fernwell_GymArea_PuzzleSign2::
# 52 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 54 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 1
	goto_if_eq Fernwell_GymArea_PuzzleSign2_2
# 59 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 3
	goto_if_eq Fernwell_GymArea_PuzzleSign2_3
# 65 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_2, MSGBOX_SIGN
# 66 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
Fernwell_GymArea_PuzzleSign2_1:
# 69 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_PuzzleSign2_2:
# 56 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign2_Text_0, MSGBOX_SIGN
# 57 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 2
	goto Fernwell_GymArea_PuzzleSign2_1

Fernwell_GymArea_PuzzleSign2_3:
# 61 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_1, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign2_1


Fernwell_GymArea_PuzzleSign3::
# 75 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 77 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 2
	goto_if_eq Fernwell_GymArea_PuzzleSign3_2
# 88 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 3
	goto_if_eq Fernwell_GymArea_PuzzleSign3_3
# 94 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_2, MSGBOX_SIGN
# 95 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
Fernwell_GymArea_PuzzleSign3_1:
# 98 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_PuzzleSign3_2:
# 79 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign3_Text_0, MSGBOX_SIGN
# 80 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 3
# 82 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 2
	goto_if_lt Fernwell_GymArea_PuzzleSign3_8
Fernwell_GymArea_PuzzleSign3_7:
# 86 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign3_Text_1, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign3_1

Fernwell_GymArea_PuzzleSign3_3:
# 90 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_1, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign3_1

Fernwell_GymArea_PuzzleSign3_8:
# 84 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 2
	goto Fernwell_GymArea_PuzzleSign3_7


Fernwell_GymArea_WaterfallLever::
# 104 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 105 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_WaterfallLever_Text_0, MSGBOX_SIGN
# 106 "data/maps/Fernwell_GymArea/scripts.pory"
	setflag FLAG_WATERFALL_LEVER_ITEM
# 107 "data/maps/Fernwell_GymArea/scripts.pory"
	removeobject LOCALID_WATERFALL_LEVER
# 108 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end


Fernwell_GymArea_SetCourtyardMetatiles::
# 114 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 20, 0x100, FALSE
# 115 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 20, 0x102, FALSE
# 117 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 21, 0x108, FALSE
# 118 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 21, 0x109, FALSE
# 119 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 21, 0x101, FALSE
# 120 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 21, 0x101, FALSE
# 121 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 21, 0x102, FALSE
# 123 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 22, 0x108, FALSE
# 124 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 22, 0x10A, FALSE
# 125 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 22, 0x06B, TRUE
# 126 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 22, 0x06C, TRUE
# 127 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 22, 0x06D, TRUE
# 129 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 23, 0x108, FALSE
# 130 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 23, 0x10A, FALSE
# 131 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 23, 0x073, TRUE
# 132 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 23, 0x071, TRUE
# 133 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 23, 0x075, TRUE
# 135 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 24, 0x108, FALSE
# 136 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 24, 0x10A, FALSE
# 137 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 24, 0x07B, TRUE
# 138 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 24, 0x07C, TRUE
# 139 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 24, 0x07D, TRUE
# 141 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 25, 0x108, FALSE
# 142 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 25, 0x109, FALSE
# 143 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 25, 0x101, FALSE
# 144 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 25, 0x101, FALSE
# 145 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 25, 0x102, FALSE
# 147 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 26, 0x110, FALSE
# 148 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 26, 0x111, FALSE
# 149 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 26, 0x111, FALSE
# 150 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 26, 0x111, FALSE
# 151 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 26, 0x112, FALSE
# 153 "data/maps/Fernwell_GymArea/scripts.pory"
	special DrawWholeMapView
	return


Fernwell_GymArea_SetWaterfallMetatiles::
# 159 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 11, 0x001, FALSE
# 160 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 11, 0x001, FALSE
# 161 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 12, 0x001, FALSE
# 162 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 12, 0x001, FALSE
# 163 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 13, 0x001, FALSE
# 164 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 13, 0x001, FALSE
# 165 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 14, 0x001, FALSE
# 166 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 14, 0x001, FALSE
# 167 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 15, 0x0C9, FALSE
# 168 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 15, 0x0C9, FALSE
# 170 "data/maps/Fernwell_GymArea/scripts.pory"
	special DrawWholeMapView
	return


Fernwell_GymArea_RiddleSign::
# 176 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 177 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_RiddleSign_Text_0, MSGBOX_SIGN
# 178 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end


Fernwell_GymArea_Courtyard_Sign::
# 184 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 185 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 2
	goto_if_eq Fernwell_GymArea_Courtyard_Sign_2
# 200 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Courtyard_Sign_Text_2, MSGBOX_SIGN
Fernwell_GymArea_Courtyard_Sign_1:
# 202 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_Courtyard_Sign_2:
# 187 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Courtyard_Sign_Text_0, MSGBOX_YESNO
# 188 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Fernwell_GymArea_Courtyard_Sign_5
	goto Fernwell_GymArea_Courtyard_Sign_1

Fernwell_GymArea_Courtyard_Sign_5:
# 190 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Courtyard_Sign_Text_1, MSGBOX_SIGN
# 191 "data/maps/Fernwell_GymArea/scripts.pory"
	call Fernwell_GymArea_SetCourtyardMetatiles
# 192 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 3
# 194 "data/maps/Fernwell_GymArea/scripts.pory"
	clearflag FLAG_WATERFALL_LEVER_ITEM
# 195 "data/maps/Fernwell_GymArea/scripts.pory"
	addobject LOCALID_WATERFALL_LEVER
	goto Fernwell_GymArea_Courtyard_Sign_1


Fernwell_GymArea_Waterfall_Sign::
# 208 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 209 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 3
	goto_if_ne Fernwell_GymArea_Waterfall_Sign_2
# 215 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Waterfall_Sign_Text_1, MSGBOX_YESNO
# 216 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Fernwell_GymArea_Waterfall_Sign_5
Fernwell_GymArea_Waterfall_Sign_1:
# 223 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_Waterfall_Sign_2:
# 211 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Waterfall_Sign_Text_0, MSGBOX_SIGN
	goto Fernwell_GymArea_Waterfall_Sign_1

Fernwell_GymArea_Waterfall_Sign_5:
# 218 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Waterfall_Sign_Text_2, MSGBOX_SIGN
# 219 "data/maps/Fernwell_GymArea/scripts.pory"
	call Fernwell_GymArea_SetWaterfallMetatiles
# 220 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 4
	goto Fernwell_GymArea_Waterfall_Sign_1


Fernwell_GymArea_PuzzleSign1_Text_0:
# 33 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A hidden switch! It clicks when you\n"
	.string "press it.$"

Fernwell_GymArea_PuzzleSign1_Text_1:
# 38 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The puzzle has already been solved.$"

Fernwell_GymArea_PuzzleSign1_Text_2:
# 42 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The sequence was broken. The switches\n"
	.string "reset.$"

Fernwell_GymArea_PuzzleSign2_Text_0:
# 56 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Another switch! It clicks twice when\n"
	.string "you press it.$"

Fernwell_GymArea_PuzzleSign3_Text_0:
# 79 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Yet another switch! It clicks three\n"
	.string "times when you press it.$"

Fernwell_GymArea_PuzzleSign3_Text_1:
# 86 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A loud clunk echoes through the\n"
	.string "grounds.$"

Fernwell_GymArea_WaterfallLever_Text_0:
# 105 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A small key like object has been\n"
	.string "uncovered. You take it.$"

Fernwell_GymArea_RiddleSign_Text_0:
# 177 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "First, best the three the garden keeps.\n"
	.string "Then mind the blooms where three\l"
	.string "stones sleep. Drain the court the rains\l"
	.string "have drowned. Still the falls, the way is\l"
	.string "found.$"

Fernwell_GymArea_Courtyard_Sign_Text_0:
# 187 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A lever is sticking out of the rock. Pull\n"
	.string "it?$"

Fernwell_GymArea_Courtyard_Sign_Text_1:
# 190 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "You pull the lever, and a hidden\n"
	.string "mechanism activates.$"

Fernwell_GymArea_Courtyard_Sign_Text_2:
# 200 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "There is a hole in the rock, perhaps\n"
	.string "something else needs to be done first.$"

Fernwell_GymArea_Waterfall_Sign_Text_0:
# 211 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The waterfall cascades down with great\n"
	.string "force. Perhaps there is a way to control\l"
	.string "it.$"

Fernwell_GymArea_Waterfall_Sign_Text_1:
# 215 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The hole in the rock matches the shape\n"
	.string "of the key you found. Insert it?$"

Fernwell_GymArea_Waterfall_Sign_Text_2:
# 218 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "You insert the key into the hole, and\n"
	.string "the waterfall slowly diminishes.$"
