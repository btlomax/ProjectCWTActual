Barrowdeep_MapScripts::
# 2 "data/maps/Barrowdeep/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Barrowdeep_OnTransition
	.byte 0


Barrowdeep_OnTransition::
# 7 "data/maps/Barrowdeep/scripts.pory"
	goto_if_set FLAG_HIDE_BARROWDEEP_CONSERVATORY_NPCS, Barrowdeep_OnTransition_2
Barrowdeep_OnTransition_1:
# 12 "data/maps/Barrowdeep/scripts.pory"
	compare VAR_BARROWDEEP_STATE, 1
	goto_if_eq Barrowdeep_OnTransition_5
# 20 "data/maps/Barrowdeep/scripts.pory"
	clearflag FLAG_HIDE_BARROWDEEP_CONSERVATORY_NPCS
# 21 "data/maps/Barrowdeep/scripts.pory"
	addobject LOCALID_CONSERVATORY_SCIENTIST
# 22 "data/maps/Barrowdeep/scripts.pory"
	addobject LOCALID_CONSERVATORY_RANGER
Barrowdeep_OnTransition_4:
	end

Barrowdeep_OnTransition_2:
# 9 "data/maps/Barrowdeep/scripts.pory"
	setvar VAR_BARROWDEEP_STATE, 1
	goto Barrowdeep_OnTransition_1

Barrowdeep_OnTransition_5:
# 14 "data/maps/Barrowdeep/scripts.pory"
	setflag FLAG_HIDE_BARROWDEEP_CONSERVATORY_NPCS
# 15 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_SCIENTIST
# 16 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_RANGER
	goto Barrowdeep_OnTransition_4


Barrowdeep_HikerOwen::
# 30 "data/maps/Barrowdeep/scripts.pory"
	lock
# 31 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_HIKER_OWEN, Barrowdeep_HikerOwen_TrainerPreBattle, Barrowdeep_HikerOwen_TrainerDefeated
# 36 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_HikerOwen_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 38 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_HikerCliff::
# 44 "data/maps/Barrowdeep/scripts.pory"
	lock
# 45 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_HIKER_CLIFF, Barrowdeep_HikerCliff_TrainerPreBattle, Barrowdeep_HikerCliff_TrainerDefeated
# 50 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_HikerCliff_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 51 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_CollectorMarvin::
# 57 "data/maps/Barrowdeep/scripts.pory"
	lock
# 58 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_COLLECTOR_MARVIN, Barrowdeep_CollectorMarvin_TrainerPreBattle, Barrowdeep_CollectorMarvin_TrainerDefeated
# 63 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_CollectorMarvin_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 64 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_BlackBeltDaisuke::
# 70 "data/maps/Barrowdeep/scripts.pory"
	lock
# 71 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_BLACK_BELT_DAISUKE, Barrowdeep_BlackBeltDaisuke_TrainerPreBattle, Barrowdeep_BlackBeltDaisuke_TrainerDefeated
# 76 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_BlackBeltDaisuke_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 77 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_RuinManiacEdgar::
# 83 "data/maps/Barrowdeep/scripts.pory"
	lock
# 84 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_RUIN_MANIAC_EDGAR, Barrowdeep_RuinManiacEdgar_TrainerPreBattle, Barrowdeep_RuinManiacEdgar_TrainerDefeated
# 89 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_RuinManiacEdgar_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 90 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_Conservatory_Encounter::
# 96 "data/maps/Barrowdeep/scripts.pory"
	lock
# 97 "data/maps/Barrowdeep/scripts.pory"
	setvar VAR_BARROWDEEP_STATE, 1
# 98 "data/maps/Barrowdeep/scripts.pory"
	setflag FLAG_HIDE_BARROWDEEP_CONSERVATORY_NPCS
# 100 "data/maps/Barrowdeep/scripts.pory"
	special SpawnCameraObject
# 101 "data/maps/Barrowdeep/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, Move_CameraDown
# 102 "data/maps/Barrowdeep/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 103 "data/maps/Barrowdeep/scripts.pory"
	delay 30
# 105 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_Conservatory_Encounter_Text_0, MSGBOX_AUTOCLOSE
# 110 "data/maps/Barrowdeep/scripts.pory"
	delay 30
# 111 "data/maps/Barrowdeep/scripts.pory"
	playse SE_PIN
# 112 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Common_Movement_ExclamationMark
# 113 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 114 "data/maps/Barrowdeep/scripts.pory"
	delay 30
# 116 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Common_Movement_FaceNorth
# 117 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 118 "data/maps/Barrowdeep/scripts.pory"
	delay 30
