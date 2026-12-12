SSAnne_B1F_Room3_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room3_EventScript_Dylan::
	trainerbattle_single TRAINER_SAILOR_DYLAN, SSAnne_B1F_Room3_Text_DylanIntro, SSAnne_B1F_Room3_Text_DylanDefeat
	msgbox SSAnne_B1F_Room3_Text_DylanPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room3_Text_DylanIntro::
    .string "我喜歡像你一樣爭強好勝的孩子！$"

SSAnne_B1F_Room3_Text_DylanDefeat::
    .string "啊！\n"
    .string "我輸了！$"

SSAnne_B1F_Room3_Text_DylanPostBattle::
    .string "海洋寶可夢在深水中生活。\n"
    .string "你需要一個破釣竿來把它們釣上鉤！$"

