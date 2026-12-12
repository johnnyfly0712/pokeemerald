Route1_Frlg_MapScripts::
	.byte 0

Route1_EventScript_MartClerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POTION_ON_ROUTE_1, Route1_EventScript_AlreadyGotPotion
	msgbox Route1_Text_WorkAtPokeMartTakeSample
	textcolor NPC_TEXT_COLOR_NEUTRAL
	checkitemspace ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	bufferitemname STR_VAR_2, ITEM_POTION
	playfanfare MUS_LEVEL_UP
	message gText_ObtainedTheItem
	waitmessage
	waitfanfare
	additem ITEM_POTION
	msgbox Route1_Text_PutPotionAway
	call EventScript_RestorePrevTextColor
	setflag FLAG_GOT_POTION_ON_ROUTE_1
	release
	end

Route1_EventScript_AlreadyGotPotion::
	msgbox Route1_Text_ComeSeeUsIfYouNeedPokeBalls
	release
	end

Route1_EventScript_Boy::
	msgbox Route1_Text_CanJumpFromLedges, MSGBOX_NPC
	end

Route1_EventScript_RouteSign::
	msgbox Route1_Text_RouteSign, MSGBOX_SIGN
	end

Route1_Text_WorkAtPokeMartTakeSample::
    .string "嗨！\n"
    .string "我是一家寶可夢商店的職員。\p"
    .string "寶可夢商店是可以很方便\n"
    .string "的買到各種商品的連鎖店。\p"
    .string "有空請去常青市的寶可夢商店看看。\p"
    .string "我知道，我會送你個樣品。\n"
    .string "給你！$"

Route1_Text_ComeSeeUsIfYouNeedPokeBalls::
    .string "如果你想要精靈球收服寶可夢的話，\n"
    .string "就來我們這兒看看吧。$"

Route1_Text_PutPotionAway::
    .string "{PLAYER}把傷藥放進了\n"
    .string "背包的道具口袋裡。$"

Route1_Text_CanJumpFromLedges::
    .string "看到路邊那些突起的岩石嗎？\p"
    .string "雖然有點嚇人，\n"
    .string "但是你可以直接從那裡跳下去。\p"
    .string "走那條路的話。\n"
    .string "你可以更快的回到真新鎮。$"

Route1_Text_RouteSign::
    .string "1號道路\n"
    .string "真新鎮-常青市$"

