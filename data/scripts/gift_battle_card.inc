MysteryGiftScript_BattleCard::
	setvaddress MysteryGiftScript_BattleCard
	vgoto_if_set FLAG_MYSTERY_GIFT_DONE, MysteryGiftScript_BattleCardInfo
	setorcopyvar VAR_RESULT, GET_CARD_BATTLES_WON
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	vgoto_if_ne VAR_0x8008, REQUIRED_CARD_BATTLES, MysteryGiftScript_BattleCardInfo
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard_WonPrize
	waitmessage
	waitbuttonpress
	giveitem ITEM_POTION
	release
	setflag FLAG_MYSTERY_GIFT_DONE
	end

MysteryGiftScript_BattleCardInfo:
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftBattleCountCard:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "您的對戰積分卡保留著\n"
	.string "您和其他擁有相同卡的\l"
	.string "訓練家對戰錄像。\p"
	.string "尋找並和擁有與您有相同卡的訓練家\n"
	.string "進行對戰吧。\p"
	.string "您可以檢查最終排名\n"
	.string "通過閱讀新聞。\p"
	.string "請一定要試試看！$"

sText_MysteryGiftBattleCountCard_WonPrize:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "恭喜！\p"
	.string "您獲得了贏取\n"
	.string "3場對戰的獎勵！\p"
	.string "希望您再接再厲\n"
	.string "進行更多對戰。$"
