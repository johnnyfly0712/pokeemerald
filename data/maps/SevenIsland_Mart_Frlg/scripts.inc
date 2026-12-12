SevenIsland_Mart_Frlg_MapScripts::
	.byte 0

SevenIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart SevenIsland_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
SevenIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

SevenIsland_Mart_EventScript_Lass::
	msgbox SevenIsland_Mart_Text_MonHavePersonalitiesOfTheirOwn, MSGBOX_NPC
	end

SevenIsland_Mart_EventScript_Hiker::
	msgbox SevenIsland_Mart_Text_PreparationsCompleteForRuins, MSGBOX_NPC
	end

SevenIsland_Mart_EventScript_Fisher::
	msgbox SevenIsland_Mart_Text_NeedToFishOnSevenIsland, MSGBOX_NPC
	end

SevenIsland_Mart_Text_MonHavePersonalitiesOfTheirOwn::
    .string "寶可夢有他們自己獨特的\n"
    .string "個性，就像人類一樣。\p"
    .string "我的皮卡丘有著急躁的性格，\n"
    .string "所以它會成長成速度型的寶可夢。$"

SevenIsland_Mart_Text_PreparationsCompleteForRuins::
    .string "好了，我已經做好\n"
    .string "充足的準備去探索遺蹟了。$"

SevenIsland_Mart_Text_NeedToFishOnSevenIsland::
    .string "我會去七之島釣魚。\p"
    .string "這樣的話我的七島釣魚\n"
    .string "之旅就結束了。\p"
    .string "不過，我要先買一些\n"
    .string "精靈球以備不時之需。$"

