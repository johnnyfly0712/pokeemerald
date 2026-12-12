BattleFrontier_Lounge3_MapScripts::
	.byte 0

	.set BET_AMOUNT_5,  5
	.set BET_AMOUNT_10, 10
	.set BET_AMOUNT_15, 15

BattleFrontier_Lounge3_EventScript_Gambler::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_GAMBLER, BattleFrontier_Lounge3_EventScript_AlreadyMetGambler
	call BattleFrontier_Lounge3_EventScript_CountSilverSymbols
	goto_if_le VAR_0x8004, 2, BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols
	setflag FLAG_MET_BATTLE_FRONTIER_GAMBLER
	msgbox BattleFrontier_Lounge3_Text_YouLookToughExplainGambling, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_AskToEnterChallenge::
	special ShowFrontierGamblerLookingMessage
	waitmessage
	waitbuttonpress
	msgbox BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	msgbox BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	special ShowBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_ChooseBetAmount::
	multichoice 20, 4, MULTI_FRONTIER_GAMBLER_BET, FALSE
	copyvar VAR_FRONTIER_GAMBLER_AMOUNT_BET, VAR_RESULT
	switch VAR_RESULT
	case FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_Bet5
	case FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_Bet10
	case FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_Bet15
	case FRONTIER_GAMBLER_BET_CANCEL, BattleFrontier_Lounge3_EventScript_CancelBet
	case MULTI_B_PRESSED, BattleFrontier_Lounge3_EventScript_CancelBet
	end

BattleFrontier_Lounge3_EventScript_Bet5::
	setvar VAR_0x8008, BET_AMOUNT_5
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet10::
	setvar VAR_0x8008, BET_AMOUNT_10
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet15::
	setvar VAR_0x8008, BET_AMOUNT_15
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_TryPlaceBet::
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge3_EventScript_PlaceBet
	msgbox BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints, MSGBOX_DEFAULT
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_PlaceBet::
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_Lounge3_Text_ThanksOffYouGo, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FinishBet
	end

BattleFrontier_Lounge3_EventScript_FinishBet::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	special CloseBattlePointsWindow
	release
	end

BattleFrontier_Lounge3_EventScript_CountSilverSymbols::
	setvar VAR_0x8004, 0
	call_if_set FLAG_SYS_TOWER_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_DOME_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PALACE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_ARENA_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_FACTORY_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PIKE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PYRAMID_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	return

BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount::
	addvar VAR_0x8004, 1
	return

BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols::
	msgbox BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_AlreadyMetGambler::
	msgbox BattleFrontier_Lounge3_Text_Oh, MSGBOX_DEFAULT
	goto_if_ge VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_CheckBetResults
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_CheckBetResults::
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WON, BattleFrontier_Lounge3_EventScript_WonChallenge
	goto BattleFrontier_Lounge3_EventScript_LostChallenge
	end

BattleFrontier_Lounge3_EventScript_WonChallenge::
	msgbox BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints, MSGBOX_DEFAULT
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_RewardBet5
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_RewardBet10
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_RewardBet15
	msgbox BattleFrontier_Lounge3_Text_ObtainedBattlePoints, MSGBOX_GETPOINTS
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_LostChallenge::
	msgbox BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_RewardBet5::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_5 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_5 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet10::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_10 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_10 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet15::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_15 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_15 * 2)
	return

BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge3_EventScript_DeclineChallenge::
	msgbox BattleFrontier_Lounge3_Text_NotInterested, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge3_EventScript_CancelBet::
	special CloseBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_DeclineChallenge
	end

BattleFrontier_Lounge3_EventScript_Man::
	msgbox BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges, MSGBOX_NPC
	end

BattleFrontier_Lounge3_EventScript_Woman::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_BackedWrongTrainer, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FatMan::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_TrainerGoodButRattled, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere::
    .string "……你想幹什麼？\p沒看見我們很忙嗎？\n你就不能一邊去等等？$"

