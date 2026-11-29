# 1 "data/maps/TwilightTown_Apothecary/scripts.pory"


TwilightTown_Apothecary_MapScripts::
	.byte 0


SFX_CASHREGISTER::
# 10 "data/maps/TwilightTown_Apothecary/scripts.pory"
	playse SE_SHOP
	return


SIGN_APOTHECARY_COFFEE::
# 14 "data/maps/TwilightTown_Apothecary/scripts.pory"
	lock
# 15 "data/maps/TwilightTown_Apothecary/scripts.pory"
	msgbox SIGN_APOTHECARY_COFFEE_Text_0, MSGBOX_SIGN
# 16 "data/maps/TwilightTown_Apothecary/scripts.pory"
	release
	return


SIGN_APOTHECARY_BOTTLE::
# 20 "data/maps/TwilightTown_Apothecary/scripts.pory"
	lock
# 21 "data/maps/TwilightTown_Apothecary/scripts.pory"
	msgbox SIGN_APOTHECARY_BOTTLE_Text_0
# 22 "data/maps/TwilightTown_Apothecary/scripts.pory"
	msgbox SIGN_APOTHECARY_BOTTLE_Text_1, MSGBOX_SIGN
# 23 "data/maps/TwilightTown_Apothecary/scripts.pory"
	release
	return


SIGN_APOTHECARY_SHELF::
# 27 "data/maps/TwilightTown_Apothecary/scripts.pory"
	lock
# 28 "data/maps/TwilightTown_Apothecary/scripts.pory"
	msgbox SIGN_APOTHECARY_SHELF_Text_0, MSGBOX_SIGN
# 29 "data/maps/TwilightTown_Apothecary/scripts.pory"
	release
	return


NPC_APOTHECARY_NURSE::
# 33 "data/maps/TwilightTown_Apothecary/scripts.pory"
	lock
# 35 "data/maps/TwilightTown_Apothecary/scripts.pory"
	faceplayer
# 36 "data/maps/TwilightTown_Apothecary/scripts.pory"
	message NPC_APOTHECARY_NURSE_Text_0
# 37 "data/maps/TwilightTown_Apothecary/scripts.pory"
	multichoice 25, 5, MULTI_APOTHECARY_NURSE, 0
# 38 "data/maps/TwilightTown_Apothecary/scripts.pory"
	closemessage
# 39 "data/maps/TwilightTown_Apothecary/scripts.pory"
	switch VAR_RESULT
# 40 "data/maps/TwilightTown_Apothecary/scripts.pory"
	case 0, NPC_APOTHECARY_NURSE_2
# 46 "data/maps/TwilightTown_Apothecary/scripts.pory"
	case 1, NPC_APOTHECARY_NURSE_3
# 50 "data/maps/TwilightTown_Apothecary/scripts.pory"
	case 2, NPC_APOTHECARY_NURSE_4
NPC_APOTHECARY_NURSE_4:
# 52 "data/maps/TwilightTown_Apothecary/scripts.pory"
	releaseall
	return

NPC_APOTHECARY_NURSE_2:
# 41 "data/maps/TwilightTown_Apothecary/scripts.pory"
	special HealPlayerParty
# 42 "data/maps/TwilightTown_Apothecary/scripts.pory"
	playse MUS_HEAL
# 43 "data/maps/TwilightTown_Apothecary/scripts.pory"
	waitse
# 44 "data/maps/TwilightTown_Apothecary/scripts.pory"
	msgbox NPC_APOTHECARY_NURSE_Text_1, MSGBOX_NPC
# 45 "data/maps/TwilightTown_Apothecary/scripts.pory"
	release
	return

NPC_APOTHECARY_NURSE_3:
# 47 "data/maps/TwilightTown_Apothecary/scripts.pory"
	pokemart ApothecaryItems1
# 48 "data/maps/TwilightTown_Apothecary/scripts.pory"
	msgbox NPC_APOTHECARY_NURSE_Text_1, MSGBOX_NPC
# 49 "data/maps/TwilightTown_Apothecary/scripts.pory"
	release
	return


	.align 2
# 56 "data/maps/TwilightTown_Apothecary/scripts.pory"
ApothecaryItems1:
# 57 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.2byte ITEM_POTION
# 58 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.2byte ITEM_POKE_BALL
# 59 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.2byte ITEM_REVIVE
# 60 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NONE

SIGN_APOTHECARY_COFFEE_Text_0:
# 15 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.string "This drink doesn't belong to you.\nBest leave it alone.$"

SIGN_APOTHECARY_BOTTLE_Text_0:
# 21 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.string "A bottle of medicine.$"

SIGN_APOTHECARY_BOTTLE_Text_1:
# 22 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.string "The list of side effects is\nuncomfortably long.$"

SIGN_APOTHECARY_SHELF_Text_0:
# 28 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.string "There are many powders to choose from.\nYour head hurts trying to read them.$"

NPC_APOTHECARY_NURSE_Text_0:
# 36 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.string "How can I help you?$"

NPC_APOTHECARY_NURSE_Text_1:
# 44 "data/maps/TwilightTown_Apothecary/scripts.pory"
	.string "Come back anytime!$"
