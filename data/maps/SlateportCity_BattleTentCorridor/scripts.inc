SlateportCity_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_BattleTentCorridor_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SlateportCity_BattleTentCorridor_OnWarp
	.byte 0

	@ This is Slateport Tent's version of the Battle Factory Pre-Battle Room

SlateportCity_BattleTentCorridor_OnWarp:
	map_script_2 VAR_TEMP_1, 0, SlateportCity_BattleTentCorridor_EventScript_SetUpObjects
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_SetUpObjects::
	setvar VAR_TEMP_1, 1
	goto_if_ne VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth
	setobjectxy LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, 2, 2
	turnobject LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, DIR_SOUTH
SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

SlateportCity_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, SlateportCity_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_EnterCorridor::
	goto_if_eq VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantEnter
	applymovement LOCALID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerEnter
	waitmovement 0
	goto_if_eq VAR_0x8006, 2, SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge
	slateporttent_generaterentalmons
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_HoldMonsChooseFromSelection, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	slateporttent_rentmons
	waitstate
SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_RightThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantExit
	applymovement LOCALID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerExit
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	warp MAP_SLATEPORT_CITY_BATTLE_TENT_BATTLE_ROOM, 4, 4
	waitstate
	end

SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle::
	factory_setopponentmons
	factory_resethelditems
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LetUsRestoreMons, MSGBOX_DEFAULT
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent::
	frontier_get FRONTIER_DATA_BATTLE_NUM
	call_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent
	call_if_eq VAR_RESULT, 2, SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent
	multichoice 20, 6, MULTI_GO_ON_REST_RETIRE, TRUE
	switch VAR_RESULT
	case 0, SlateportCity_BattleTentCorridor_EventScript_AskSwapMon
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge
	case 2, SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge

SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_SaveAndQuitGame, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case YES, SlateportCity_BattleTentCorridor_EventScript_PauseChallenge
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case 0, SlateportCity_BattleTent_EventScript_WarpToLobbyLost
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskSwapMon::
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LikeToSwapMon, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	case YES, SlateportCity_BattleTentCorridor_EventScript_SwapMons
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_SwapMons::
	fadescreen FADE_TO_BLACK
	slateporttent_swapmons
	waitstate
	goto_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_YourSwapIsComplete, MSGBOX_DEFAULT
	goto SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor2ndOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor3rdOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_PauseChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_SavingDataPleaseWait
	waitmessage
	slateporttent_save CHALLENGE_STATUS_PAUSED
	playse SE_SAVE
	waitse
	fadescreen FADE_TO_BLACK
	frontier_reset
	end

SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge::
	special SavePlayerParty
	factory_setparties 0
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_Movement_PlayerEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SlateportCity_BattleTentCorridor_Movement_PlayerExit:
	walk_up
	walk_up
	set_invisible
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantExit:
	walk_up
	set_invisible
	step_end

@ Leftover text from when this was a Contest Hall in R/S
@ Unused
SlateportCity_ContestHall_Text_AdviceForContests:
    .string "需要一點點關於華麗大賽\n的建議嗎？\p在某些特定種類的招式後\n使用特定招式\l可以給你帶來額外的注視度。\p如果你知道該怎麼做，\n你可以獲得更高的吸引力。\p當然，你的對手會試著\n干擾你寶可夢的表演。$"

@ Unused
SlateportCity_ContestHall_Text_MyPapaIsContestJudge:
    .string "我的爸爸，是華麗大賽裁判\p我不知道長大後做什麼\n裁判還是道館館主呢？$"

@ Unused
SlateportCity_ContestHall_Text_ImLikeMajorlyCheesed:
    .string "那個，兄弟，你能理解偶\n有多毛麼！你知道麼！\l那個，我就想不通了，\l我想不通為啥偶的寶可夢\p從來沒贏過？你知道麼？！\n所以，那個，偶向裁判抱怨，\p但他們根本不鳥我，\n真那啥的。\p所以那個，說你呢！閉嘴行不？\n那個，偶說，這個拿去！$"

@ Unused
SlateportCity_ContestHall_Text_ExplainTorment:
    .string "拿著，TM41，\n嘿，就是無理取鬧，你在聽我說嗎？\p就像是，它不允許同一場中\n使用2次同樣的的招式，瞭解？\p嘿，現在，聽好，就像是希望我\n並沒有給你帶來麻煩！$"

@ Unused
SlateportCity_ContestHall_Text_MCStepUpTakePartInContest:
    .string "主持人：天啊，天啊！\n它難道不是寶可夢中的花花公子？\p請一定快點來參加\n我們完美的華麗大賽！\p你會做得很好的！我相信你！\n我看好你喲！$"

@ Unused
SlateportCity_ContestHall_Text_JudgeWouldntDoToMissContest:
    .string "裁判：你好啊！\n看來你是個訓練家！\p那麼，對你來說\n千萬不要錯過華麗大賽！\p獲得綠茵鎮的華麗大賽通行證\n並且隨時可以再來！$"

@ Unused
SlateportCity_ContestHall_Text_ItsAppealTime:
    .string "吸引力時間！\n有什麼我可以報導的呢？$"

@ Unused
SlateportCity_ContestHall_Text_DidntPayAttentionToAppeal:
    .string "他們沒有太注意\n我的寶可夢的吸引力……\p哼，那個裁判，\n他根本就不懂得欣賞。$"

@ Unused
SlateportCity_ContestHall_Text_RewardWithSageAdvice:
    .string "你好！你一定是追求此項活動的\n狂熱愛好者。\p為了獎勵你的熱情\n給你一條忠告吧。\p如果一個招式表現的非常好，\n觀眾會變得很激動。\p當觀眾變得激動時\n做出這個招式的寶可夢吸引力就會……\p好了，會發生什麼好事你應該\n可以想像得到吧！$"

@ Unused
SlateportCity_ContestHall_Text_MoreFreakedOutThanMon:
    .string "我不能這麼做！我比我的寶可夢\n還要緊張。\p我的心臟跳得很厲害以至於發抖了！$"

@ Unused
SlateportCity_ContestHall_Text_BattleAndContestAlike:
    .string "雖然對戰和華麗大賽並不一樣\n但它們也有相似之處。\p你需要更努力並且\n要相信你所培育的寶可夢。$"

@ Unused
SlateportCity_ContestHall_Text_MonLooksOnTopOfGame:
    .string "那隻寶可夢看起來像是比賽中的\n高手，嗯？\p寶可夢在評判比賽中做得好的話\n會比在吸引力比賽中\l看起來更放鬆。$"

@ Unused
SlateportCity_ContestHall_Text_MyMonBetterThanThatLot:
    .string "你看起來怎麼那麼難過？\p嘿，我的寶可夢絕對\n是最棒的！$"

@ Unused
SlateportCity_ContestHall_Text_GetUrgeToMoveWithMon:
    .string "你是不是一直渴望\n寶可夢在吸引力比賽中\l有精神的表演帶來的感動呢？$"

@ Unused
SlateportCity_ContestHall_Text_HyperRankStage:
    .string "寶可夢華麗大賽\n特級會場！$"

