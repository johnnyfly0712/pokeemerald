MagmaHideout_2F_1R_MapScripts::
	.byte 0

MagmaHideout_2F_1R_EventScript_Grunt14::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_14, MagmaHideout_2F_1R_Text_Grunt14Intro, MagmaHideout_2F_1R_Text_Grunt14Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt14PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_3, MagmaHideout_2F_1R_Text_Grunt3Intro, MagmaHideout_2F_1R_Text_Grunt3Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_4, MagmaHideout_2F_1R_Text_Grunt4Intro, MagmaHideout_2F_1R_Text_Grunt4Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_5, MagmaHideout_2F_1R_Text_Grunt5Intro, MagmaHideout_2F_1R_Text_Grunt5Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_Text_Grunt14Intro:
    .string "什麼什麼什麼？\p只有熔岩隊\n才準進來！\p但你沒穿熔岩隊的\n制服……\p你很可疑！\n和我對戰吧！$"

MagmaHideout_2F_1R_Text_Grunt14Defeat:
    .string "嗚哇……\n我作為熔岩隊手下的尊嚴啊……$"

MagmaHideout_2F_1R_Text_Grunt14PostBattle:
    .string "要是你怕冷的話，\n不如加入我們熔岩隊吧。$"

MagmaHideout_2F_1R_Text_Grunt3Intro:
    .string "站住！\p你不會以為我會眼睜睜地站在這裡，\n放你大搖大擺地過去吧？$"

MagmaHideout_2F_1R_Text_Grunt3Defeat:
    .string "哇啊！\n我認輸！$"

MagmaHideout_2F_1R_Text_Grunt3PostBattle:
    .string "早知道這樣，\n還不如直接放你過去算了……$"

MagmaHideout_2F_1R_Text_Grunt4Intro:
    .string "啊！\n有入侵者！$"

MagmaHideout_2F_1R_Text_Grunt4Defeat:
    .string "哇啊啊！$"

MagmaHideout_2F_1R_Text_Grunt4PostBattle:
    .string "都已經輸了……\p我還有必要繼續在這兒\n轉圈巡邏嗎？$"

MagmaHideout_2F_1R_Text_Grunt5Intro:
    .string "哦，哦！\n有入侵者！$"

MagmaHideout_2F_1R_Text_Grunt5Defeat:
    .string "切……$"

MagmaHideout_2F_1R_Text_Grunt5PostBattle:
    .string "說實話，\n我本來就不擅長對戰……$"

