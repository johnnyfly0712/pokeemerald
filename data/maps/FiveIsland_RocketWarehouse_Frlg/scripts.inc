.equ PLAYER_X_POS, VAR_0x8004
.equ PLAYER_Y_POS, VAR_0x8005

FiveIsland_RocketWarehouse_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, FiveIsland_RocketWarehouse_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_RocketWarehouse_OnTransition
	.byte 0

FiveIsland_RocketWarehouse_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FIVE_ISLAND_ROCKET_WAREHOUSE
	end

FiveIsland_RocketWarehouse_OnLoad::
	call_if_defeated TRAINER_TEAM_ROCKET_ADMIN, FiveIsland_RocketWarehouse_EventScript_SetArrowsForReEntry
	end

FiveIsland_RocketWarehouse_EventScript_SetArrowsForReEntry::
	setmetatile 26, 20, METATILE_SilphCo_Arrow_Up, 0
	setmetatile 27, 20, METATILE_SilphCo_Arrow_Up, 0
	return

FiveIsland_RocketWarehouse_EventScript_Cage::
	lockall
	goto_if_set FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE, FiveIsland_RocketWarehouse_EventScript_CageUnlocked
	msgbox FiveIsland_RocketWarehouse_Text_ManyMonsLockedInPen
	releaseall
	end

FiveIsland_RocketWarehouse_EventScript_CageUnlocked::
	msgbox FiveIsland_RocketWarehouse_Text_PenUnlockedMonsFled
	releaseall
	end

FiveIsland_RocketWarehouse_EventScript_Computer::
	msgbox FiveIsland_RocketWarehouse_Text_ReportWithGraphsAndText, MSGBOX_SIGN
	end

FiveIsland_RocketWarehouse_EventScript_Admin2Trigger::
	lockall
	applymovement LOCALID_WAREHOUSE_ADMIN2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setvar VAR_MAP_SCENE_ROCKET_WAREHOUSE, 1
	releaseall
	end

FiveIsland_RocketWarehouse_EventScript_Gideon::
	trainerbattle_single TRAINER_SCIENTIST_GIDEON, FiveIsland_RocketWarehouse_Text_GideonIntro, FiveIsland_RocketWarehouse_Text_GideonDefeat, FiveIsland_RocketWarehouse_EventScript_DefeatedGideon
	goto_if_set FLAG_KANTO_IS_CHAMPION, FiveIsland_RocketWarehouse_EventScript_MentionGiovannisKid
	msgbox FiveIsland_RocketWarehouse_Text_GetLostLeaveMeBe, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_MentionGiovannisKid::
	famechecker FAMECHECKER_GIOVANNI, 5
	msgbox FiveIsland_RocketWarehouse_Text_GiovannisKidHasRedHair, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_DefeatedGideon::
	msgbox FiveIsland_RocketWarehouse_Text_GideonPostBattle
	setflag FLAG_RECOVERED_SAPPHIRE
	giveitem ITEM_SAPPHIRE
	release
	end

FiveIsland_RocketWarehouse_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_47, FiveIsland_RocketWarehouse_Text_Grunt2Intro, FiveIsland_RocketWarehouse_Text_Grunt2Defeat
	msgbox FiveIsland_RocketWarehouse_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_48, FiveIsland_RocketWarehouse_Text_Grunt3Intro, FiveIsland_RocketWarehouse_Text_Grunt3Defeat
	msgbox FiveIsland_RocketWarehouse_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_Admin2::
	trainerbattle_single TRAINER_TEAM_ROCKET_ADMIN_2, FiveIsland_RocketWarehouse_Text_Admin2Intro, FiveIsland_RocketWarehouse_Text_Admin2Defeat, FiveIsland_RocketWarehouse_EventScript_DefeatedAdmin2
	msgbox FiveIsland_RocketWarehouse_Text_Admin2PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_DefeatedAdmin2::
	getplayerxy PLAYER_X_POS, PLAYER_Y_POS
	call_if_le PLAYER_X_POS, 24, FiveIsland_RocketWarehouse_EventScript_PlayerFaceAdmin2
	msgbox FiveIsland_RocketWarehouse_Text_Admin2PostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_WAREHOUSE_GRUNT2
	removeobject LOCALID_WAREHOUSE_GRUNT3
	removeobject LOCALID_WAREHOUSE_ADMIN2
	removeobject LOCALID_WAREHOUSE_ADMIN1
	setflag FLAG_HIDE_FIVE_ISLAND_ROCKETS
	fadescreen FADE_FROM_BLACK
	setvar VAR_MAP_SCENE_ROCKET_WAREHOUSE, 1
	setflag FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE
	release
	end

FiveIsland_RocketWarehouse_EventScript_PlayerFaceAdmin2::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

