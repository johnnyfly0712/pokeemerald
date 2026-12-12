SSTidalRooms_MapScripts::
	.byte 0

SSTidalRooms_EventScript_SnatchGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_SNATCH, SSTidalRooms_EventScript_ExplainSnatch
	msgbox SSTidalRooms_Text_NotSuspiciousTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SNATCH
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_ExplainSnatch::
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_Bed::
	lockall
	msgbox SSTidalRooms_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call SSTidalRooms_EventScript_ProgessCruiseAfterBed
	releaseall
	end

SSTidalRooms_EventScript_Colton::
	trainerbattle_single TRAINER_COLTON, SSTidalRooms_Text_ColtonIntro, SSTidalRooms_Text_ColtonDefeat
	msgbox SSTidalRooms_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Micah::
	trainerbattle_single TRAINER_MICAH, SSTidalRooms_Text_MicahIntro, SSTidalRooms_Text_MicahDefeat
	msgbox SSTidalRooms_Text_MicahPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Thomas::
	trainerbattle_single TRAINER_THOMAS, SSTidalRooms_Text_ThomasIntro, SSTidalRooms_Text_ThomasDefeat
	msgbox SSTidalRooms_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Jed::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_JedIntro, SSTidalRooms_Text_JedDefeat, SSTidalRooms_Text_JedNotEnoughMons
	msgbox SSTidalRooms_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Lea::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_LeaIntro, SSTidalRooms_Text_LeaDefeat, SSTidalRooms_Text_LeaNotEnoughMons
	msgbox SSTidalRooms_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Garret::
	trainerbattle_single TRAINER_GARRET, SSTidalRooms_Text_GarretIntro, SSTidalRooms_Text_GarretDefeat
	msgbox SSTidalRooms_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Naomi::
	trainerbattle_single TRAINER_NAOMI, SSTidalRooms_Text_NaomiIntro, SSTidalRooms_Text_NaomiDefeat
	msgbox SSTidalRooms_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_Text_TakeRestOnBed:
    .string "有一張床……\n休息一下吧。$"

SSTidalRooms_Text_ColtonIntro:
    .string "我經常坐船去水靜市。\p那是因為我喜歡參加\n那裡的華麗大賽。$"

SSTidalRooms_Text_ColtonDefeat:
    .string "真是一場痛快的對戰！$"

SSTidalRooms_Text_ColtonPostBattle:
    .string "只要想想在下次的華麗大賽中能看見\n什麼樣的寶可夢，我就會興奮起來。\l真是無比期待啊！$"

SSTidalRooms_Text_MicahIntro:
    .string "你的朋友很強嗎？$"

SSTidalRooms_Text_MicahDefeat:
    .string "你的朋友確實很強。$"

SSTidalRooms_Text_MicahPostBattle:
    .string "朋友不一定非要是人類，\n對我來說，寶可夢是我的摯友！$"

SSTidalRooms_Text_ThomasIntro:
    .string "孩子……\n你敲門了嗎？$"

SSTidalRooms_Text_ThomasDefeat:
    .string "即使輸了也不可\n焦躁驚慌。$"

SSTidalRooms_Text_ThomasPostBattle:
    .string "在任何情況下都能泰然自若\n是紳士的行為準則。$"

SSTidalRooms_Text_JedIntro:
    .string "阿新：說起來真有些不好意思……\n我們會展示給你愛情的力量！$"

SSTidalRooms_Text_JedDefeat:
    .string "阿新：唉……$"

SSTidalRooms_Text_JedPostBattle:
    .string "阿新：我們愛情的力量\n頭一回沒能取勝！\l你肯定是一名很強的訓練家！$"

SSTidalRooms_Text_JedNotEnoughMons:
    .string "阿新：你只有1只寶可夢？\n這是不是也太孤單了？$"

SSTidalRooms_Text_LeaIntro:
    .string "佳穗：說起來真有些傻……\n我們會展示給你愛情的力量！$"

SSTidalRooms_Text_LeaDefeat:
    .string "佳穗：哦，完了！$"

SSTidalRooms_Text_LeaPostBattle:
    .string "佳穗：真是難以置信！\n我們愛情的力量輸了……\l你肯定是一名很強的訓練家！$"

SSTidalRooms_Text_LeaNotEnoughMons:
    .string "佳穗：我也想對戰……\n但你連2只寶可夢都沒有……$"

SSTidalRooms_Text_GarretIntro:
    .string "啊，你來的正好。\p我無聊死了，\n一塊玩玩吧。$"

SSTidalRooms_Text_GarretDefeat:
    .string "……玩夠了。$"

SSTidalRooms_Text_GarretPostBattle:
    .string "或許我應該叫爸爸\n給我弄艘快艇。\l屬於我和寶可夢的快艇！$"

SSTidalRooms_Text_NaomiIntro:
    .string "哦，你真是個可愛的訓練家。\n想來杯茶嗎？\l還是想來一場對戰？$"

SSTidalRooms_Text_NaomiDefeat:
    .string "我明白了，\n你是活躍型的。$"

SSTidalRooms_Text_NaomiPostBattle:
    .string "坐著豪華客輪周遊世界\n確實很吸引人……\p但必須承認，坐著渡輪\n周遊豐緣也別有一番風味。$"

SSTidalRooms_Text_NotSuspiciousTakeThis:
    .string "嗯……你好！\n我……我不是什麼可疑的人！\l嗯……這個給你！免費的！\p這……真的，這不是我\n搶奪來的！我絕不會幹這種事！\l這不是贓物！你放心用吧！$"

SSTidalRooms_Text_ExplainSnatch:
    .string "化為己用可以把對手或我方\n即將使用的某些招式\l搶奪過來化為己用。$"

