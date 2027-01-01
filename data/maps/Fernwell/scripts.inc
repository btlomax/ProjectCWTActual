Fernwell_MapScripts::
# 3 "data/maps/Fernwell/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Fernwell_OnTransition
	.byte 0


Fernwell_OnTransition::
# 8 "data/maps/Fernwell/scripts.pory"
	compare VAR_FERNWELL_STATE, 0
	goto_if_gt Fernwell_OnTransition_2
# 17 "data/maps/Fernwell/scripts.pory"
	clearflag FLAG_ACOLYTE_LIN_FERNWELL
# 18 "data/maps/Fernwell/scripts.pory"
	addobject LOCALID_MOSSWELL_LIN
# 19 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 20 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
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
	goto Fernwell_OnTransition_1


Fernwell_Acolyte_Lin_First_Rival_Battle::
# 28 "data/maps/Fernwell/scripts.pory"
	lock
# 29 "data/maps/Fernwell/scripts.pory"
	faceplayer
# 31 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Acolyte_Lin_First_Rival_Battle_Text_0
# 39 "data/maps/Fernwell/scripts.pory"
	clearflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 40 "data/maps/Fernwell/scripts.pory"
	addobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 42 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC, Fernwell_Aldric_Move_Towards_Player
# 43 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 45 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_PLAYER, Fernwell_Player_Turn_Right
# 46 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_PLAYER
# 48 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Acolyte_Lin_First_Rival_Battle_Text_1, MSGBOX_DEFAULT
# 52 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Acolyte_Lin_First_Rival_Battle_Text_2, MSGBOX_DEFAULT
# 62 "data/maps/Fernwell/scripts.pory"
	trainerbattle_single TRAINER_MOSSWELL_ALDRIC_GREYSTOKE, Fernwell_Aldric_TrainerPreBattle, Fernwell_Aldric_TrainerDefeated, Fernwell_Aldric_PostBattle
	return


Fernwell_Aldric_PostBattle::
# 72 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_0, MSGBOX_DEFAULT
# 74 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_PLAYER, Fernwell_Player_Move_Down
# 75 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_PLAYER
# 77 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_LIN, Fernwell_Lin_Move_Forward
# 78 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_LIN
# 80 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_1, MSGBOX_DEFAULT
# 84 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_2, MSGBOX_DEFAULT
# 85 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_3, MSGBOX_DEFAULT
# 89 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC, Fernwell_Aldric_Move_Away
# 90 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 92 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ALDRIC_GREYSTOKE_FERNWELL
# 93 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_GREYSTOKE_HEIR_ALDRIC
# 95 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_LIN, Fernwell_Lin_Turn_Right
# 96 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_LIN
# 98 "data/maps/Fernwell/scripts.pory"
	msgbox Fernwell_Aldric_PostBattle_Text_4, MSGBOX_DEFAULT
# 104 "data/maps/Fernwell/scripts.pory"
	applymovement LOCALID_MOSSWELL_LIN, Fernwell_Lin_Move_Away
# 105 "data/maps/Fernwell/scripts.pory"
	waitmovement LOCALID_MOSSWELL_LIN
# 107 "data/maps/Fernwell/scripts.pory"
	setflag FLAG_ACOLYTE_LIN_FERNWELL
# 108 "data/maps/Fernwell/scripts.pory"
	removeobject LOCALID_MOSSWELL_LIN
# 110 "data/maps/Fernwell/scripts.pory"
	setvar VAR_FERNWELL_STATE, 1
# 111 "data/maps/Fernwell/scripts.pory"
	release
	end


# 123 "data/maps/Fernwell/scripts.pory"
Fernwell_Aldric_Move_Towards_Player:
# 125 "data/maps/Fernwell/scripts.pory"
	walk_left
# 125 "data/maps/Fernwell/scripts.pory"
	walk_left
# 125 "data/maps/Fernwell/scripts.pory"
	walk_left
# 125 "data/maps/Fernwell/scripts.pory"
	walk_left
# 125 "data/maps/Fernwell/scripts.pory"
	walk_left
# 125 "data/maps/Fernwell/scripts.pory"
	walk_left
# 126 "data/maps/Fernwell/scripts.pory"
	step_end

# 129 "data/maps/Fernwell/scripts.pory"
Fernwell_Aldric_Move_Away:
# 131 "data/maps/Fernwell/scripts.pory"
	walk_right
