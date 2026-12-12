BattleFrontier_BattlePyramidFloor_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattlePyramidFloor_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePyramidFloor_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattlePyramidFloor_OnTransition
	.byte 0

BattleFrontier_BattlePyramidFloor_OnFrame:
	map_script_2 VAR_TEMP_D, 1, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight
	map_script_2 VAR_TEMP_PLAYING_PYRAMID_MUSIC, 0, BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic
	map_script_2 VAR_TEMP_F, 1, BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName
	.2byte 0

BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight::
	lockall
	@ pyramid_updatelight, cant use macro because it straddles the loop
	setvar VAR_0x8004, BATTLE_PYRAMID_FUNC_UPDATE_LIGHT
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, PYRAMID_LIGHT_INCR_RADIUS
	setvar VAR_0x8007, SE_SAVE
	setvar VAR_RESULT, 0
BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop::
	special CallBattlePyramidFunction
	delay 2
	goto_if_ne VAR_RESULT, 2, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop
	setvar VAR_TEMP_D, 0
	releaseall
	end

BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName::
	special ShowMapNamePopup
	setvar VAR_TEMP_F, 0
	end

BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic::
	playbgm MUS_B_PYRAMID, FALSE
	setvar VAR_TEMP_PLAYING_PYRAMID_MUSIC, 1
	end

BattleFrontier_BattlePyramidFloor_OnResume:
	pyramid_setfloorpal
	frontier_getstatus
	switch VAR_TEMP_CHALLENGE_STATUS
	case 0, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	case CHALLENGE_STATUS_SAVING, BattleFrontier_BattlePyramid_EventScript_WarpToLobby
	case CHALLENGE_STATUS_PAUSED, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	frontier_get FRONTIER_DATA_BATTLE_OUTCOME
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_FORFEITED, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	frontier_isbattletype BATTLE_TYPE_TRAINER  @ VAR_RESULT seems to be ignored here
	setvar VAR_TEMP_D, 1
BattleFrontier_BattlePyramidFloor_EventScript_ResetParty::
	pyramid_resetparty
	end

BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST
	pyramid_set PYRAMID_DATA_TRAINER_FLAGS, 255
BattleFrontier_BattlePyramid_EventScript_WarpToLobby::
	pyramid_updatelight 0, PYRAMID_LIGHT_SET_RADIUS
	pyramid_clearhelditems
	special HealPlayerParty
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_LOBBY, 7, 13
	waitstate
	end

BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge::
	pyramid_save CHALLENGE_STATUS_SAVING
	special SavePlayerParty
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	pyramid_settrainers
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_OnTransition:
	call BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius::
	pyramid_updatelight 32, PYRAMID_LIGHT_SET_RADIUS
	return

BattlePyramid_WarpToNextFloor::
	call BattleFrontier_EventScript_IncrementWinStreak
	frontier_get FRONTIER_DATA_BATTLE_NUM  @ Floor number
	addvar VAR_RESULT, 1
	frontier_set FRONTIER_DATA_BATTLE_NUM, VAR_RESULT
	goto_if_eq VAR_RESULT, 7, BattlePyramid_WarpToTop
	pyramid_seedfloor
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_RESULT, 0
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR, 1, 1
	waitstate
	end

BattlePyramid_WarpToTop::
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP, 17, 17
	waitstate
	end

BattlePyramid_TrainerBattle::
	facilitytrainerbattle FACILITY_BATTLE_PYRAMID
	pyramid_showhint
	waitmessage
	waitbuttonpress
	closemessage
	releaseall
	end

BattlePyramid_FindItemBall::
	pyramid_setitem
	callstd STD_FIND_ITEM
	goto_if_eq VAR_0x8007, 0, BattlePyramid_FindItemBallEnd
	pyramid_hideitem
BattlePyramid_FindItemBallEnd::
	end

BattlePyramid_Retire::
	goto BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost

@ Also used by Trainer Hill
BattleFacility_TrainerBattle_PlaceholderText::
    .string "測試信息。$"

gText_BattlePyramidConfirmRest::
    .string "要暫停對戰金字塔的探索\n需要先寫入記錄，\l可以嗎？$"

gText_BattlePyramidConfirmRetire::
    .string "您確定要退出\n金字塔的探索嗎？$"

BattlePyramid_Text_ExitHintUp1::
    .string "這層的出口方向是：\n{UP_ARROW}$"

BattlePyramid_Text_ExitHintLeft1::
    .string "這層的出口方向是：\n{LEFT_ARROW}$"

BattlePyramid_Text_ExitHintRight1::
    .string "這層的出口方向是：\n{RIGHT_ARROW}$"

