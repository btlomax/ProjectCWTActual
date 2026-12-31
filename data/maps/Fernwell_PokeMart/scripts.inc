Fernwell_PokeMart_MapScripts::
	.byte 0


Fernwell_PokeMart_EventScript_MartEmployee::
# 5 "data/maps/Fernwell_PokeMart/scripts.pory"
	lock
# 6 "data/maps/Fernwell_PokeMart/scripts.pory"
	faceplayer
# 7 "data/maps/Fernwell_PokeMart/scripts.pory"
	message Fernwell_PokeMart_EventScript_MartEmployee_Text_0
# 8 "data/maps/Fernwell_PokeMart/scripts.pory"
	waitmessage
# 9 "data/maps/Fernwell_PokeMart/scripts.pory"
	goto_if_set FLAG_SYS_POKEDEX_GET, Fernwell_PokeMart_EventScript_MartEmployee_2
# 13 "data/maps/Fernwell_PokeMart/scripts.pory"
	pokemart Fernwell_PokeMart_Items
Fernwell_PokeMart_EventScript_MartEmployee_1:
# 15 "data/maps/Fernwell_PokeMart/scripts.pory"
	msgbox Fernwell_PokeMart_EventScript_MartEmployee_Text_1, MSGBOX_DEFAULT
# 16 "data/maps/Fernwell_PokeMart/scripts.pory"
	release
	end

Fernwell_PokeMart_EventScript_MartEmployee_2:
# 10 "data/maps/Fernwell_PokeMart/scripts.pory"
	pokemart Fernwell_PokeMart_ItemsWithPokeBalls
	goto Fernwell_PokeMart_EventScript_MartEmployee_1


# 20 "data/maps/Fernwell_PokeMart/scripts.pory"

# 21 "data/maps/Fernwell_PokeMart/scripts.pory"
.align 2
# 22 "data/maps/Fernwell_PokeMart/scripts.pory"
Fernwell_PokeMart_Items::
# 23 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_POTION
# 24 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_ANTIDOTE
# 25 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_PARALYZE_HEAL
# 26 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_REPEL
# 27 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_ESCAPE_ROPE
# 28 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_NONE
# 29 "data/maps/Fernwell_PokeMart/scripts.pory"

# 30 "data/maps/Fernwell_PokeMart/scripts.pory"
.align 2
# 31 "data/maps/Fernwell_PokeMart/scripts.pory"
Fernwell_PokeMart_ItemsWithPokeBalls::
# 32 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_POKE_BALL
# 33 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_POTION
# 34 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_ANTIDOTE
# 35 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_PARALYZE_HEAL
# 36 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_REPEL
# 37 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_ESCAPE_ROPE
# 38 "data/maps/Fernwell_PokeMart/scripts.pory"
    .2byte ITEM_NONE

Fernwell_PokeMart_EventScript_MartEmployee_Text_0:
# 7 "data/maps/Fernwell_PokeMart/scripts.pory"
	.string "How may I help you?$"

Fernwell_PokeMart_EventScript_MartEmployee_Text_1:
# 15 "data/maps/Fernwell_PokeMart/scripts.pory"
	.string "Thank you, please come again!$"
