MtPyre_5F_MapScripts::
	.byte 0

@ Seems like the scripts for the 4F and 5F were swapped

MtPyre_4F_EventScript_Tasha::
	trainerbattle_single TRAINER_TASHA, MtPyre_4F_Text_TashaIntro, MtPyre_4F_Text_TashaDefeat
	msgbox MtPyre_4F_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_4F_Text_TashaIntro:
    .string "我熱愛一切恐怖的事物……\n就像一種病……\p當我在此……\n我因恐懼而顫抖……$"

MtPyre_4F_Text_TashaDefeat:
    .string "我討厭失敗……$"

MtPyre_4F_Text_TashaPostBattle:
    .string "我想看看可怕的東西……\n我不能離開……\p吶……\n你不想和我一起來嗎？$"

