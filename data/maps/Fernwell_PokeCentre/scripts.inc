Fernwell_PokeCentre_MapScripts::
# 2 "data/maps/Fernwell_PokeCentre/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Fernwell_PokeCentre_MapScripts_OnTransition
# 3 "data/maps/Fernwell_PokeCentre/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0


Fernwell_PokeCentre_MapScripts_OnTransition::
# 7 "data/maps/Fernwell_PokeCentre/scripts.pory"
	setrespawn HEAL_LOCATION_FERNWELL
	end


Fernwell_PokeCentre_EventScript_Nurse::
# 13 "data/maps/Fernwell_PokeCentre/scripts.pory"
	setvar VAR_0x800B, LOCALID_FERNWELL_NURSE
# 14 "data/maps/Fernwell_PokeCentre/scripts.pory"
	call Common_EventScript_PkmnCenterNurse
# 15 "data/maps/Fernwell_PokeCentre/scripts.pory"
	waitmessage
# 16 "data/maps/Fernwell_PokeCentre/scripts.pory"
	waitbuttonpress
# 17 "data/maps/Fernwell_PokeCentre/scripts.pory"
	release
	end

