Route4_MountainPass_MapScripts::
# 2 "data/maps/Route4_MountainPass/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route4_MountainPass_OnTransition
	.byte 0


Route4_MountainPass_OnTransition::
# 7 "data/maps/Route4_MountainPass/scripts.pory"
	setflag FLAG_HIDE_ROUTE4_ACOLYTE_LIN
# 8 "data/maps/Route4_MountainPass/scripts.pory"
	removeobject LOCALID_LIN_ROUTE4
	end


Route4_MountainPass_AcolyteLinExpShare::
# 14 "data/maps/Route4_MountainPass/scripts.pory"
	goto_if_set FLAG_ROUTE4_ACOLYTE_LIN_EXP_SHARE, Route4_MountainPass_AcolyteLinExpShare_2
# 19 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 21 "data/maps/Route4_MountainPass/scripts.pory"
	clearflag FLAG_HIDE_ROUTE4_ACOLYTE_LIN
# 22 "data/maps/Route4_MountainPass/scripts.pory"
	addobject LOCALID_LIN_ROUTE4
# 24 "data/maps/Route4_MountainPass/scripts.pory"
	applymovement LOCALID_LIN_ROUTE4, Route4_MountainPass_Lin
# 25 "data/maps/Route4_MountainPass/scripts.pory"
	waitmovement LOCALID_LIN_ROUTE4
# 27 "data/maps/Route4_MountainPass/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route4_MountainPass_PlayerFaceDown
# 28 "data/maps/Route4_MountainPass/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 30 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_AcolyteLinExpShare_Text_0, MSGBOX_DEFAULT
# 39 "data/maps/Route4_MountainPass/scripts.pory"
	giveitem ITEM_EXP_SHARE
# 40 "data/maps/Route4_MountainPass/scripts.pory"
	setflag FLAG_EXP_SHARE_ENABLED
# 41 "data/maps/Route4_MountainPass/scripts.pory"
	setflag FLAG_ROUTE4_ACOLYTE_LIN_EXP_SHARE
# 43 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_AcolyteLinExpShare_Text_1, MSGBOX_DEFAULT
# 50 "data/maps/Route4_MountainPass/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route4_MountainPass_PlayerStepAside
# 51 "data/maps/Route4_MountainPass/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 53 "data/maps/Route4_MountainPass/scripts.pory"
	applymovement LOCALID_LIN_ROUTE4, Route4_MountainPass_LinLeave
# 54 "data/maps/Route4_MountainPass/scripts.pory"
	waitmovement LOCALID_LIN_ROUTE4
# 56 "data/maps/Route4_MountainPass/scripts.pory"
	playse SE_EXIT
# 58 "data/maps/Route4_MountainPass/scripts.pory"
	setflag FLAG_HIDE_ROUTE4_ACOLYTE_LIN
# 59 "data/maps/Route4_MountainPass/scripts.pory"
	removeobject LOCALID_LIN_ROUTE4
# 61 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end

Route4_MountainPass_AcolyteLinExpShare_2:
	end


Route4_MountainPass_Item_SuperPotion::
# 66 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 67 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_SUPER_POTION
# 68 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_EscapeRope::
# 73 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 74 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_ESCAPE_ROPE
# 75 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_HardStone::
# 80 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 81 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_HARD_STONE
# 82 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_TM_RockTomb::
# 87 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 88 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_TM39
# 89 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_HikerHugh::
# 95 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_HIKER_HUGH, Route4_MountainPass_HikerHugh_TrainerPreBattle, Route4_MountainPass_HikerHugh_TrainerDefeated
# 101 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_HikerHugh_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_HikerBrad::
# 107 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_HIKER_BRAD, Route4_MountainPass_HikerBrad_TrainerPreBattle, Route4_MountainPass_HikerBrad_TrainerDefeated
# 113 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_HikerBrad_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_CamperJamie::
# 119 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_CAMPER_JAMIE, Route4_MountainPass_CamperJamie_TrainerPreBattle, Route4_MountainPass_CamperJamie_TrainerDefeated
# 125 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_CamperJamie_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_LassMia::
# 131 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_LASS_MIA, Route4_MountainPass_LassMia_TrainerPreBattle, Route4_MountainPass_LassMia_TrainerDefeated
# 137 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_LassMia_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


# 189 "data/maps/Route4_MountainPass/scripts.pory"
Route4_MountainPass_Lin:
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 191 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 192 "data/maps/Route4_MountainPass/scripts.pory"
	walk_up
# 192 "data/maps/Route4_MountainPass/scripts.pory"
	walk_up
# 192 "data/maps/Route4_MountainPass/scripts.pory"
	walk_up
	step_end

# 195 "data/maps/Route4_MountainPass/scripts.pory"
Route4_MountainPass_PlayerFaceDown:
# 197 "data/maps/Route4_MountainPass/scripts.pory"
	face_down
	step_end

# 200 "data/maps/Route4_MountainPass/scripts.pory"
Route4_MountainPass_PlayerStepAside:
# 202 "data/maps/Route4_MountainPass/scripts.pory"
	walk_left
# 203 "data/maps/Route4_MountainPass/scripts.pory"
	face_left
	step_end

