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


Route5_Gales_Edge_Item_TM_Rock_Slide::
# 39 "data/maps/Route5_Gales_Edge/scripts.pory"
	lock
# 40 "data/maps/Route5_Gales_Edge/scripts.pory"
	finditem ITEM_TM_ROCK_SLIDE
# 41 "data/maps/Route5_Gales_Edge/scripts.pory"
	release
	end


Route5_Gales_Edge_HikerHenry::
# 47 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_HIKER_HENRY, Route5_Gales_Edge_HikerHenry_TrainerPreBattle, Route5_Gales_Edge_HikerHenry_TrainerDefeated
# 52 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_HikerHenry_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_BirdKeeperArthur::
# 58 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_BIRD_KEEPER_ARTHUR, Route5_Gales_Edge_BirdKeeperArthur_TrainerPreBattle, Route5_Gales_Edge_BirdKeeperArthur_TrainerDefeated
# 63 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_BirdKeeperArthur_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_YoungsterJamie::
# 69 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_YOUNGSTER_JAMIE, Route5_Gales_Edge_YoungsterJamie_TrainerPreBattle, Route5_Gales_Edge_YoungsterJamie_TrainerDefeated
# 74 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_YoungsterJamie_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_GentlemanWalter::
# 80 "data/maps/Route5_Gales_Edge/scripts.pory"
	trainerbattle_single TRAINER_ROUTE5_GENTLEMAN_WALTER, Route5_Gales_Edge_GentlemanWalter_TrainerPreBattle, Route5_Gales_Edge_GentlemanWalter_TrainerDefeated
# 85 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_GentlemanWalter_TrainerPostBattle, MSGBOX_AUTOCLOSE
	end


Route5_Gales_Edge_GetOldRod::
# 91 "data/maps/Route5_Gales_Edge/scripts.pory"
	lock
# 92 "data/maps/Route5_Gales_Edge/scripts.pory"
	faceplayer
# 94 "data/maps/Route5_Gales_Edge/scripts.pory"
	goto_if_unset FLAG_RECEIVED_OLD_ROD, Route5_Gales_Edge_GetOldRod_2
# 102 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_GetOldRod_Text_1, MSGBOX_DEFAULT
Route5_Gales_Edge_GetOldRod_1:
# 105 "data/maps/Route5_Gales_Edge/scripts.pory"
	release
	end

Route5_Gales_Edge_GetOldRod_2:
# 96 "data/maps/Route5_Gales_Edge/scripts.pory"
	msgbox Route5_Gales_Edge_GetOldRod_Text_0, MSGBOX_DEFAULT
# 97 "data/maps/Route5_Gales_Edge/scripts.pory"
	giveitem ITEM_OLD_ROD
# 98 "data/maps/Route5_Gales_Edge/scripts.pory"
	setflag FLAG_RECEIVED_OLD_ROD
	goto Route5_Gales_Edge_GetOldRod_1


Route5_Gales_Edge_HealerSignPost_Text_0:
# 5 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Traveller's Rest - Come inside and take\n"
	.string "a break!$"

Route5_Gales_Edge_DirectionSignPost_Text_0:
# 10 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "<- Fernwell\n"
	.string "-> Barrowdeep$"

Route5_Gales_Edge_GetOldRod_Text_0:
# 96 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "'Lo there young trainer, there's nothing\n"
	.string "like a bit of fishing to calm the mind.\l"
	.string "Take this Old Rod and give it a try!$"

Route5_Gales_Edge_GetOldRod_Text_1:
# 102 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "How is the fishing going?$"

Route5_Gales_Edge_HikerHenry_TrainerPreBattle::
# 109 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "There's nothing like a stiff breeze to\n"
	.string "invigorate you after a long hike!$"

Route5_Gales_Edge_HikerHenry_TrainerDefeated::
# 113 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Blown away!$"

Route5_Gales_Edge_HikerHenry_TrainerPostBattle::
# 117 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "I found an item hidden in one of the\n"
	.string "boulders lying around, you should have\l"
	.string "a look yourself.$"

Route5_Gales_Edge_BirdKeeperArthur_TrainerPreBattle::
# 121 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "The cliffs are the perfect spot for my\n"
	.string "flying Pokémon!$"

Route5_Gales_Edge_BirdKeeperArthur_TrainerDefeated::
# 125 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "My wings have been clipped...$"

Route5_Gales_Edge_BirdKeeperArthur_TrainerPostBattle::
# 129 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "I did have a STARLY, but it flew off\n"
	.string "when I let it out of its Poké Ball...$"

Route5_Gales_Edge_YoungsterJamie_TrainerPreBattle::
# 133 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "Check out what I found in the grass!$"

Route5_Gales_Edge_YoungsterJamie_TrainerDefeated::
# 137 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "No way! I lost?$"

Route5_Gales_Edge_YoungsterJamie_TrainerPostBattle::
# 141 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "There's a cave down the cliff path, but\n"
	.string "it's blocked by rocks.$"

Route5_Gales_Edge_GentlemanWalter_TrainerPreBattle::
# 145 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "You have disturbed my tranquil walk\n"
	.string "along the cliffs, prepare yourself\l"
	.string "youngster.$"

Route5_Gales_Edge_GentlemanWalter_TrainerDefeated::
# 149 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "How thoroughly unexpected.$"

Route5_Gales_Edge_GentlemanWalter_TrainerPostBattle::
# 153 "data/maps/Route5_Gales_Edge/scripts.pory"
	.string "I come here most days, there is a\n"
	.string "certain peace to be found along the\l"
	.string "cliffs.$"
