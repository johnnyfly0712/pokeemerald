MysteryGiftScript_AuroraTicket::
	setvaddress MysteryGiftScript_AuroraTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_AURORA_TICKET, AuroraTicket_Obtained
	vgoto_if_set FLAG_BATTLED_DEOXYS, AuroraTicket_Obtained
	checkitem ITEM_AURORA_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, AuroraTicket_Obtained
	vmessage sText_AuroraTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_AURORA_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, AuroraTicket_NoBagSpace
	giveitem ITEM_AURORA_TICKET
	setflag FLAG_ENABLE_SHIP_BIRTH_ISLAND
	setflag FLAG_RECEIVED_AURORA_TICKET
	vmessage sText_AuroraTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_NoBagSpace:
	vmessage sText_AuroraTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_Obtained:
	vmessage sText_AuroraTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_AuroraTicketForYou:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "您一定是{PLAYER}。\n"
	.string "這是給您的票。$"

sText_AuroraTicketUseAtPort:
	.string "看起來是在\n"
	.string "水靜市港口使用的。\p"
	.string "為什麼不試一下\n"
	.string "看看它到底怎麼用？$"

sText_AuroraTicketThankYou:
	.string "感謝使用\n"
	.string "神秘禮物系統。$"

sText_AuroraTicketBagFull:
	.string "哦，抱歉，{PLAYER}。\n"
	.string "您的包包裡放重要物品的口袋滿了。\p"
	.string "請存一些東西到電腦\n"
	.string "然後回來拿這個吧。$"
