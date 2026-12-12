SSAnne_B1F_Room1_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room1_EventScript_Barny::
	trainerbattle_single TRAINER_FISHERMAN_BARNY, SSAnne_B1F_Room1_Text_BarnyIntro, SSAnne_B1F_Room1_Text_BarnyDefeat
	msgbox SSAnne_B1F_Room1_Text_BarnyPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room1_EventScript_Phillip::
	trainerbattle_single TRAINER_SAILOR_PHILLIP, SSAnne_B1F_Room1_Text_PhillipIntro, SSAnne_B1F_Room1_Text_PhillipDefeat
	msgbox SSAnne_B1F_Room1_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room1_Text_PhillipIntro::
    .string "夥計，如果你輸了的話就得走\n"
    .string "從甲板上跳下去！$"

SSAnne_B1F_Room1_Text_PhillipDefeat::
    .string "啊！\n"
    .string "居然被一個孩子打敗了！$"

SSAnne_B1F_Room1_Text_PhillipPostBattle::
    .string "當我們在出海時，\n"
    .string "水母寶可夢有時會漂過去。$"

SSAnne_B1F_Room1_Text_BarnyIntro::
    .string "你好，陌生人！\p"
    .string "我不知道你是來自海洋\n"
    .string "還是山林，但請停下來和我聊聊吧。\p"
    .string "我所有的寶可夢都來自大海。$"

SSAnne_B1F_Room1_Text_BarnyDefeat::
    .string "該死！\n"
    .string "讓它跑掉了！$"

SSAnne_B1F_Room1_Text_BarnyPostBattle::
    .string "我本來也打算讓你\n"
    .string "當我的助手！$"

