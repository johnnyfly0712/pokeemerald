MysteryGiftScript_VisitingTrainer::
	setvaddress MysteryGiftScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryGiftScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerInstructions
	waitmessage
	waitbuttonpress
	release
	end

MysteryGiftScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerArrived
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftVisitingTrainerInstructions:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "由於擁有神秘卡片\n"
	.string "您可以進行調查\l"
	.string "友好商店。\p"
	.string "通過調查您可以邀請\n"
	.string "訓練家去琉璃市。\p"
	.string "……讓我給您一個\n"
	.string "調查的密碼吧：\p"
	.string "“GIVE ME\n"
	.string "AWESOME TRAINER”\p"
	.string "把這個寫在調查上併發送到\n"
	.string "無線連接系統。$"

sText_MysteryGiftVisitingTrainerArrived:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "一位訓練家已經來到\n"
	.string "琉璃市尋找您。\p"
	.string "系統您可以享受\n"
	.string "與訓練家的對戰。\p"
	.string "您可以邀請其他訓練家\n"
	.string "通過填寫密碼。\p"
	.string "試著找尋其他\n"
	.string "有用的密碼吧。$"
