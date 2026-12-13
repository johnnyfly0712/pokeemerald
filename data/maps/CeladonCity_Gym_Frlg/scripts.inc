CeladonCity_Gym_Frlg_MapScripts::
	.byte 0

CeladonCity_Gym_EventScript_Erika::
	famechecker FAMECHECKER_ERIKA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_ERIKA, CeladonCity_Gym_Text_ErikaIntro, CeladonCity_Gym_Text_ErikaDefeat, CeladonCity_Gym_EventScript_DefeatedErika, NO_MUSIC
	goto_if_unset FLAG_GOT_TM19_FROM_ERIKA, CeladonCity_Gym_EventScript_GiveTM19
	famechecker FAMECHECKER_ERIKA, 4
	msgbox CeladonCity_Gym_Text_ErikaPostBattle
	release
	end

CeladonCity_Gym_EventScript_DefeatedErika::
	famechecker FAMECHECKER_ERIKA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS
	setflag FLAG_DEFEATED_ERIKA
	setflag FLAG_KANTO_BADGE04_GET
	set_gym_trainers_frlg 4
	goto CeladonCity_Gym_EventScript_GiveTM19
	end

CeladonCity_Gym_EventScript_GiveTM19::
	msgbox CeladonCity_Gym_Text_ExplainRainbowBadgeTakeThis
	checkitemspace ITEM_TM19
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Gym_EventScript_NoRoomForTM19
	giveitem_msg CeladonCity_Gym_Text_ReceivedTM19FromErika, ITEM_TM19
	setflag FLAG_GOT_TM19_FROM_ERIKA
	msgbox CeladonCity_Gym_Text_ExplainTM19
	release
	end

CeladonCity_Gym_EventScript_NoRoomForTM19::
	msgbox CeladonCity_Gym_Text_ShouldMakeRoomForThis
	release
	end

CeladonCity_Gym_EventScript_Kay::
	trainerbattle_single TRAINER_LASS_KAY, CeladonCity_Gym_Text_KayIntro, CeladonCity_Gym_Text_KayDefeat
	msgbox CeladonCity_Gym_Text_KayPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Lisa::
	trainerbattle_single TRAINER_LASS_LISA, CeladonCity_Gym_Text_LisaIntro, CeladonCity_Gym_Text_LisaDefeat
	famechecker FAMECHECKER_ERIKA, 2
	msgbox CeladonCity_Gym_Text_LisaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Tina::
	trainerbattle_single TRAINER_PICNICKER_TINA, CeladonCity_Gym_Text_TinaIntro, CeladonCity_Gym_Text_TinaDefeat
	msgbox CeladonCity_Gym_Text_TinaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BEAUTY_BRIDGET, CeladonCity_Gym_Text_BridgetIntro, CeladonCity_Gym_Text_BridgetDefeat
	msgbox CeladonCity_Gym_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Tamia::
	trainerbattle_single TRAINER_BEAUTY_TAMIA, CeladonCity_Gym_Text_TamiaIntro, CeladonCity_Gym_Text_TamiaDefeat
	famechecker FAMECHECKER_ERIKA, 3
	msgbox CeladonCity_Gym_Text_TamiaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Lori::
	trainerbattle_single TRAINER_BEAUTY_LORI, CeladonCity_Gym_Text_LoriIntro, CeladonCity_Gym_Text_LoriDefeat
	msgbox CeladonCity_Gym_Text_LoriPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Mary::
	trainerbattle_single TRAINER_COOLTRAINER_MARY, CeladonCity_Gym_Text_MaryIntro, CeladonCity_Gym_Text_MaryDefeat
	msgbox CeladonCity_Gym_Text_MaryPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE04_GET, CeladonCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeladonCity_Gym_Text_GymStatue
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeladonCity_Gym_Text_ErikaIntro::
    .string "你好……\n"
    .string "真是個好天氣，對吧？\l"
    .string "太舒服了……\p"
    .string "……啊，親愛的……\n"
    .string "我剛才一定是睡著了，歡迎你。\p"
    .string "我是莉佳。\n"
    .string "玉虹的道館館主。\p"
    .string "我還是一名花道師。\p"
    .string "所以我的寶可夢全是草屬性的。\p"
    .string "……啊，不好意思，我沒注意到\n"
    .string "你是來挑戰我的。\p"
    .string "來吧，不過我是不會輸的。{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeladonCity_Gym_Text_ErikaDefeat::
    .string "啊！\n"
    .string "我認輸了。\l"
    .string "你真是太強了。\p"
    .string "我必須授予你彩虹徽章。$"

