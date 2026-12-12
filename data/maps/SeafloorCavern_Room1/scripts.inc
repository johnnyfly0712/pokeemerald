SeafloorCavern_Room1_MapScripts::
	.byte 0

SeafloorCavern_Room1_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_1, SeafloorCavern_Room1_Text_Grunt1Intro, SeafloorCavern_Room1_Text_Grunt1Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2, SeafloorCavern_Room1_Text_Grunt2Intro, SeafloorCavern_Room1_Text_Grunt2Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_Text_Grunt1Intro:
    .string "小鬼別在這裡礙事！\n趕緊回家去！$"

SeafloorCavern_Room1_Text_Grunt1Defeat:
    .string "我想回家了……$"

SeafloorCavern_Room1_Text_Grunt1PostBattle:
    .string "好想升職當幹部，\n那樣就能使喚小卒們了……$"

SeafloorCavern_Room1_Text_Grunt2Intro:
    .string "那潛水艇……裡面也太窄了！\n擠得真難受！$"

SeafloorCavern_Room1_Text_Grunt2Defeat:
    .string "失敗讓我更難受！$"

SeafloorCavern_Room1_Text_Grunt2PostBattle:
    .string "我們搶來的那潛水艇\n坐起來簡直折磨人！\l裡面擠得要命！$"

