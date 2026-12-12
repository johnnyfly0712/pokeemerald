CeruleanCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_OnTransition
	.byte 0

CeruleanCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CERULEAN_CITY
	call_if_unset FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_BlockExits
	end

CeruleanCity_EventScript_BlockExits::
	setobjectxyperm LOCALID_CERULEAN_POLICEMAN, 30, 12
	setobjectxyperm LOCALID_CERULEAN_SLOWBRO, 26, 31
	setobjectxyperm LOCALID_CERULEAN_LASS, 27, 31
	return

CeruleanCity_EventScript_RivalTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_RivalTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_CERULEAN_RIVAL, 23, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_RivalTriggerRight::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_CERULEAN_RIVAL, 24, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_Rival::
	textcolor NPC_TEXT_COLOR_MALE
	setvar VAR_MAP_SCENE_ROUTE22, 2
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	addobject LOCALID_CERULEAN_RIVAL
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalEnter
	waitmovement 0
	msgbox CeruleanCity_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_CERULEAN_RIVAL
	call_if_eq VAR_STARTER_MON, 2, CeruleanCity_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, CeruleanCity_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, CeruleanCity_EventScript_RivalCharmander
	famechecker FAMECHECKER_BILL, 0
	msgbox CeruleanCity_Text_RivalPostBattle
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, CeruleanCity_EventScript_RivalStartExit
	call_if_eq VAR_TEMP_1, 1, CeruleanCity_EventScript_RivalStartExit
	call_if_eq VAR_TEMP_1, 2, CeruleanCity_EventScript_RivalStartExitRight
	msgbox CeruleanCity_Text_OhRightLittlePresentAsFavor
	setvar VAR_MAP_SCENE_CERULEAN_CITY_RIVAL, 1
	setflag FLAG_GOT_FAME_CHECKER
	giveitem ITEM_FAME_CHECKER
	msgbox CeruleanCity_Text_ExplainFameCheckerSmellYa
	closemessage
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_CERULEAN_RIVAL
	releaseall
	end

CeruleanCity_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_SQUIRTLE, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_BULBASAUR, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_CHARMANDER, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalStartExit::
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExit
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalStartExit
	waitmovement 0
	return

CeruleanCity_EventScript_RivalStartExitRight::
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExitRight
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalStartExitRight
	waitmovement 0
	return

CeruleanCity_Movement_PlayerWatchRivalExit::
	delay_16
	delay_8
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

CeruleanCity_Movement_PlayerWatchRivalExitRight::
	delay_16
	delay_8
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

CeruleanCity_Movement_RivalEnter::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_Movement_RivalStartExit::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_16
	delay_16
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_RivalStartExitRight::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_16
	delay_16
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_RivalExit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_EventScript_Grunt::
	lock
	faceplayer
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_EventScript_GruntDefeated
	message CeruleanCity_Text_GruntIntro
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_Text_GruntDefeat
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	goto CeruleanCity_EventScript_GruntDefeated
	end

CeruleanCity_EventScript_GruntDefeated::
	msgbox CeruleanCity_Text_OkayIllReturnStolenTM
	checkitemspace ITEM_TM28
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_EventScript_NoRoomForTM28
	giveitem_msg CeruleanCity_Text_RecoveredTM28FromGrunt, ITEM_TM28
	msgbox CeruleanCity_Text_BetterGetMovingBye
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CERULEAN_GRUNT
	fadescreenswapbuffers FADE_FROM_BLACK
	setflag FLAG_GOT_TM28_FROM_ROCKET
	release
	end

CeruleanCity_EventScript_NoRoomForTM28::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeruleanCity_Text_MakeRoomForThisCantRun
	release
	end

CeruleanCity_EventScript_GruntTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	applymovement LOCALID_CERULEAN_GRUNT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	goto CeruleanCity_EventScript_GruntTrigger
	end

CeruleanCity_EventScript_GruntTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	applymovement LOCALID_CERULEAN_GRUNT, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	goto CeruleanCity_EventScript_GruntTrigger
	end

CeruleanCity_EventScript_GruntTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeruleanCity_Text_GruntIntro
	setvar VAR_LAST_TALKED, LOCALID_CERULEAN_GRUNT
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_Text_GruntDefeat
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	goto CeruleanCity_EventScript_GruntDefeated
	end

CeruleanCity_EventScript_Policeman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_PeopleHereWereRobbed
	closemessage
	applymovement LOCALID_CERULEAN_POLICEMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_LittleBoy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_LittleBoySlowbroMoved
	msgbox CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree
	release
	end

CeruleanCity_EventScript_LittleBoySlowbroMoved::
	msgbox CeruleanCity_Text_YouCanCutDownSmallTrees
	release
	end

CeruleanCity_EventScript_BaldingMan::
	msgbox CeruleanCity_Text_PokemonEncyclopediaAmusing, MSGBOX_NPC
	end

