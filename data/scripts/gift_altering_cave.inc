MysteryGiftScript_AlteringCave::
	setvaddress MysteryGiftScript_AlteringCave
	addvar VAR_ALTERING_CAVE_WILD_SET, 1
	vgoto_if_ne VAR_ALTERING_CAVE_WILD_SET, (NUM_ALTERING_CAVE_TABLES + 1), MysteryGiftScript_AlteringCave_
	setvar VAR_ALTERING_CAVE_WILD_SET, 0
MysteryGiftScript_AlteringCave_:
	lock
	faceplayer
	vmessage sText_MysteryGiftAlteringCave
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftAlteringCave:
	.string "感謝使用\n"
	.string "神秘禮物系統。\p"
	.string "有傳言說\n"
	.string "稀有寶可夢被發現了。\p"
	.string "發現者稱其在\n"
	.string "103號道路的變化洞窟中。\p"
	.string "可能值得你去證實下這個傳言。$"
