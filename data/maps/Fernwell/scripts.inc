Fernwell_MapScripts::
# 3 "data/maps/Fernwell/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Fernwell_OnTransition
	.byte 0


Fernwell_OnTransition::
# 8 "data/maps/Fernwell/scripts.pory"
	compare VAR_FERNWELL_STATE, 0
	goto_if_gt Fernwell_OnTransition_2
# 21 "data/maps/Fernwell/scripts.pory"
	clearflag FLAG_ACOLYTE_LIN_FERNWELL
# 22 "data/maps/Fernwell/scripts.pory"
	addobject LOCALID_MOSSWELL_LIN
# 23 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 24 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 26 "data/maps/Fernwell/scripts.pory"
	clearflag FLAG_HIDE_GYM_BLOCKERS
# 27 "data/maps/Fernwell/scripts.pory"
	addobject LOCALID_GYM_BLOCKER1
# 28 "data/maps/Fernwell/scripts.pory"
	addobject LOCALID_GYM_BLOCKER2
Fernwell_OnTransition_1:
	end

Fernwell_OnTransition_2:
# 10 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ACOLYTE_LIN_FERNWELL
# 11 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_LIN
# 12 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 13 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 15 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_HIDE_GYM_BLOCKERS
# 16 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_GYM_BLOCKER1
# 17 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_GYM_BLOCKER2
	goto Fernwell_OnTransition_1


Fernwell_Acolyte_Lin_First_Rival_Battle::
# 36 "data/maps/Fernwell/scripts.pory"
	lock
# 37 "data/maps/Fernwell/scripts.pory"
	faceplayer
# 39 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Acolyte_Lin_First_Rival_Battle_Text_0
# 47 "data/maps/Fernwell/scripts.pory"
	clearflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 48 "data/maps/Fernwell/scripts.pory"
	addobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 50 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC, Fernwell_Aldric_Move_Towards_Player
# 51 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 53 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_PLAYER, Fernwell_Player_Turn_Right
# 54 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_PLAYER
# 56 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Acolyte_Lin_First_Rival_Battle_Text_1, MSGBOX_DEFAULT
# 60 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Acolyte_Lin_First_Rival_Battle_Text_2, MSGBOX_DEFAULT
# 70 "data/maps/Fernwell/scripts.pory"
	trainerbattle_single TRAINER_MOSSWELL_ALDRIC_GREYSTOKE, Fernwell_Aldric_TrainerPreBattle, Fernwell_Aldric_TrainerDefeated, Fernwell_Aldric_PostBattle
	return


Fernwell_Aldric_PostBattle::
# 80 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_0, MSGBOX_DEFAULT
# 82 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_PLAYER, Fernwell_Player_Move_Down
# 83 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_PLAYER
# 85 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_LIN, Fernwell_Lin_Move_Forward
# 86 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_LIN
# 88 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_1, MSGBOX_DEFAULT
# 92 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_2, MSGBOX_DEFAULT
# 93 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_3, MSGBOX_DEFAULT
# 97 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC, Fernwell_Aldric_Move_Away
# 98 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 100 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 101 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 103 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_LIN, Fernwell_Lin_Turn_Right
# 104 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_LIN
# 106 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_4, MSGBOX_DEFAULT
# 112 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_LIN, Fernwell_Lin_Move_Away
# 113 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_LIN
# 115 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ACOLYTE_LIN_FERNWELL
# 116 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_LIN
# 118 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_HIDE_GYM_BLOCKERS
# 119 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_GYM_BLOCKER1
# 120 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_GYM_BLOCKER2
# 122 "data/maps/Fernwell/scripts.pory"
	setvar VAR_FERNWELL_STATE, 1
# 123 "data/maps/Fernwell/scripts.pory"
	release
	end


Fernwell_GymBlocker1::
# 129 "data/maps/Fernwell/scripts.pory"
	lock
# 130 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_GymBlocker1_Text_0, MSGBOX_DEFAULT
# 131 "data/maps/Fernwell/scripts.pory"
	release
	end


Fernwell_GymBlocker2::
# 137 "data/maps/Fernwell/scripts.pory"
	lock
# 138 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_GymBlocker2_Text_0, MSGBOX_DEFAULT
# 139 "data/maps/Fernwell/scripts.pory"
	release
	end


Fernwell_Sign::
# 145 "data/maps/Fernwell/scripts.pory"
	lock
# 146 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Sign_Text_0, MSGBOX_DEFAULT
# 147 "data/maps/Fernwell/scripts.pory"
	release
	end


Fernwell_Sign_Greystoke_Manor::
# 153 "data/maps/Fernwell/scripts.pory"
	lock
