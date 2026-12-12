FortreeCity_House1_MapScripts::
	.byte 0

FortreeCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_FORTREE_NPC_TRADE_COMPLETED, FortreeCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_PLUSLE, FortreeCity_House1_Text_YouWillTradeWontYou, FortreeCity_House1_EventScript_DeclineTrade, FortreeCity_House1_EventScript_NotRequestedMon, FortreeCity_House1_Text_MonYouTakeCare
	setflag FLAG_FORTREE_NPC_TRADE_COMPLETED
	release
	end

FortreeCity_House1_EventScript_DeclineTrade::
	msgbox FortreeCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox FortreeCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_TradeCompleted::
	msgbox FortreeCity_House1_Text_GoingToMakeVolbeatStrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_ExpertF::
	msgbox FortreeCity_House1_Text_TradingMemoriesWithOthers, MSGBOX_NPC
	end

FortreeCity_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House1_Text_YouWillTradeWontYou:
    .string "唔啊啊啊！我想要！\n我想要只{STR_VAR_1}！\l我會拼盡全力找到它的！\p……呃……被你聽到了嗎？\n被你聽到了我那發自內心的呼喊？\p既然聽見了，就用{STR_VAR_1}\n來換我的{STR_VAR_2}吧，\l好嗎？$"

FortreeCity_House1_Text_MonYouTakeCare:
    .string "哦，耶，對！\p歡迎，{STR_VAR_1}！\n你要照顧好{STR_VAR_2}！$"

FortreeCity_House1_Text_ThisIsntAMon:
    .string "呃，不，\n我想這不是{STR_VAR_1}。$"

FortreeCity_House1_Text_YouWontTradeMe:
    .string "不？你不跟我換？\n即使你看到了我的真心也不肯換？$"

FortreeCity_House1_Text_GoingToMakeVolbeatStrong:
    .string "從現在開始，我要把甜甜螢\n養得壯壯的！\p你也要善待正電拍拍啊！$"

FortreeCity_House1_Text_TradingMemoriesWithOthers:
    .string "和別人交換寶可夢……\p就像跟別人交換\n自己的記憶一樣。$"

FortreeCity_House1_Text_Zigzagoon:
    .string "蛇紋熊：咕莫莫？$"