CeruleanCity_EventScript_Youngster::
	msgbox CeruleanCity_Text_TrainerLifeIsToughIsntIt, MSGBOX_NPC
	end

CeruleanCity_EventScript_CeruleanCaveGuard::
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
	end

CeruleanCity_EventScript_Woman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_WantBrightRedBicycle
	closemessage
	applymovement LOCALID_CERULEAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_Lass::
	lock
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroCommand1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroCommand2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroCommand3
	waitmessage
	delay 40
	playse SE_PIN
	applymovement LOCALID_CERULEAN_SLOWBRO, Common_Movement_QuestionMark
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroFailed1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroFailed2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroFailed3
	release
	end

CeruleanCity_EventScript_SlowbroCommand1::
	message CeruleanCity_Text_SlowbroUseSonicboom
	return

CeruleanCity_EventScript_SlowbroCommand2::
	message CeruleanCity_Text_SlowbroPunch
	return

CeruleanCity_EventScript_SlowbroCommand3::
	message CeruleanCity_Text_SlowbroWithdraw
	return

CeruleanCity_EventScript_SlowbroFailed1::
	msgbox CeruleanCity_Text_SlowbroPayAttention
	return

CeruleanCity_EventScript_SlowbroFailed2::
	msgbox CeruleanCity_Text_NoYouBlewItAgain
	return

CeruleanCity_EventScript_SlowbroFailed3::
	msgbox CeruleanCity_Text_HardToControlMonsObedience
	return

CeruleanCity_EventScript_Slowbro::
	lock
	random 4
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroText1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroText2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroText3
	call_if_eq VAR_0x8008, 3, CeruleanCity_EventScript_SlowbroText4
	release
	end

CeruleanCity_EventScript_SlowbroText1::
	msgbox CeruleanCity_Text_SlowbroTookSnooze
	return

CeruleanCity_EventScript_SlowbroText2::
	msgbox CeruleanCity_Text_SlowbroLoafingAround
	return

CeruleanCity_EventScript_SlowbroText3::
	msgbox CeruleanCity_Text_SlowbroTurnedAway
	return

CeruleanCity_EventScript_SlowbroText4::
	msgbox CeruleanCity_Text_SlowbroIgnoredOrders
	return

CeruleanCity_EventScript_CitySign::
	msgbox CeruleanCity_Text_CitySign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_TrainerTips::
	msgbox CeruleanCity_Text_TrainerTipsHeldItems, MSGBOX_SIGN
	end

CeruleanCity_EventScript_BikeShopSign::
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_MISTY, 0
	msgbox CeruleanCity_Text_GymSign
	releaseall
	end

CeruleanCity_Text_RivalIntro::
    .string "{RIVAL} 喲！是{PLAYER}啊！\p"
    .string "你還在這裡\n"
    .string "獨自徘徊麼？\p"
    .string "我可是做得很好！我收服了一群\n"
    .string "既強壯又聰明的寶可夢！\p"
    .string "來吧，讓我看看你收服了什麼！\n"
    .string "{PLAYER}$"

CeruleanCity_Text_RivalDefeat::
    .string "嘿！\n"
    .string "放鬆點！\l"
    .string "你已經贏了！$"

CeruleanCity_Text_RivalPostBattle::
    .string "{RIVAL}：嘿，你猜怎麼著？\p"
    .string "我去了趟正輝的家，叫他讓我\n"
    .string "看了他稀有的寶可夢。\p"
    .string "這樣就使我的寶可夢圖鑑\n"
    .string "增加了好多數據！\p"
    .string "畢竟啊正輝作為一個怪獸狂\n"
    .string "在全世界都很有名。\p"
    .string "就是他開發了\n"
    .string "寶可夢存儲系統。\p"
    .string "既然你正在使用他的系統\n"
    .string "就應該去好好謝謝他。\p"
    .string "好了我得走了。\n"
    .string "下次再見咯！$"

CeruleanCity_Text_OhRightLittlePresentAsFavor::
    .string "噢對了。\p"
    .string "看到你總是不聲不響的跟在我身後。\n"
    .string "我有些不好意思。不，我是真心的。\p"
    .string "所以吶，我要送你一個\n"
    .string "小小的禮物。$"

CeruleanCity_Text_ExplainFameCheckerSmellYa::
    .string "雖然這個東西廢話很多……\n"
    .string "但是東西本身倒不壞。\p"
    .string "我不需要它是因為\n"
    .string "我才不喜歡和別人嘮嘮叨叨的。\p"
    .string "現在我可是真的要走了，\n"
    .string "有緣再會了！$"

CeruleanCity_Text_GruntIntro::
    .string "嘿！給我站住！\n"
    .string "這裡可不是你的院子！\p"
    .string "……什麼？\n"
    .string "我是幹什麼的\p"
    .string "我是路過打醬油的！\n"
    .string "……你不相信我？{PLAY_BGM}{MUS_RG_ENCOUNTER_ROCKET}$"