FiveIsland_RocketWarehouse_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_42, FiveIsland_RocketWarehouse_Text_Grunt1Intro, FiveIsland_RocketWarehouse_Text_Grunt1Defeat
	msgbox FiveIsland_RocketWarehouse_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_Admin1::
	trainerbattle_single TRAINER_TEAM_ROCKET_ADMIN, FiveIsland_RocketWarehouse_Text_Admin1Intro, FiveIsland_RocketWarehouse_Text_Admin1Defeat, FiveIsland_RocketWarehouse_EventScript_DefeatedAdmin1
	msgbox FiveIsland_RocketWarehouse_Text_MadeItSoYouCanComeBackThrough, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_DefeatedAdmin1::
	getplayerxy PLAYER_X_POS, PLAYER_Y_POS
	specialvar VAR_RESULT, GetPlayerFacingDirection
	call_if_eq VAR_RESULT, DIR_NORTH, FiveIsland_RocketWarehouse_EventScript_PlayerFaceAdmin1
	msgbox FiveIsland_RocketWarehouse_Text_Admin1PostBattle
	closemessage
	call_if_le PLAYER_X_POS, 24, FiveIsland_RocketWarehouse_EventScript_AdminWalkToSwitchFar
	call_if_eq PLAYER_X_POS, 25, FiveIsland_RocketWarehouse_EventScript_AdminWalkToSwitch
	call_if_between PLAYER_X_POS, 26, 27, FiveIsland_RocketWarehouse_EventScript_AdminFaceSwitch
	playse SE_PIN
	call FiveIsland_RocketWarehouse_EventScript_SetArrowsForReEntry
	special DrawWholeMapView
	waitse
	call_if_le PLAYER_X_POS, 24, FiveIsland_RocketWarehouse_EventScript_AdminFacePlayerLeft
	call_if_between PLAYER_X_POS, 25, 26, FiveIsland_RocketWarehouse_EventScript_AdminFacePlayerLeft
	call_if_eq PLAYER_X_POS, 27, FiveIsland_RocketWarehouse_EventScript_AdminFacePlayerDown
	msgbox FiveIsland_RocketWarehouse_Text_MadeItSoYouCanComeBackThrough
	release
	end

FiveIsland_RocketWarehouse_EventScript_PlayerFaceAdmin1::
	goto_if_eq PLAYER_X_POS, 27, Common_EventScript_NopReturn
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

FiveIsland_RocketWarehouse_EventScript_AdminWalkToSwitchFar::
	applymovement LOCALID_WAREHOUSE_ADMIN1, FiveIsland_RocketWarehouse_Movement_AdminWalkToSwitchFar
	waitmovement 0
	return

FiveIsland_RocketWarehouse_EventScript_AdminWalkToSwitch::
	applymovement LOCALID_WAREHOUSE_ADMIN1, FiveIsland_RocketWarehouse_Movement_AdminWalkToSwitch
	waitmovement 0
	return

FiveIsland_RocketWarehouse_EventScript_AdminFaceSwitch::
	applymovement LOCALID_WAREHOUSE_ADMIN1, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

FiveIsland_RocketWarehouse_EventScript_AdminFacePlayerLeft::
	applymovement LOCALID_WAREHOUSE_ADMIN1, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

FiveIsland_RocketWarehouse_EventScript_AdminFacePlayerDown::
	applymovement LOCALID_WAREHOUSE_ADMIN1, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

FiveIsland_RocketWarehouse_Movement_AdminWalkToSwitchFar::
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

FiveIsland_RocketWarehouse_Movement_AdminWalkToSwitch::
	walk_right
	walk_in_place_faster_up
	step_end

FiveIsland_RocketWarehouse_Text_ManyMonsLockedInPen::
    .string "有很多寶可夢被鎖在圍欄裡……$"

FiveIsland_RocketWarehouse_Text_PenUnlockedMonsFled::
    .string "因為圍欄的大門沒上鎖。\n"
    .string "寶可夢逃跑了。$"

FiveIsland_RocketWarehouse_Text_Grunt2Intro::
    .string "你敢來這裡是因為知道\n"
    .string "這裡是火箭隊的倉庫嗎？$"

FiveIsland_RocketWarehouse_Text_Grunt2Defeat::
    .string "你清楚自己在做什麼嗎？！$"

FiveIsland_RocketWarehouse_Text_Grunt2PostBattle::
    .string "你說火箭隊解散了？\n"
    .string "你來自哪個星球？$"

FiveIsland_RocketWarehouse_Text_Grunt1Intro::
    .string "哦，你的寶可夢現在看起來很強。\n"
    .string "願意賣掉它們嗎？\p"
    .string "哦？\n"
    .string "想要打一場？$"

