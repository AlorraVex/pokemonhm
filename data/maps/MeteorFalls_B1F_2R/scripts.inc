# 1 "data/maps/MeteorFalls_B1F_2R/scripts.pory"

# 2 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
MeteorFalls_B1F_2R_MapScripts::
# 3 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	.byte 0

EventScript_CreateIceLake::
# 7 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	lockall
# 8 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setvar VAR_ICE_LAKE_LX, 4
# 9 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setvar VAR_ICE_LAKE_LY, 6
# 10 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setvar VAR_ICE_LAKE_RX, 6
# 11 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setvar VAR_ICE_LAKE_RY, 12
# 12 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	checkspecies SPECIES_EEVEE
# 13 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EventScript_CreateIceLake_2
# 52 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	checkspecies SPECIES_GLACEON
# 53 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EventScript_CreateIceLake_7
EventScript_CreateIceLake_1:
# 93 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	special DrawWholeMapView
# 94 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	releaseall
	end

EventScript_CreateIceLake_2:
# 14 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	msgbox FreezeWater, MSGBOX_YESNO
# 15 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EventScript_CreateIceLake_5
	goto EventScript_CreateIceLake_1

EventScript_CreateIceLake_5:
# 16 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 16
# 17 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
# 18 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	waitmoncry
# 19 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 8
# 20 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	playse SE_M_BLIZZARD2
# 21 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 16
# 22 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	callnative CreateIceLake
# 23 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 5, 0x292, 0
# 24 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 4, 5, 0x293, 0
# 25 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 5, 5, 0x293, 0
# 26 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 6, 5, 0x293, 0
# 27 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 5, 0x294, 0
# 28 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 6, 0x298, 0
# 29 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 7, 0x298, 0
# 30 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 8, 0x298, 0
# 31 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 9, 0x298, 0
# 32 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 10, 0x298, 0
# 33 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 11, 0x298, 0
# 34 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 12, 0x298, 0
# 35 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 13, 0x298, 0
# 36 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 6, 0x299, 0
# 37 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 7, 0x299, 0
# 38 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 8, 0x299, 0
# 39 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 9, 0x299, 0
# 40 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 10, 0x299, 0
# 41 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 11, 0x299, 0
# 42 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 12, 0x299, 0
# 43 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 13, 0x299, 0
# 44 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 6, 0x297, 0
# 45 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 4, 13, 0x297, 0
# 46 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 5, 13, 0x297, 0
# 47 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 6, 13, 0x297, 0
# 48 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 16
	goto EventScript_CreateIceLake_1

EventScript_CreateIceLake_7:
# 54 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	msgbox FreezeWaterGlaceon, MSGBOX_YESNO
# 55 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EventScript_CreateIceLake_9
	goto EventScript_CreateIceLake_1

EventScript_CreateIceLake_9:
# 56 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 16
# 57 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	playmoncry SPECIES_GLACEON, CRY_MODE_NORMAL
# 58 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	waitmoncry
# 59 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 8
# 60 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	playse SE_M_BLIZZARD2
# 61 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 16
# 62 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	callnative CreateIceLake
# 63 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 5, 0x297, 0
# 64 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 4, 5, 0x297, 0
# 65 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 5, 5, 0x297, 0
# 66 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 6, 5, 0x297, 0
# 67 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 5, 0x297, 0
# 68 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 6, 0x297, 0
# 69 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 7, 0x297, 0
# 70 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 8, 0x297, 0
# 71 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 9, 0x297, 0
# 72 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 10, 0x297, 0
# 73 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 11, 0x297, 0
# 74 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 12, 0x297, 0
# 75 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 13, 0x297, 0
# 76 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 3, 6, 0x297, 0
# 77 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 6, 0x297, 0
# 78 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 7, 0x297, 0
# 79 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 8, 0x297, 0
# 80 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 9, 0x297, 0
# 81 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 10, 0x297, 0
# 82 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 11, 0x297, 0
# 83 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 12, 0x297, 0
# 84 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 13, 0x297, 0
# 85 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 7, 6, 0x297, 0
# 86 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 4, 13, 0x297, 0
# 87 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 5, 13, 0x297, 0
# 88 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	setmetatile 6, 13, 0x297, 0
# 89 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	delay 16
	goto EventScript_CreateIceLake_1


EventScript_LakeIsIcy::
# 99 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	lock
# 100 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	msgbox EventScript_LakeIsIcy_Text_0
# 101 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	release
	end


EventScript_LakeIsIcy_Text_0:
# 100 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	.string "The water here is icy.$"

FreezeWater::
# 105 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	.string "The water here is icy.\n"
	.string "Have Eevee freeze it?$"

FreezeWaterGlaceon::
# 110 "data/maps/MeteorFalls_B1F_2R/scripts.pory"
	.string "The water here is icy.\n"
	.string "Have Glaceon freeze it?$"
