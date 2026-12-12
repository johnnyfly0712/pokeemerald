Route16_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route16_OnWarp
	.byte 0

Route16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route16_EventScript_RemoveSnorlax
	end

Route16_EventScript_RemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route16_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route16_OnTransitionCyclingRoad
	end

Route16_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route16_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route16_OnWarpCyclingRoad
	.2byte 0

Route16_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route16_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Route16_EventScript_SnorlaxNoPokeFlute
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route16_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle SPECIES_SNORLAX, 30
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_ROUTE_16_SNORLAX
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route16_EventScript_FoughtSnorlax
	release
	end

Route16_EventScript_DontUsePokeFlute::
	release
	end

Route16_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

Route16_EventScript_SnorlaxNoPokeFlute::
	msgbox Route16_Text_MonSprawledOutInSlumber
	release
	end

Route16_EventScript_CyclingRoadSign::
	msgbox Route16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route16_EventScript_RouteSign::
	msgbox Route16_Text_RouteSign, MSGBOX_SIGN
	end

Route16_Text_LaoIntro::
    .string "你想要幹什麼？$"

Route16_Text_LaoDefeat::
    .string "你竟敢嘲笑我！$"

Route16_Text_LaoPostBattle::
    .string "我們喜歡在這裡遊蕩。\n"
    .string "你呢？$"

Route16_Text_KojiIntro::
    .string "漂亮的自行車！\n"
    .string "交出來！$"

Route16_Text_KojiDefeat::
    .string "我暈了！$"

Route16_Text_KojiPostBattle::
    .string "剛才我啥也沒說，誰想要你的自行車！$"

Route16_Text_LukeIntro::
    .string "出來打一架吧，膽小鬼！$"

Route16_Text_LukeDefeat::
    .string "你膽子有點大啊！$"

Route16_Text_LukePostBattle::
    .string "輸掉什麼的最討厭了！\n"
    .string "趕快從我眼前消失！$"

Route16_Text_HideoIntro::
    .string "嘿，你剛才撞著我了！$"

Route16_Text_HideoDefeat::
    .string "可惡！$"

Route16_Text_HideoPostBattle::
    .string "管你看的順不順眼，\n"
    .string "我們就愛在這兒周圍轉。\p"
    .string "你可以沿著海岸從淺紅\n"
    .string "繞路去枯葉。$"

Route16_Text_CamronIntro::
    .string "我感到又餓又心煩！\n"
    .string "我需要一個出氣筒！$"

Route16_Text_CamronDefeat::
    .string "糟糕，麻煩，太頹了！$"

Route16_Text_CamronPostBattle::
    .string "要是我有了寶可夢，\n"
    .string "他們必將成為我的兇器。\p"
    .string "我會用它們\n"
    .string "把我的敵人撕爛。$"

Route16_Text_RubenIntro::
    .string "喂，朋友！\n"
    .string "來玩兒一把怎麼樣！$"

Route16_Text_RubenDefeat::
    .string "我要瘋了！$"

Route16_Text_RubenPostBattle::
    .string "我和我討厭的寶可夢通過騷擾人們\n"
    .string "來獲得快樂。\p"
    .string "它們嚇唬人可是能手，\n"
    .string "當然了，咬人也不差。$"

Route16_Text_MonSprawledOutInSlumber::
    .string "一隻寶可夢躺在那兒，\n"
    .string "睡得無比香甜。$"

Route16_Text_CyclingRoadSign::
    .string "享受斜坡吧！\n"
    .string "單車路$"

Route16_Text_RouteSign::
    .string "16號道路\n"
    .string "玉虹市-淺紅市$"

Route16_Text_JedIntro::
    .string "阿神：我們的愛是無窮無盡的。\n"
    .string "就在此向你展示吧！$"

Route16_Text_JedDefeat::
    .string "阿神：噢，不！\n"
    .string "我的愛見證了我的失敗！$"

Route16_Text_JedPostBattle::
    .string "阿神：聽著，嘉穗。\n"
    .string "別對我白花心思了。$"

Route16_Text_JedNotEnoughMons::
    .string "阿神：你眼裡只有寶可夢？\n"
    .string "你心裡沒有愛嗎？$"

Route16_Text_LeaIntro::
    .string "嘉穗：有時，過於強烈的愛\n"
    .string "使我感到害怕。$"

Route16_Text_LeaDefeat::
    .string "嘉穗：噢！儘管輸了，\n"
    .string "阿神還是看起來很帥！$"

Route16_Text_LeaPostBattle::
    .string "嘉穗：呵呵，不好意思。\n"
    .string "阿神太帥了。$"

Route16_Text_LeaNotEnoughMons::
    .string "嘉穗 哦，你沒有兩隻寶可夢\n"
    .string "和你一起？\p"
    .string "你和你的寶可夢\n"
    .string "不感到孤獨嗎？$"
