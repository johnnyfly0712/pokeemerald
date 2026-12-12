SilphCo_6F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_6F_OnLoad
	.byte 0

SilphCo_6F_OnLoad::
	call_if_unset FLAG_SILPH_6F_DOOR, EventScript_Close6FDoor
	end

SilphCo_6F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_6F_Text_TargetedSilphForOurMonProducts
	release
	end

SilphCo_6F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder
	release
	end

SilphCo_6F_EventScript_WorkerM3::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM3RocketsGone
	msgbox SilphCo_6F_Text_RocketsTookOverBuilding
	release
	end

SilphCo_6F_EventScript_WorkerM3RocketsGone::
	msgbox SilphCo_6F_Text_BetterGetBackToWork
	release
	end

SilphCo_6F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_6F_Text_HelpMePlease
	release
	end

SilphCo_6F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_6F_Text_WeGotEngaged
	release
	end

SilphCo_6F_EventScript_WorkerF1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF1RocketsGone
	msgbox SilphCo_6F_Text_ThatManIsSuchACoward
	release
	end

SilphCo_6F_EventScript_WorkerF1RocketsGone::
	msgbox SilphCo_6F_Text_NeedsMeToLookAfterHim
	release
	end

SilphCo_6F_EventScript_WorkerF2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF2RocketsGone
	msgbox SilphCo_6F_Text_RocketsTryingToConquerWorld
	release
	end

SilphCo_6F_EventScript_WorkerF2RocketsGone::
	msgbox SilphCo_6F_Text_RocketsRanAwayBecauseOfYou
	release
	end

SilphCo_6F_EventScript_FloorSign::
	msgbox SilphCo_6F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_6F_EventScript_Taylor::
	trainerbattle_single TRAINER_SCIENTIST_TAYLOR, SilphCo_6F_Text_TaylorIntro, SilphCo_6F_Text_TaylorDefeat
	msgbox SilphCo_6F_Text_TaylorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_30, SilphCo_6F_Text_Grunt1Intro, SilphCo_6F_Text_Grunt1Defeat
	msgbox SilphCo_6F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_31, SilphCo_6F_Text_Grunt2Intro, SilphCo_6F_Text_Grunt2Defeat
	msgbox SilphCo_6F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_Text_RocketsTookOverBuilding::
    .string "火箭隊闖進來\n"
    .string "佔領了這幢大廈！$"

SilphCo_6F_Text_BetterGetBackToWork::
    .string "嘛，最好回去繼續工作。$"

SilphCo_6F_Text_HelpMePlease::
    .string "哦，天哪，我的天哪。\n"
    .string "救命， 請救救我們！$"

SilphCo_6F_Text_WeGotEngaged::
    .string "我們訂婚了。\n"
    .string "呵呵！$"

SilphCo_6F_Text_ThatManIsSuchACoward::
    .string "我旁邊的那個男人……\n"
    .string "他居然是這樣的一個懦夫！$"

SilphCo_6F_Text_NeedsMeToLookAfterHim::
    .string "他很絕望，他需要\n"
    .string "像我這樣的人來照顧他。$"

SilphCo_6F_Text_RocketsTryingToConquerWorld::
    .string "火箭隊正試圖用寶可夢\n"
    .string "征服世界。$"

SilphCo_6F_Text_RocketsRanAwayBecauseOfYou::
    .string "火箭隊逃跑了，\n"
    .string "這都對虧有你！$"

SilphCo_6F_Text_TargetedSilphForOurMonProducts::
    .string "他們一定是因為寶可夢產品\n"
    .string "而盯上了我們西爾佛。$"

SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder::
    .string "等你長大了就來\n"
    .string "西爾佛來上班吧。$"

SilphCo_6F_Text_Grunt1Intro::
    .string "我是火箭隊\n"
    .string "四兄弟之一！$"

SilphCo_6F_Text_Grunt1Defeat::
    .string "真讓人火大！$"

SilphCo_6F_Text_Grunt1PostBattle::
    .string "沒關係！\n"
    .string "我的兄弟們會為我報仇的！$"

SilphCo_6F_Text_TaylorIntro::
    .string "那個可惡的總裁！\p"
    .string "該死的傢伙用船把我送\n"
    .string "到了緹斯基分部！\p"
    .string "我敢肯定這就是為什麼火箭隊\n"
    .string "追著我們不放！$"

SilphCo_6F_Text_TaylorDefeat::
    .string "該死！$"

SilphCo_6F_Text_TaylorPostBattle::
    .string "緹斯基分部？\n"
    .string "在俄羅斯語裡這是無人島的意思！$"

SilphCo_6F_Text_Grunt2Intro::
    .string "你竟敢出賣火箭隊？$"

SilphCo_6F_Text_Grunt2Defeat::
    .string "你這個叛徒！$"

SilphCo_6F_Text_Grunt2PostBattle::
    .string "如果你代表正義，那你\n"
    .string "就出賣了我們這些壞傢伙！$"

SilphCo_6F_Text_FloorSign::
    .string "西爾佛公司總部\n"
    .string "6層$"

