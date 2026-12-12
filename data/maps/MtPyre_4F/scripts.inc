MtPyre_4F_MapScripts::
	.byte 0

@ Seems like the scripts for the 4F and 5F were swapped

MtPyre_5F_EventScript_Atsushi::
	trainerbattle_single TRAINER_ATSUSHI, MtPyre_5F_Text_AtsushiIntro, MtPyre_5F_Text_AtsushiDefeat
	msgbox MtPyre_5F_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_5F_Text_AtsushiIntro:
    .string "老師……\n請看看我的進步吧！$"

MtPyre_5F_Text_AtsushiDefeat:
    .string "老師……\n請原諒我！$"

MtPyre_5F_Text_AtsushiPostBattle:
    .string "只有當我變強了，沉睡於此的\n老師才能得到真正的安眠……$"

