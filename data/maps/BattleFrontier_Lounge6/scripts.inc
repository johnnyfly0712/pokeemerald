BattleFrontier_Lounge6_MapScripts::
	.byte 0

BattleFrontier_Lounge6_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_BATTLE_FRONTIER_TRADE_DONE, BattleFrontier_Lounge6_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_MEOWTH, BattleFrontier_Lounge6_Text_WouldYouLikeToTrade, BattleFrontier_Lounge6_EventScript_DeclineTrade, BattleFrontier_Lounge6_EventScript_NotRequestedMon, BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt
	setflag FLAG_BATTLE_FRONTIER_TRADE_DONE
	release
	end

BattleFrontier_Lounge6_EventScript_DeclineTrade::
	msgbox BattleFrontier_Lounge6_Text_WellThatsFineToo, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_TradeCompleted::
	msgbox BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_Text_WouldYouLikeToTrade:
    .string "我的寶可夢是{STR_VAR_2}，\n你知道它嗎？\l它很可愛，很討人喜歡。\p我可是很自豪有這麼一隻\n能與別人交換！\p你想用{STR_VAR_1}\n換我的{STR_VAR_2}嗎？$"

BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt:
    .string "哇，太可愛了！\n謝謝！\l我保證會好好照顧它的！\p啊，你也要好好照顧\n我的{STR_VAR_2}哦！$"

BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon:
    .string "啊，抱歉！\n我只想換一隻\l{STR_VAR_1}。$"

BattleFrontier_Lounge6_Text_WellThatsFineToo:
    .string "哎，你不想換嗎？\n唉，那就算了。\l下回再說吧。$"

BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined:
    .string "嘻嘻！\n向尾喵比我想像中可愛多了！\l太高興了！$"
