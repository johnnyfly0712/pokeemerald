CeruleanCity_Mart_Frlg_MapScripts::
	.byte 0

CeruleanCity_Mart_EventScript_Youngster::
	msgbox CeruleanCity_Mart_Text_RepelWorksOnWeakMons, MSGBOX_NPC
	end

CeruleanCity_Mart_EventScript_Woman::
	msgbox CeruleanCity_Mart_Text_DoYouKnowAboutRareCandy, MSGBOX_NPC
	end

CeruleanCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeruleanCity_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
CeruleanCity_Mart_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

CeruleanCity_Mart_Text_RepelWorksOnWeakMons::
    .string "除蟲噴霧不僅使蟲屬性的無法接近，\n"
    .string "還會作用於弱小的寶可夢。\p"
    .string "把你最強的寶可夢放在\n"
    .string "寶可夢列表的最左邊。\p"
    .string "如果你的第一隻寶可夢很強。\n"
    .string "除蟲噴霧的作用就會更明顯。$"

CeruleanCity_Mart_Text_DoYouKnowAboutRareCandy::
    .string "你知道神奇糖果嗎？\n"
    .string "在商店沒有賣的。\p"
    .string "它能迅速的提高寶可夢的實力。$"

