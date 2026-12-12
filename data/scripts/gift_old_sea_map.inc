MysteryGiftScript_OldSeaMap::
	setvaddress MysteryGiftScript_OldSeaMap
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_OLD_SEA_MAP, OldSeaMap_Obtained
	vgoto_if_set FLAG_CAUGHT_MEW, OldSeaMap_Obtained
	checkitem ITEM_OLD_SEA_MAP
	vgoto_if_eq VAR_RESULT, TRUE, OldSeaMap_Obtained
	vmessage sText_MysteryGiftOldSeaMapForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_OLD_SEA_MAP
	vgoto_if_eq VAR_RESULT, FALSE, OldSeaMap_NoBagSpace
	giveitem ITEM_OLD_SEA_MAP
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	vmessage sText_MysteryGiftOldSeaMapUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

OldSeaMap_NoBagSpace:
	vmessage sText_MysteryGiftOldSeaMapBagFull
	waitmessage
	waitbuttonpress
	release
	end

OldSeaMap_Obtained:
	vmessage sText_MysteryGiftOldSeaMapThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftOldSeaMapForYou:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "讓我確定下，您是{PLAYER}？\p"
	.string "我們收到這個古代航圖是給您的。$"

sText_MysteryGiftOldSeaMapUseAtPort:
	.string "這個看起來是可以在\n"
	.string "水靜市港口使用的。\p"
	.string "為什麼不試一下\n"
	.string "看看它到底是什麼？$"

sText_MysteryGiftOldSeaMapThankYou:
	.string "感謝使用神秘\n"
	.string "禮物系統。$"

sText_MysteryGiftOldSeaMapBagFull:
	.string "哦，抱歉，{PLAYER}。\n"
	.string "您的包包裡放重要物品的口袋滿了。\p"
	.string "請存一些東西到電腦\n"
	.string "然後回來拿這個吧。$"
