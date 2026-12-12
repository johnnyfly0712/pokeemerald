RocketHideout_B3F_Frlg_MapScripts::
	.byte 0

RocketHideout_B3F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_14, RocketHideout_B3F_Text_Grunt1Intro, RocketHideout_B3F_Text_Grunt1Defeat
	msgbox RocketHideout_B3F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_15, RocketHideout_B3F_Text_Grunt2Intro, RocketHideout_B3F_Text_Grunt2Defeat
	msgbox RocketHideout_B3F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_Text_Grunt1Intro::
    .string "你給我站住，不許插手火箭隊的\n"
    .string "事不然的話……！$"

RocketHideout_B3F_Text_Grunt1Defeat::
    .string "啊！\n"
    .string "被做掉了！$"

RocketHideout_B3F_Text_Grunt1PostBattle::
    .string "西爾佛觀測鏡？\n"
    .string "哦，那個老大偷走的機器啊。\p"
    .string "它應該就在附近。$"

RocketHideout_B3F_Text_Grunt2Intro::
    .string "我們得到了樓上的情報，\n"
    .string "就知道你會來這裡！$"

RocketHideout_B3F_Text_Grunt2Defeat::
    .string "什麼？\n"
    .string "我輸了？不！！！$"

RocketHideout_B3F_Text_Grunt2PostBattle::
    .string "想進去就進去吧！\p"
    .string "但是沒有電梯的鑰匙的話，\n"
    .string "你就無法操作電梯。$"

