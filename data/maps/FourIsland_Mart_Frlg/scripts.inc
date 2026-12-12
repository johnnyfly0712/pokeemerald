FourIsland_Mart_Frlg_MapScripts::
	.byte 0

FourIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart FourIsland_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
FourIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

FourIsland_Mart_EventScript_Camper::
	msgbox FourIsland_Mart_Text_IcefallCaveIsFrigid, MSGBOX_NPC
	end

FourIsland_Mart_Text_LoreleiGrewUpOnThisIsland::
    .string "在這座島上\n"
    .string "有一個偉大的訓練家在這裡長大。\p"
    .string "我猜你已經知道她是誰了。\n"
    .string "沒錯，\n"
    .string "她就是四天王的科拿！\p"
    .string "當科拿還是一個小孩子的時候，\n"
    .string "我教過她寶可夢的戰鬥。$"

FourIsland_Mart_Text_IcefallCaveIsFrigid::
    .string "七島大部分位於\n"
    .string "溫帶地區。\p"
    .string "但是\n"
    .string "還有一個例外。\p"
    .string "就是凍瀑洞窟\p"
    .string "由於那裡棲息著的寶可夢的關係，\n"
    .string "那裡的氣候十分冰冷。$"

