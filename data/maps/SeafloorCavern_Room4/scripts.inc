SeafloorCavern_Room4_MapScripts::
	.byte 0

SeafloorCavern_Room4_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_3, SeafloorCavern_Room4_Text_Grunt3Intro, SeafloorCavern_Room4_Text_Grunt3Defeat
	msgbox SeafloorCavern_Room4_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room4_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_4, SeafloorCavern_Room4_Text_Grunt4Intro, SeafloorCavern_Room4_Text_Grunt4Defeat
	msgbox SeafloorCavern_Room4_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room4_Text_Grunt3Intro:
    .string "什麼人？\n從哪兒進來的？$"

SeafloorCavern_Room4_Text_Grunt3Defeat:
    .string "輸了……$"

SeafloorCavern_Room4_Text_Grunt3PostBattle:
    .string "根本找不到出口！\p先說好——我才沒害怕！$"

SeafloorCavern_Room4_Text_Grunt4Intro:
    .string "什麼人？\n想上哪兒去？$"

SeafloorCavern_Room4_Text_Grunt4Defeat:
    .string "任務失敗！$"

SeafloorCavern_Room4_Text_Grunt4PostBattle:
    .string "我那廢物搭檔\n把地圖忘潛艇裡了！\p你說這貨有什麼用？$"

