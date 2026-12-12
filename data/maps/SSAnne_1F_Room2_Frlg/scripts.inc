SSAnne_1F_Room2_Frlg_MapScripts::
	.byte 0

SSAnne_1F_Room2_EventScript_Woman::
	msgbox SSAnne_1F_Room2_Text_CruisingAroundWorld, MSGBOX_NPC
	end

SSAnne_1F_Room2_EventScript_Ann::
	trainerbattle_single TRAINER_LASS_ANN, SSAnne_1F_Room2_Text_AnnIntro, SSAnne_1F_Room2_Text_AnnDefeat
	msgbox SSAnne_1F_Room2_Text_AnnPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_1F_Room2_EventScript_Tyler::
	trainerbattle_single TRAINER_YOUNGSTER_TYLER, SSAnne_1F_Room2_Text_TylerIntro, SSAnne_1F_Room2_Text_TylerDefeat
	msgbox SSAnne_1F_Room2_Text_TylerPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_1F_Room2_Text_TylerIntro::
    .string "我愛寶可夢！\n"
    .string "你呢？$"

SSAnne_1F_Room2_Text_TylerDefeat::
    .string "哇！\n"
    .string "你真棒！$"

SSAnne_1F_Room2_Text_TylerPostBattle::
    .string "聽著，聽著！\n"
    .string "讓我做你的朋友好嗎？\p"
    .string "然後我們就可以交換寶可夢，\n"
    .string "以及做各種各樣的事情。$"

SSAnne_1F_Room2_Text_AnnIntro::
    .string "我從世界各地收集到了\n"
    .string "這些寶可夢！$"

SSAnne_1F_Room2_Text_AnnDefeat::
    .string "哦，不！\n"
    .string "我可是為了它們才環遊世界！$"

SSAnne_1F_Room2_Text_AnnPostBattle::
    .string "你傷害了我可憐的寶可夢！\p"
    .string "我要求你在寶可夢中心\n"
    .string "治療他們！$"

SSAnne_1F_Room2_Text_CruisingAroundWorld::
    .string "我和我的孩子在周遊世界。$"

