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


Fernwell_GymArea_Lin::
# 29 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 30 "data/maps/Fernwell_GymArea/scripts.pory"
	faceplayer
# 32 "data/maps/Fernwell_GymArea/scripts.pory"
	goto_if_set ! FLAG_BADGE02_GET, Fernwell_GymArea_Lin_2
# 47 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Lin_Text_1, MSGBOX_DEFAULT
Fernwell_GymArea_Lin_1:
# 54 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_Lin_2:
# 34 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Lin_Text_0, MSGBOX_DEFAULT
	goto Fernwell_GymArea_Lin_1


Fernwell_GymArea_Groundskeeper1::
# 60 "data/maps/Fernwell_GymArea/scripts.pory"
	goto_if_set TRAINER_FLAGS_START + TRAINER_MOSSWELL_GROUNDSKEEPER_1, Fernwell_GymArea_Groundskeeper1_2
# 66 "data/maps/Fernwell_GymArea/scripts.pory"
	trainerbattle_single TRAINER_MOSSWELL_GROUNDSKEEPER_1, Fernwell_GymArea_Groundskeeper1_TrainerPreBattle, Fernwell_GymArea_Groundskeeper1_TrainerDefeated
	return

Fernwell_GymArea_Groundskeeper1_2:
# 62 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Groundskeeper1_PostBattleText, MSGBOX_AUTOCLOSE
	end


Fernwell_GymArea_Groundskeeper2::
# 75 "data/maps/Fernwell_GymArea/scripts.pory"
	goto_if_set TRAINER_FLAGS_START + TRAINER_MOSSWELL_GROUNDSKEEPER_2, Fernwell_GymArea_Groundskeeper2_2
# 81 "data/maps/Fernwell_GymArea/scripts.pory"
	trainerbattle_single TRAINER_MOSSWELL_GROUNDSKEEPER_2, Fernwell_GymArea_Groundskeeper2_TrainerPreBattle, Fernwell_GymArea_Groundskeeper2_TrainerDefeated
	return

Fernwell_GymArea_Groundskeeper2_2:
# 77 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Groundskeeper2_PostBattleText, MSGBOX_AUTOCLOSE
	end


Fernwell_GymArea_Groundskeeper3::
# 90 "data/maps/Fernwell_GymArea/scripts.pory"
	goto_if_set TRAINER_FLAGS_START + TRAINER_MOSSWELL_GROUNDSKEEPER_3, Fernwell_GymArea_Groundskeeper3_2
# 96 "data/maps/Fernwell_GymArea/scripts.pory"
	trainerbattle_single TRAINER_MOSSWELL_GROUNDSKEEPER_3, Fernwell_GymArea_Groundskeeper3_TrainerPreBattle, Fernwell_GymArea_Groundskeeper3_TrainerDefeated
# 101 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 1
	return

Fernwell_GymArea_Groundskeeper3_2:
# 92 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Groundskeeper3_Text_0, MSGBOX_DEFAULT
	end


Fernwell_GymArea_ClueSign::
# 106 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 107 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_ClueSign_Text_0, MSGBOX_SIGN
# 108 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end


Fernwell_GymArea_PuzzleSign1::
# 114 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 116 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 0
	goto_if_eq Fernwell_GymArea_PuzzleSign1_2
# 128 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 3
	goto_if_eq Fernwell_GymArea_PuzzleSign1_3
# 134 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_3, MSGBOX_SIGN
# 135 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
Fernwell_GymArea_PuzzleSign1_1:
# 138 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_PuzzleSign1_2:
# 118 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 1
	goto_if_eq Fernwell_GymArea_PuzzleSign1_7
# 125 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_1, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign1_1

Fernwell_GymArea_PuzzleSign1_3:
# 130 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_2, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign1_1

Fernwell_GymArea_PuzzleSign1_7:
# 120 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_0, MSGBOX_SIGN
# 121 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 1
	goto Fernwell_GymArea_PuzzleSign1_1


Fernwell_GymArea_LeaderKatrina::
# 144 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 145 "data/maps/Fernwell_GymArea/scripts.pory"
	faceplayer
# 147 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_LeaderKatrina_Text_0
# 152 "data/maps/Fernwell_GymArea/scripts.pory"
	trainerbattle_single TRAINER_MOSSWELL_LEADER_KATRINA, Fernwell_GymArea_LeaderKatrina_TrainerPreBattle, Fernwell_GymArea_LeaderKatrina_TrainerDefeated, Fernwell_GymArea_LeaderKatrina_PostBattle
	return