# 206 "data/maps/Route4_MountainPass/scripts.pory"
Route4_MountainPass_LinLeave:
# 208 "data/maps/Route4_MountainPass/scripts.pory"
	walk_up
# 208 "data/maps/Route4_MountainPass/scripts.pory"
	walk_up
	step_end

Route4_MountainPass_AcolyteLinExpShare_Text_0:
# 30 "data/maps/Route4_MountainPass/scripts.pory"
	.string "{FONT_NARROW}Puff...gasp...wheeze{FONT_NORMAL}\p"
	.string "This is all YOUR fault! I should be\n"
	.string "wrapped up in a blanket in the Convent,\l"
	.string "hot cocoa in one hand and a nice book in\l"
	.string "the other, but NOOOO instead I'm\l"
	.string "trudging through the dirt and grass,\l"
	.string "fighting off wild Pokémon, fighting to\l"
	.string "keep my balance, fighting TRAINERS, all\l"
	.string "because of you!\p"
	.string "You're lucky I have no problems with\n"
	.string "authority, otherwise I'd tell the\l"
	.string "Abbess to shove this whole ordeal up\l"
	.string "her saintly derrière!\p"
	.string "{FONT_NARROW}heavy breathing...more heavy\n"
	.string "breathing...{FONT_NORMAL}\p"
	.string "{FONT_NARROW}Lin takes a moment to compose himself\n"
	.string "before visibly relaxing.{FONT_NORMAL}\p"
	.string "Well I feel MUCH better now for getting\n"
	.string "that off my chest.\p"
	.string "I have a gift for you, compliments of\n"
	.string "the Abbess. Take it, you'll need it.$"

Route4_MountainPass_AcolyteLinExpShare_Text_1:
# 43 "data/maps/Route4_MountainPass/scripts.pory"
	.string "You should have been given that at the\n"
	.string "start of your journey by your sponsor,\l"
	.string "but this whole thing has been anything\l"
	.string "but straightforward.\p"
	.string "Your Pokemon will benefit greatly from\n"
	.string "this. It is on by default but you could\l"
	.string "always turn it off if you feel like doing\l"
	.string "things the hard way...\p"
	.string "Now, the second Gym is in Fernwell. It's\n"
	.string "damp, overgrown, and half the town\l"
	.string "smells like wet stone, so don't expect a\l"
	.string "grand welcome.\p"
	.string "There've been strangers snooping\n"
	.string "around up there lately so do mind your\l"
	.string "step. I'm thoroughly looking forward to\l"
	.string "tell the Abbess ALL about your failure,\l"
	.string "and I'd much rather it be down to\l"
	.string "incompetence rather than because you\l"
	.string "fell off a cliff.\p"
	.string "Now get on with it, the sooner this is\n"
	.string "over, the sooner I can get back to my\l"
	.string "scrolls.\p"
	.string "I'll be waiting in Fernwell, unless you\n"
	.string "mysteriously disappear before then of\l"
	.string "course. We can only hope.$"

Route4_MountainPass_HikerHugh_TrainerPreBattle::
# 141 "data/maps/Route4_MountainPass/scripts.pory"
	.string "These mountains are no place for a\n"
	.string "beginner!$"

Route4_MountainPass_HikerHugh_TrainerDefeated::
# 145 "data/maps/Route4_MountainPass/scripts.pory"
	.string "You climbed higher than I expected.$"

Route4_MountainPass_HikerHugh_TrainerPostBattle::
# 149 "data/maps/Route4_MountainPass/scripts.pory"
	.string "There's an odd man in the house to the\n"
	.string "north. He kept asking how many Pokémon\l"
	.string "I've caught...$"

Route4_MountainPass_HikerBrad_TrainerPreBattle::
# 153 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Ah a young trainer. Help me prepare for\n"
	.string "my climb!$"

Route4_MountainPass_HikerBrad_TrainerDefeated::
# 157 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Ahahaha, that's the spirit!$"

Route4_MountainPass_HikerBrad_TrainerPostBattle::
# 161 "data/maps/Route4_MountainPass/scripts.pory"
	.string "This pass gets blocked regularly\n"
	.string "thanks to landslides.$"

Route4_MountainPass_CamperJamie_TrainerPreBattle::
# 165 "data/maps/Route4_MountainPass/scripts.pory"
	.string "The fresh air in these hills is\n"
	.string "invigorating!$"

Route4_MountainPass_CamperJamie_TrainerDefeated::
# 169 "data/maps/Route4_MountainPass/scripts.pory"
	.string "And now I feel like I need a break.$"

Route4_MountainPass_CamperJamie_TrainerPostBattle::
# 173 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I should have packed more snacks...$"

Route4_MountainPass_LassMia_TrainerPreBattle::
# 177 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Who says you need more than one\n"
	.string "Pokémon?$"

Route4_MountainPass_LassMia_TrainerDefeated::
# 181 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Well now it's awkward...$"

Route4_MountainPass_LassMia_TrainerPostBattle::
# 185 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I really should catch more Pokémon, but\n"
	.string "FLETCHLING is so cute!$"