# 154 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Sign_Greystoke_Manor_Text_0, MSGBOX_DEFAULT
# 155 "data/maps/Fernwell/scripts.pory"
	release
	end


# 168 "data/maps/Fernwell/scripts.pory"
Fernwell_Aldric_Move_Towards_Player:
# 170 "data/maps/Fernwell/scripts.pory"
	walk_left
# 170 "data/maps/Fernwell/scripts.pory"
	walk_left
# 170 "data/maps/Fernwell/scripts.pory"
	walk_left
# 170 "data/maps/Fernwell/scripts.pory"
	walk_left
# 170 "data/maps/Fernwell/scripts.pory"
	walk_left
# 170 "data/maps/Fernwell/scripts.pory"
	walk_left
# 171 "data/maps/Fernwell/scripts.pory"
	step_end

# 174 "data/maps/Fernwell/scripts.pory"
Fernwell_Aldric_Move_Away:
# 176 "data/maps/Fernwell/scripts.pory"
	walk_right
# 176 "data/maps/Fernwell/scripts.pory"
	walk_right
# 176 "data/maps/Fernwell/scripts.pory"
	walk_right
# 176 "data/maps/Fernwell/scripts.pory"
	walk_right
# 176 "data/maps/Fernwell/scripts.pory"
	walk_right
# 176 "data/maps/Fernwell/scripts.pory"
	walk_right
# 177 "data/maps/Fernwell/scripts.pory"
	step_end

# 180 "data/maps/Fernwell/scripts.pory"
Fernwell_Player_Turn_Right:
# 182 "data/maps/Fernwell/scripts.pory"
	face_right
# 183 "data/maps/Fernwell/scripts.pory"
	step_end

# 186 "data/maps/Fernwell/scripts.pory"
Fernwell_Player_Move_Down:
# 188 "data/maps/Fernwell/scripts.pory"
	walk_down
# 189 "data/maps/Fernwell/scripts.pory"
	face_right
# 190 "data/maps/Fernwell/scripts.pory"
	step_end

# 193 "data/maps/Fernwell/scripts.pory"
Fernwell_Lin_Move_Forward:
# 195 "data/maps/Fernwell/scripts.pory"
	walk_right
# 196 "data/maps/Fernwell/scripts.pory"
	step_end

# 199 "data/maps/Fernwell/scripts.pory"
Fernwell_Lin_Turn_Right:
# 201 "data/maps/Fernwell/scripts.pory"
	face_down
# 202 "data/maps/Fernwell/scripts.pory"
	step_end

# 205 "data/maps/Fernwell/scripts.pory"
Fernwell_Lin_Move_Away:
# 207 "data/maps/Fernwell/scripts.pory"
	walk_right
# 207 "data/maps/Fernwell/scripts.pory"
	walk_right
# 207 "data/maps/Fernwell/scripts.pory"
	walk_right
# 208 "data/maps/Fernwell/scripts.pory"
	walk_up
# 208 "data/maps/Fernwell/scripts.pory"
	walk_up
# 208 "data/maps/Fernwell/scripts.pory"
	walk_up
# 208 "data/maps/Fernwell/scripts.pory"
	walk_up
# 208 "data/maps/Fernwell/scripts.pory"
	walk_up
# 208 "data/maps/Fernwell/scripts.pory"
	walk_up
# 209 "data/maps/Fernwell/scripts.pory"
	step_end

Fernwell_Acolyte_Lin_First_Rival_Battle_Text_0:
# 39 "data/maps/Fernwell/scripts.pory"
	.string "Ah, I see you've made it...\p"
	.string "...\p"
	.string "I won't lie to you child, I'm thoroughly\n"
	.string "disappointed to see you, I-\p"
	.string "{FONT_NARROW}Lin stops abruptly and looks over your\n"
	.string "shoulder at something in the distance.{FONT_NORMAL}\p"
	.string "...\p"
	.string "I take it back actually, this might just\n"
	.string "make up for standing in the rain,\l"
	.string "waiting for you.\p"
	.string "Prepare yourself, an heir approaches.$"

Fernwell_Acolyte_Lin_First_Rival_Battle_Text_1:
# 56 "data/maps/Fernwell/scripts.pory"
	.string "{FONT_NARROW}A young man stands before you, grey of\n"
	.string "hair, grey of eye.\p"
	.string "He's wearing a finely tailored,\n"
	.string "waterproof coat, one that makes him\l"
	.string "seem entirely at home in the rain-heavy\l"
	.string "quiet of Mosswell. As the rain continues\l"
	.string "to fall, the world seems to close in\l"
	.string "around you both, the weight of his\l"
	.string "presence wrapping you in an invisible\l"
	.string "shroud.\p"
	.string "Then, he speaks.{FONT_NORMAL}$"