Fernwell_GymArea_LeaderKatrina_PostBattle::
# 169 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_LeaderKatrina_PostBattle_Text_0, MSGBOX_DEFAULT
# 170 "data/maps/Fernwell_GymArea/scripts.pory"
	call Common_EventScript_PlayGymBadgeFanfare
# 171 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_LeaderKatrina_PostBattle_Text_1
# 172 "data/maps/Fernwell_GymArea/scripts.pory"
	setflag FLAG_BADGE02_GET
# 174 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_LeaderKatrina_PostBattle_Text_2, MSGBOX_DEFAULT
# 175 "data/maps/Fernwell_GymArea/scripts.pory"
	giveitem ITEM_TM86
# 176 "data/maps/Fernwell_GymArea/scripts.pory"
	giveitem ITEM_TM87
# 177 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_LeaderKatrina_PostBattle_Text_3
# 178 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 4
# 179 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end


Fernwell_GymArea_PuzzleSign2::
# 232 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 234 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 1
	goto_if_eq Fernwell_GymArea_PuzzleSign2_2
# 239 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 3
	goto_if_eq Fernwell_GymArea_PuzzleSign2_3
# 245 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_3, MSGBOX_SIGN
# 246 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
Fernwell_GymArea_PuzzleSign2_1:
# 249 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_PuzzleSign2_2:
# 236 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign2_Text_0, MSGBOX_SIGN
# 237 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 2
	goto Fernwell_GymArea_PuzzleSign2_1

Fernwell_GymArea_PuzzleSign2_3:
# 241 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_2, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign2_1


Fernwell_GymArea_PuzzleSign3::
# 255 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 257 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 2
	goto_if_eq Fernwell_GymArea_PuzzleSign3_2
# 268 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_PUZZLE_STATE, 3
	goto_if_eq Fernwell_GymArea_PuzzleSign3_3
# 274 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_3, MSGBOX_SIGN
# 275 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 0
Fernwell_GymArea_PuzzleSign3_1:
# 278 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_PuzzleSign3_2:
# 259 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign3_Text_0, MSGBOX_SIGN
# 260 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_PUZZLE_STATE, 3
# 262 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 2
	goto_if_lt Fernwell_GymArea_PuzzleSign3_8
Fernwell_GymArea_PuzzleSign3_7:
# 266 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign3_Text_1, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign3_1

Fernwell_GymArea_PuzzleSign3_3:
# 270 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_PuzzleSign1_Text_2, MSGBOX_SIGN
	goto Fernwell_GymArea_PuzzleSign3_1

Fernwell_GymArea_PuzzleSign3_8:
# 264 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 2
	goto Fernwell_GymArea_PuzzleSign3_7


Fernwell_GymArea_WaterfallLever::
# 284 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 285 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_WaterfallLever_Text_0, MSGBOX_SIGN
# 286 "data/maps/Fernwell_GymArea/scripts.pory"
	setflag FLAG_WATERFALL_LEVER_ITEM
# 287 "data/maps/Fernwell_GymArea/scripts.pory"
	removeobject LOCALID_WATERFALL_LEVER
# 288 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end


Fernwell_GymArea_SetCourtyardMetatiles::
# 294 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 20, 0x100, FALSE
# 295 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 20, 0x102, FALSE
# 297 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 21, 0x108, FALSE
# 298 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 21, 0x109, FALSE
# 299 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 21, 0x101, FALSE
# 300 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 21, 0x101, FALSE
# 301 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 21, 0x102, FALSE
# 303 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 22, 0x108, FALSE
# 304 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 22, 0x10A, FALSE
# 305 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 22, 0x06B, TRUE
# 306 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 22, 0x06C, TRUE
# 307 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 22, 0x06D, TRUE
# 309 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 23, 0x108, FALSE
# 310 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 23, 0x10A, FALSE
# 311 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 23, 0x073, TRUE
# 312 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 23, 0x071, TRUE
# 313 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 23, 0x075, TRUE
# 315 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 24, 0x108, FALSE
# 316 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 24, 0x10A, FALSE
# 317 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 24, 0x07B, TRUE
# 318 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 24, 0x07C, TRUE
# 319 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 24, 0x07D, TRUE
# 321 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 25, 0x108, FALSE
# 322 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 25, 0x109, FALSE
# 323 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 25, 0x101, FALSE
# 324 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 25, 0x101, FALSE
# 325 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 25, 0x102, FALSE
# 327 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 27, 26, 0x110, FALSE
# 328 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 28, 26, 0x111, FALSE
# 329 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 29, 26, 0x111, FALSE
# 330 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 30, 26, 0x111, FALSE
# 331 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 31, 26, 0x112, FALSE
# 333 "data/maps/Fernwell_GymArea/scripts.pory"
	special DrawWholeMapView
	return


