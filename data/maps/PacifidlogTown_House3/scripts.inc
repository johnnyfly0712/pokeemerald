PacifidlogTown_House3_MapScripts::
	.byte 0

PacifidlogTown_House3_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED, PacifidlogTown_House3_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_HORSEA, PacifidlogTown_House3_Text_WillingToTradeIt, PacifidlogTown_House3_EventScript_DeclineTrade, PacifidlogTown_House3_EventScript_NotRequestedMon, PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou
	setflag FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED
	release
	end

PacifidlogTown_House3_EventScript_DeclineTrade::
	msgbox PacifidlogTown_House3_Text_NotDesperateOrAnything, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_TradeCompleted::
	msgbox PacifidlogTown_House3_Text_ReallyWantedToGetBagon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_Girl::
	msgbox PacifidlogTown_House3_Text_IsThatAPokedex, MSGBOX_NPC
	end

PacifidlogTown_House3_Text_WillingToTradeIt:
    .string "看看這個{STR_VAR_2}！\p是我昨天為慶祝自己的生日\n捉到的{STR_VAR_2}！\p啊，看來你想要它！\n畢竟，它是無可估價的！\p但你如果願意用{STR_VAR_1}\n跟我換的話，我也可以考慮。$"

PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou:
    .string "呀，這個是{STR_VAR_1}？\p雖然跟{STR_VAR_2}有點像，\n但它們還是有不同之處。\p謝謝！$"

PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon:
    .string "不不不，除了真正的{STR_VAR_1}，\n我什麼都不換！$"

PacifidlogTown_House3_Text_NotDesperateOrAnything:
    .string "哦？你不想考慮一下嗎？\p也好，我也不是急著想交換的。$"

PacifidlogTown_House3_Text_ReallyWantedToGetBagon:
    .string "我知道我也能自己\n去找一隻，但是……\p我真的很想要一隻\n其他訓練家捕捉的寶貝龍……$"

PacifidlogTown_House3_Text_IsThatAPokedex:
    .string "那是寶可夢圖鑑嗎？\p你見過了很多不同的\n寶可夢了嗎？\p我要是也能像你一樣多好。$"

