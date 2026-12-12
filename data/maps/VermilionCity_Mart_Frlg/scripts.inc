VermilionCity_Mart_Frlg_MapScripts::
	.byte 0

VermilionCity_Mart_EventScript_CooltrainerF::
	msgbox VermilionCity_Mart_Text_MonsGoodOrBadDependingOnTrainer, MSGBOX_NPC
	end

VermilionCity_Mart_EventScript_BaldingMan::
	msgbox VermilionCity_Mart_Text_TeamRocketAreWickedPeople, MSGBOX_NPC
	end

VermilionCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VermilionCity_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
VermilionCity_Mart_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

VermilionCity_Mart_Text_TeamRocketAreWickedPeople::
	.string "有一些邪惡的人們\n"
	.string "用寶可夢從事犯罪活動。\p"
	.string "比如說，火箭隊\n"
	.string "非法交易珍貴的寶可夢。\p"
	.string "他們也遺棄那些他們認為\n"
	.string "不受歡迎的或沒用了的寶可夢。\p"
	.string "我說的就是火箭隊，\n"
	.string "他們真是一群可怕的人。$"

VermilionCity_Mart_Text_MonsGoodOrBadDependingOnTrainer::
	.string "我認為寶可夢品質是好是壞。\n"
	.string "完全取決於它的訓練家。$"

