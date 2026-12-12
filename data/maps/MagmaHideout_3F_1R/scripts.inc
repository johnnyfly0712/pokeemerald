MagmaHideout_3F_1R_MapScripts::
	.byte 0

MagmaHideout_3F_1R_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_9, MagmaHideout_3F_1R_Text_Grunt9Intro, MagmaHideout_3F_1R_Text_Grunt9Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt9PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_16, MagmaHideout_3F_1R_Text_Grunt16Intro, MagmaHideout_3F_1R_Text_Grunt16Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt16PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_Text_Grunt9Intro:
    .string "我怎麼會被分配到\n這個崗位上？\p我的左耳快烤熟了！$"

MagmaHideout_3F_1R_Text_Grunt9Defeat:
    .string "快熱暈了……$"

MagmaHideout_3F_1R_Text_Grunt9PostBattle:
    .string "在岩漿火山裡戴著兜帽\n在你不覺得奇怪嗎？$"

MagmaHideout_3F_1R_Text_Grunt16Intro:
    .string "我們加入組織，\n為的是幫助老大實現他的雄圖偉業。\p我不管你是海洋隊的人\n還是偶爾路過的小鬼頭，\p敢礙事的傢伙\n一個都別想跑！$"

MagmaHideout_3F_1R_Text_Grunt16Defeat:
    .string "哦，不！\n真是不可輕視！$"

MagmaHideout_3F_1R_Text_Grunt16PostBattle:
    .string "聽好了——\n熔岩隊才是正確的！\p別聽海洋隊的，\n別相信他們說的鬼話！$"

