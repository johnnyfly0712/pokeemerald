SSAnne_2F_Room4_Frlg_MapScripts::
	.byte 0

SSAnne_2F_Room4_EventScript_Lamar::
	trainerbattle_single TRAINER_GENTLEMAN_LAMAR, SSAnne_2F_Room4_Text_LamarIntro, SSAnne_2F_Room4_Text_LamarDefeat
	msgbox SSAnne_2F_Room4_Text_LamarPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_2F_Room4_EventScript_Dawn::
	trainerbattle_single TRAINER_LASS_DAWN, SSAnne_2F_Room4_Text_DawnIntro, SSAnne_2F_Room4_Text_DawnDefeat
	msgbox SSAnne_2F_Room4_Text_DawnPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_2F_Room4_Text_LamarIntro::
    .string "你認為哪個更有價值，\n"
    .string "強大的還是罕見的寶可夢？$"

SSAnne_2F_Room4_Text_LamarDefeat::
    .string "我必須問問你！$"

SSAnne_2F_Room4_Text_LamarPostBattle::
    .string "就我個人而言，我更喜歡\n"
    .string "強大和罕見的寶可夢。$"

SSAnne_2F_Room4_Text_DawnIntro::
    .string "我該不會曾在聚會上\n"
    .string "遇到過你吧？$"

SSAnne_2F_Room4_Text_DawnDefeat::
    .string "彆著急！$"

SSAnne_2F_Room4_Text_DawnPostBattle::
    .string "哦，我非常喜歡你強大的寶可夢！\n"
    .string "哦，我為他們而嫉妒你！$"

