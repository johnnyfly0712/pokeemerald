BattleFrontier_ReceptionGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition
	.byte 0

BattleFrontier_ReceptionGate_OnTransition:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter
	waitmovement 0
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene
	end

BattleFrontier_ReceptionGate_EventScript_ScottScene::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_Level50::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols
	case 1, BattleFrontier_ReceptionGate_EventScript_RecordBattle
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePoints
	case 3, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	end

BattleFrontier_ReceptionGate_EventScript_Symbols::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RecordBattle::
	msgbox BattleFrontier_ReceptionGate_Text_RecordedBattleInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay:
    .string "您是第一次來嗎？\n這邊請！$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier:
    .string "這裡是寶可夢對戰的最前線！\n歡迎來到對戰開拓區！$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass:
    .string "每位初次來訪的客人都可以\n得到一張開拓通行證。\p它可以在對戰開拓區的\n所有設施中使用。\p給，這是您的！$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass:
    .string "{PLAYER}獲得了\n開拓通行證。$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass:
    .string "{PLAYER}把訓練家卡\n收入了開拓通行證中。$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier:
    .string "希望您能盡情享受\n對戰開拓區的一切！$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame:
    .string "？？？：嗨，這不是{PLAYER}{KUN}嗎！\n你終於來啦！$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay:
    .string "嚮導：啊，亞希達先生！\n您好！$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere:
    .string "亞希達：能在這裡見到你真是太好了，\n真的！\p希望你慢慢探索\n這裡的每個角落。\p當然，也希望你能在這裡\n體驗到最純粹的對戰精髓。\p我在這兒也有房間，\n有空記得隨時來坐坐。$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities:
    .string "我是您的對戰開拓區的\n各個設施的嚮導。$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2:
    .string "您想了解哪個設施呢？$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo:
    .string "這座巨大的高塔被視為\n對戰開拓區的標誌。\p塔內有4種類型的對戰間，\n分別用於單打、雙打、多人和\l多人連線對戰。$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo:
    .string "對戰巨蛋是外形像是巨大的\n蛋一樣的建築。\p這裡會舉辦名為\n對戰錦標賽的活動。\p對戰錦標賽有2種模式——\n單打和雙打對戰。$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo:
    .string "對戰宮殿是位於對戰開拓區\n右側的紅色建築。\p裡面有2種對戰廳，\n分別用於單打和雙打對戰。$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo:
    .string "對戰競技場是位於對戰開拓區\n中央偏右的道場式建築。\p這裡會舉辦名為三回合\n定勝負錦標賽的活動。$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo:
    .string "對戰工廠是離我們最近的那個\n大型建築。\p這裡會舉辦名為\n交換式對戰的活動。\p交換式對戰分2種，\n分別是單打和雙打對戰。$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo:
    .string "對戰管道是位於對戰開拓區\n中央偏左的寶可夢造型的建築。\p這裡會舉辦名為\n選擇式對戰的活動。$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo:
    .string "對戰金字塔是巨大的金字塔建築。\p這裡會舉辦名為\n探索式對戰的活動。$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo:
    .string "排名大廳位於對戰塔附近。\p那裡可以看到挑戰過對戰開拓區各個\n設施的訓練家們所留下的非凡紀錄。$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo:
    .string "兌換服務區位於對戰塔附近。\p可以用在對戰開拓區得到的對戰點數\n兌換精美的獎品。$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules:
    .string "我是您的對戰開拓區各個設施中\n各項通用基本規則的嚮導。$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat:
    .string "您想了解什麼內容呢？$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo:
    .string "對戰開拓區的所有挑戰設施\n都提供2種模式可供選擇——\lLv. 50級和自由等級。$"

BattleFrontier_ReceptionGate_Text_Level50Info:
    .string "Lv. 50級允許等級50級以內的\n寶可夢參加。\p但是，您遇到的訓練家不會\n使用等級50以內的寶可夢。\p這是對戰開拓區的\n入門級對戰，\p我們建議您從這個模式\n開始挑戰。$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo:
    .string "自由等級對於參加的寶可夢\n沒有等級限制。\p對手的寶可夢等級會根據\n您的寶可夢等級進行調整。\p但是，您遇到的訓練家不會\n使用等級60以內的寶可夢。$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo:
    .string "絕大多數種類的寶可夢都可以\n參加所有設施裡面的挑戰，\p但蛋和某些特定種類的寶可夢\n無法參加。\p挑戰所需的寶可夢數量\n取決於具體設施。\p但在所有設施中，都無法使用2只\n或以上的相同種類的寶可夢。$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo:
    .string "在對戰開拓區參加挑戰時，\n寶可夢不能攜帶相同的道具。\p請確保所有參加挑戰的寶可夢\n都攜帶了不同的道具。$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass:
    .string "我是您的開拓通行證嚮導。$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1:
    .string "您想了解什麼內容呢？$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo:
    .string "對戰開拓區共設有\n7個挑戰設施。\p訓練家若展現出卓越實力，\n就能獲得各設施頒發的象徵。\p要獲得象徵，訓練家可能需要\n連續擊敗多位對手，\l或多次贏得賽事。\p贏得象徵絕非易事，\n祝您好運！$"

BattleFrontier_ReceptionGate_Text_RecordedBattleInfo:
    .string "可以在您的開拓通行證上\n記錄下您的一場對戰。\p您可以記錄您與朋友\n之間進行的對戰，\p或記錄下在對戰開拓區進行過的對戰，\n但不包括對戰管道以及對戰金字塔中\l的對戰。\p對戰結束時您可以選擇\n是否要記錄對戰。$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo:
    .string "對戰點數是向對戰開拓區中表現出色\n的訓練家給予的獎勵。\p您可以在兌換服務區用\n對戰點數兌換獎品。$"

