MossdeepCity_Mart_MapScripts::
	.byte 0

MossdeepCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MossdeepCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MossdeepCity_Mart_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	pokemartlistend

MossdeepCity_Mart_EventScript_Woman::
	msgbox MossdeepCity_Mart_Text_ReviveIsFantastic, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Boy::
	msgbox MossdeepCity_Mart_Text_MaxRepelLastsLongest, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Sailor::
	msgbox MossdeepCity_Mart_Text_NetAndDiveBallsRare, MSGBOX_NPC
	end

MossdeepCity_Mart_Text_ReviveIsFantastic:
    .string "活力碎片太神奇了！\p把它給昏厥的寶可夢的話，\n寶可夢就會醒來。\p但要小心，活力碎片並不能恢復\n招式被用掉的PP。$"

MossdeepCity_Mart_Text_MaxRepelLastsLongest:
    .string "黃金噴霧能趕走所有弱小的寶可夢。\p所有的噴霧器之中，\n它的持續時間最久。$"

MossdeepCity_Mart_Text_NetAndDiveBallsRare:
    .string "捕網球和潛水球是\n只有綠嶺市才賣的稀有精靈球。\p捕網球捉蟲屬性和\n水屬性寶可夢很有效，\p潛水球則容易捉\n海底的寶可夢。$"

