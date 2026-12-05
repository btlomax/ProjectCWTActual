Weirford_PC_MapScripts::
# 2 "data/maps/Weirford_PC/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Weirford_PC_MapScripts_OnTransition
# 3 "data/maps/Weirford_PC/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0


Weirford_PC_MapScripts_OnTransition::
# 8 "data/maps/Weirford_PC/scripts.pory"
	setrespawn HEAL_LOCATION_WEIRFORD_PC
	end


Weirford_PokeCentre_EventScript_Nurse::
# 14 "data/maps/Weirford_PC/scripts.pory"
	setvar VAR_0x800B, LOCALID_WEIRFORD_NURSE
# 15 "data/maps/Weirford_PC/scripts.pory"
	call Common_EventScript_PkmnCenterNurse
# 16 "data/maps/Weirford_PC/scripts.pory"
	waitmessage
# 17 "data/maps/Weirford_PC/scripts.pory"
	waitbuttonpress
# 18 "data/maps/Weirford_PC/scripts.pory"
	release
	end