FiveIsland_RocketWarehouse_Text_Grunt1Defeat::
    .string "哦，但是……\n"
    .string "太多了！$"

FiveIsland_RocketWarehouse_Text_Grunt1PostBattle::
    .string "我們會給你開一個好價錢。\n"
    .string "把寶可夢賣給我們吧！$"

FiveIsland_RocketWarehouse_Text_Grunt3Intro::
    .string "我從別人那聽說過關於你的事情。\p"
    .string "但是像你這樣的孩子不可能\n"
    .string "瞭解我們的坂木老大！$"

FiveIsland_RocketWarehouse_Text_Grunt3Defeat::
    .string "你…不…準…笑…$"

FiveIsland_RocketWarehouse_Text_Grunt3PostBattle::
    .string "不要摻和到大人的事情中來，\n"
    .string "你這隻上竄下跳的小老鼠！$"

FiveIsland_RocketWarehouse_Text_Admin1Intro::
    .string "我不知道我做的是對還是錯……\p"
    .string "我只是信任坂木\n"
    .string "並且按照命令行事。$"

FiveIsland_RocketWarehouse_Text_Admin1Defeat::
    .string "我……\n"
    .string "我被擊垮了……$"

FiveIsland_RocketWarehouse_Text_Admin1PostBattle::
    .string "你在按照你的信仰和道德行事。\p"
    .string "我現在明白了……$"

FiveIsland_RocketWarehouse_Text_MadeItSoYouCanComeBackThrough::
    .string "我做到了，因此你能從那回來。\p"
    .string "你休息恢復下之後\n"
    .string "準備繼續前進吧。\p"
    .string "幹部們成為訓練家要比我晚，\n"
    .string "但現在卻完全超越了我。\p"
    .string "你最好好好鍛鍊自己\n"
    .string "來迎接嚴厲的挑戰。$"

FiveIsland_RocketWarehouse_Text_Admin2Intro::
    .string "小朋友，\n"
    .string "扮英雄的遊戲結束了。\p"
    .string "散播關於火箭隊\n"
    .string "如何解散的謊言……\p"
    .string "這是一個明顯的想要\n"
    .string "擾亂我們的隊伍的計劃。\p"
    .string "幸好，我們不會無知到因為\n"
    .string "一個孩子的謊言而就此淪落！\p"
    .string "而現在，我會讓你見識一下\n"
    .string "生氣的大人有多可怕！$"

FiveIsland_RocketWarehouse_Text_Admin2Defeat::
    .string "呃……\n"
    .string "你太強了……\p"
    .string "……\n"
    .string "那-那是坂木的徽章！\p"
    .string "傳言是真的嗎？\n"
    .string "火箭隊真的解散了？$"

FiveIsland_RocketWarehouse_Text_Admin2PostBattle::
    .string "我們將放棄這個倉庫……\p"
    .string "但不要認為已經結束了。\n"
    .string "我不會善罷甘休的。\p"
    .string "我會找到坂木。\n"
    .string "並且復活火箭隊！\l"
    .string "我要…\p"
    .string "就這樣，再會！$"

FiveIsland_RocketWarehouse_Text_ReportWithGraphsAndText::
    .string "電腦屏幕上有\n"
    .string "圖表和文字的報告。\p"
    .string "“電波對寶可夢進化的影響”\p"
    .string "…… …… ……\p"
    .string "這太難懂了……$"

FiveIsland_RocketWarehouse_Text_GideonIntro::
    .string "我差一點就能把藍寶石賣了\n"
    .string "賺到大筆大筆的錢……\p"
    .string "你卻過來毀了整個交易！\p"
    .string "呋呋……呋呋呋呋……\n"
    .string "絕不能饒恕你！$"

FiveIsland_RocketWarehouse_Text_GideonDefeat::
    .string "噶！該死！\n"
    .string "混蛋！真氣人！$"

FiveIsland_RocketWarehouse_Text_GideonPostBattle::
    .string "如果我賣不了它，它就沒價值了！\n"
    .string "來吧，拿著它吧！$"

FiveIsland_RocketWarehouse_Text_GetLostLeaveMeBe::
    .string "你現在想要什麼？\n"
    .string "走開，滾遠點，讓我一個人待著。$"

FiveIsland_RocketWarehouse_Text_GiovannisKidHasRedHair::
    .string "什麼，又是你？\p"
    .string "你……你莫非是坂木的孩子？\n"
    .string "我沒認錯吧？\p"
    .string "不，我認錯了。\n"
    .string "坂木的孩子是紅頭髮。\p"
    .string "那你別來煩我了。\n"
    .string "讓我單獨呆一會兒！$"

