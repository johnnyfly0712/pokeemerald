LavenderTown_Mart_Frlg_MapScripts::
	.byte 0

LavenderTown_Mart_EventScript_BaldingMan::
	msgbox LavenderTown_Mart_Text_SearchingForStatRaiseItems, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Rocker::
	msgbox LavenderTown_Mart_Text_DidYouBuyRevives, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Youngster::
	msgbox LavenderTown_Mart_Text_TrainerDuosCanChallengeYou, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavenderTown_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
LavenderTown_Mart_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

LavenderTown_Mart_Text_SearchingForStatRaiseItems::
    .string "我正在尋找能提升寶可夢\n"
    .string "戰鬥力的物品。\p"
    .string "那些物品能在一場戰鬥中有效。\p"
    .string "力量強化 防禦提升 速度強化 \n"
    .string "和特攻提升都是我在尋找的。\p"
    .string "你知道在哪兒能得到它們嗎？$"

LavenderTown_Mart_Text_DidYouBuyRevives::
    .string "你要買一些活力碎片嗎？\n"
    .string "這個能使瀕死的寶可夢恢復！$"

LavenderTown_Mart_Text_TrainerDuosCanChallengeYou::
    .string "有時候，會有一對訓練家\n"
    .string "同時拿出兩隻寶可夢\l"
    .string "來挑戰你。\p"
    .string "如果你遇上了，你就要\n"
    .string "拿出兩隻寶可夢來戰鬥。$"

LavenderTown_Mart_Text_SoldNuggetFromMountainsFor5000::
	.string "この　あいだ　やまおくで\n"
	.string "きんのたまを　ひろい　ましてね！\p"
	.string "つかえない　しなもの　ですが\n"
	.string "うったら　なんと　5000¥でした$"
