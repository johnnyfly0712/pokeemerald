AbandonedShip_Corridors_1F_MapScripts::
	.byte 0

AbandonedShip_Corridors_1F_EventScript_Youngster::
	msgbox AbandonedShip_Corridors_1F_Text_IsntItFunHere, MSGBOX_NPC
	end

AbandonedShip_Corridors_1F_EventScript_Charlie::
	trainerbattle_single TRAINER_CHARLIE, AbandonedShip_Corridors_1F_Text_CharlieIntro, AbandonedShip_Corridors_1F_Text_CharlieDefeat
	msgbox AbandonedShip_Corridors_1F_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Corridors_1F_Text_CharlieIntro:
    .string "帶著游泳圈上船\n有什麼好笑的？$"

AbandonedShip_Corridors_1F_Text_CharlieDefeat:
    .string "啊，你贏了！$"

AbandonedShip_Corridors_1F_Text_CharliePostBattle:
    .string "抓著游泳圈的時候\n是很難扔精靈球的！$"

AbandonedShip_Corridors_1F_Text_IsntItFunHere:
    .string "這裡挺好玩的吧？\n我一來這裡就興奮！$"
