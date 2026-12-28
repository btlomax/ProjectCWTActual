Barrowdeep_MapScripts::
# 2 "data/maps/Barrowdeep/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Barrowdeep_OnTransition
	.byte 0


Barrowdeep_OnTransition::
# 7 "data/maps/Barrowdeep/scripts.pory"
	goto_if_set FLAG_BARROWDEEP_CONSERVATORY_ENCOUNTER, Barrowdeep_OnTransition_2
# 14 "data/maps/Barrowdeep/scripts.pory"
	addobject LOCALID_CONSERVATORY_SCIENTIST
# 15 "data/maps/Barrowdeep/scripts.pory"
	addobject LOCALID_CONSERVATORY_RANGER
Barrowdeep_OnTransition_1:
	end

Barrowdeep_OnTransition_2:
# 9 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_SCIENTIST
# 10 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_RANGER
	goto Barrowdeep_OnTransition_1


Barrowdeep_HikerOwen::
# 23 "data/maps/Barrowdeep/scripts.pory"
	lock
# 24 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_HIKER_OWEN, Barrowdeep_HikerOwen_TrainerPreBattle, Barrowdeep_HikerOwen_TrainerDefeated
# 29 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_HikerOwen_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 31 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_HikerCliff::
# 37 "data/maps/Barrowdeep/scripts.pory"
	lock
# 38 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_HIKER_CLIFF, Barrowdeep_HikerCliff_TrainerPreBattle, Barrowdeep_HikerCliff_TrainerDefeated
# 43 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_HikerCliff_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 44 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_CollectorMarvin::
# 50 "data/maps/Barrowdeep/scripts.pory"
	lock
# 51 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_COLLECTOR_MARVIN, Barrowdeep_CollectorMarvin_TrainerPreBattle, Barrowdeep_CollectorMarvin_TrainerDefeated
# 56 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_CollectorMarvin_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 57 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_BlackBeltDaisuke::
# 63 "data/maps/Barrowdeep/scripts.pory"
	lock
# 64 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_BLACK_BELT_DAISUKE, Barrowdeep_BlackBeltDaisuke_TrainerPreBattle, Barrowdeep_BlackBeltDaisuke_TrainerDefeated
# 69 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_BlackBeltDaisuke_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 70 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_RuinManiacEdgar::
# 76 "data/maps/Barrowdeep/scripts.pory"
	lock
# 77 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle_single TRAINER_BARROWDEEP_RUIN_MANIAC_EDGAR, Barrowdeep_RuinManiacEdgar_TrainerPreBattle, Barrowdeep_RuinManiacEdgar_TrainerDefeated
# 82 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_RuinManiacEdgar_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 83 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_Conservatory_Encounter::
# 89 "data/maps/Barrowdeep/scripts.pory"
	goto_if_set FLAG_BARROWDEEP_CONSERVATORY_ENCOUNTER, Barrowdeep_Conservatory_Encounter_2
# 94 "data/maps/Barrowdeep/scripts.pory"
	lock
# 95 "data/maps/Barrowdeep/scripts.pory"
	setflag FLAG_BARROWDEEP_CONSERVATORY_ENCOUNTER
# 97 "data/maps/Barrowdeep/scripts.pory"
	special SpawnCameraObject
# 98 "data/maps/Barrowdeep/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, Move_CameraDown
# 99 "data/maps/Barrowdeep/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 100 "data/maps/Barrowdeep/scripts.pory"
	delay 30
# 102 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_Conservatory_Encounter_Text_0, MSGBOX_AUTOCLOSE
# 107 "data/maps/Barrowdeep/scripts.pory"
	delay 60
# 108 "data/maps/Barrowdeep/scripts.pory"
	playse SE_PIN
# 109 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Common_Movement_ExclamationMark
# 110 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 112 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Common_Movement_FaceNorth
# 113 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 114 "data/maps/Barrowdeep/scripts.pory"
	delay 30