# 131 "data/maps/Fernwell/scripts.pory"
	walk_right
# 131 "data/maps/Fernwell/scripts.pory"
	walk_right
# 131 "data/maps/Fernwell/scripts.pory"
	walk_right
# 131 "data/maps/Fernwell/scripts.pory"
	walk_right
# 131 "data/maps/Fernwell/scripts.pory"
	walk_right
# 132 "data/maps/Fernwell/scripts.pory"
	step_end

# 135 "data/maps/Fernwell/scripts.pory"
Fernwell_Player_Turn_Right:
# 137 "data/maps/Fernwell/scripts.pory"
	face_right
# 138 "data/maps/Fernwell/scripts.pory"
	step_end

# 141 "data/maps/Fernwell/scripts.pory"
Fernwell_Player_Move_Down:
# 143 "data/maps/Fernwell/scripts.pory"
	walk_down
# 144 "data/maps/Fernwell/scripts.pory"
	face_right
# 145 "data/maps/Fernwell/scripts.pory"
	step_end

# 148 "data/maps/Fernwell/scripts.pory"
Fernwell_Lin_Move_Forward:
# 150 "data/maps/Fernwell/scripts.pory"
	walk_right
# 151 "data/maps/Fernwell/scripts.pory"
	step_end

# 154 "data/maps/Fernwell/scripts.pory"
Fernwell_Lin_Turn_Right:
# 156 "data/maps/Fernwell/scripts.pory"
	face_down
# 157 "data/maps/Fernwell/scripts.pory"
	step_end

# 160 "data/maps/Fernwell/scripts.pory"
Fernwell_Lin_Move_Away:
# 162 "data/maps/Fernwell/scripts.pory"
	walk_right
# 162 "data/maps/Fernwell/scripts.pory"
	walk_right
# 162 "data/maps/Fernwell/scripts.pory"
	walk_right
# 163 "data/maps/Fernwell/scripts.pory"
	walk_up
# 163 "data/maps/Fernwell/scripts.pory"
	walk_up
# 163 "data/maps/Fernwell/scripts.pory"
	walk_up
# 163 "data/maps/Fernwell/scripts.pory"
	walk_up
# 163 "data/maps/Fernwell/scripts.pory"
	walk_up
# 163 "data/maps/Fernwell/scripts.pory"
	walk_up
# 164 "data/maps/Fernwell/scripts.pory"
	step_end

Fernwell_Acolyte_Lin_First_Rival_Battle_Text_0:
# 31 "data/maps/Fernwell/scripts.pory"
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
# 48 "data/maps/Fernwell/scripts.pory"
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
# 52 "data/maps/Fernwell/scripts.pory"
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
# 72 "data/maps/Fernwell/scripts.pory"
	.string "ALDRIC: A thorough education, indeed.\n"
	.string "But that wasn't luck, who are you?\l"
	.string "Where have you come from?$"

Fernwell_Aldric_PostBattle_Text_1:
# 80 "data/maps/Fernwell/scripts.pory"
	.string "LIN: That's enough, Greystoke.\p"
	.string "Who they are and where they've come\n"
	.string "from is Convent business.\p"
	.string "You got sloppy on your own turf, and a\n"
	.string "stranger took advantage of it. Don't\l"
	.string "flatter yourself by inventing\l"
	.string "mysteries. Leave it at that.$"

Fernwell_Aldric_PostBattle_Text_2:
# 84 "data/maps/Fernwell/scripts.pory"
	.string "{FONT_NARROW}The sudden steel in Lin's voice catches\n"
	.string "you, and Aldric, off guard. There is more\l"
	.string "to this, and him, than meets the eye.{FONT_NORMAL}$"

Fernwell_Aldric_PostBattle_Text_3:
# 85 "data/maps/Fernwell/scripts.pory"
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
# 98 "data/maps/Fernwell/scripts.pory"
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

Fernwell_Aldric_TrainerPreBattle::
# 115 "data/maps/Fernwell/scripts.pory"
	.string "Prepare yourself for battle, trainer.\n"
	.string "Aldric Greystoke awaits.$"

Fernwell_Aldric_TrainerDefeated::
# 119 "data/maps/Fernwell/scripts.pory"
	.string "Fascinating. I didn't expect a lesson in\n"
	.string "return.$"
