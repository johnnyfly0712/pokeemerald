BattleFrontier_OutsideEast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition
	.byte 0

BattleFrontier_OutsideEast_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FRONTIER_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign:
    .string "這裡是對戰塔！\n不斷連勝！最強訓練家！$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign:
    .string "這裡是對戰宮殿！\n好好注視！寶可夢對戰！$"

BattleFrontier_OutsideEast_Text_BattleArenaSign:
    .string "這裡是對戰競技場！\n聚集吧！最強隊伍！$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign:
    .string "這裡是對戰金字塔！\n前進吧！探索式對戰！$"

BattleFrontier_OutsideEast_Text_RankingHallSign:
    .string "對戰開拓區排名大廳\n關注最新的紀錄！$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign:
    .string "對戰點數兌換服務區\n兌換你的對戰點數！$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial:
    .string "哇！\n好大！\p對戰塔看起來很特別，\n和別的建築都不同。$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier:
    .string "我的目標是征服整個\n對戰開拓區和\l寶可夢聯盟。\p如果成功了的話……\p我……我就去求我家隔壁\n的咪咪跟我做朋友！$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh:
    .string "對戰金字塔實在是太難了！\n我想我是走不到最上層了。\p實在沒有其他辦法的話，\n也許我可以試試從外面爬上去……$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness:
    .string "我是在黑暗中長大的……\n是的……哪裡最適合我？\l必然是對戰金字塔……\p在黑暗中探索的時候\n你是不是也會陷入完全的絕望？$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam:
    .string "我一個星期沒有睡覺了，\n但我已經找到了最強組合！\p我是絕對不會輸的，我沒開玩笑，\n我們的風暴會席捲對戰競技場！$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere:
    .string "你也是亞希達帶來的嗎？\n那傢伙到底是什麼人？\p他好像總能發現\n天才訓練家，不過……\p我從來沒見過\n他跟別人對戰。$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy:
    .string "茲格！\n我相信你能行的，夥計！\p我的小茲格贏了的話\n什麼好東西都買給你！$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant:
    .string "蛇紋熊看起來挺清閒……$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody:
    .string "大家都說我愛管閒事，\n但我總是忍不住啊。\p你的帽子歪了！\n啊，天哪，地上有垃圾！\l哎呀，到晚飯時間了！\p真不知道我究竟能不能\n安靜地看對戰宮殿裡的對戰……$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader:
    .string "也許我看起來不像那種人，\n但我確實打敗過道館館主。\p哎，我是不是應該再做一些什麼\n來保持我的榮譽？$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles:
    .string "我騎自行車很快，\n對戰的時候也一樣快。\p眨眼之間我就可以\n贏得對戰！$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon:
    .string "對於寶可夢，我比爸爸\n還要更勝一籌。$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy:
    .string "去吧，小甜心！\n為了爸爸取得勝利吧！\p你和你媽媽一樣，\n絕對能夠主導對戰！$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena:
    .string "這一路過來可真不容易！\n但我可是聽說對戰競技場\l有個無比漂亮的女孩。\p結果你知道我只\n找到了什麼嗎？\p一大群滿身汗臭的\n粗野武術家！$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere:
    .string "有時候能看到這位看上去\n明顯是大人物的老人到這兒來，\p他的寶可夢真強，\n但他本人看起來很和善。$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid:
    .string "你聽說過那個關於\n對戰金字塔的傳說嗎？\p當一位勇敢的訓練家到達\n金光閃閃的頂峰之時，\l就會有一個人出現在人群中。\p你知道這個傳說嗎？\n哈哈，你當然不知道！\l這是我剛剛編的！\p至於這是什麼意思，\n那是，呃，不告訴你！$"

BattleFrontier_OutsideEast_Text_GotWipedOut:
    .string "可惡！\n我以前從來沒輸過！\p但一到這裡我就被\n毫不留情地打敗了！\p然後還被人說我根本沒有才能？！\n可惡！$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower:
    .string "這個人在挑戰\n對戰塔的時候\l碰上了個非常強的訓練家。\p唉，現在他變成這樣了……\p挑戰對戰塔的話\n一定要三思而後行。$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll:
    .string "好了！\n終於攢夠了對戰點數！\p可以再換一個\n毛絨玩具了！$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere:
    .string "啊哈哈！\n這裡就是排名大廳！\p我要讓歷史記住我這個\n超級冠軍，把我的名字記錄在這裡，\l讓所有的子孫後代都能看到！$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou:
    .string "只要有你在身邊，我會無往不利。$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome:
    .string "哦哦，親愛的，你太棒了！\p哦哦，我再也等不及了！\p我們馬上去挑戰\n多人對戰間吧！\p如果我們一起去對戰沙龍，\n我們之間愛的力量一定會\l使我們戰勝所有人。\p啊，親愛的，在我們兩人面前，\n一切都像推倒多米諾一樣！$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers:
    .string "對戰開拓區並不是\n強大的訓練家專屬的，\p似乎很多擁有特別能力的人\n也在被邀請的行列。\p那個亞希達……\p他建造這個地方一定有著\n遠大的目標……$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle:
    .string "打擾一下，年輕人，\n你的視力還可以吧？\p我剛才看到那邊有棵奇怪的樹\n好像在搖擺。$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere:
    .string "打擾一下，年輕人，\n你的記憶力還可以吧？\p我好像記得那邊曾經\n有棵奇怪的樹。$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail:
    .string "我……\n我看見了！\p是一隻舉著長長尾巴的\n小小的寶可夢！\p剛才它藏在一塊大石頭底下，\n還一直偷偷地盯著我看！$"
