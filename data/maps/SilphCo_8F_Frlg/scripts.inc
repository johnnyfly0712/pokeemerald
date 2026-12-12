SilphCo_8F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_8F_OnLoad
	.byte 0

SilphCo_8F_OnLoad::
	call_if_unset FLAG_SILPH_8F_DOOR, EventScript_Close8FDoor
	end

SilphCo_8F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_8F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_8F_Text_WonderIfSilphIsFinished
	release
	end

SilphCo_8F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_8F_Text_ThanksForSavingUs
	release
	end

SilphCo_8F_EventScript_FloorSign::
	msgbox SilphCo_8F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_8F_EventScript_Parker::
	trainerbattle_single TRAINER_SCIENTIST_PARKER, SilphCo_8F_Text_ParkerIntro, SilphCo_8F_Text_ParkerDefeat
	msgbox SilphCo_8F_Text_ParkerPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_32, SilphCo_8F_Text_Grunt1Intro, SilphCo_8F_Text_Grunt1Defeat
	msgbox SilphCo_8F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_36, SilphCo_8F_Text_Grunt2Intro, SilphCo_8F_Text_Grunt2Defeat
	msgbox SilphCo_8F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_Text_WonderIfSilphIsFinished::
    .string "恐怕西爾佛已經完蛋了……$"

SilphCo_8F_Text_ThanksForSavingUs::
    .string "謝謝你救了我們！$"

SilphCo_8F_Text_Grunt1Intro::
    .string "你前進的道路到此為止$"

SilphCo_8F_Text_Grunt1Defeat::
    .string "如果你沒有足夠的勇氣的話……！$"

SilphCo_8F_Text_Grunt1PostBattle::
    .string "如果你不馬上滾回去……\n"
    .string "我要叫你好看！$"

SilphCo_8F_Text_ParkerIntro::
    .string "你給我們帶來太多的麻煩了！$"

SilphCo_8F_Text_ParkerDefeat::
    .string "嗯？\n"
    .string "我輸了？$"

SilphCo_8F_Text_ParkerPostBattle::
    .string "那麼，你有什麼對西爾佛\n"
    .string "大樓的迷宮有什麼看法？$"

SilphCo_8F_Text_Grunt2Intro::
    .string "我是火箭隊\n"
    .string "四兄弟之一！$"

SilphCo_8F_Text_Grunt2Defeat::
    .string "哇！\n"
    .string "啊，兄弟們！$"

SilphCo_8F_Text_Grunt2PostBattle::
    .string "我會把你留給我的兄弟們來對付。$"

SilphCo_8F_Text_FloorSign::
    .string "西爾佛公司總部\n"
    .string "8層$"

SilphCo_8F_Text_ToRocketBossMonsAreTools::
    .string "火箭隊的老大\n"
    .string "是一個特別殘忍的人！\p"
    .string "對他而言，寶可夢只是可以\n"
    .string "被利用的工具。\p"
    .string "如果這傢伙接管了\n"
    .string "我們的公司就完了……$"
