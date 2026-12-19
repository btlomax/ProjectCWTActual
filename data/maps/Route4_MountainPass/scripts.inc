Route4_MountainPass_MapScripts::
	.byte 0


Route4_MountainPass_Item_SuperPotion::
# 4 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 5 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_SUPER_POTION
# 6 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_EscapeRope::
# 11 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 12 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_ESCAPE_ROPE
# 13 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_HardStone::
# 18 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 19 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_HARD_STONE
# 20 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_Item_TM_RockTomb::
# 25 "data/maps/Route4_MountainPass/scripts.pory"
	lock
# 26 "data/maps/Route4_MountainPass/scripts.pory"
	finditem ITEM_TM39
# 27 "data/maps/Route4_MountainPass/scripts.pory"
	release
	end


Route4_MountainPass_HikerHugh::
# 33 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_HIKER_HUGH, Route4_MountainPass_HikerHugh_TrainerPreBattle, Route4_MountainPass_HikerHugh_TrainerDefeated
# 39 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_HikerHugh_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_HikerBrad::
# 45 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_HIKER_BRAD, Route4_MountainPass_HikerBrad_TrainerPreBattle, Route4_MountainPass_HikerBrad_TrainerDefeated
# 51 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_HikerBrad_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_CamperJamie::
# 57 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_CAMPER_JAMIE, Route4_MountainPass_CamperJamie_TrainerPreBattle, Route4_MountainPass_CamperJamie_TrainerDefeated
# 63 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_CamperJamie_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_LassMia::
# 69 "data/maps/Route4_MountainPass/scripts.pory"
	trainerbattle_single TRAINER_ROUTE4_LASS_MIA, Route4_MountainPass_LassMia_TrainerPreBattle, Route4_MountainPass_LassMia_TrainerDefeated
# 75 "data/maps/Route4_MountainPass/scripts.pory"
	msgbox Route4_MountainPass_LassMia_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route4_MountainPass_HikerHugh_TrainerPreBattle::
# 79 "data/maps/Route4_MountainPass/scripts.pory"
	.string "These mountains are no place for a\n"
	.string "beginner!$"

Route4_MountainPass_HikerHugh_TrainerDefeated::
# 83 "data/maps/Route4_MountainPass/scripts.pory"
	.string "You climbed higher than I expected.$"

Route4_MountainPass_HikerHugh_TrainerPostBattle::
# 87 "data/maps/Route4_MountainPass/scripts.pory"
	.string "The path ahead gets steeper. Keep your\n"
	.string "Pokémon healthy.$"

Route4_MountainPass_HikerBrad_TrainerPreBattle::
# 91 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I know every rock on this mountain.\n"
	.string "Let's battle!$"

Route4_MountainPass_HikerBrad_TrainerDefeated::
# 95 "data/maps/Route4_MountainPass/scripts.pory"
	.string "You must have a strong foothold.$"

Route4_MountainPass_HikerBrad_TrainerPostBattle::
# 99 "data/maps/Route4_MountainPass/scripts.pory"
	.string "This pass gets blocked regularly\n"
	.string "thanks to landslides.$"

Route4_MountainPass_CamperJamie_TrainerPreBattle::
# 103 "data/maps/Route4_MountainPass/scripts.pory"
	.string "A mountain camp is the perfect place\n"
	.string "for a battle!$"

Route4_MountainPass_CamperJamie_TrainerDefeated::
# 107 "data/maps/Route4_MountainPass/scripts.pory"
	.string "The view is better from your side.$"

Route4_MountainPass_CamperJamie_TrainerPostBattle::
# 111 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I should have packed more snacks...$"

Route4_MountainPass_LassMia_TrainerPreBattle::
# 115 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Who says you need more than one\n"
	.string "Pokémon?$"

Route4_MountainPass_LassMia_TrainerDefeated::
# 119 "data/maps/Route4_MountainPass/scripts.pory"
	.string "Well now it's awkward...$"

Route4_MountainPass_LassMia_TrainerPostBattle::
# 123 "data/maps/Route4_MountainPass/scripts.pory"
	.string "I really should catch more Pokémon, but\n"
	.string "FLETCHLING is so cute!$"
