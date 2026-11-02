# 1 "data/maps/MeteorFalls_1F_1R/scripts.pory"

# 2 "data/maps/MeteorFalls_1F_1R/scripts.pory"
MeteorFalls_1F_1R_MapScripts::
# 3 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, MeteorFalls_1F_1R_OnLoad
# 4 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	.byte 0
# 5 "data/maps/MeteorFalls_1F_1R/scripts.pory"

# 6 "data/maps/MeteorFalls_1F_1R/scripts.pory"
MeteorFalls_1F_1R_OnLoad:
# 7 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	call_if_set FLAG_SYS_GAME_CLEAR, MeteorFalls_1F_1R_EventScript_OpenStevensCave
# 8 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	end
# 9 "data/maps/MeteorFalls_1F_1R/scripts.pory"

# 10 "data/maps/MeteorFalls_1F_1R/scripts.pory"
MeteorFalls_1F_1R_EventScript_OpenStevensCave::
# 11 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	setmetatile 4, 1, METATILE_MeteorFalls_CaveEntrance_Top, TRUE
# 12 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	setmetatile 3, 2, METATILE_MeteorFalls_CaveEntrance_Left, TRUE
# 13 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	setmetatile 4, 2, METATILE_MeteorFalls_CaveEntrance_Bottom, FALSE
# 14 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	setmetatile 5, 2, METATILE_MeteorFalls_CaveEntrance_Right, TRUE
# 15 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	return

MeteorFalls_Trigger_Flashback1::
# 20 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	lockall
# 21 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	delay 16
# 22 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	playmoncry SPECIES_ABSOL, CRY_MODE_NORMAL
# 23 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	delay 16
# 24 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	special SpawnCameraObject
# 25 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	applymovement LOCALID_CAMERA, CameraFB1
# 26 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	waitmovement
# 27 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	releaseall
	end


# 31 "data/maps/MeteorFalls_1F_1R/scripts.pory"
CameraFB1:
# 32 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	walk_left
# 32 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	walk_left
# 32 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	walk_left
# 32 "data/maps/MeteorFalls_1F_1R/scripts.pory"
	walk_left
	step_end
