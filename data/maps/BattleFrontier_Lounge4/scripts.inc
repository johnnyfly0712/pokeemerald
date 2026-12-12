BattleFrontier_Lounge4_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles, MSGBOX_NPC
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring:
    .string "不知道今天會不會有關於強大訓練家\n的電視採訪？$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere:
    .string "在這兒開個飯館的話\n肯定能掙大錢吧。$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles:
    .string "呼……\p那麼緊張的對戰之後，\n我得稍微休息一下了……\p但即使是現在，我腦子裡也會\n一直設計著對戰策略。$"

