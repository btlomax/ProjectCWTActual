Route4_MountainPass_MapScripts::
	.byte 0


Route4_MountainPass_AcolyteLinExpShare::
# 5 "data/maps/Route4_MountainPass/scripts.pory"
	lockall
# 7 "data/maps/Route4_MountainPass/scripts.pory"
	goto_if_set FLAG_ROUTE4_ACOLYTE_LIN_EXP_SHARE, Route4_MountainPass_AcolyteLinExpShare_2
# 13 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_AcolyteLinExpShare_Text_0, MSGBOX_DEFAULT
# 14 "data/maps/Route4_MountainPass/scripts.pory"
	setflag FLAG_ROUTE4_ACOLYTE_LIN_EXP_SHARE
# 15 "data/maps/Route4_MountainPass/scripts.pory"
	releaseall
	end

Route4_MountainPass_AcolyteLinExpShare_2:
# 9 "data/maps/Route4_MountainPass/scripts.pory"
	releaseall
	end


Route4_MountainPass_Item_SuperPotion::
# 20 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 21 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_SUPER_POTION
# 22 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_EscapeRope::
# 27 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 28 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_ESCAPE_ROPE
# 29 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_HardStone::
# 34 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 35 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_HARD_STONE
# 36 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_TM_RockTomb::
# 41 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 42 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_TM39
# 43 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_HikerHugh::
# 49 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_HIKER_HUGH, Route4_MountainPass_HikerHugh_TrainerPreBattle, Route4_MountainPass_HikerHugh_TrainerDefeated
# 55 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_HikerHugh_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_HikerBrad::
# 61 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_HIKER_BRAD, Route4_MountainPass_HikerBrad_TrainerPreBattle, Route4_MountainPass_HikerBrad_TrainerDefeated
# 67 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_HikerBrad_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_CamperJamie::
# 73 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_CAMPER_JAMIE, Route4_MountainPass_CamperJamie_TrainerPreBattle, Route4_MountainPass_CamperJamie_TrainerDefeated
# 79 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_CamperJamie_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_LassMia::
# 85 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_LASS_MIA, Route4_MountainPass_LassMia_TrainerPreBattle, Route4_MountainPass_LassMia_TrainerDefeated
# 91 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_LassMia_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_AcolyteLinExpShare_Text_0:
# 13 "data/maps/Route4_MountainPass/scripts.pory"
	.string "ACOLYTE LIN'S EXP SHARE EVENT\n"
	.string "PLACEHOLDER.$"

Route4_MountainPass_HikerHugh_TrainerPreBattle::
# 95 "data/maps/Route4_MountainPass/scripts.pory"
	.string "These mountains are no place for a\n"
	.string "beginner!$"

Route4_MountainPass_HikerHugh_TrainerDefeated::
# 99 "data/maps/Route4_MountainPass/scripts.pory"
	.string "You climbed higher than I expected.$"

Route4_MountainPass_HikerHugh_TrainerPostBattle::
# 103 "data/maps/Route4_MountainPass/scripts.pory"
	.string "There's an odd man in the house to the\n"
	.string "north. He kept asking how many Pokémon\l"
	.string "I've caught...$"

Route4_MountainPass_HikerBrad_TrainerPreBattle::
# 107 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Ah a young trainer. Help me prepare for\n"
	.string "my climb!$"

Route4_MountainPass_HikerBrad_TrainerDefeated::
# 111 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Ahahaha, that's the spirit!$"

Route4_MountainPass_HikerBrad_TrainerPostBattle::
# 115 "data/maps/Route4_MountainPass/scripts.pory"
	.string "This pass gets blocked regularly\n"
	.string "thanks to landslides.$"

Route4_MountainPass_CamperJamie_TrainerPreBattle::
# 119 "data/maps/Route4_MountainPass/scripts.pory"
	.string "The fresh air in these hills is\n"
	.string "invigorating!$"

Route4_MountainPass_CamperJamie_TrainerDefeated::
# 123 "data/maps/Route4_MountainPass/scripts.pory"
	.string "And now I feel like I need a break.$"

Route4_MountainPass_CamperJamie_TrainerPostBattle::
# 127 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I should have packed more snacks...$"

Route4_MountainPass_LassMia_TrainerPreBattle::
# 131 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Who says you need more than one\n"
	.string "Pokémon?$"

Route4_MountainPass_LassMia_TrainerDefeated::
# 135 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Well now it's awkward...$"

Route4_MountainPass_LassMia_TrainerPostBattle::
# 139 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I really should catch more Pokémon, but\n"
	.string "FLETCHLING is so cute!$"
