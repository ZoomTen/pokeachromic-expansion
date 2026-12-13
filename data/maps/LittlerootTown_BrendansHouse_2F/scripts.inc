LittlerootTown_BrendansHouse_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_BrendansHouse_2F_OnFrame
	.byte 0

LittlerootTown_BrendansHouse_2F_OnFrame:
	map_script_2 VAR_SEASHORE_STORY_STATE, 1, SeashoreCity_PlayersHouse_2F_EventScript_StartStory
	.2byte 0

SeashoreCity_PlayersHouse_2F_EventScript_StartStory:
	lockall
	special TurnOnTVScreen
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	internalmsg
	msgbox PlayersHouse_2F_Text_TheVideoEnded, MSGBOX_DEFAULT
	closemessage
	normalmsg
	adddecoration DECOR_TROPICAL_PLANT
	adddecoration DECOR_ROUND_CUSHION
	adddecoration DECOR_PIKACHU_DOLL
	clearflag FLAG_SYS_PREVENT_MAP_FADE
	fadescreenspeed FADE_FROM_BLACK, 10
	setvar VAR_SEASHORE_STORY_STATE, 2
	delay 10
	special TurnOffTVScreen
	releaseall
	end

PlayersHouse_2F_Text_TheVideoEnded:
	.string "The video ended.$"
