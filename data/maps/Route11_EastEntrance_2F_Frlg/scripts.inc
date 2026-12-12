.equ REQUIRED_CAUGHT_MONS, 30

Route11_EastEntrance_2F_Frlg_MapScripts::
	.byte 0

Route11_EastEntrance_2F_EventScript_LeftBinoculars::
	lockall
	goto_if_set FLAG_WOKE_UP_ROUTE_12_SNORLAX, Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone
	msgbox Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad
	releaseall
	end

Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone::
	msgbox Route11_EastEntrance_2F_Text_WhatABreathtakingView
	releaseall
	end

Route11_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender, MSGBOX_SIGN
	end

Route11_EastEntrance_2F_EventScript_Turner::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORINOA
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_NINA_TRADE, Route11_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Route11_EastEntrance_2F_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_NINA_TRADE
	release
	end

Route11_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

Route11_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Trade_Text_IsntMyOldMonGreat
	release
	end

Route11_EastEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_ITEMFINDER, Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	msgbox Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route11_EastEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_ITEMFINDER
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide, ITEM_ITEMFINDER
	setflag FLAG_GOT_ITEMFINDER
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder::
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_ITEMFINDER
	return

Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30::
    .string "嗨！還記得我嗎？\n"
    .string "我是大木博士的助手之一。\p"
    .string "如果你的寶可夢圖鑑已經收集了\n"
    .string "{STR_VAR_1}個寶可夢的數據， 我就會\l"
    .string "給你一個獎勵。\p"
    .string "大木博士委託我把\n"
    .string "{STR_VAR_2}給你。\p"
    .string "那麼{PLAYER}讓我問問你。\p"
    .string "你已經得到了至少\n"
    .string "{STR_VAR_1}種寶可夢了嗎？$"

Route11_EastEntrance_2F_Text_GreatHereYouGo::
    .string "太棒了！你已經收集了\n"
    .string "{STR_VAR_3}種寶可夢了！\p"
    .string "恭喜！\n"
    .string "這是獎勵，拿去吧！$"

Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide::
    .string "{PLAYER}從助手那兒\n"
    .string "得到了{STR_VAR_2}。$"

Route11_EastEntrance_2F_Text_ExplainItemfinder::
    .string "地面上有\n"
    .string "隱藏的道具。\p"
    .string "就用尋寶機器來找出\n"
    .string "在你周圍的隱藏道具吧。\p"
    .string "由於這個機器機能有限，\n"
    .string "所以它不能直接探明道具的位置。\p"
    .string "它所做的\n"
    .string "只有指向道具所在的方向。\p"
    .string "找準方向之後，\n"
    .string "偵察一下你認為可疑的地方。$"

Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad::
    .string "一架望遠鏡……\n"
    .string "我來看看……\p"
    .string "啊，一隻體形巨大的寶可夢\n"
    .string "正在路上睡覺！$"

Route11_EastEntrance_2F_Text_WhatABreathtakingView::
    .string "一架望遠鏡……\n"
    .string "我來看看……\p"
    .string "哇哦，多麼壯觀的美景！$"

Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender::
    .string "一架望遠鏡……\n"
    .string "我來看看……\p"
    .string "從華藍市\n"
    .string "再到紫苑鎮…\p"
    .string "巖山隧道也許是一個\n"
    .string "不錯的路線。$"

