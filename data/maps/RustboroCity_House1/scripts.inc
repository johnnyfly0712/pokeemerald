RustboroCity_House1_MapScripts::
	.byte 0

RustboroCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_RUSTBORO_NPC_TRADE_COMPLETED, RustboroCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_SEEDOT, RustboroCity_House1_Text_IllTradeIfYouWant, RustboroCity_House1_EventScript_DeclineTrade, RustboroCity_House1_EventScript_NotRequestedMon, RustboroCity_House1_Text_PleaseBeGoodToMyPokemon
	setflag FLAG_RUSTBORO_NPC_TRADE_COMPLETED
	release
	end

RustboroCity_House1_EventScript_DeclineTrade::
	msgbox RustboroCity_House1_Text_YouDontWantToThatsOkay, MSGBOX_DEFAULT
	release
	end

RustboroCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox RustboroCity_House1_Text_DoesntLookLikeMonToMe, MSGBOX_DEFAULT
	release
	end

RustboroCity_House1_EventScript_TradeCompleted::
	msgbox RustboroCity_House1_Text_AnyPokemonCanBeCute, MSGBOX_DEFAULT
	release
	end

RustboroCity_House1_EventScript_Hiker::
	msgbox RustboroCity_House1_Text_AllSortsOfPlaces, MSGBOX_NPC
	end

RustboroCity_House1_Text_IllTradeIfYouWant:
    .string "嗯？我的寶可夢很可愛？\n那是當然的。\p但你如果真的想要，\n我也可以考慮跟你交換。\p願意的話，我用我的{STR_VAR_2}\n跟你換{STR_VAR_1}。$"

RustboroCity_House1_Text_PleaseBeGoodToMyPokemon:
    .string "呵呵呵……\n要善待我的寶可夢啊。$"

RustboroCity_House1_Text_DoesntLookLikeMonToMe:
    .string "嗯？這看上去可\n不是{STR_VAR_1}。$"

RustboroCity_House1_Text_YouDontWantToThatsOkay:
    .string "啊，如果你不想換也不要緊，\n但你知道，我的寶可夢非常可愛……$"

RustboroCity_House1_Text_AnyPokemonCanBeCute:
    .string "如果用愛心和細心去照顧寶可夢，\n它們都會變得十分可愛。$"

RustboroCity_House1_Text_AllSortsOfPlaces:
    .string "在不同地方生活著\n不同的人和不同的寶可夢，\p我覺得很有趣，\n所以四處旅行。$"

