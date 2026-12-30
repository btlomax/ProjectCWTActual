Route5_Gales_Edge_MapScripts::
	.byte 0


Route5_Gales_Edge_HealerSignPost::
# 5 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_HealerSignPost_Text_0, MSGBOX_SIGN
	return


Route5_Gales_Edge_DirectionSignPost::
# 10 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_DirectionSignPost_Text_0, MSGBOX_SIGN
	return


Route5_Gales_Edge_Item_NetBall::
# 15 "data/maps/Route5_Gales_Edge/scripts.pory"
	lock
# 16 "data/maps/Route5_Gales_Edge/scripts.pory"
	finditem ITEM_NET_BALL
# 17 "data/maps/Route5_Gales_Edge/scripts.pory"
	release
	end


Route5_Gales_Edge_Item_Antidote::
# 23 "data/maps/Route5_Gales_Edge/scripts.pory"
	lock
# 24 "data/maps/Route5_Gales_Edge/scripts.pory"
	finditem ITEM_ANTIDOTE
# 25 "data/maps/Route5_Gales_Edge/scripts.pory"
	release
	end


Route5_Gales_Edge_Item_SuperPotion::
# 31 "data/maps/Route5_Gales_Edge/scripts.pory"
	lock
# 32 "data/maps/Route5_Gales_Edge/scripts.pory"
	finditem ITEM_SUPER_POTION
# 33 "data/maps/Route5_Gales_Edge/scripts.pory"
	release
	end


Route5_Gales_Edge_HikerHenry::
# 39 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_HIKER_HENRY, Route5_Gales_Edge_HikerHenry_TrainerPreBattle, Route5_Gales_Edge_HikerHenry_TrainerDefeated
# 44 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_HikerHenry_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_BirdKeeperArthur::
# 50 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_BIRD_KEEPER_ARTHUR, Route5_Gales_Edge_BirdKeeperArthur_TrainerPreBattle, Route5_Gales_Edge_BirdKeeperArthur_TrainerDefeated
# 55 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_BirdKeeperArthur_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_YoungsterJamie::
# 61 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_YOUNGSTER_JAMIE, Route5_Gales_Edge_YoungsterJamie_TrainerPreBattle, Route5_Gales_Edge_YoungsterJamie_TrainerDefeated
# 66 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_YoungsterJamie_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_GentlemanWalter::
# 72 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_GENTLEMAN_WALTER, Route5_Gales_Edge_GentlemanWalter_TrainerPreBattle, Route5_Gales_Edge_GentlemanWalter_TrainerDefeated
# 77 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_GentlemanWalter_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_HealerSignPost_Text_0:
# 5 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Traveller's Rest - Come inside and take\n"
	.string "a break!$"

Route5_Gales_Edge_DirectionSignPost_Text_0:
# 10 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "<- Fernwell\n"
	.string "-> Barrowdeep$"

Route5_Gales_Edge_HikerHenry_TrainerPreBattle::
# 81 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Let's see what you can do!$"

Route5_Gales_Edge_HikerHenry_TrainerDefeated::
# 85 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "You were stronger than I expected.$"

Route5_Gales_Edge_HikerHenry_TrainerPostBattle::
# 89 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "The road ahead is full of surprises.$"

Route5_Gales_Edge_BirdKeeperArthur_TrainerPreBattle::
# 93 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "My Pokémon are ready to soar!$"

Route5_Gales_Edge_BirdKeeperArthur_TrainerDefeated::
# 97 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "My wings have been clipped...$"

Route5_Gales_Edge_BirdKeeperArthur_TrainerPostBattle::
# 101 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "I need to train harder.$"

Route5_Gales_Edge_YoungsterJamie_TrainerPreBattle::
# 105 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Check out my Pokémon!$"

Route5_Gales_Edge_YoungsterJamie_TrainerDefeated::
# 109 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "No way! I lost?$"

Route5_Gales_Edge_YoungsterJamie_TrainerPostBattle::
# 113 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "I'll be ready next time.$"

Route5_Gales_Edge_GentlemanWalter_TrainerPreBattle::
# 117 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Allow me to demonstrate proper\n"
	.string "technique.$"

Route5_Gales_Edge_GentlemanWalter_TrainerDefeated::
# 121 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "How thoroughly unexpected.$"

Route5_Gales_Edge_GentlemanWalter_TrainerPostBattle::
# 125 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "A most informative battle.$"