# 115 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Common_Movement_FaceNorth
# 116 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 118 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Common_Movement_WalkToPlayer
# 119 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 120 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Common_Movement_WalkToPlayer
# 121 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 123 "data/maps/Barrowdeep/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, Move_CameraUp
# 124 "data/maps/Barrowdeep/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 126 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_Conservatory_Encounter_Text_1, MSGBOX_AUTOCLOSE
# 134 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_SCIENTIST, Chief_Surveyor_Leave
# 135 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_SCIENTIST
# 136 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_SCIENTIST
# 138 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Ranger_Move_Across
# 139 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 141 "data/maps/Barrowdeep/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE, LOCALID_CONSERVATORY_RANGER, TRAINER_BARROWDEEP_CONSERVATORY_RANGER_KYLE, Barrowdeep_ConservatoryRangerKyle_TrainerPreBattle, Barrowdeep_ConservatoryRangerKyle_TrainerDefeated, Barrowdeep_ConservatoryRangerKyle_AfterBattle, LOCALID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	return

Barrowdeep_Conservatory_Encounter_2:
	end


Barrowdeep_ConservatoryRangerKyle_AfterBattle::
# 164 "data/maps/Barrowdeep/scripts.pory"
	msgbox Barrowdeep_ConservatoryRangerKyle_TrainerPostBattle, MSGBOX_AUTOCLOSE
# 166 "data/maps/Barrowdeep/scripts.pory"
	applymovement LOCALID_CONSERVATORY_RANGER, Chief_Surveyor_Leave
# 167 "data/maps/Barrowdeep/scripts.pory"
	waitmovement LOCALID_CONSERVATORY_RANGER
# 169 "data/maps/Barrowdeep/scripts.pory"
	removeobject LOCALID_CONSERVATORY_RANGER
# 171 "data/maps/Barrowdeep/scripts.pory"
	release
	end


Barrowdeep_Item_EscapeRope::
# 248 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_ESCAPE_ROPE
	return


Barrowdeep_Item_SuperPotion::
# 252 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_SUPER_POTION
	return


Barrowdeep_Item_XSpeed::
# 256 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_X_SPEED
	return


Barrowdeep_Item_RareBone::
# 260 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_RARE_BONE
	return


Barrowdeep_Item_Stardust::
# 264 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_STARDUST
	return


Barrowdeep_Item_Charcoal::
# 268 "data/maps/Barrowdeep/scripts.pory"
	finditem ITEM_CHARCOAL
	return


# 271 "data/maps/Barrowdeep/scripts.pory"
Common_Movement_FaceNorth:
# 272 "data/maps/Barrowdeep/scripts.pory"
	face_up
# 273 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 276 "data/maps/Barrowdeep/scripts.pory"
Common_Movement_WalkToPlayer:
# 277 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 277 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 277 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 278 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 281 "data/maps/Barrowdeep/scripts.pory"
Move_CameraDown:
# 282 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 282 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 282 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 283 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 286 "data/maps/Barrowdeep/scripts.pory"
Move_CameraUp:
# 287 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 287 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 287 "data/maps/Barrowdeep/scripts.pory"
	walk_up
# 288 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 291 "data/maps/Barrowdeep/scripts.pory"
Chief_Surveyor_Leave:
# 292 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 292 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 292 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 292 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 292 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 292 "data/maps/Barrowdeep/scripts.pory"
	walk_down
# 293 "data/maps/Barrowdeep/scripts.pory"
	step_end

# 296 "data/maps/Barrowdeep/scripts.pory"
Ranger_Move_Across:
# 297 "data/maps/Barrowdeep/scripts.pory"
	walk_left
# 298 "data/maps/Barrowdeep/scripts.pory"
	face_up
# 299 "data/maps/Barrowdeep/scripts.pory"
	step_end

Barrowdeep_Conservatory_Encounter_Text_0:
# 102 "data/maps/Barrowdeep/scripts.pory"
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
# 126 "data/maps/Barrowdeep/scripts.pory"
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

Barrowdeep_ConservatoryRangerKyle_TrainerPreBattle::
# 175 "data/maps/Barrowdeep/scripts.pory"
	.string "Prepare to see what a real Pokémon\n"
	.string "trainer can do!$"

Barrowdeep_ConservatoryRangerKyle_TrainerDefeated::
# 179 "data/maps/Barrowdeep/scripts.pory"
	.string "I... I underestimated you...$"

