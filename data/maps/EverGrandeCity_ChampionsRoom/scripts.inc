EverGrandeCity_ChampionsRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_ChampionsRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_ChampionsRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_ChampionsRoom_OnFrame
	.byte 0

EverGrandeCity_ChampionsRoom_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	end

EverGrandeCity_ChampionsRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_ChampionsRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_ChampionsRoom_EventScript_EnterRoom
	.2byte 0

EverGrandeCity_ChampionsRoom_EventScript_EnterRoom::
	lockall
	playbgm MUS_VS_CHAMPION, FALSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, EverGrandeCity_ChampionsRoom_Movement_PlayerApproachWallace
	waitmovement LOCALID_CAMERA
	setvar VAR_TEMP_1, 1
	goto EverGrandeCity_ChampionsRoom_EventScript_Wallace
	releaseall
	end

EverGrandeCity_ChampionsRoom_Movement_PlayerApproachWallace:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_EventScript_Wallace::
	textcolor 0
	givemon SPECIES_BLASTOISE, 100, ITEM_MYSTIC_WATER
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, Common_Movement_WalkInPlaceDown
	waitmovement LOCALID_CHAMPIONS_ROOM_WALLACE
	msgbox EverGrandeCity_ChampionsRoom_Text_Mura1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHAMPIONS_ROOM_BROWN, Common_Movement_WalkInPlaceUp
	waitmovement LOCALID_CHAMPIONS_ROOM_BROWN
	msgbox EverGrandeCity_ChampionsRoom_Text_Brown1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, Common_Movement_WalkInPlaceDown
	waitmovement LOCALID_CHAMPIONS_ROOM_WALLACE
	msgbox EverGrandeCity_ChampionsRoom_Text_Mura2, MSGBOX_DEFAULT
	trainerbattle_introbattle TRAINER_MURA_STORY_BATTLE, EverGrandeCity_ChampionsRoom_Text_MuraDefeat1
	goto EverGrandeCity_ChampionsRoom_EventScript_Defeated
	end

EverGrandeCity_ChampionsRoom_EventScript_Defeated::
	playse SE_DOOR
	setmetatile 6, 1, METATILE_EliteFour_OpenDoorChampion_Frame, 0
	setmetatile 6, 2, METATILE_EliteFour_OpenDoorChampion_Opening, 0
	special DrawWholeMapView
	setflag FLAG_SYS_PREVENT_MAP_FADE
	setvar VAR_SEASHORE_STORY_STATE, 1
	applymovement LOCALID_CHAMPIONS_ROOM_BROWN, Common_Movement_WalkInPlaceUp
	waitmovement LOCALID_CHAMPIONS_ROOM_BROWN
	msgbox EverGrandeCity_ChampionsRoom_Text_PostBattle1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, Common_Movement_WalkInPlaceUp
	waitmovement LOCALID_CHAMPIONS_ROOM_WALLACE
	msgbox EverGrandeCity_ChampionsRoom_Text_PostBattle2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHAMPIONS_ROOM_BROWN, Common_Movement_WalkInPlaceUp
	waitmovement LOCALID_CHAMPIONS_ROOM_BROWN
	msgbox EverGrandeCity_ChampionsRoom_Text_PostBattle3, MSGBOX_DEFAULT
	closemessage
	fadescreenspeed FADE_TO_BLACK, 10
	warpsilent MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 6, 5
	waitstate
	releaseall
	end

EverGrandeCity_ChampionsRoom_Text_Mura1:
	.string "Mura: Didn't I tell you, Brown?\n"
	.string "That I'd be the best Trainer ever?\p"
	.string "We're down to our last Pokémon.\n"
	.string "Bring it!$"

EverGrandeCity_ChampionsRoom_Text_Brown1:
	.string "Brown: Remember how I said\n"
	.string "“I can't believe this?”\p"
	.string "I was actually just surprised your\n"
	.string "cocky attitude got you past Drake.$"

EverGrandeCity_ChampionsRoom_Text_Mura2:
	.string "Mura: What, trying to knock me\n"
	.string "down a peg?\p"
	.string "Send out your last Pokémon\n"
	.string "then, Brown. I'll show you!$"

EverGrandeCity_ChampionsRoom_Text_MuraDefeat1:
	.string "Mura: NO! DAMNIT!\n"
	.string "That wasn't fair…$"

EverGrandeCity_ChampionsRoom_Text_PostBattle1:
	.string "Brown: Sorry to say it, but I\n"
	.string "guess I'm the Champion now.$"

EverGrandeCity_ChampionsRoom_Text_PostBattle2:
	.string "Mura: You… you must have cheated!\n"
	.string "Get out of my sight, you jerk!$"

EverGrandeCity_ChampionsRoom_Text_PostBattle3:
	.string "Brown: Now now, aren't you being\n"
	.string "a bit of a sore loser?\l"
	.string "Totally saw it coming, though.$"
