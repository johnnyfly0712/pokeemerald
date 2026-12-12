VerdanturfTown_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VerdanturfTown_BattleTentCorridor_OnFrame
	.byte 0

VerdanturfTown_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor::
	lockall
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	setvar VAR_0x8006, 0
	warp MAP_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM, 6, 5
	waitstate
	releaseall
	end

VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor:
	walk_up
VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end


@ Leftover text from when this was a Contest Hall in R/S
@ Unused
VerdanturfTown_ContestHall_Text_WhichContestYouEntering:
    .string "你想要參加哪個部門？\n需要建議嗎？\p在任一部門中，例如可愛部門\n我認為裁判不僅僅\l在第一回閤中判定。\p你應該努力制定出更多方法\n來更好的培育你的寶可夢。$"

@ Unused
VerdanturfTown_ContestHall_Text_RaisedMonToBeCute:
    .string "我培育寶可夢讓它變得可愛。\p我發現你可以讓寶可夢參加\n可愛部門！\p我很高興我是用愛心來培育\n我的寶可夢。$"

@ Unused
VerdanturfTown_ContestHall_Text_MyMonRules:
    .string "我的寶可夢法則！\p它帥氣、強壯、漂亮、可愛\n並且聰明。完美！\p我不妨贏得各項\n華麗大賽。$"

@ Unused
VerdanturfTown_ContestHall_Text_NormalRankStage:
    .string "寶可夢華麗大賽\n一般級會場！$"