BattlePyramid_Text_ExitHintDown1::
    .string "這層的出口方向是：\n{DOWN_ARROW}$"

BattlePyramid_Text_ExitHintUp2::
    .string "出口位於這層的\n{UP_ARROW} 方向。$"

BattlePyramid_Text_ExitHintLeft2::
    .string "出口位於這層的\n{LEFT_ARROW} 方向。$"

BattlePyramid_Text_ExitHintRight2::
    .string "出口位於這層的\n{RIGHT_ARROW} 方向。$"

BattlePyramid_Text_ExitHintDown2::
    .string "出口位於這層的\n{DOWN_ARROW} 方向。$"

BattlePyramid_Text_ExitHintUp3::
    .string "出口在通過\n{UP_ARROW} 的路上。$"

BattlePyramid_Text_ExitHintLeft3::
    .string "出口在通過\n{LEFT_ARROW} 的路上。$"

BattlePyramid_Text_ExitHintRight3::
    .string "出口在通過\n{RIGHT_ARROW} 的路上。$"

BattlePyramid_Text_ExitHintDown3::
    .string "出口在通過\n{DOWN_ARROW} 的路上。$"

BattlePyramid_Text_ExitHintUp4::
    .string "在這層，出口位於\n{UP_ARROW} 方向的某個位置。$"

BattlePyramid_Text_ExitHintLeft4::
    .string "在這層，出口位於\n{LEFT_ARROW} 方向的某個位置。$"

BattlePyramid_Text_ExitHintRight4::
    .string "在這層，出口位於\n{RIGHT_ARROW} 方向的某個位置。$"

BattlePyramid_Text_ExitHintDown4::
    .string "在這層，出口位於\n{DOWN_ARROW} 方向的某個位置。$"

BattlePyramid_Text_ExitHintUp5::
    .string "出口嗎？\n在 {UP_ARROW} 。$"

BattlePyramid_Text_ExitHintLeft5::
    .string "出口嗎？\n在 {LEFT_ARROW} 。$"

BattlePyramid_Text_ExitHintRight5::
    .string "出口嗎？\n在 {RIGHT_ARROW} 。$"

BattlePyramid_Text_ExitHintDown5::
    .string "出口嗎？\n在 {DOWN_ARROW} 。$"

BattlePyramid_Text_ExitHintUp6::
    .string "出口出現在\n{UP_ARROW} 方向。$"

BattlePyramid_Text_ExitHintLeft6::
    .string "出口出現在\n{LEFT_ARROW} 方向。$"

BattlePyramid_Text_ExitHintRight6::
    .string "出口出現在\n{RIGHT_ARROW} 方向。$"

BattlePyramid_Text_ExitHintDown6::
    .string "出口出現在\n{DOWN_ARROW} 方向。$"

BattlePyramid_Text_EightItemsRemaining1::
    .string "你在尋找道具嗎？\p還有8個道具\n沒找到呢！$"

BattlePyramid_Text_SevenItemsRemaining1::
    .string "你在尋找道具嗎？\p還有7個道具\n沒找到呢！$"

BattlePyramid_Text_SixItemsRemaining1::
    .string "你在尋找道具嗎？\p還有6個道具\n沒找到呢！$"

BattlePyramid_Text_FiveItemsRemaining1::
    .string "你在尋找道具嗎？\p還有5個道具\n沒找到呢！$"

BattlePyramid_Text_FourItemsRemaining1::
    .string "你在尋找道具嗎？\p還有4個道具\n沒找到呢！$"

BattlePyramid_Text_ThreeItemsRemaining1::
    .string "你在尋找道具嗎？\p還有3個道具\n沒找到呢！$"

BattlePyramid_Text_TwoItemsRemaining1::
    .string "你在尋找道具嗎？\p還有2個道具\n沒找到呢！$"

BattlePyramid_Text_OneItemRemaining1::
    .string "你在尋找道具嗎？\p還有1個道具\n沒找到呢！$"

BattlePyramid_Text_ZeroItemsRemaining1::
    .string "你在尋找道具嗎？\p這兒已經沒有道具\n可以尋找的了。$"

BattlePyramid_Text_EightItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n8個道具哦！$"

BattlePyramid_Text_SevenItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n7個道具哦！$"

BattlePyramid_Text_SixItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n6個道具哦！$"

BattlePyramid_Text_FiveItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n5個道具哦！$"

BattlePyramid_Text_FourItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n4個道具哦！$"

BattlePyramid_Text_ThreeItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n3個道具哦！$"

BattlePyramid_Text_TwoItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡共有\n2個道具哦！$"