Fernwell_GymArea_SetWaterfallMetatiles::
# 339 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 11, 0x001, FALSE
# 340 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 11, 0x001, FALSE
# 341 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 12, 0x001, FALSE
# 342 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 12, 0x001, FALSE
# 343 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 13, 0x001, FALSE
# 344 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 13, 0x001, FALSE
# 345 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 14, 0x001, FALSE
# 346 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 14, 0x001, FALSE
# 347 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 17, 15, 0x0C9, FALSE
# 348 "data/maps/Fernwell_GymArea/scripts.pory"
	setmetatile 18, 15, 0x0C9, FALSE
# 350 "data/maps/Fernwell_GymArea/scripts.pory"
	special DrawWholeMapView
	return


Fernwell_GymArea_RiddleSign::
# 356 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 357 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_RiddleSign_Text_0, MSGBOX_SIGN
# 358 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end


Fernwell_GymArea_Courtyard_Sign::
# 364 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 365 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 2
	goto_if_eq Fernwell_GymArea_Courtyard_Sign_2
# 380 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Courtyard_Sign_Text_2, MSGBOX_SIGN
Fernwell_GymArea_Courtyard_Sign_1:
# 382 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_Courtyard_Sign_2:
# 367 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Courtyard_Sign_Text_0, MSGBOX_YESNO
# 368 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Fernwell_GymArea_Courtyard_Sign_5
	goto Fernwell_GymArea_Courtyard_Sign_1

Fernwell_GymArea_Courtyard_Sign_5:
# 370 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Courtyard_Sign_Text_1, MSGBOX_SIGN
# 371 "data/maps/Fernwell_GymArea/scripts.pory"
	call Fernwell_GymArea_SetCourtyardMetatiles
# 372 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 3
# 374 "data/maps/Fernwell_GymArea/scripts.pory"
	clearflag FLAG_WATERFALL_LEVER_ITEM
# 375 "data/maps/Fernwell_GymArea/scripts.pory"
	addobject LOCALID_WATERFALL_LEVER
	goto Fernwell_GymArea_Courtyard_Sign_1


Fernwell_GymArea_Waterfall_Sign::
# 388 "data/maps/Fernwell_GymArea/scripts.pory"
	lock
# 389 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_FERNWELL_GYM_STATE, 3
	goto_if_ne Fernwell_GymArea_Waterfall_Sign_2
# 395 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Waterfall_Sign_Text_1, MSGBOX_YESNO
# 396 "data/maps/Fernwell_GymArea/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Fernwell_GymArea_Waterfall_Sign_5
Fernwell_GymArea_Waterfall_Sign_1:
# 403 "data/maps/Fernwell_GymArea/scripts.pory"
	release
	end

Fernwell_GymArea_Waterfall_Sign_2:
# 391 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Waterfall_Sign_Text_0, MSGBOX_SIGN
	goto Fernwell_GymArea_Waterfall_Sign_1

Fernwell_GymArea_Waterfall_Sign_5:
# 398 "data/maps/Fernwell_GymArea/scripts.pory"
	msgbox Fernwell_GymArea_Waterfall_Sign_Text_2, MSGBOX_SIGN
# 399 "data/maps/Fernwell_GymArea/scripts.pory"
	call Fernwell_GymArea_SetWaterfallMetatiles
# 400 "data/maps/Fernwell_GymArea/scripts.pory"
	setvar VAR_FERNWELL_GYM_STATE, 4
	goto Fernwell_GymArea_Waterfall_Sign_1


