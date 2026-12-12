SilphCo_4F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_4F_OnLoad
	.byte 0

SilphCo_4F_OnLoad::
	call_if_unset FLAG_SILPH_4F_DOOR_1, EventScript_Close4FDoor1
	call_if_unset FLAG_SILPH_4F_DOOR_2, EventScript_Close4FDoor2
	end

SilphCo_4F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_4F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_4F_Text_CantYouSeeImHiding
	release
	end

SilphCo_4F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_4F_Text_TeamRocketIsGone
	release
	end

SilphCo_4F_EventScript_FloorSign::
	msgbox SilphCo_4F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_SCIENTIST_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_26, SilphCo_4F_Text_Grunt1Intro, SilphCo_4F_Text_Grunt1Defeat
	msgbox SilphCo_4F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_27, SilphCo_4F_Text_Grunt2Intro, SilphCo_4F_Text_Grunt2Defeat
	msgbox SilphCo_4F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_Text_CantYouSeeImHiding::
    .string "噓！\n"
    .string "你看不見我在躲人嗎？$"

SilphCo_4F_Text_TeamRocketIsGone::
    .string "咦？\n"
    .string "火箭隊走了嗎？$"

SilphCo_4F_Text_Grunt1Intro::
    .string "火箭隊已經控制了\n"
    .string "整個西爾佛公司！$"

SilphCo_4F_Text_Grunt1Defeat::
    .string "啊！$"

SilphCo_4F_Text_Grunt1PostBattle::
    .string "哇哈哈哈\n"
    .string "我的老大一直都想佔領這地方！$"

SilphCo_4F_Text_RodneyIntro::
    .string "我的寶可夢是我忠實的僕人。$"

SilphCo_4F_Text_RodneyDefeat::
    .string "該死！\n"
    .string "你們這些弱小的寶可夢！$"

SilphCo_4F_Text_RodneyPostBattle::
    .string "這些門都是用電子\n"
    .string "鎖鎖定的。\p"
    .string "看來需要一把卡片鑰匙來打開\n"
    .string "這些門。$"

SilphCo_4F_Text_Grunt2Intro::
    .string "發現入侵者！$"

SilphCo_4F_Text_Grunt2Defeat::
    .string "你是誰？$"

SilphCo_4F_Text_Grunt2PostBattle::
    .string "我最好去報告在11樓的老大！$"

SilphCo_4F_Text_FloorSign::
    .string "西爾佛公司總部\n"
    .string "4層$"