BattlePyramid_Text_OneItemRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p在這裡還有\n1個道具哦！$"

BattlePyramid_Text_ZeroItemsRemaining2::
    .string "既然你贏了，那我就告訴你\n一個秘密做獎勵吧！\p這裡已經沒有\n任何道具了！$"

BattlePyramid_Text_EightItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n8個道具。$"

BattlePyramid_Text_SevenItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n7個道具。$"

BattlePyramid_Text_SixItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n6個道具。$"

BattlePyramid_Text_FiveItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n5個道具。$"

BattlePyramid_Text_FourItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n4個道具。$"

BattlePyramid_Text_ThreeItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n3個道具。$"

BattlePyramid_Text_TwoItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層還有\n2個道具。$"

BattlePyramid_Text_OneItemRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，在這一層可能只剩\n1個道具了。$"

BattlePyramid_Text_ZeroItemsRemaining3::
    .string "你的包包還能放下幾個道具？\p我估計，這一層已經沒有\n道具可以找了。\l你多保重！$"

BattlePyramid_Text_EightItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n8個道具哦！$"

BattlePyramid_Text_SevenItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n7個道具哦！$"

BattlePyramid_Text_SixItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n6個道具哦！$"

BattlePyramid_Text_FiveItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n5個道具哦！$"

BattlePyramid_Text_FourItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n4個道具哦！$"

BattlePyramid_Text_ThreeItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n3個道具哦！$"

BattlePyramid_Text_TwoItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n2個道具哦！$"

BattlePyramid_Text_OneItemRemaining4::
    .string "你真強！\n給你個提示吧！\p在地面上有\n1個道具哦！$"

BattlePyramid_Text_ZeroItemsRemaining4::
    .string "你真強！\n給你個提示吧！\p地面上已經沒有\n任何道具了。$"

BattlePyramid_Text_EightItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有8個道具……$"

BattlePyramid_Text_SevenItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有7個道具……$"

BattlePyramid_Text_SixItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有6個道具……$"

BattlePyramid_Text_FiveItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有5個道具……$"

BattlePyramid_Text_FourItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有4個道具……$"

BattlePyramid_Text_ThreeItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有3個道具……$"

BattlePyramid_Text_TwoItemsRemaining5::
    .string "在這層金字塔中，\n我聽說有2個道具……$"

BattlePyramid_Text_OneItemRemaining5::
    .string "在這層金字塔中，\n我聽說有1個道具……$"

BattlePyramid_Text_ZeroItemsRemaining5::
    .string "在這層金字塔中，\n我聽說這兒沒道具……$"

BattlePyramid_Text_EightItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n8個道具吧。$"

BattlePyramid_Text_SevenItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n7個道具吧。$"

BattlePyramid_Text_SixItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n6個道具吧。$"

BattlePyramid_Text_FiveItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n5個道具吧。$"

BattlePyramid_Text_FourItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n4個道具吧。$"

BattlePyramid_Text_ThreeItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n3個道具吧。$"

BattlePyramid_Text_TwoItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該有\n2個道具吧。$"

BattlePyramid_Text_OneItemRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該還有\n1個道具吧。$"

BattlePyramid_Text_ZeroItemsRemaining6::
    .string "你有沒有蒐集道具呢？\p我認為這一層應該\n沒有道具了。$"

BattlePyramid_Text_SevenTrainersRemaining1::
    .string "你是很強！\p可還有7個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_SixTrainersRemaining1::
    .string "你是很強！\p可還有6個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_FiveTrainersRemaining1::
    .string "你是很強！\p可還有5個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_FourTrainersRemaining1::
    .string "你是很強！\p可還有4個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_ThreeTrainersRemaining1::
    .string "你是很強！\p可還有3個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_TwoTrainersRemaining1::
    .string "你是很強！\p可還有2個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_OneTrainersRemaining1::
    .string "你是很強！\p可還有1個比我\n更強的訓練家等著你！$"

BattlePyramid_Text_ZeroTrainersRemaining1::
    .string "你真強！\p現在已經沒有人\n能夠打敗你了！$"

BattlePyramid_Text_SevenTrainersRemaining2::
    .string "真不幸！\p後面還有7位訓練家！\n他們中或許有人比你弱！$"

BattlePyramid_Text_SixTrainersRemaining2::
    .string "真不幸！\p後面還有6位訓練家！\n他們中或許有人比你弱！$"

BattlePyramid_Text_FiveTrainersRemaining2::
    .string "真不幸！\p後面還有5位訓練家！\n他們中或許有人比你弱！$"

