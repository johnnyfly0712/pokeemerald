.equ REQUIRED_CAUGHT_MONS, 40

Route16_NorthEntrance_2F_Frlg_MapScripts::
	.byte 0

Route16_NorthEntrance_2F_EventScript_LittleBoy::
	msgbox Route16_NorthEntrance_2F_Text_OnBikeRideWithGirlfriend, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_EventScript_LittleGirl::
	msgbox Route16_NorthEntrance_2F_Text_RidingTogetherOnNewBikes, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_ItsCeladonDeptStore, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_LongPathOverWater, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE, Route16_NorthEntrance_2F_EventScript_AlreadyGotAmuletCoin
	msgbox Route16_NorthEntrance_2F_Text_GiveAmuletCoinIfCaught40, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route16_NorthEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_AMULET_COIN
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route16_NorthEntrance_2F_Text_ReceivedAmuletCoinFromAide, ITEM_AMULET_COIN
	setflag FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE
	msgbox Route16_NorthEntrance_2F_Text_ExplainAmuletCoin
	release
	end

Route16_NorthEntrance_2F_EventScript_AlreadyGotAmuletCoin::
	msgbox Route16_NorthEntrance_2F_Text_ExplainAmuletCoin
	release
	end

Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_AMULET_COIN
	return

Route16_NorthEntrance_2F_Text_OnBikeRideWithGirlfriend::
    .string "我正在和我的女友\n"
    .string "一起飆車放鬆呢！$"

Route16_NorthEntrance_2F_Text_RidingTogetherOnNewBikes::
    .string "我們將會騎著我們的\n"
    .string "新自行車一起飛駛。$"

Route16_NorthEntrance_2F_Text_ItsCeladonDeptStore::
    .string "一架望遠鏡……\n"
    .string "我來看看……\p"
    .string "那是玉虹百貨大樓！$"

Route16_NorthEntrance_2F_Text_LongPathOverWater::
    .string "一家望遠鏡……\n"
    .string "我來看看……\p"
    .string "在水上有一條\n"
    .string "通往遠方的路。$"

Route16_NorthEntrance_2F_Text_GiveAmuletCoinIfCaught40::
    .string "嗨，還記得我嗎？\n"
    .string "我是大木博士的助手之一。\p"
    .string "如果你的寶可夢圖鑑已經收集了\n"
    .string "40種數據 我就會\l"
    .string "給你獎勵。\p"
    .string "大木博士拜託我把\n"
    .string "護符金幣給你。\p"
    .string "那麼，{PLAYER}讓我來問問你。\p"
    .string "你至少已經取得了\n"
    .string "40種寶可夢了嗎？$"

Route16_NorthEntrance_2F_Text_GreatHereYouGo::
    .string "太棒了！你已經擁有了\n"
    .string "{STR_VAR_3}多種寶可夢了！\p"
    .string "恭喜！\n"
    .string "獎勵，拿去吧！$"

Route16_NorthEntrance_2F_Text_ReceivedAmuletCoinFromAide::
    .string "{PLAYER}從助手那兒得到了\n"
    .string "護符金幣。$"

Route16_NorthEntrance_2F_Text_ExplainAmuletCoin::
    .string "護符金幣是一個\n"
    .string "由寶可夢攜帶的道具。\p"
    .string "如果這隻寶可夢贏得了戰鬥，\n"
    .string "你將會得到更多錢！$"

