# 1 "data/maps/TwilightTown_AbandonedShack/scripts.pory"


TwilightTown_AbandonedShack_MapScripts::
	.byte 0


SIGN_ABANDONEDSHACK_MACHINE::
# 10 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	lock
# 11 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox SIGN_ABANDONEDSHACK_MACHINE_Text_0
# 12 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	return


SIGN_ABANDONEDSHACK_PCWARNING::
# 16 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	lock
# 17 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox SIGN_ABANDONEDSHACK_PCWARNING_Text_0
# 18 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox SIGN_ABANDONEDSHACK_PCWARNING_Text_1
# 19 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	return


SIGN_ABANDONEDSHACK_PLANTY::
# 23 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	lock
# 24 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox SIGN_ABANDONEDSHACK_PLANTY_Text_0
# 25 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox SIGN_ABANDONEDSHACK_PLANTY_Text_1
# 26 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	return


SCRIPT_ABANDONEDSHACK_BED::
# 30 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	lock
# 31 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox SCRIPT_ABANDONEDSHACK_BED_Text_0, MSGBOX_YESNO
# 32 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq SCRIPT_ABANDONEDSHACK_BED_2
# 41 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
SCRIPT_ABANDONEDSHACK_BED_1:
# 43 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	return

SCRIPT_ABANDONEDSHACK_BED_2:
# 33 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	fadescreen FADE_TO_BLACK
# 34 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	special HealPlayerParty
# 35 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	playse MUS_HEAL
# 36 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	waitse
# 37 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
# 38 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto SCRIPT_ABANDONEDSHACK_BED_1


NPC_ABANDONEDSHACK_AITURO1::
# 47 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	lock
# 48 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	random 4
# 49 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	switch VAR_RESULT
# 50 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	case 0, NPC_ABANDONEDSHACK_AITURO1_3
# 53 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	case 1, NPC_ABANDONEDSHACK_AITURO1_4
# 56 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	case 2, NPC_ABANDONEDSHACK_AITURO1_5
# 60 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox NPC_ABANDONEDSHACK_AITURO1_Text_3, MSGBOX_NPC
# 61 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
NPC_ABANDONEDSHACK_AITURO1_1:
# 63 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	return

NPC_ABANDONEDSHACK_AITURO1_3:
# 51 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox NPC_ABANDONEDSHACK_AITURO1_Text_0, MSGBOX_NPC
# 52 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	goto NPC_ABANDONEDSHACK_AITURO1_1

NPC_ABANDONEDSHACK_AITURO1_4:
# 54 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox NPC_ABANDONEDSHACK_AITURO1_Text_1, MSGBOX_NPC
# 55 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	goto NPC_ABANDONEDSHACK_AITURO1_1

NPC_ABANDONEDSHACK_AITURO1_5:
# 57 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	msgbox NPC_ABANDONEDSHACK_AITURO1_Text_2, MSGBOX_NPC
# 58 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	release
	goto NPC_ABANDONEDSHACK_AITURO1_1


SIGN_ABANDONEDSHACK_MACHINE_Text_0:
# 11 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "The mysterious machine hums\nsteadily. Best not to touch it.$"

SIGN_ABANDONEDSHACK_PCWARNING_Text_0:
# 17 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "TURO's words echo in your mind:\n$"

SIGN_ABANDONEDSHACK_PCWARNING_Text_1:
# 18 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "'Don't touch the computers.'$"

SIGN_ABANDONEDSHACK_PLANTY_Text_0:
# 24 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "It's a plant.\n$"

SIGN_ABANDONEDSHACK_PLANTY_Text_1:
# 25 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "At least it doesn't seem to hate you.$"

SCRIPT_ABANDONEDSHACK_BED_Text_0:
# 31 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "Rest in the bed?$"

NPC_ABANDONEDSHACK_AITURO1_Text_0:
# 51 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "Please stop pestering me.$"

NPC_ABANDONEDSHACK_AITURO1_Text_1:
# 54 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "Sigh... What do you want?$"

NPC_ABANDONEDSHACK_AITURO1_Text_2:
# 57 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "I can only work so fast...\nyou are not helping.$"

NPC_ABANDONEDSHACK_AITURO1_Text_3:
# 60 "data/maps/TwilightTown_AbandonedShack/scripts.pory"
	.string "Hey you little bastard, I'm working.\nLeave me alone.$"
