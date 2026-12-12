ThreeIsland_Mart_Frlg_MapScripts::
	.byte 0

ThreeIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart ThreeIsland_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
ThreeIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

ThreeIsland_Mart_EventScript_Picnicker::
	msgbox ThreeIsland_Mart_Text_TrueThatCeldadonDeptStoreBigger, MSGBOX_NPC
	end

ThreeIsland_Mart_EventScript_BugCatcher::
	msgbox ThreeIsland_Mart_Text_PeopleHealWithBerriesFromForest, MSGBOX_NPC
	end

ThreeIsland_Mart_EventScript_Youngster::
	msgbox ThreeIsland_Mart_Text_BikersWereAboutToTrashMart, MSGBOX_NPC
	end

ThreeIsland_Mart_Text_TrueThatCeldadonDeptStoreBigger::
	.string "真的假的？\p"
	.string "玉虹百貨大樓\n"
	.string "比這個商店大好幾倍？！$"

ThreeIsland_Mart_Text_PeopleHealWithBerriesFromForest::
	.string "有時我在這兒買藥。\p"
	.string "但有很多人用來自樹果森林\n"
	.string "的樹果治療寶可夢。\p"
	.string "這是因為樹果不要錢\n"
	.string "而且取之不盡，用之不竭！$"

ThreeIsland_Mart_Text_BikersWereAboutToTrashMart::
	.string "這些飆車族會弄髒\n"
	.string "這座寶可夢商店。\p"
	.string "要是他們能離開就好了！$"

