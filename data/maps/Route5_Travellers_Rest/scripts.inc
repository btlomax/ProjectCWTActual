Route5_Travellers_Rest_MapScripts::
	.byte 0


Route5_Travellers_Rest_Heal::
# 5 "data/maps/Route5_Travellers_Rest/scripts.pory"
	lock
# 6 "data/maps/Route5_Travellers_Rest/scripts.pory"
	faceplayer
# 8 "data/maps/Route5_Travellers_Rest/scripts.pory"
	msgbox Route5_Travellers_Rest_Heal_Text_0, MSGBOX_YESNO
# 11 "data/maps/Route5_Travellers_Rest/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Route5_Travellers_Rest_Heal_2
# 21 "data/maps/Route5_Travellers_Rest/scripts.pory"
	msgbox Route5_Travellers_Rest_Heal_Text_2, MSGBOX_DEFAULT
Route5_Travellers_Rest_Heal_1:
# 24 "data/maps/Route5_Travellers_Rest/scripts.pory"
	release
	end

Route5_Travellers_Rest_Heal_2:
# 12 "data/maps/Route5_Travellers_Rest/scripts.pory"
	special HealPlayerParty
# 13 "data/maps/Route5_Travellers_Rest/scripts.pory"
	playfanfare MUS_HEAL
# 14 "data/maps/Route5_Travellers_Rest/scripts.pory"
	waitfanfare
# 15 "data/maps/Route5_Travellers_Rest/scripts.pory"
	setrespawn HEAL_LOCATION_ROUTE5_GALES_EDGE
# 17 "data/maps/Route5_Travellers_Rest/scripts.pory"
	msgbox Route5_Travellers_Rest_Heal_Text_1, MSGBOX_DEFAULT
	goto Route5_Travellers_Rest_Heal_1


Route5_Travellers_Rest_Heal_Text_0:
# 8 "data/maps/Route5_Travellers_Rest/scripts.pory"
	.string "Why hello dear, have you just come\n"
	.string "through the Barrowdeep? Feel free to\l"
	.string "rest up here.\p"
	.string "Would you like to rest and heal your\n"
	.string "Pokémon?$"

Route5_Travellers_Rest_Heal_Text_1:
# 17 "data/maps/Route5_Travellers_Rest/scripts.pory"
	.string "Much better, come back whenever you\n"
	.string "need to!$"

Route5_Travellers_Rest_Heal_Text_2:
# 21 "data/maps/Route5_Travellers_Rest/scripts.pory"
	.string "Very well, come back if you change your\n"
	.string "mind.$"