BattleFrontier_Lounge3_Text_YouLookToughExplainGambling::
    .string "……嗯？\n我覺得你是個挺強的訓練家。\p呵呵呵……\n聽著，我有個小提議。\p現在我們在對戰開拓區\n有一組人，\l我們正在做一個小遊戲。\p規則很簡單。\p首先，我們選擇一種\n對戰開拓區的設施，\p然後我們各自選擇一個\n正在挑戰的訓練家，\l賭上自己的對戰點數，\p選的訓練家獲得成績最好\n的人就可以得到所有的\l對戰點數。\p很簡單是吧？\n然後……$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerSingle::
    .string "我正在找想要挑戰\n對戰塔單打對戰間\l的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerDouble::
    .string "我正在找想要挑戰\n對戰塔雙打對戰間\l的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerMulti::
    .string "我正在找想要挑戰\n對戰塔多人對戰間\l的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeSingle::
    .string "我正在找想要挑戰\n對戰巨蛋單打對戰\l錦標賽的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeDouble::
    .string "我正在找想要挑戰\n對戰巨蛋雙打對戰\l錦標賽的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactorySingle::
    .string "我正在找想要挑戰\n對戰工廠交換式對戰\l單打錦標賽的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactoryDouble::
    .string "我正在找想要挑戰\n對戰工廠交換式對戰\l雙打錦標賽的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceSingle::
    .string "我正在找想要挑戰\n對戰宮殿單打對戰\l大廳的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceDouble::
    .string "我正在找想要挑戰\n對戰宮殿雙打對戰\l大廳的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattleArena::
    .string "我正在找想要參加\n對戰競技場三回合定勝負\l錦標賽的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattlePike::
    .string "我正在找想要參加\n對戰管道選擇式對戰\l的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_ChallengeBattlePyramid::
    .string "我正在找想要參加\n對戰金字塔探索式對戰\l的訓練家，\p但到現在我還沒看到\n有能力勝出的訓練家。$"

BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe::
    .string "我覺得也許你值得一試，\n怎麼樣？\l能替我參加嗎？$"

BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints::
    .string "好的，太好了。\n那麼，呃……能先給我\l一些對戰點數嗎？\p相信我，事後我會\n感謝你的。$"

BattleFrontier_Lounge3_Text_HowMuchCanYouSpot::
    .string "太好了，太好了！\n那你能給我多少？$"

BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints::
    .string "啊，不不不！\n你的對戰點數不夠！\p你還是別在這兒亂轉\n浪費別人的時間了！$"

BattleFrontier_Lounge3_Text_ThanksOffYouGo::
    .string "呵呵呵！謝謝！\n好了，去吧！$"

BattleFrontier_Lounge3_Text_GetToBattleTowerSingle::
    .string "馬上就去對戰塔的\n單打對戰間吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleTowerDouble::
    .string "馬上就去對戰塔的\n雙打對戰間吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleTowerMulti::
    .string "馬上就去對戰塔的\n多人對戰間吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleDomeSingle::
    .string "馬上就去對戰巨蛋的\n單打對戰錦標賽吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleDomeDouble::
    .string "馬上就去對戰巨蛋的\n雙打對戰錦標賽吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleFactorySingle::
    .string "馬上就去對戰工廠的\n交換式對戰單打錦標賽吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleFactoryDouble::
    .string "馬上就去對戰工廠的\n交換式對戰雙打錦標賽吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceSingle::
    .string "馬上就去對戰宮殿的\n單打對戰廳吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceDouble::
    .string "馬上就去對戰宮殿的\n雙打對戰廳吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattleArena::
    .string "馬上就去對戰競技場的\n三回合定勝負錦標賽吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattlePike::
    .string "馬上就去對戰管道的\n選擇式對戰吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_GetToBattlePyramid::
    .string "馬上就去對戰金字塔的\n探索式對戰吧！\p決不能輸！\n別放過這個機會！\l我們的未來就全靠你了！$"

BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints::
    .string "啊，你來了……\n你很努力了……\p不過抱歉，我沒法把\n對戰點數還給你了……\p就讓我們下一回\n更加努力一些吧！$"

BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints::
    .string "啊，太棒了！\n我在這兒！\p我就知道你可以的！\n我就知道你會成功！\l今天我們兩個是大贏家！\p你的對戰點數還給你，\n還有，這是額外的獎品！$"

BattleFrontier_Lounge3_Text_ObtainedBattlePoints::
    .string "{PLAYER}獲得了\n{STR_VAR_1}BP的對戰點數。$"

BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge::
    .string "你還準備挑戰什麼的話\n別忘了叫上我！$"

BattleFrontier_Lounge3_Text_NotInterested::
    .string "你不感興趣嗎？！\n不要怕挑戰啊！$"

BattleFrontier_Lounge3_Text_Oh::
    .string "啊……$"

BattleFrontier_Lounge3_Text_BackedWrongTrainer::
    .string "我又押錯了訓練家！\p也許我還是老老實實\n像別人那樣去對戰比較好……$"

BattleFrontier_Lounge3_Text_TrainerGoodButRattled::
    .string "那邊的訓練家……\p他的實力其實不錯，可惜太容易緊張，\n總是通不過對戰巨蛋……$"

BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne::
    .string "嘻嘻！\n我一眼就能看出誰會是贏家！$"

BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges::
    .string "那些訓練家……\n他們在幹什麼？\l他們應該去挑戰啊。$"