Fernwell_GymArea_Lin_Text_0:
# 35 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Ah, there you are. Greystoke was right\n"
	.string "about one thing, I'm not really dressed\l"
	.string "for the weather at all.\p"
	.string "WHY is it ALWAYS RAINING HERE?! Who\n"
	.string "decided it was a good idea to build a\l"
	.string "town in such a place?! BAH! My robes are\l"
	.string "soaked!\p"
	.string "Welcome to the Mosswell Gym, or the\n"
	.string "'Mosswell Open Air Proving Ground,' as\l"
	.string "they insist on calling it. Pretentious\l"
	.string "twits if you ask me...\p"
	.string "Word travels fast, so unlike the first\n"
	.string "Gym, Katrina's at least had some\l"
	.string "warning. It's still a half-flooded mess,\l"
	.string "hardly ready for a proper challenge\l"
	.string "after generations of neglect, but her\l"
	.string "family's held this place a long time. You\l"
	.string "can feel the weight of that history in\l"
	.string "the air... No wait, that's just the rain\l"
	.string "again. BAH!\p"
	.string "The waterfall won't open by itself. Read\n"
	.string "the plaque, and figure out the rest.\l"
	.string "Don't expect me to hold your umbrella.\l"
	.string "Who knows, I could be home for supper if\l"
	.string "you slip up here.\p"
	.string "OK? Off you pop then.\p"
	.string "$"

Fernwell_GymArea_Lin_Text_1:
# 47 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "...One badge could have been a fluke,\n"
	.string "but two? And beating the Greystoke\l"
	.string "heir in his own town?\p"
	.string "...\p"
	.string "No, it can't be, how silly of me. Two\n"
	.string "unprepared gym leaders and a soppy\l"
	.string "little heir is nothing to write home\l"
	.string "about just yet.\p"
	.string "Speaking of writing, I should report\n"
	.string "back to the Abbess. I heard a bit of a\l"
	.string "ruckus over in the town whilst you were\l"
	.string "splashing around in there. Be a dear and\l"
	.string "have a look whilst I figure out this\l"
	.string "wretched PokéNav. Honestly, give me a\l"
	.string "Rookidee and a wax seal any day... Go on,\l"
	.string "bugger off.$"

Fernwell_GymArea_Groundskeeper3_Text_0:
# 92 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "You're really something, washed us all\n"
	.string "away like dust in the rain. Read that\l"
	.string "sign there, it'll give you a clue on what\l"
	.string "to do next.$"

Fernwell_GymArea_ClueSign_Text_0:
# 107 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Head west. Count the flowers carefully.$"

Fernwell_GymArea_PuzzleSign1_Text_0:
# 120 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A hidden switch! It clicks when you\n"
	.string "press it.$"

Fernwell_GymArea_PuzzleSign1_Text_1:
# 125 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "There's something else to do first.$"

Fernwell_GymArea_PuzzleSign1_Text_2:
# 130 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The puzzle has already been solved.$"

Fernwell_GymArea_PuzzleSign1_Text_3:
# 134 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The sequence was broken. The switches\n"
	.string "reset.$"

Fernwell_GymArea_LeaderKatrina_Text_0:
# 147 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "I was expecting a Greystoke, or perhaps\n"
	.string "an Ironwing when I heard the news from\l"
	.string "Milo. But instead, it's you who stands\l"
	.string "before me.\p"
	.string "No matter. Word travels fast, even out\n"
	.string "to this flooded corner of Mosswell. It's\l"
	.string "been generations since these grounds\l"
	.string "saw a proper challenge, and we've barely\l"
	.string "had time to drain the stones-let alone\l"
	.string "restore them.\p"
	.string "Still, my family has kept watch over\n"
	.string "this glade through every storm. You've\l"
	.string "beaten my keepers, cleared the\l"
	.string "switches, and stilled the falls.\p"
	.string "Let's see if you can weather what's\n"
	.string "left!$"

Fernwell_GymArea_LeaderKatrina_PostBattle_Text_0:
# 169 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "It both pains me and fills me with pride\n"
	.string "to finally award this badge after so\l"
	.string "long. You have earned it.$"

Fernwell_GymArea_LeaderKatrina_PostBattle_Text_1:
# 171 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "You received the Bloom Badge!$"

Fernwell_GymArea_LeaderKatrina_PostBattle_Text_2:
# 174 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The Bloom Badge allows you to train\n"
	.string "Pokemon up to level 30. It is a symbol of\l"
	.string "your growth as a trainer. Take these\l"
	.string "too.$"

Fernwell_GymArea_LeaderKatrina_PostBattle_Text_3:
# 177 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Grass Knot and Chilling Water.$"

Fernwell_GymArea_PuzzleSign2_Text_0:
# 236 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Another switch! It clicks twice when\n"
	.string "you press it.$"