Barrowdeep_ConservatoryRangerKyle_TrainerPostBattle::
# 183 "data/maps/Barrowdeep/scripts.pory"
	.string "BALLS! You won't be so lucky next time\n"
	.string "you cross paths with the Conservatory.\l"
	.string "We'll be keeping an eye out for you from\l"
	.string "now on!$"

Barrowdeep_HikerOwen_TrainerPreBattle::
# 187 "data/maps/Barrowdeep/scripts.pory"
	.string "Welcome to the Barrowdeep young\n"
	.string "trainer! I'll make sure your visit is a\l"
	.string "short one!$"

Barrowdeep_HikerOwen_TrainerDefeated::
# 191 "data/maps/Barrowdeep/scripts.pory"
	.string "Ah. This wasn't in the script.$"

Barrowdeep_HikerOwen_TrainerPostBattle::
# 195 "data/maps/Barrowdeep/scripts.pory"
	.string "I'm an aspiring actor you see, I come\n"
	.string "here to practice my dramatic scenes!$"

Barrowdeep_HikerCliff_TrainerPreBattle::
# 199 "data/maps/Barrowdeep/scripts.pory"
	.string "Beat me in a battle and I'll tell you why\n"
	.string "it's called the Barrowdeep.$"

Barrowdeep_HikerCliff_TrainerDefeated::
# 203 "data/maps/Barrowdeep/scripts.pory"
	.string "Hahaha! I suppose I owe you an\n"
	.string "explanation!$"

Barrowdeep_HikerCliff_TrainerPostBattle::
# 207 "data/maps/Barrowdeep/scripts.pory"
	.string "This floor is merely the top level of the\n"
	.string "Barrowdeep. Legend has it that the\l"
	.string "ancient people of this land buried their\l"
	.string "dead deep within these tunnels, and\l"
	.string "left a Guardian to watch over them.$"

Barrowdeep_CollectorMarvin_TrainerPreBattle::
# 211 "data/maps/Barrowdeep/scripts.pory"
	.string "I keep seeing a flame wreathed shape\n"
	.string "lurking in the shadows, it has to be a\l"
	.string "rare Pokémon! It's mine, keep your\l"
	.string "hands off!$"

Barrowdeep_CollectorMarvin_TrainerDefeated::
# 215 "data/maps/Barrowdeep/scripts.pory"
	.string "I suppose there will be more than one...$"

Barrowdeep_CollectorMarvin_TrainerPostBattle::
# 219 "data/maps/Barrowdeep/scripts.pory"
	.string "Don't tell anyone else, but I'm fairly\n"
	.string "sure Houndour live in these tunnels.$"

Barrowdeep_BlackBeltDaisuke_TrainerPreBattle::
# 223 "data/maps/Barrowdeep/scripts.pory"
	.string "Hiyaaah! I've been hoping my training\n"
	.string "would finally be put to the test!$"

Barrowdeep_BlackBeltDaisuke_TrainerDefeated::
# 227 "data/maps/Barrowdeep/scripts.pory"
	.string "How can I have lost? You have such PUNY\n"
	.string "arms!$"

Barrowdeep_BlackBeltDaisuke_TrainerPostBattle::
# 231 "data/maps/Barrowdeep/scripts.pory"
	.string "I've been furiously walking back and\n"
	.string "forth for days, all for nothing!$"

Barrowdeep_RuinManiacEdgar_TrainerPreBattle::
# 235 "data/maps/Barrowdeep/scripts.pory"
	.string "I've heard there are ancient ruins\n"
	.string "hidden in this cave system, do you know\l"
	.string "where they are?$"

Barrowdeep_RuinManiacEdgar_TrainerDefeated::
# 239 "data/maps/Barrowdeep/scripts.pory"
	.string "I only asked a question...$"

Barrowdeep_RuinManiacEdgar_TrainerPostBattle::
# 243 "data/maps/Barrowdeep/scripts.pory"
	.string "There are some rocks that look like\n"
	.string "they could be broken, but I don't have\l"
	.string "the badge from Fernwell...$"
