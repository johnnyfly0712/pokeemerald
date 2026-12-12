SSAnne_Deck_Frlg_MapScripts::
	.byte 0

SSAnne_Deck_EventScript_Youngster::
	msgbox SSAnne_Deck_Text_ShipDepartingSoon, MSGBOX_NPC
	end

SSAnne_Deck_EventScript_BaldingMan::
	msgbox SSAnne_Deck_Text_FeelSeasick, MSGBOX_NPC
	end

SSAnne_Deck_EventScript_Sailor::
	msgbox SSAnne_Deck_Text_ScrubbingDecksHardWork, MSGBOX_NPC
	end

SSAnne_Deck_EventScript_Edmond::
	trainerbattle_single TRAINER_SAILOR_EDMOND, SSAnne_Deck_Text_EdmondIntro, SSAnne_Deck_Text_EdmondDefeat
	msgbox SSAnne_Deck_Text_EdmondPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_Deck_EventScript_Trevor::
	trainerbattle_single TRAINER_SAILOR_TREVOR, SSAnne_Deck_Text_TrevorIntro, SSAnne_Deck_Text_TrevorDefeat
	msgbox SSAnne_Deck_Text_TrevorPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_Deck_Text_ShipDepartingSoon::
	.string "派對結束了。\n"
	.string "船很快就要離港了。$"

SSAnne_Deck_Text_ScrubbingDecksHardWork::
	.string "喔！\n"
	.string "洗甲板真是辛苦活！$"

SSAnne_Deck_Text_FeelSeasick::
	.string "呃……我不舒服……\p"
	.string "我暈船，所以我出來\n"
	.string "呼吸點新鮮空氣……$"

SSAnne_Deck_Text_EdmondIntro::
	.string "嗨，朋友！\p"
	.string "我們來跳支舞吧！$"

SSAnne_Deck_Text_EdmondDefeat::
    .string "你給我留下了深刻的印象！$"

SSAnne_Deck_Text_EdmondPostBattle::
	.string "你認為這個世界上\n"
	.string "一共有多少種寶可夢？$"

SSAnne_Deck_Text_TrevorIntro::
	.string "喂，你！\n"
	.string "你暈船嗎？$"

SSAnne_Deck_Text_TrevorDefeat::
	.string "我只是一時大意！$"

SSAnne_Deck_Text_TrevorPostBattle::
	.string "我老爸說一共有100種寶可夢。\n"
	.string "我感覺應該不止這麼多。$"