CeladonCity_Gym_Text_ErikaPostBattle::
    .string "你在收集寶可夢？\n"
    .string "真是一項了不起的工程啊！\p"
    .string "我從不收集不可愛的寶可夢。$"

CeladonCity_Gym_Text_ExplainRainbowBadgeTakeThis::
    .string "彩虹徽章可以讓50級以下的\n"
    .string "寶可夢聽從你的指揮。\p"
    .string "它也可以讓你的寶可夢在戰鬥中\n"
    .string "和戰鬥外都能使用怪力。\p"
    .string "也請你收下這個。$"

CeladonCity_Gym_Text_ReceivedTM19FromErika::
    .string "{PLAYER}從莉佳那裡獲得了TM19。$"

CeladonCity_Gym_Text_ExplainTM19::
    .string "TM19是終極吸取。\p"
    .string "這個技能造成傷害的一半\n"
    .string "會被你的寶可夢吸收過來回復體力。\p"
    .string "難道你不認為\n"
    .string "這是個非常棒的技能嗎？$"

CeladonCity_Gym_Text_ShouldMakeRoomForThis::
    .string "你的背包滿了。$"

CeladonCity_Gym_Text_KayIntro::
    .string "我要給你介紹一下這個道館。\p"
    .string "只有真正的淑女才被允許進入！$"

CeladonCity_Gym_Text_KayDefeat::
    .string "你太粗魯了！$"

CeladonCity_Gym_Text_KayPostBattle::
    .string "啊啊！\n"
    .string "我真希望莉佳好好教訓你一下！$"

CeladonCity_Gym_Text_BridgetIntro::
    .string "唔，你好。\n"
    .string "我正無聊呢。$"

CeladonCity_Gym_Text_BridgetDefeat::
    .string "我化的妝！$"

CeladonCity_Gym_Text_BridgetPostBattle::
    .string "草屬性寶可夢對水屬性很有優勢。\p"
    .string "它們對岩石屬性和地面屬性寶可夢\n"
    .string "也是強大的存在。$"

CeladonCity_Gym_Text_TinaIntro::
    .string "……你之前是在偷看這裡嗎？$"

CeladonCity_Gym_Text_TinaDefeat::
    .string "你讓我大開眼界！$"

CeladonCity_Gym_Text_TinaPostBattle::
    .string "啊，你是在看莉佳……\n"
    .string "不是看我……$"

CeladonCity_Gym_Text_TamiaIntro::
    .string "喂，喂！\n"
    .string "看看我的寶可夢！\p"
    .string "我喜歡草屬性。\n"
    .string "它們培育起來很容易。$"

CeladonCity_Gym_Text_TamiaDefeat::
    .string "不！$"

CeladonCity_Gym_Text_TamiaPostBattle::
    .string "我們在道館裡只使用草屬性寶可夢。\p"
    .string "至於為什麼嘛，\n"
    .string "我們也用它們來插花的！$"

CeladonCity_Gym_Text_LisaIntro::
    .string "嘿，你好！\p"
    .string "我們不歡迎蟲屬性和火屬性寶可夢！$"

CeladonCity_Gym_Text_LisaDefeat::
    .string "啊！\n"
    .string "你！$"

CeladonCity_Gym_Text_LisaPostBattle::
    .string "我們的館主莉佳很文靜，\n"
    .string "她在這一帶可非常出名。$"

CeladonCity_Gym_Text_LoriIntro::
    .string "很高興見到你。\n"
    .string "我的興趣是訓練寶可夢。$"

CeladonCity_Gym_Text_LoriDefeat::
    .string "啊！\n"
    .string "棒極了！$"

CeladonCity_Gym_Text_LoriPostBattle::
    .string "我馬上要去相親。\n"
    .string "所以必須得保持禮貌，\l"
    .string "特別是要對戰的時候。$"

CeladonCity_Gym_Text_MaryIntro::
    .string "歡迎來到玉虹道館！\p"
    .string "你最好不要\n"
    .string "小瞧了這裡的小姐們。$"

CeladonCity_Gym_Text_MaryDefeat::
    .string "啊！\n"
    .string "輸了！$"

CeladonCity_Gym_Text_MaryPostBattle::
    .string "我沒帶上我最厲害的寶可夢。\n"
    .string "下次等著瞧！$"

CeladonCity_Gym_Text_GymStatue::
    .string "玉虹寶可夢道館\n"
    .string "館主：莉佳\p"
    .string "獲勝訓練家：\n"
    .string "{RIVAL}$"

CeladonCity_Gym_Text_GymStatuePlayerWon::
    .string "玉虹寶可夢道館\n"
    .string "館主：莉佳\p"
    .string "獲勝訓練家：\n"
    .string "{RIVAL}，{PLAYER}$"