Fernwell_GymArea_PuzzleSign3_Text_0:
# 259 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Yet another switch! It clicks three\n"
	.string "times when you press it.$"

Fernwell_GymArea_PuzzleSign3_Text_1:
# 266 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A loud clunk echoes through the\n"
	.string "grounds.$"

Fernwell_GymArea_WaterfallLever_Text_0:
# 285 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A small key like object has been\n"
	.string "uncovered. You take it.$"

Fernwell_GymArea_RiddleSign_Text_0:
# 357 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "First, best the three the garden keeps.\n"
	.string "Then mind the blooms where three\l"
	.string "stones sleep. Drain the court the rains\l"
	.string "have drowned. Still the falls, the way is\l"
	.string "found.$"

Fernwell_GymArea_Courtyard_Sign_Text_0:
# 367 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A lever is sticking out of the rock. Pull\n"
	.string "it?$"

Fernwell_GymArea_Courtyard_Sign_Text_1:
# 370 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "You pull the lever, and a hidden\n"
	.string "mechanism activates.$"

Fernwell_GymArea_Courtyard_Sign_Text_2:
# 380 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "There is a hole in the rock, perhaps\n"
	.string "something else needs to be done first.$"

Fernwell_GymArea_Waterfall_Sign_Text_0:
# 391 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The waterfall cascades down with great\n"
	.string "force. Perhaps there is a way to control\l"
	.string "it.$"

Fernwell_GymArea_Waterfall_Sign_Text_1:
# 395 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "The hole in the rock matches the shape\n"
	.string "of the key you found. Insert it?$"

Fernwell_GymArea_Waterfall_Sign_Text_2:
# 398 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "You insert the key into the hole, and\n"
	.string "the waterfall slowly diminishes.$"

Fernwell_GymArea_LeaderKatrina_TrainerPreBattle::
# 160 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Prepare to be uprooted and wash away!$"

Fernwell_GymArea_LeaderKatrina_TrainerDefeated::
# 164 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "A fabulous display of skill, I've never\n"
	.string "seen Pokémon battle for their trainer\l"
	.string "with such determination.$"

Fernwell_GymArea_Groundskeeper1_TrainerPreBattle::
# 183 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "W-wait, already?! We only got word\n"
	.string "yesterday that someone was actually\l"
	.string "challenging the Gyms again!\p"
	.string "Look at this place, we've barely had\n"
	.string "time to clear the moss off the stones.\l"
	.string "Give me a second to catch my breath!$"

Fernwell_GymArea_Groundskeeper1_TrainerDefeated::
# 190 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Ugh, still rusty... I knew I should've\n"
	.string "practiced instead of pruning the\l"
	.string "bushes.$"

Fernwell_GymArea_Groundskeeper1_PostBattleText::
# 195 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Lots of Water here, lots of Grass too.\n"
	.string "But most annoying of all, BUGS!$"

Fernwell_GymArea_Groundskeeper2_TrainerPreBattle::
# 199 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Haven't seen a challenger walk these\n"
	.string "paths in twenty years- longer, if you\l"
	.string "ask my grandfather.\p"
	.string "We're rushing just to make the place\n"
	.string "presentable, let alone ready for a\l"
	.string "proper bout. Still, the rain's on our side\l"
	.string "today.$"

Fernwell_GymArea_Groundskeeper2_TrainerDefeated::
# 206 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Fair enough. Maybe we really have gone\n"
	.string "soft out here.$"

Fernwell_GymArea_Groundskeeper2_PostBattleText::
# 210 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Are you one of them? You don't look like\n"
	.string "any of the pictures...$"

Fernwell_GymArea_Groundskeeper3_TrainerPreBattle::
# 214 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Hmph. You made quick work of them. Not\n"
	.string "entirely surprising, we've been\l"
	.string "scrambling to wake these grounds up\l"
	.string "from a long sleep.\p"
	.string "It's been generations since the\n"
	.string "Mosswell Proving Ground saw a real\l"
	.string "challenger. My boots are soaked, the\l"
	.string "courtyard's flooded, and the stone\l"
	.string "switches are choked with weeds.\p"
	.string "Still, I won't let you pass without\n"
	.string "proving you respect the place. Show me\l"
	.string "what you've got!$"

Fernwell_GymArea_Groundskeeper3_TrainerDefeated::
# 225 "data/maps/Fernwell_GymArea/scripts.pory"
	.string "Sharp, and steady in the rain. Katrina\n"
	.string "will want to see this.$"
