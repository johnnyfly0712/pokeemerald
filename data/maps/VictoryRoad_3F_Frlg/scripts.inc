VictoryRoad_3F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VictoryRoad_3F_OnLoad
	.byte 0

VictoryRoad_3F_OnLoad::
	call_if_ne VAR_MAP_SCENE_VICTORY_ROAD_3F, 100, VictoryRoad_3F_EventScript_SetRockBarrier
	end

VictoryRoad_3F_EventScript_SetRockBarrier::
	setmetatile 12, 12, METATILE_Cave_RockBarrier_Top, 1
	setmetatile 12, 13, METATILE_Cave_RockBarrier_Bottom, 1
	return

VictoryRoad_3F_EventScript_FloorSwitch::
	lockall
	goto_if_eq VAR_MAP_SCENE_VICTORY_ROAD_3F, 100, VictoryRoad_3F_EventScript_FloorSwitchAlreadyPressed
	setmetatile 12, 12, METATILE_Cave_Floor_Ledge_Top, 0
	setmetatile 12, 13, METATILE_Cave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_VICTORY_ROAD_3F_BOULDER1
	copyobjectxytoperm LOCALID_VICTORY_ROAD_3F_BOULDER2
	setvar VAR_MAP_SCENE_VICTORY_ROAD_3F, 100
	releaseall
	end

VictoryRoad_3F_EventScript_FloorSwitchAlreadyPressed::
	releaseall
	end

VictoryRoad_3F_EventScript_George::
	trainerbattle_single TRAINER_COOLTRAINER_GEORGE, VictoryRoad_3F_Text_GeorgeIntro, VictoryRoad_3F_Text_GeorgeDefeat
	msgbox VictoryRoad_3F_Text_GeorgePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Colby::
	trainerbattle_single TRAINER_COOLTRAINER_COLBY, VictoryRoad_3F_Text_ColbyIntro, VictoryRoad_3F_Text_ColbyDefeat
	msgbox VictoryRoad_3F_Text_ColbyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Caroline::
	trainerbattle_single TRAINER_COOLTRAINER_CAROLINE, VictoryRoad_3F_Text_CarolineIntro, VictoryRoad_3F_Text_CarolineDefeat
	msgbox VictoryRoad_3F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Alexa::
	trainerbattle_single TRAINER_COOLTRAINER_ALEXA, VictoryRoad_3F_Text_AlexaIntro, VictoryRoad_3F_Text_AlexaDefeat
	msgbox VictoryRoad_3F_Text_AlexaPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Ray::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, VictoryRoad_3F_Text_RayIntro, VictoryRoad_3F_Text_RayDefeat, VictoryRoad_3F_Text_RayNotEnoughMons
	msgbox VictoryRoad_3F_Text_RayPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Tyra::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, VictoryRoad_3F_Text_TyraIntro, VictoryRoad_3F_Text_TyraDefeat, VictoryRoad_3F_Text_TyraNotEnoughMons
	msgbox VictoryRoad_3F_Text_TyraPostBattle, MSGBOX_AUTOCLOSE
	end

Text_DoubleEdgeTeach::
    .string "你應該為自己感到驕傲，\n"
    .string "你已經在這條冠軍之路上\l"
    .string "勇敢的殺出了屬於自己的路。\p"
    .string "作為對你成績的認可\n"
    .string "我會教你捨身衝撞。\p"
    .string "你想要我教你學這個技能嗎？$"

Text_DoubleEdgeDeclined::
    .string "我隨時都能教你這個技能的。$"

Text_DoubleEdgeWhichMon::
    .string "我要教哪個寶可夢\n"
    .string "捨身衝撞$"

Text_DoubleEdgeTaught::
    .string "保持那股動力，\n"
    .string "去參加寶可夢聯盟吧！\p"
    .string "去會會他們\n"
    .string "並將他們通通擊敗吧！$"

VictoryRoad_3F_Text_GeorgeIntro::
    .string "我聽說關於一個神童的傳聞。$"

VictoryRoad_3F_Text_GeorgeDefeat::
    .string "傳聞是真的！$"

VictoryRoad_3F_Text_GeorgePostBattle::
    .string "莫非，就是你擊敗了\n"
    .string "火箭隊的坂木嗎？$"

VictoryRoad_3F_Text_AlexaIntro::
    .string "訓練家的人生就是\n"
    .string "去尋找更強的對手。$"

VictoryRoad_3F_Text_AlexaDefeat::
    .string "啊！\n"
    .string "這麼強！$"

VictoryRoad_3F_Text_AlexaPostBattle::
    .string "在艱難的戰鬥中，\n"
    .string "你會變得更強。$"

VictoryRoad_3F_Text_CarolineIntro::
    .string "我會讓你看看你到底\n"
    .string "有多強……還是多弱！$"

VictoryRoad_3F_Text_CarolineDefeat::
    .string "我很氣憤！$"

VictoryRoad_3F_Text_CarolinePostBattle::
    .string "你只不過證明了我有多強……$"

VictoryRoad_3F_Text_ColbyIntro::
    .string "只有被選中的人可以通過這裡！$"

VictoryRoad_3F_Text_ColbyDefeat::
    .string "我不相信！$"

VictoryRoad_3F_Text_ColbyPostBattle::
    .string "這裡所有的訓練家都以\n"
    .string "寶可夢聯盟為目標。\p"
    .string "不要放鬆警惕。$"

VictoryRoad_3F_Text_RayIntro::
    .string "阿新：我們倆在一起會更強大！$"

VictoryRoad_3F_Text_RayDefeat::
    .string "阿新：真可笑！\n"
    .string "這是不可能的！$"

VictoryRoad_3F_Text_RayPostBattle::
    .string "阿新：你打敗了我們。\n"
    .string "強大的人總是難以捉摸……$"

VictoryRoad_3F_Text_RayNotEnoughMons::
    .string "阿新：我們倆一起著向冠軍努力。\p"
    .string "請你帶上兩隻寶可夢\n"
    .string "來跟我們戰鬥。$"

VictoryRoad_3F_Text_TyraIntro::
    .string "佳代：我們正試著一起\n"
    .string "變成冠軍。$"

VictoryRoad_3F_Text_TyraDefeat::
    .string "佳代：哦，但是……$"

VictoryRoad_3F_Text_TyraPostBattle::
    .string "佳代：你教會了我，\n"
    .string "實力有無數種形式和形態。$"

VictoryRoad_3F_Text_TyraNotEnoughMons::
    .string "佳代：如果你只有一隻寶可夢，\n"
    .string "就不能和我們戰鬥。$"

