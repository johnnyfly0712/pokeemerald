MysteryGiftScript_MysticTicket::
	setvaddress MysteryGiftScript_MysticTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_MYSTIC_TICKET, MysticTicket_Obtained
	vgoto_if_set FLAG_CAUGHT_LUGIA, MysticTicket_Obtained
	vgoto_if_set FLAG_CAUGHT_HO_OH, MysticTicket_Obtained
	checkitem ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, MysticTicket_Obtained
	vmessage sText_MysticTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, MysticTicket_NoBagSpace
	giveitem ITEM_MYSTIC_TICKET
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	setflag FLAG_RECEIVED_MYSTIC_TICKET
	vmessage sText_MysticTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_NoBagSpace:
	vmessage sText_MysticTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_Obtained:
	vmessage sText_MysticTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysticTicketForYou:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "你一定是{PLAYER}。\n"
	.string "這是給你的票。$"

sText_MysticTicketUseAtPort:
	.string "看起來是在\n"
	.string "水靜市港口使用的。\p"
	.string "為什麼不試一下\n"
	.string "看看它到底怎麼用？$"

sText_MysticTicketThankYou:
	.string "感謝使用\n"
	.string "神秘禮物系統。$"

sText_MysticTicketBagFull:
	.string "哦，抱歉，{PLAYER}。\n"
	.string "你的包包裡放重要物品的口袋滿了。\p"
	.string "請存一些東西到電腦\n"
	.string "然後回來拿這個吧。$"
