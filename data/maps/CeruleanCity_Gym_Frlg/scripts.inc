CeruleanCity_Gym_Frlg_MapScripts::
	.byte 0

CeruleanCity_Gym_EventScript_Misty::
	famechecker FAMECHECKER_MISTY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_MISTY, CeruleanCity_Gym_Text_MistyIntro, CeruleanCity_Gym_Text_MistyDefeat, CeruleanCity_Gym_EventScript_MistyDefeated, NO_MUSIC
	goto_if_unset FLAG_GOT_TM03_FROM_MISTY, CeruleanCity_Gym_EventScript_GiveTM03
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_MistyDefeated::
	famechecker FAMECHECKER_MISTY, 1
	setflag FLAG_DEFEATED_MISTY
	setflag FLAG_KANTO_BADGE02_GET
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	set_gym_trainers_frlg 2
	goto CeruleanCity_Gym_EventScript_GiveTM03
	end

CeruleanCity_Gym_EventScript_GiveTM03::
	msgbox CeruleanCity_Gym_Text_ExplainCascadeBadge
	checkitemspace ITEM_TM03
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_Gym_EventScript_NoRoomForTM03
	giveitem_msg CeruleanCity_Gym_Text_ReceivedTM03FromMisty, ITEM_TM03
	setflag FLAG_GOT_TM03_FROM_MISTY
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_NoRoomForTM03::
	msgbox CeruleanCity_Gym_Text_BetterMakeRoomForThis
	release
	end

CeruleanCity_Gym_EventScript_Diana::
	trainerbattle_single TRAINER_PICNICKER_DIANA, CeruleanCity_Gym_Text_DianaIntro, CeruleanCity_Gym_Text_DianaDefeat
	msgbox CeruleanCity_Gym_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_Luis::
	trainerbattle_single TRAINER_SWIMMER_MALE_LUIS, CeruleanCity_Gym_Text_LuisIntro, CeruleanCity_Gym_Text_LuisDefeat
	famechecker FAMECHECKER_MISTY, 2
	msgbox CeruleanCity_Gym_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MISTY, CeruleanCity_Gym_EventScript_GymGuyPostVictory
	msgbox CeruleanCity_Gym_Text_GymGuyAdvice
	release
	end

CeruleanCity_Gym_EventScript_GymGuyPostVictory::
	msgbox CeruleanCity_Gym_Text_WeMakePrettyGoodTeam
	release
	end

CeruleanCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE02_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue
	releaseall
	end

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeruleanCity_Gym_Text_MistyIntro::
    .string "嗨，你是個新人啊！\p"
    .string "只有那些懂戰術的訓練家\n"
    .string "能在這兒出現。\p"
    .string "你收服和訓練寶可夢時\n"
    .string "會講究戰術嗎？\p"
    .string "我的戰術就是用\n"
    .string "我的水屬性寶可夢全力地猛攻！{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeruleanCity_Gym_Text_ExplainTM03::
    .string "TM03是水波動。\p"
    .string "把它用在一隻水屬性寶可夢身上吧！$"

CeruleanCity_Gym_Text_ExplainCascadeBadge::
    .string "藍色徽章能讓所有的\n"
    .string "30級以下的寶可夢聽你的話。\p"
    .string "包括那些從別人那兒交換得到的。\p"
    .string "而且你可以隨時使用居合斬。\n"
    .string "甚至是沒在戰鬥的時候。\p"
    .string "你可以居合斬一些小樹\n"
    .string "去開闢新的道路。\p"
    .string "你也能得到我最喜歡的技能。$"

CeruleanCity_Gym_Text_ReceivedTM03FromMisty::
    .string "{PLAYER}從小霞那兒得到了TM03。$"

CeruleanCity_Gym_Text_BetterMakeRoomForThis::
    .string "你最好為這個準備一些空間！$"

CeruleanCity_Gym_Text_MistyDefeat::
    .string "哇！\n"
    .string "你很厲害！\p"
    .string "很好！\p"
    .string "這個藍色徽章你拿著，\n"
    .string "來證明你打敗過我的證明。$"

CeruleanCity_Gym_Text_DianaIntro::
    .string "什麼？你？\n"
    .string "我比你強多了！\p"
    .string "不能隨便去打擾小霞。$"

CeruleanCity_Gym_Text_DianaDefeat::
    .string "你打敗了我！$"

CeruleanCity_Gym_Text_DianaPostBattle::
    .string "你必須面對其他的訓練家，\n"
    .string "看看你到底有多強大。$"

CeruleanCity_Gym_Text_LuisIntro::
    .string "哈！\p"
    .string "我是第一個！\n"
    .string "我們開始吧！$"

CeruleanCity_Gym_Text_LuisDefeat::
    .string "不可能！$"

CeruleanCity_Gym_Text_LuisPostBattle::
    .string "小霞總是不斷地提升著自己。\p"
    .string "她是不會輸給像你這樣的人的。$"

CeruleanCity_Gym_Text_GymGuyAdvice::
    .string "喲！\n"
    .string "未來的冠軍！\p"
    .string "給你一些建議吧！\p"
    .string "這個館主小霞，\n"
    .string "使用的是水屬性寶可夢。\p"
    .string "你可以用草屬性寶可夢\n"
    .string "吸收它們的水份。\p"
    .string "或者你也可以用電屬性\n"
    .string "寶可夢電擊它們！$"

CeruleanCity_Gym_Text_WeMakePrettyGoodTeam::
    .string "你戰勝了小霞！\n"
    .string "看吧，我說什麼來著？\p"
    .string "你和我，小子，\n"
    .string "我們組成了一個強大之極的隊伍！$"

CeruleanCity_Gym_Text_GymStatue::
    .string "華藍寶可夢道館\n"
    .string "館主：小霞\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}$"

CeruleanCity_Gym_Text_GymStatuePlayerWon::
    .string "華藍寶可夢道館\n"
    .string "館主：小霞\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL} {PLAYER}$"