CeruleanCity_Text_GruntDefeat::
    .string "成員：別打了！我投降！\n"
    .string "我會馬上離開的！$"

CeruleanCity_Text_OkayIllReturnStolenTM::
    .string "……我懂了。\n"
    .string "我會把我偷的技能交出來的。$"

CeruleanCity_Text_RecoveredTM28FromGrunt::
    .string "{PLAYER}從火箭隊隊員那裡\n"
    .string "獲得了TM28$"

CeruleanCity_Text_BetterGetMovingBye::
    .string "我想我最好得撤了！\n"
    .string "再見！$"

CeruleanCity_Text_MakeRoomForThisCantRun::
    .string "趕快把你的包騰出地方！\n"
    .string "給了你這個我才能走！$"

CeruleanCity_Text_TrainerLifeIsToughIsntIt::
    .string "你也是一個訓練家對不對？\p"
    .string "收集，戰鬥……\n"
    .string "這是一條艱辛的路啊，可不是嗎？$"

CeruleanCity_Text_YouCanCutDownSmallTrees::
    .string "你知道用居合斬能\n"
    .string "砍倒細小的樹嗎？\p"
    .string "就算是那個商店面前的小樹\n"
    .string "也可以用居合斬砍倒。\p"
    .string "我認為有條路在那附近。$"

CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree::
    .string "如果那隻呆殼獸不在這裡的話\n"
    .string "你就能用居合斬砍倒那邊的小樹了。\p"
    .string "這樣一來，\n"
    .string "你就可以到另一邊去了。\p"
    .string "雖然也有辦法繞路過去。$"

CeruleanCity_Text_PokemonEncyclopediaAmusing::
    .string "你在做關於寶可夢的百科全書吧？\n"
    .string "聽起來真厲害啊。$"

CeruleanCity_Text_PeopleHereWereRobbed::
    .string "這家人被搶了。\p"
    .string "很明顯這種十惡不赦的事\n"
    .string "背後又有火箭隊在作怪！\p"
    .string "甚至我們的警力集結\n"
    .string "起來都敵不過火箭隊！$"

CeruleanCity_Text_SlowbroUseSonicboom::
    .string "好！呆殼獸！\n"
    .string "使用音爆！$"

CeruleanCity_Text_SlowbroPayAttention::
    .string "來吧，呆殼獸，注意了！$"

CeruleanCity_Text_SlowbroPunch::
    .string "呆殼獸，給我狠狠地攻擊！$"

CeruleanCity_Text_NoYouBlewItAgain::
    .string "不！\n"
    .string "你又搞砸了！$"

CeruleanCity_Text_SlowbroWithdraw::
    .string "呆殼獸 撤退$"

CeruleanCity_Text_HardToControlMonsObedience::
    .string "不對！那樣不對！\n"
    .string "想要控制好寶可夢是很困難的！\p"
    .string "你的寶可夢對你信賴與否\n"
    .string "取決於你作為一名訓練家的能力。$"

CeruleanCity_Text_SlowbroTookSnooze::
    .string "呆殼獸打起了盹……$"

CeruleanCity_Text_SlowbroLoafingAround::
    .string "呆殼獸在四處閒逛……$"

CeruleanCity_Text_SlowbroTurnedAway::
    .string "呆殼獸躲得遠遠的……$"

CeruleanCity_Text_SlowbroIgnoredOrders::
    .string "被呆殼獸無視了……$"

CeruleanCity_Text_WantBrightRedBicycle::
    .string "我想要一輛紅色的自行車。\p"
    .string "有了它我就會把它放在家裡，\n"
    .string "這樣它就不會被弄髒了。$"

CeruleanCity_Text_ThisIsCeruleanCave::
    .string "從這裡進去就是華藍洞窟了。\p"
    .string "那隻強大得恐怖的寶可夢\n"
    .string "就棲息在這裡面。\p"
    .string "只有那些特別的訓練家\n"
    .string "才能夠被允許入內。\p"
    .string "如果你成為了\n"
    .string "寶可夢聯盟\l"
    .string "的聯盟冠軍。\p"
    .string "才有足夠的\n"
    .string "實力進去挑戰。$"

CeruleanCity_Text_CitySign::
    .string "華藍市\n"
    .string "被藍色所環繞著的\l"
    .string "神秘城市$"

CeruleanCity_Text_TrainerTipsHeldItems::
    .string "訓練家貼士\p"
    .string "一隻寶可夢只可以裝備\n"
    .string "一個道具。\p"
    .string "其中一些道具\n"
    .string "甚至能在戰鬥使用。$"

CeruleanCity_Text_BikeShopSign::
    .string "輕鬆愉快的在草地和洞窟間馳騁！\n"
    .string "自行車行$"

CeruleanCity_Text_GymSign::
    .string "華藍市寶可夢道館\n"
    .string "館主：小霞\l"
    .string "男孩子氣的美人魚！$"

