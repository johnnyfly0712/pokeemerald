BattleFrontier_OutsideWest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideWest_OnTransition
	.byte 0

BattleFrontier_OutsideWest_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	end

BattleFrontier_OutsideWest_EventScript_FerryAttendant::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_MayISeeYourTicket, MSGBOX_DEFAULT
	checkitem ITEM_SS_TICKET
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_OutsideWest_EventScript_NoSSTicket
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination::
	multichoicedefault 18, 6, MULTI_SSTIDAL_BATTLE_FRONTIER, 2, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_OutsideWest_EventScript_FerryToSlateport
	case 1, BattleFrontier_OutsideWest_EventScript_FerryToLilycove
	case 2, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	case MULTI_B_PRESSED, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	end

BattleFrontier_OutsideWest_EventScript_NoSSTicket::
	msgbox BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToSlateport::
	msgbox BattleFrontier_OutsideWest_Text_SlateportItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToLilycove::
	msgbox BattleFrontier_OutsideWest_Text_LilycoveItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_LILYCOVE_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination::
	message BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_BoardFerry::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	hideobjectat LOCALID_FRONTIER_FERRY_ATTENDANT, MAP_BATTLE_FRONTIER_OUTSIDE_WEST
	setvar VAR_0x8004, LOCALID_FRONTIER_SS_TIDAL
	call Common_EventScript_FerryDepartIsland
	return

BattleFrontier_OutsideWest_EventScript_CancelFerrySelect::
	msgbox BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_BattleDomeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattleDomeSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattleFactorySign::
	msgbox BattleFrontier_OutsideWest_Text_BattleFactorySign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattlePikeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattlePikeSign, MSGBOX_SIGN
	end

@ Unused. Of note, Battle Tower is in the East section in the final release
BattleFrontier_OutsideWest_EventScript_UnusedNPC1::
	msgbox BattleFrontier_OutsideWest_Text_ThisIsBattleTower, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC2::
	msgbox BattleFrontier_OutsideWest_Text_CantFindBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Boy1::
	msgbox BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Fisherman2::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere
	waitmessage
	applymovement LOCALID_FRONTIER_FISHERMAN_2, Common_Movement_FaceAwayPlayer
	waitmovement 0
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_Man1::
	msgbox BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Maniac1::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_Maniac2::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk::
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons, MSGBOX_DEFAULT
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons, MSGBOX_DEFAULT
	closemessage
	delay 25
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_Camper::
	lock
	faceplayer
	delay 20
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	msgbox BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_CamperFaceFactory::
	applymovement LOCALID_FRONTIER_CAMPER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory::
	return

BattleFrontier_OutsideWest_EventScript_Girl::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper
	waitmessage
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_GirlShudderNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_GirlShudderSouth
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_GirlShudderWest
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_GirlShudderEast
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_GirlShudderNorth::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderNorth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderSouth::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderSouth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderWest::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderWest
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderEast::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderEast
	waitmovement 0
	return

BattleFrontier_OutsideWest_Movement_GirlShudderNorth:
	walk_in_place_faster_down
	walk_in_place_faster_down
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderSouth:
	walk_in_place_faster_up
	walk_in_place_faster_up
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderWest:
	walk_in_place_faster_right
	walk_in_place_faster_right
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderEast:
	walk_in_place_faster_left
	walk_in_place_faster_left
	step_end

BattleFrontier_OutsideWest_EventScript_Woman2::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors, MSGBOX_DEFAULT
	random 2
	goto_if_eq VAR_RESULT, 1, BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors
	goto BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors
	end

BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Fisherman1::
	msgbox BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC3::
	msgbox BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Lass::
	msgbox BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_ExpertM::
	msgbox BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man2::
	msgbox BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman1::
	msgbox BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan1::
	msgbox BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan2::
	msgbox BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Boy2::
	lock
	msgbox BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_OldMan::
	msgbox BattleFrontier_OutsideWest_Text_DomeAceIsMine, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man4::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_MAN_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_PokefanF::
	msgbox BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_Text_BattleDomeSign:
    .string "這裡是對戰巨蛋！\n決定目標！無敵的超級巨星！$"

BattleFrontier_OutsideWest_Text_BattleFactorySign:
    .string "這裡是對戰工廠！\n尋找！最強寶可夢！$"

BattleFrontier_OutsideWest_Text_BattlePikeSign:
    .string "這裡是對戰管道！\n選擇！3條道路！$"

BattleFrontier_OutsideWest_Text_ThisIsBattleTower:
    .string "這裡是對戰塔！\p訓練家將他們最優秀的\n寶可夢帶來進行淘汰賽。$"

BattleFrontier_OutsideWest_Text_MayISeeYourTicket:
    .string "您好，是來乘渡輪嗎？\n可以出示您的船票嗎？$"

BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard:
    .string "{PLAYER}沒有船票……\p非常抱歉。\p必須要持有船票\n才能登船。$"

BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo:
    .string "{PLAYER}出示了船票。\p好的，沒問題了！\p您想去哪裡？$"

BattleFrontier_OutsideWest_Text_SlateportItIs:
    .string "那就前往凱那市吧！$"