Fernwell_Acolyte_Lin_First_Rival_Battle_Text_2:
# 60 "data/maps/Fernwell/scripts.pory"
	.string "GREY HEIR: Not exactly dressed for the\n"
	.string "weather, are you?\p"
	.string "Yet, something about you... something\n"
	.string "familiar, perhaps? I feel a certain\l"
	.string "kinship, though you most certainly\l"
	.string "aren't a Greystoke.\p"
	.string "...\p"
	.string "You don't recognise the name? The name\n"
	.string "of one of the Great Houses? No?\p"
	.string "...\p"
	.string "{FONT_NARROW}The grey heir's eyes flicker over your\n"
	.string "shoulder towards Lin, before settling\l"
	.string "back on you.{FONT_NORMAL}\p"
	.string "You have a Convent Arbiter standing\n"
	.string "behind you, yet you know nothing of the\l"
	.string "history that brought us here?\p"
	.string "...\p"
	.string "Well, since you're standing on\n"
	.string "Greystoke ground, allow me to educate\l"
	.string "you.$"

Fernwell_Aldric_PostBattle_Text_0:
# 80 "data/maps/Fernwell/scripts.pory"
	.string "ALDRIC: A thorough education, indeed.\n"
	.string "But that wasn't luck, who are you?\l"
	.string "Where have you come from?$"

Fernwell_Aldric_PostBattle_Text_1:
# 88 "data/maps/Fernwell/scripts.pory"
	.string "LIN: That's enough, Greystoke.\p"
	.string "Who they are and where they've come\n"
	.string "from is Convent business.\p"
	.string "You got sloppy on your own turf, and a\n"
	.string "stranger took advantage of it. Don't\l"
	.string "flatter yourself by inventing\l"
	.string "mysteries. Leave it at that.$"

Fernwell_Aldric_PostBattle_Text_2:
# 92 "data/maps/Fernwell/scripts.pory"
	.string "{FONT_NARROW}The sudden steel in Lin's voice catches\n"
	.string "you, and Aldric, off guard. There is more\l"
	.string "to this, and him, than meets the eye.{FONT_NORMAL}$"

Fernwell_Aldric_PostBattle_Text_3:
# 93 "data/maps/Fernwell/scripts.pory"
	.string "ALDRIC: Hmph, very well, Arbiter. It's\n"
	.string "been a long time since the Convent\l"
	.string "walked these roads. I'd hoped the\l"
	.string "stories about your kind were\l"
	.string "exaggerated. Alas, Grandmother was\l"
	.string "right.\p"
	.string "As for you, stranger, I hope you've\n"
	.string "learned something today. I may be the\l"
	.string "first of the Houses you've\l"
	.string "encountered, but the others will follow\l"
	.string "in due time.\p"
	.string "See you on the Path.$"

Fernwell_Aldric_PostBattle_Text_4:
# 106 "data/maps/Fernwell/scripts.pory"
	.string "...Heal your Pokémon and then go find\n"
	.string "the Mosswell gym leader to the north of\l"
	.string "the town.\p"
	.string "{FONT_NARROW}Lin hesitates, seemingly unsure of what\n"
	.string "to say next.{FONT_NORMAL}\p"
	.string "...\p"
	.string "You did well there. The Greystokes are\n"
	.string "an old and powerful family of trainers.\l"
	.string "But don't get ahead of yourself, there\l"
	.string "are more challenges ahead.\p"
	.string "I'll be waiting at the gym.$"

Fernwell_GymBlocker1_Text_0:
# 130 "data/maps/Fernwell/scripts.pory"
	.string "Katrina isn't quite ready yet, the call\n"
	.string "to reopen the grounds came through\l"
	.string "quite suddenly.$"

Fernwell_GymBlocker2_Text_0:
# 138 "data/maps/Fernwell/scripts.pory"
	.string "The grounds are still be set up, come\n"
	.string "back later.$"

Fernwell_Sign_Text_0:
# 146 "data/maps/Fernwell/scripts.pory"
	.string "Welcome to Mosswell, the garden town.$"

Fernwell_Sign_Greystoke_Manor_Text_0:
# 154 "data/maps/Fernwell/scripts.pory"
	.string "Greystoke Manor - Home of the\n"
	.string "Greystoke Family$"

Fernwell_Aldric_TrainerPreBattle::
# 160 "data/maps/Fernwell/scripts.pory"
	.string "Prepare yourself for battle, trainer.\n"
	.string "Aldric Greystoke awaits.$"

Fernwell_Aldric_TrainerDefeated::
# 164 "data/maps/Fernwell/scripts.pory"
	.string "Fascinating. I didn't expect a lesson in\n"
	.string "return.$"
