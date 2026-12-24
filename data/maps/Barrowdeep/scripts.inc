Barrowdeep_MapScripts::
	.byte 0


Barrowdeep_HikerOwen::
# 5 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_HIKER_OWEN, Barrowdeep_HikerOwen_TrainerPreBattle, Barrowdeep_HikerOwen_TrainerDefeated
# 10 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_HikerOwen_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Barrowdeep_HikerCliff::
# 16 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_HIKER_CLIFF, Barrowdeep_HikerCliff_TrainerPreBattle, Barrowdeep_HikerCliff_TrainerDefeated
# 21 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_HikerCliff_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Barrowdeep_CollectorMarvin::
# 27 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_COLLECTOR_MARVIN, Barrowdeep_CollectorMarvin_TrainerPreBattle, Barrowdeep_CollectorMarvin_TrainerDefeated
# 32 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_CollectorMarvin_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Barrowdeep_BlackBeltDaisuke::
# 38 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_BLACK_BELT_DAISUKE, Barrowdeep_BlackBeltDaisuke_TrainerPreBattle, Barrowdeep_BlackBeltDaisuke_TrainerDefeated
# 43 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_BlackBeltDaisuke_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Barrowdeep_RuinManiacEdgar::
# 49 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_RUIN_MANIAC_EDGAR, Barrowdeep_RuinManiacEdgar_TrainerPreBattle, Barrowdeep_RuinManiacEdgar_TrainerDefeated
# 54 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_RuinManiacEdgar_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Barrowdeep_Item_EscapeRope::
# 119 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_ESCAPE_ROPE
	return


Barrowdeep_Item_SuperPotion::
# 123 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_SUPER_POTION
	return


Barrowdeep_Item_XSpeed::
# 127 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_X_SPEED
	return


Barrowdeep_Item_RareBone::
# 131 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_RARE_BONE
	return


Barrowdeep_Item_Stardust::
# 135 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_STARDUST
	return


Barrowdeep_Item_Charcoal::
# 139 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_CHARCOAL
	return


Barrowdeep_HikerOwen_TrainerPreBattle::
# 58 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder battle text.$"

Barrowdeep_HikerOwen_TrainerDefeated::
# 62 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder defeat text.$"

Barrowdeep_HikerOwen_TrainerPostBattle::
# 66 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder post-battle text.$"

Barrowdeep_HikerCliff_TrainerPreBattle::
# 70 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder battle text.$"

Barrowdeep_HikerCliff_TrainerDefeated::
# 74 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder defeat text.$"

Barrowdeep_HikerCliff_TrainerPostBattle::
# 78 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder post-battle text.$"

Barrowdeep_CollectorMarvin_TrainerPreBattle::
# 82 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder battle text.$"

Barrowdeep_CollectorMarvin_TrainerDefeated::
# 86 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder defeat text.$"

Barrowdeep_CollectorMarvin_TrainerPostBattle::
# 90 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder post-battle text.$"

Barrowdeep_BlackBeltDaisuke_TrainerPreBattle::
# 94 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder battle text.$"

Barrowdeep_BlackBeltDaisuke_TrainerDefeated::
# 98 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder defeat text.$"

Barrowdeep_BlackBeltDaisuke_TrainerPostBattle::
# 102 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder post-battle text.$"

Barrowdeep_RuinManiacEdgar_TrainerPreBattle::
# 106 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder battle text.$"

Barrowdeep_RuinManiacEdgar_TrainerDefeated::
# 110 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder defeat text.$"

Barrowdeep_RuinManiacEdgar_TrainerPostBattle::
# 114 "data/maps/Barrowdeep/scripts.pory"
	.string "Placeholder post-battle text.$"
