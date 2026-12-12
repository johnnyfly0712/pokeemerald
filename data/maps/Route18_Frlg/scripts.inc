Route18_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route18_OnWarp
	.byte 0

Route18_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route18_OnTransitionCyclingRoad
	end

Route18_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route18_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route18_OnWarpCyclingRoad
	.2byte 0

Route18_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route18_EventScript_RouteSign::
	msgbox Route18_Text_RouteSign, MSGBOX_SIGN
	end

Route18_EventScript_CyclingRoadSign::
	msgbox Route18_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route18_Text_WiltonIntro::
    .string "我總是踏遍每一個草叢\n"
    .string "來尋找新的寶可夢。$"

Route18_Text_WiltonDefeat::
    .string "呃！$"

Route18_Text_WiltonPostBattle::
    .string "我希望有一輛自行車！$"

Route18_Text_RamiroIntro::
    .string "咕咕！\n"
    .string "你喜歡我學的鳥叫聲嗎？$"

Route18_Text_RamiroDefeat::
    .string "我不得不打擾你！$"

Route18_Text_RamiroPostBattle::
    .string "我在週末喜歡收集海洋的寶可夢，\n"
    .string "因為大海離我太近了。$"

Route18_Text_JacobIntro::
    .string "這是我的草地！\n"
    .string "快出去！$"

Route18_Text_JacobDefeat::
    .string "見鬼！$"

Route18_Text_JacobPostBattle::
    .string "這是我最喜歡收服\n"
    .string "寶可夢的地方。$"

Route18_Text_RouteSign::
    .string "18號道路\n"
    .string "玉虹市-淺紅市$"

Route18_Text_CyclingRoadSign::
    .string "單車路\n"
    .string "不允許步行的人進入！$"

