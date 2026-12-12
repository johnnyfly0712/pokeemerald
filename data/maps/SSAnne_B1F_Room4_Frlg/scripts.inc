SSAnne_B1F_Room4_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room4_EventScript_Leonard::
	trainerbattle_single TRAINER_SAILOR_LEONARD, SSAnne_B1F_Room4_Text_LeonardIntro, SSAnne_B1F_Room4_Text_LeonardDefeat
	msgbox SSAnne_B1F_Room4_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room4_EventScript_Duncan::
	trainerbattle_single TRAINER_SAILOR_DUNCAN, SSAnne_B1F_Room4_Text_DuncanIntro, SSAnne_B1F_Room4_Text_DuncanDefeat
	msgbox SSAnne_B1F_Room4_Text_DuncanPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room4_Text_LeonardIntro::
    .string "你知道他們是怎樣\n"
    .string "評價水手的戰鬥的！$"

SSAnne_B1F_Room4_Text_LeonardDefeat::
    .string "很好！\n"
    .string "精彩的戰鬥，夥計！$"

SSAnne_B1F_Room4_Text_LeonardPostBattle::
    .string "哈哈哈！\n"
    .string "你想成為一名水手嗎，夥計？$"

SSAnne_B1F_Room4_Text_DuncanIntro::
    .string "那就來吧！\n"
    .string "賭上我身為水手的尊嚴！$"

SSAnne_B1F_Room4_Text_DuncanDefeat::
    .string "你的精神讓我沉沒了！$"

SSAnne_B1F_Room4_Text_DuncanPostBattle::
    .string "你見過枯葉市的\n"
    .string "釣魚大師了嗎？$"

