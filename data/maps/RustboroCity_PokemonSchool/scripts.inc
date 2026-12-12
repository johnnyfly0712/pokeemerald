RustboroCity_PokemonSchool_MapScripts::
	.byte 0

RustboroCity_PokemonSchool_EventScript_Blackboard::
	lockall
	msgbox RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic::
	message RustboroCity_PokemonSchool_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 8, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, RustboroCity_PokemonSchool_EventScript_Poison
	case 1, RustboroCity_PokemonSchool_EventScript_Paralysis
	case 2, RustboroCity_PokemonSchool_EventScript_Sleep
	case 3, RustboroCity_PokemonSchool_EventScript_Burn
	case 4, RustboroCity_PokemonSchool_EventScript_Freeze
	case 5, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	case MULTI_B_PRESSED, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	end

RustboroCity_PokemonSchool_EventScript_Poison::
	msgbox RustboroCity_PokemonSchool_Text_ExplainPoison, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Paralysis::
	msgbox RustboroCity_PokemonSchool_Text_ExplainParalysis, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Sleep::
	msgbox RustboroCity_PokemonSchool_Text_ExplainSleep, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Burn::
	msgbox RustboroCity_PokemonSchool_Text_ExplainBurn, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Freeze::
	msgbox RustboroCity_PokemonSchool_Text_ExplainFreeze, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ExitTopicSelect::
	releaseall
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid1::
	msgbox RustboroCity_PokemonSchool_Text_TradingRightNow, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid2::
	msgbox RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_RichBoy::
	msgbox RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_Lass::
	msgbox RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_SchoolKidM::
	msgbox RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_StudentNotebook::
	msgbox RustboroCity_PokemonSchool_Text_StudentsNotes, MSGBOX_SIGN
	end

RustboroCity_PokemonSchool_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_QUICK_CLAW, RustboroCity_PokemonSchool_EventScript_GaveQuickClaw
	call_if_eq VAR_FACING, DIR_EAST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast
	call_if_eq VAR_FACING, DIR_WEST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest
	msgbox RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw, MSGBOX_DEFAULT
	giveitem ITEM_QUICK_CLAW
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	setflag FLAG_RECEIVED_QUICK_CLAW
	release
	end

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_GaveQuickClaw::
	msgbox RustboroCity_PokemonSchool_Text_ExplainQuickClaw, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	release
	end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest:
	walk_left
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_right
	step_end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast:
	walk_right
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_right
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

RustboroCity_PokemonSchool_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE, RustboroCity_PokemonSchool_EventScript_ScottWatchStudents
	goto_if_set FLAG_MET_SCOTT_RUSTBORO, RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_RUSTBORO
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready::
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge::
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottWatchStudents::
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges:
    .string "黑板上寫著可能影響\n寶可夢戰鬥的狀態變化。$"

RustboroCity_PokemonSchool_Text_ReadWhichTopic:
    .string "想讀哪一條？$"

RustboroCity_PokemonSchool_Text_ExplainPoison:
    .string "寶可夢中毒後，\n會慢慢損失體力，\p此效果在戰鬥後\n依然殘留。\p在探險中，中毒的寶可夢的體力P\n也會不斷減少。\p使用解毒藥可解毒。$"

RustboroCity_PokemonSchool_Text_ExplainParalysis:
    .string "寶可夢麻痺後，\n速度會降低，\p戰鬥中有可能\n無法使用招式。\p此效果戰鬥後依然殘留。\n使用解麻藥可治癒。$"

RustboroCity_PokemonSchool_Text_ExplainSleep:
    .string "寶可夢睡著後，\n就無法攻擊了。\p寶可夢有可能自己醒來，\n但如果戰鬥結束後\l它還在睡覺，那麼它會一直睡著。\p用解眠藥叫醒它。$"

RustboroCity_PokemonSchool_Text_ExplainBurn:
    .string "灼傷會降低攻擊，\n同時會降低傷者的體力。\p戰鬥後灼傷還會留下。\n用灼傷藥可以治癒。$"

RustboroCity_PokemonSchool_Text_ExplainFreeze:
    .string "寶可夢被冰凍後，\n它完全無法反擊，\p戰鬥後依然會保持凍結。\n用解凍藥為它解凍。$"

RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw:
    .string "對於偷懶的學生，\n我就讓他們嚐嚐我的先制之爪。\p你是不是個好學生，\n只要看看你怎麼用這件道具\l就能知道。$"

RustboroCity_PokemonSchool_Text_ExplainQuickClaw:
    .string "帶著先制之爪的寶可夢\n偶爾會提高速度\l比對手先發動攻擊。\p還有很多可以給寶可夢\n攜帶的東西，\p只是這一點就\n足夠你學很久了！$"

RustboroCity_PokemonSchool_Text_TradingRightNow:
    .string "我剛才在和朋友\n交換寶可夢。$"

RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot:
    .string "我一直想要一隻橡實果，\n現在終於有了！$"

RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems:
    .string "寶可夢可以帶一些道具，\n但它們不會使用傷藥或\l解毒藥這樣的人造道具。$"

RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself:
    .string "你知道某些寶可夢的招式\n可以使對手寶可夢混亂嗎？\p混亂的寶可夢有時\n會不知為何攻擊自己。\p但一旦它退出戰鬥，\n它就會恢復正常。$"

RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry:
    .string "帶著樹果的寶可夢\n能夠自我治療……\p許多道具都可以\n讓寶可夢攜帶……\p唉，及時記下筆記\n太難了……$"

RustboroCity_PokemonSchool_Text_StudentsNotes:
    .string "這是這個學生的筆記本……\p用精靈球可以\n捕捉寶可夢。\p一個訓練家最多可以\n同時攜帶6只寶可夢。\p訓練家就是捕捉寶可夢，\n並培育它們，\l與它們共同戰鬥的人。\p訓練家的任務是\n打敗在寶可夢道館中\l等待著的強大訓練家。$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut:
    .string "你好，我們以前見過面吧？\n我想是在橙華市見過。\p我來自我介紹一下。\n我叫亞希達，\p正為了尋找出類拔萃的\n訓練家而四處旅行，\p具體地說，就是尋找寶可夢對戰專家。\p你為什麼會來這所學校呢？\n你也是訓練家嗎？\p那你首先要做的就是\n擁有一隻會居合劈的寶可夢。\p如果我沒記錯的話，\n這城鎮裡就有人擁有居合劈。$"

RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown:
    .string "亞希達：嗯……\p這裡的學生天賦還不明確，\n但潛力是有的。$"

RustboroCity_PokemonSchool_Text_ScottStoneBadge:
    .string "亞希達：哦，那是什麼？\p岩石徽章是嗎？\n真令人吃驚。\p不過，我更想看看\n對戰時的你。\p僅憑一枚聯盟徽章\n很難看出訓練家的水平高低。$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge:
    .string "你好，我們以前見過面吧？\n我想是在橙華市見過。\p我來介紹一下自己。\n我叫亞希達，\p正為了尋找出類拔萃的\n訓練家而四處旅行，\p具體地說，就是尋找寶可夢對戰專家。\p哦，那是什麼？\p岩石徽章是嗎？\p真令人吃驚，尤其是對你這樣的\n新人訓練家來說。\p不過，我更想看看\n對戰時的你。\p僅憑一枚聯盟徽章\n很難看出訓練家的水平高低。$"