# 119 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Common_Movement_FaceNorth
# 120 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 122 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Common_Movement_WalkToPlayer
# 123 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 124 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Common_Movement_WalkToPlayer
# 125 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 127 "data/maps/Barrowdeep/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, Move_CameraUp
# 128 "data/maps/Barrowdeep/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 130 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_Conservatory_Encounter_Text_1, MSGBOX_AUTOCLOSE
# 138 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Chief_Surveyor_Leave
# 139 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 140 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_SCIENTIST
# 142 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Ranger_Move_Across
# 143 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 145 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_Conservatory_Encounter_Text_2, MSGBOX_AUTOCLOSE
# 147 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE, LOCALID_CONSERVATORY_RANGER, TRAINER_BARROWDEEP_CONSERVATORY_RANGER_KYLE, Barrowdeep_ConservatoryRangerKyle_TrainerPreBattle, Barrowdeep_ConservatoryRangerKyle_TrainerDefeated, Barrowdeep_ConservatoryRangerKyle_AfterBattle, LOCALID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	return


Barrowdeep_ConservatoryRangerKyle_AfterBattle::
# 170 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_ConservatoryRangerKyle_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 172 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Chief_Surveyor_Leave
# 173 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 175 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_RANGER
# 177 "data/maps/Barrowdeep/scripts.pory"
	special RemoveCameraObject
# 178 "data/maps/Barrowdeep/scripts.pory"
	releaseall
	end


Barrowdeep_Item_EscapeRope::
# 255 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_ESCAPE_ROPE
	return


Barrowdeep_Item_SuperPotion::
# 259 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_SUPER_POTION
	return


Barrowdeep_Item_XSpeed::
# 263 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_X_SPEED
	return


Barrowdeep_Item_RareBone::
# 267 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_RARE_BONE
	return


Barrowdeep_Item_Stardust::
# 271 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_STARDUST
	return


Barrowdeep_Item_Charcoal::
# 275 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_CHARCOAL
	return


# 278 "data/maps/Barrowdeep/scripts.pory"
Common_Movement_FaceNorth:
# 279 "data/maps/Barrowdeep/scripts.pory"
	face_up
# 280 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 283 "data/maps/Barrowdeep/scripts.pory"
Common_Movement_WalkToPlayer:
# 284 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 284 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 284 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 285 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 288 "data/maps/Barrowdeep/scripts.pory"
Move_CameraDown:
# 289 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 289 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 289 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 290 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 293 "data/maps/Barrowdeep/scripts.pory"
Move_CameraUp:
# 294 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 294 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 294 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 295 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 298 "data/maps/Barrowdeep/scripts.pory"
Chief_Surveyor_Leave:
# 299 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 299 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 299 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 299 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 299 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 299 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 300 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 303 "data/maps/Barrowdeep/scripts.pory"
Ranger_Move_Across:
# 304 "data/maps/Barrowdeep/scripts.pory"
	walk_left
# 305 "data/maps/Barrowdeep/scripts.pory"
	face_up
# 306 "data/maps/Barrowdeep/scripts.pory"
	step_end

Barrowdeep_Conservatory_Encounter_Text_0:
# 105 "data/maps/Barrowdeep/scripts.pory"
	.string "Ranger: The surface team reports the\n"
	.string "antenna is up and functioning properly,\l"
	.string "although Jeff got into another fist\l"
	.string "fight with a Geodude.\p"
	.string "Scientist: ...did he win?\p"
	.string "Ranger: Of course he did, we don't call\n"
	.string "him Iron Fist Jeff for nothing!\p"
	.string "Scientist: I see...\p"
	.string "Ah yes, I'm receiving signals now, we can\n"
	.string "start documenting the local wildlife\l"
	.string "for our conservation efforts.$"

Barrowdeep_Conservatory_Encounter_Text_1:
# 130 "data/maps/Barrowdeep/scripts.pory"
	.string "Scientist: What do we have here? A\n"
	.string "trainer? Here to fill your Pokédex?\l"
	.string "Despicable!\p"
	.string "We of the Conservatory use Pokémon for\n"
	.string "a pure purpose, to study and protect\l"
	.string "them from harm. People like you have no\l"
	.string "place here!\p"
	.string "{FONT_NARROW}The scientist glares at you with\n"
	.string "disapproval for a moment, before\l"
	.string "glancing down at the device in their\l"
	.string "hands.{FONT_NORMAL}\p"
	.string "Ranger?\p"
	.string "Ranger: Yes, Chief Surveyor?\p"
	.string "Chief Surveyor: Deal with this industry\n"
	.string "lackey, I have more pressing matters to\l"
	.string "attend to.\p"
	.string "Ranger: It would be my pleasure, Chief\n"
	.string "Surveyor.\p"
	.string "$"