BattleFrontier_OutsideWest_Text_LilycoveItIs:
    .string "那就前往水靜市吧！$"

BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime:
    .string "歡迎下次再來！$"

BattleFrontier_OutsideWest_Text_PleaseBoardFerry:
    .string "請登船等候出發。$"

BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo:
    .string "那麼您想去哪裡？$"

BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends:
    .string "在朋友之中我是最強的，\n但在這兒……\l我根本不算什麼！$"

BattleFrontier_OutsideWest_Text_CantFindBattleTower:
    .string "我想去對戰塔，\n但就算有地圖，\l我也找不到對戰開拓區。\p這塊地方實在太大了！$"

BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere:
    .string "我本來準備一到這兒\n就開始挑戰的。\p不過，在路上，我暈船了……\n嗚……$"

BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere:
    .string "知道嗎？\n並不是所有人都能到這裡的。\p只有被認定是強大的訓練家\n才能來到這裡。\p所以很多訓練家甚至對\n對戰開拓區一無所知。$"

BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons:
    .string "嗨，夥計……\p你敢肯定我們沒有寶可夢\n也能進行挑戰？$"

BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons:
    .string "呃……\n大概不要緊吧。\p我想是的……\p記得那個嚇人的大個子嗎？\n他不是說：“我會借給你寶可夢！”$"

BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons:
    .string "那邊的是對戰工廠，\n在那兒你能借到強大的寶可夢，\p不過我一直在奇怪，\n那些寶可夢是誰培育出來的？$"

BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper:
    .string "我不敢進對戰管道，\n我怕飯匙蛇……\p但——但我既然已經到這兒來了\n我要努力戰勝一切！\l……哆嗦……$"

BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors:
    .string "來，石頭剪子布！\n1～2～3！\p…… …… ……$"

BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge:
    .string "耶！贏了！\n去挑戰對戰管道咯！$"

BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge:
    .string "啊，不要啊……\n我輸了。\p好像我今天的運氣不是很好，\n明天再去挑戰\l對戰管道吧。$"

BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling:
    .string "我想這兒除了我，再沒有別人\n會因為某些原因不對戰\l反而去釣魚。\p嗯？這兒什麼都釣不到？\n好失望……$"

BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol:
    .string "今天，不論發生什麼，我都要堅持戰鬥\n下去，直到獲得象徵為止。$"

BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome:
    .string "嗯？你要去挑戰\n對戰巨蛋？\p祝你好運，\n希望我們都會一路獲勝下去，\l然後在挑戰中相遇。$"

BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa:
    .string "爺爺，過來過來！\n對戰巨蛋在這兒！\l一定要贏啊，爺爺！$"

BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe:
    .string "啊，這兒就是對戰巨蛋了。\n我不會被紳士打敗的！\p對了，入口在哪兒？$"

BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo:
    .string "就在不久之前，\n這裡還是一片荒原。\p但現在看看這裡吧！簡直是奇蹟！\n我要帶媽媽來看看。$"

BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier:
    .string "終於到達對戰開拓區了！\p靠我的美貌和才能，\n肯定很快會成為焦點的！$"

BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople:
    .string "嘎吱嘎吱……\p這廣場上好像聚集了\n很多非常強的人啊。\p嘎吱嘎吱……$"

BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike:
    .string "嘎吱嘎吱……\p剛才在對戰管道\n看到了一個目光很可怕的\l大姐姐。\p嘎吱嘎吱……\p她衝我吼：“別吃了！”\n然後揍了我一頓。\p真可怕的經歷啊！\p嘎吱嘎吱……$"

BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet:
    .string "哈，你要不要聽聽你在說什麼？\n那什麼都算不上！\p看看，我為他加油的時候，\n我們交匯的眼神里都射出了火花！$"

BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering:
    .string "什——麼？！\n哼！\p這是因為我恰好\n坐在你旁邊而已！\p是因為我的加油聲很大，\n巨蛋超級巨星才會注意到這邊的！$"

BattleFrontier_OutsideWest_Text_DomeAceIsMine:
    .string "啊，噓～噓～\n吵死了，安靜一下啦！\p你該讓你那些不堅定的追星族們\n給別的道館館主加油！\p巨蛋超級巨星是我的！\n是隻屬於我的偶像！$"

BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers:
    .string "那邊吵架的那些人……\p真不敢相信那些人以前也都是\n訓練家，而且還挺厲害的。\p他們以前非常強，\n同時也相當有名氣。\p但在一場錦標賽中，他們都被\n某個訓練家擊倒了。\p他們完全地失敗了，\n同時開始對那個訓練家神魂顛倒。\p而現在，他們僅僅是那個訓練家的\n狂熱者而已，每天每天地在\l對戰巨蛋為他們的偶像加油助威。$"

BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier:
    .string "有傳言說有人在\n對戰開拓區的某處看到\l一種尾巴特別長的寶可夢。\p我敢肯定，它一定很可愛……\p啊，挑戰什麼的都一邊去吧，\n我要去找那個小傢伙了！$"