BattlePyramid_Text_FourTrainersRemaining2::
    .string "真不幸！\p後面還有4位訓練家！\n他們中或許有人比你弱！$"

BattlePyramid_Text_ThreeTrainersRemaining2::
    .string "真不幸！\p後面還有3位訓練家！\n他們中或許有人比你弱！$"

BattlePyramid_Text_TwoTrainersRemaining2::
    .string "真不幸！\p後面還有2位訓練家！\n他們中或許有人比你弱！$"

BattlePyramid_Text_OneTrainersRemaining2::
    .string "真不幸！\p後面還有1位訓練家！\n他或許比你弱！$"

BattlePyramid_Text_ZeroTrainersRemaining2::
    .string "真不幸！\p後面已經沒有訓練家\n可以和你一起對戰了。$"

BattlePyramid_Text_SevenTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有7位訓練家，\n你能打敗他們吧？$"

BattlePyramid_Text_SixTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有6位訓練家，\n你能打敗他們吧？$"

BattlePyramid_Text_FiveTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有5位訓練家，\n你能打敗他們吧？$"

BattlePyramid_Text_FourTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有4位訓練家，\n你能打敗他們吧？$"

BattlePyramid_Text_ThreeTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有3位訓練家\n你能打敗他們吧？$"

BattlePyramid_Text_TwoTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有2位訓練家，\n你能打敗他們吧？$"

BattlePyramid_Text_OneTrainersRemaining3::
    .string "真是場精彩的對戰！\p這層還有1位訓練家，\n你能打敗他吧？$"

BattlePyramid_Text_ZeroTrainersRemaining3::
    .string "真是場精彩的對戰！\p你已經打敗了這層\n所有的訓練家。$"

BattlePyramid_Text_SevenTrainersRemaining4::
    .string "或許你能一口氣解決\n這層的其他7位訓練家吧！$"

BattlePyramid_Text_SixTrainersRemaining4::
    .string "或許你能一口氣解決\n這層的其他6位訓練家吧！$"

BattlePyramid_Text_FiveTrainersRemaining4::
    .string "或許你能一口氣解決\n這層的其他5位訓練家吧！$"

BattlePyramid_Text_FourTrainersRemaining4::
    .string "或許你能一口氣解決\n這層的其他4位訓練家吧！$"

BattlePyramid_Text_ThreeTrainersRemaining4::
    .string "或許你能一口氣解決\n這層的其他3位訓練家吧！$"

BattlePyramid_Text_TwoTrainersRemaining4::
    .string "或許你能一口氣解決\n這層的其他2位訓練家吧！$"

BattlePyramid_Text_OneTrainersRemaining4::
    .string "或許你能一口氣解決\n這層剩下那1位訓練家吧！$"

BattlePyramid_Text_ZeroTrainersRemaining4::
    .string "已經沒有人\n能打敗你了……$"

BattlePyramid_Text_SevenTrainersRemaining5::
    .string "你還需要打敗\n7位專業訓練家。$"

BattlePyramid_Text_SixTrainersRemaining5::
    .string "你還需要打敗\n6位專業訓練家。$"

BattlePyramid_Text_FiveTrainersRemaining5::
    .string "你還需要打敗\n5位專業訓練家。$"

BattlePyramid_Text_FourTrainersRemaining5::
    .string "你還需要打敗\n4位專業訓練家。$"

BattlePyramid_Text_ThreeTrainersRemaining5::
    .string "你還需要打敗\n3位專業訓練家。$"

BattlePyramid_Text_TwoTrainersRemaining5::
    .string "你還需要打敗\n2位專業訓練家。$"

BattlePyramid_Text_OneTrainersRemaining5::
    .string "你還需要打敗\n1位專業訓練家。$"

BattlePyramid_Text_ZeroTrainersRemaining5::
    .string "你的技術真嫻熟！\p這兒已經沒有訓練家\n能打敗你了。$"

BattlePyramid_Text_SevenTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下7位訓練家的信心嗎？$"

BattlePyramid_Text_SixTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下6位訓練家的信心嗎？$"

BattlePyramid_Text_FiveTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下5位訓練家的信心嗎？$"

BattlePyramid_Text_FourTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下4位訓練家的信心嗎？$"

BattlePyramid_Text_ThreeTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下3位訓練家的信心嗎？$"

BattlePyramid_Text_TwoTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下2位訓練家的信心嗎？$"

BattlePyramid_Text_OneTrainersRemaining6::
    .string "你能繼續保持打敗\n剩下1位訓練家的信心嗎？$"

BattlePyramid_Text_ZeroTrainersRemaining6::
    .string "已經沒有訓練家\n可以和你對戰了……$"