Barrowdeep_Conservatory_Encounter_Text_2:
# 145 "data/maps/Barrowdeep/scripts.pory"
	.string "People like you shouldn't be allowed to\n"
	.string "have Pokémon! I'll take you down and\l"
	.string "then take them off your hands, for the\l"
	.string "good of the natural world!$"

Barrowdeep_ConservatoryRangerKyle_TrainerPreBattle::
# 182 "data/maps/Barrowdeep/scripts.pory"
	.string "Prepare to see what a real Pokémon\n"
	.string "trainer can do!$"

Barrowdeep_ConservatoryRangerKyle_TrainerDefeated::
# 186 "data/maps/Barrowdeep/scripts.pory"
	.string "I... I underestimated you...$"

Barrowdeep_ConservatoryRangerKyle_TrainerPostBattle::
# 190 "data/maps/Barrowdeep/scripts.pory"
	.string "BALLS! You won't be so lucky next time\n"
	.string "you cross paths with the Conservatory.\l"
	.string "We'll be keeping an eye out for you from\l"
	.string "now on!$"

Barrowdeep_HikerOwen_TrainerPreBattle::
# 194 "data/maps/Barrowdeep/scripts.pory"
	.string "Welcome to the Barrowdeep young\n"
	.string "trainer! I'll make sure your visit is a\l"
	.string "short one!$"

Barrowdeep_HikerOwen_TrainerDefeated::
# 198 "data/maps/Barrowdeep/scripts.pory"
	.string "Ah. This wasn't in the script.$"

Barrowdeep_HikerOwen_TrainerPostBattle::
# 202 "data/maps/Barrowdeep/scripts.pory"
	.string "I'm an aspiring actor you see, I come\n"
	.string "here to practice my dramatic scenes!$"

Barrowdeep_HikerCliff_TrainerPreBattle::
# 206 "data/maps/Barrowdeep/scripts.pory"
	.string "Beat me in a battle and I'll tell you why\n"
	.string "it's called the Barrowdeep.$"

Barrowdeep_HikerCliff_TrainerDefeated::
# 210 "data/maps/Barrowdeep/scripts.pory"
	.string "Hahaha! I suppose I owe you an\n"
	.string "explanation!$"

Barrowdeep_HikerCliff_TrainerPostBattle::
# 214 "data/maps/Barrowdeep/scripts.pory"
	.string "This floor is merely the top level of the\n"
	.string "Barrowdeep. Legend has it that the\l"
	.string "ancient people of this land buried their\l"
	.string "dead deep within these tunnels, and\l"
	.string "left a Guardian to watch over them.$"

Barrowdeep_CollectorMarvin_TrainerPreBattle::
# 218 "data/maps/Barrowdeep/scripts.pory"
	.string "I keep seeing a flame wreathed shape\n"
	.string "lurking in the shadows, it has to be a\l"
	.string "rare Pokémon! It's mine, keep your\l"
	.string "hands off!$"

Barrowdeep_CollectorMarvin_TrainerDefeated::
# 222 "data/maps/Barrowdeep/scripts.pory"
	.string "I suppose there will be more than one...$"

Barrowdeep_CollectorMarvin_TrainerPostBattle::
# 226 "data/maps/Barrowdeep/scripts.pory"
	.string "Don't tell anyone else, but I'm fairly\n"
	.string "sure Houndour live in these tunnels.$"

Barrowdeep_BlackBeltDaisuke_TrainerPreBattle::
# 230 "data/maps/Barrowdeep/scripts.pory"
	.string "Hiyaaah! I've been hoping my training\n"
	.string "would finally be put to the test!$"

Barrowdeep_BlackBeltDaisuke_TrainerDefeated::
# 234 "data/maps/Barrowdeep/scripts.pory"
	.string "How can I have lost? You have such PUNY\n"
	.string "arms!$"

Barrowdeep_BlackBeltDaisuke_TrainerPostBattle::
# 238 "data/maps/Barrowdeep/scripts.pory"
	.string "I've been furiously walking back and\n"
	.string "forth for days, all for nothing!$"

Barrowdeep_RuinManiacEdgar_TrainerPreBattle::
# 242 "data/maps/Barrowdeep/scripts.pory"
	.string "I've heard there are ancient ruins\n"
	.string "hidden in this cave system, do you know\l"
	.string "where they are?$"

Barrowdeep_RuinManiacEdgar_TrainerDefeated::
# 246 "data/maps/Barrowdeep/scripts.pory"
	.string "I only asked a question...$"

Barrowdeep_RuinManiacEdgar_TrainerPostBattle::
# 250 "data/maps/Barrowdeep/scripts.pory"
	.string "There are some rocks that look like\n"
	.string "they could be broken, but I don't have\l"
	.string "the badge from Fernwell...$"
