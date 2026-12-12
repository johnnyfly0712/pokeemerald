SilphCo_5F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_5F_OnLoad
	.byte 0

SilphCo_5F_OnLoad::
	call_if_unset FLAG_SILPH_5F_DOOR_1, EventScript_Close5FDoor1
	call_if_unset FLAG_SILPH_5F_DOOR_2, EventScript_Close5FDoor2
	call_if_unset FLAG_SILPH_5F_DOOR_3, EventScript_Close5FDoor3
	end

SilphCo_5F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_5F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_5F_Text_RocketsInUproarAboutIntruder
	release
	end

SilphCo_5F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_5F_Text_YoureOurHeroThankYou
	release
	end

SilphCo_5F_EventScript_PokemonReport1::
	msgbox SilphCo_5F_Text_PorygonFirstVRMon, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_PokemonReport2::
	msgbox SilphCo_5F_Text_Over350TechniquesConfirmed, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_PokemonReport3::
	msgbox SilphCo_5F_Text_SomeMonsEvolveWhenTraded, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_FloorSign::
	msgbox SilphCo_5F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_Beau::
	trainerbattle_single TRAINER_SCIENTIST_BEAU, SilphCo_5F_Text_BeauIntro, SilphCo_5F_Text_BeauDefeat
	msgbox SilphCo_5F_Text_BeauPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_28, SilphCo_5F_Text_Grunt1Intro, SilphCo_5F_Text_Grunt1Defeat
	msgbox SilphCo_5F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_29, SilphCo_5F_Text_Grunt2Intro, SilphCo_5F_Text_Grunt2Defeat
	msgbox SilphCo_5F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Dalton::
	trainerbattle_single TRAINER_JUGGLER_DALTON, SilphCo_5F_Text_DaltonIntro, SilphCo_5F_Text_DaltonDefeat
	msgbox SilphCo_5F_Text_DaltonPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_Text_RocketsInUproarAboutIntruder::
    .string "火箭隊有一些慌亂是因為\n"
    .string "有一些闖入者進來了。\p"
    .string "你就是那個闖入者，對吧？$"

SilphCo_5F_Text_YoureOurHeroThankYou::
    .string "火箭隊逃跑了！\n"
    .string "你是我們的英雄！謝謝！$"

SilphCo_5F_Text_Grunt1Intro::
    .string "我聽說有一個孩子\n"
    .string "在周圍徘徊。$"

SilphCo_5F_Text_Grunt1Defeat::
    .string "隆隆！$"

SilphCo_5F_Text_Grunt1PostBattle::
    .string "和火箭隊戰鬥可不是\n"
    .string "一個明智的選擇！$"

SilphCo_5F_Text_BeauIntro::
    .string "我們在這一層研究\n"
    .string "關於精靈球的技術。$"

SilphCo_5F_Text_BeauDefeat::
    .string "啊！\n"
    .string "哎喲！$"

SilphCo_5F_Text_BeauPostBattle::
    .string "我們正在研究可以抓住任何\n"
    .string "寶可夢的超級精靈球。$"

SilphCo_5F_Text_DaltonIntro::
    .string "怎麼回事？\p"
    .string "孩子不應該來這裡的！$"

SilphCo_5F_Text_DaltonDefeat::
    .string "哦，天哪！$"

SilphCo_5F_Text_DaltonPostBattle::
    .string "你只不過剛到5F而已。\n"
    .string "要見我們的老大，還要走很長的一段路！$"

SilphCo_5F_Text_Grunt2Intro::
    .string "在火箭隊面前放尊重些！$"

SilphCo_5F_Text_Grunt2Defeat::
    .string "咳……\n"
    .string "咳……$"

SilphCo_5F_Text_Grunt2PostBattle::
    .string "那倒提醒了我。\p"
    .string "瓦斯彈進化成了雙彈瓦斯！$"

SilphCo_5F_Text_PorygonFirstVRMon::
    .string "這是一份寶可夢研究報告！\p"
    .string "寶可夢實驗室創造了多邊獸，\n"
    .string "第一個虛擬現實的寶可夢。$"

SilphCo_5F_Text_Over350TechniquesConfirmed::
    .string "這是一份寶可夢研究報告！\p"
    .string "已證實存在350個寶可夢\n"
    .string "的技能。$"

SilphCo_5F_Text_SomeMonsEvolveWhenTraded::
    .string "這是一份寶可夢研究報告！\p"
    .string "有些寶可夢已經被確認\n"
    .string "在他們被交換時會進化。$"

SilphCo_5F_Text_FloorSign::
    .string "西爾佛公司總部\n"
    .string "5層$"

SilphCo_5F_Text_RocketBossLookingForStrongMons::
    .string "那些混蛋佔領了\n"
    .string "我們的大廈……\p"
    .string "他們的頭目說他一直\n"
    .string "在尋找強大的寶可夢。\p"
    .string "我希望我們的總裁能\n"
    .string "不遇上這些麻煩……$"
