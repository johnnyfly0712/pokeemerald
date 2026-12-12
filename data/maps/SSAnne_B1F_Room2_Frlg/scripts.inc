SSAnne_B1F_Room2_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room2_EventScript_Huey::
	trainerbattle_single TRAINER_SAILOR_HUEY, SSAnne_B1F_Room2_Text_HueyIntro, SSAnne_B1F_Room2_Text_HueyDefeat
	msgbox SSAnne_B1F_Room2_Text_HueyPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room2_Text_HueyIntro::
    .string "即使我們水手也是有寶可夢！$"

SSAnne_B1F_Room2_Text_HueyDefeat::
    .string "不錯，你還不賴。$"

SSAnne_B1F_Room2_Text_HueyPostBattle::
    .string "我們的寶可夢都是在\n"
    .string "出海時收服的。$"

