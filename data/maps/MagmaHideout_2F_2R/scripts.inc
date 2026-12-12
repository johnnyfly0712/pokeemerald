MagmaHideout_2F_2R_MapScripts::
	.byte 0

MagmaHideout_2F_2R_EventScript_Grunt15::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_15, MagmaHideout_2F_2R_Text_Grunt15Intro, MagmaHideout_2F_2R_Text_Grunt15Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt15PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_6, MagmaHideout_2F_2R_Text_Grunt6Intro, MagmaHideout_2F_2R_Text_Grunt6Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt7::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_7, MagmaHideout_2F_2R_Text_Grunt7Intro, MagmaHideout_2F_2R_Text_Grunt7Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt7PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_8, MagmaHideout_2F_2R_Text_Grunt8Intro, MagmaHideout_2F_2R_Text_Grunt8Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_Text_Grunt15Intro:
    .string "我和你無冤無仇，\n我只是奉命行事！$"

MagmaHideout_2F_2R_Text_Grunt15Defeat:
    .string "雖然我輸了，可是……$"

MagmaHideout_2F_2R_Text_Grunt15PostBattle:
    .string "我們挖掘到了難以置信的東西！\n還拿到了靛藍色寶珠！\p現在只等老大……\n哼哼哼……哈哈哈哈！$"

MagmaHideout_2F_2R_Text_Grunt6Intro:
    .string "實在受不了這熱氣。\n或許我當初該加入海洋隊……$"

MagmaHideout_2F_2R_Text_Grunt6Defeat:
    .string "看來我真的不適合\n待在熔岩隊……$"

MagmaHideout_2F_2R_Text_Grunt6PostBattle:
    .string "待在這種地方\n你不會想念大海嗎？$"

MagmaHideout_2F_2R_Text_Grunt7Intro:
    .string "在這裡有時能感覺到晃動。\p難道是火山在震動？\n還是固拉……\p哎呀！\n不，不，沒什麼！$"

MagmaHideout_2F_2R_Text_Grunt7Defeat:
    .string "你的進攻真猛烈，\n就像火山一樣！$"

MagmaHideout_2F_2R_Text_Grunt7PostBattle:
    .string "就算這次你贏了也\n改變不了什麼。\p熔岩隊的偉大目標\n馬上就要實現了！$"

MagmaHideout_2F_2R_Text_Grunt8Intro:
    .string "我們一個隊員正因弄丟了\n熔岩標誌而抓狂呢……\p等一下！\n該不會被你撿到了？$"

MagmaHideout_2F_2R_Text_Grunt8Defeat:
    .string "真是難以置信……$"

MagmaHideout_2F_2R_Text_Grunt8PostBattle:
    .string "我總感覺我們的計劃\n會以失敗告終……$"

