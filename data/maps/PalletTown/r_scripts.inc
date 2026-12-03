.equ LOCALID_PROF_OAK,        4
.equ LOCALID_BULBASAUR_BALL,  5
.equ LOCALID_SQUIRTLE_BALL,   6
.equ LOCALID_CHARMANDER_BALL, 7
.equ LOCALID_RIVAL,           8
.equ LOCALID_POKEDEX_1,       9
.equ LOCALID_POKEDEX_2,       10

.equ PLAYER_STARTER_NUM,      VAR_TEMP_1
.equ PLAYER_STARTER_SPECIES,  VAR_TEMP_2
.equ RIVAL_STARTER_SPECIES,   VAR_TEMP_3
.equ RIVAL_STARTER_ID,        VAR_TEMP_4

.equ SHOWED_OAK_COMPLETE_DEX, FLAG_TEMP_2

PalletTown_EventScript_RivalBeatUpBeforeLeave::
	famechecker FAMECHECKER_OAK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	textcolor NPC_TEXT_COLOR_MALE
	delay 30
	playbgm MUS_ENCOUNTER_RIVAL, 0
	message PalletTown_Text_RivalOutaMyWay
	waitmessage
	delay 85
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	delay 30
	addobject LOCALID_RIVAL
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_RivalEnterLeft
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_RivalEnterRight
	delay 30
	msgbox PalletTown_Text_RivalInsultBeforeAssaultingPlayer
	closemessage
	delay 30
	releaseall
	end




PalletTown_EventScript_RivalEnterLeft::
	applymovement LOCALID_RIVAL, PalletTown_Movement_RivalEnterLeft
	waitmovement 0
	return

PalletTown_EventScript_RivalEnterRight::
	applymovement LOCALID_RIVAL, PalletTown_Movement_RivalEnterRight
	waitmovement 0
	return

PalletTown_Movement_RivalEnterLeft::
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	step_end

PalletTown_Movement_RivalEnterRight::
	walk_right
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	step_end