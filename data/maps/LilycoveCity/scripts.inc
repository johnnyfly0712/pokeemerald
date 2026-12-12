LilycoveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LilycoveCity_OnLoad
	.byte 0

LilycoveCity_OnTransition:
	setflag FLAG_VISITED_LILYCOVE_CITY
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

LilycoveCity_OnLoad:
	call_if_unset FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_SetWailmerMetatiles
	end

LilycoveCity_EventScript_SetWailmerMetatiles::
	setmetatile 76, 12, METATILE_Lilycove_Wailmer0, TRUE
	setmetatile 77, 12, METATILE_Lilycove_Wailmer1, TRUE
	setmetatile 76, 13, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 13, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 76, 14, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 77, 14, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 76, 15, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 15, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 77, 16, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 78, 16, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 77, 17, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 78, 17, METATILE_Lilycove_Wailmer3, TRUE
	return

LilycoveCity_EventScript_BerryGentleman::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_LILYCOVE_RECEIVED_BERRY, LilycoveCity_EventScript_ReceivedBerry
	msgbox LilycoveCity_Text_BerrySuitsYou, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_CHERI, BERRY_ID_SITRUS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_LILYCOVE_RECEIVED_BERRY
	msgbox LilycoveCity_Text_BecauseYoureTrainer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ReceivedBerry::
	msgbox LilycoveCity_Text_PokeblocksSuitPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man3::
	msgbox LilycoveCity_Text_ContestHallInTown, MSGBOX_NPC
	end

LilycoveCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_GirlAquaGone
	msgbox LilycoveCity_Text_StrangeCaveInCove, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_GirlAquaGone::
	msgbox LilycoveCity_Text_GoingToMoveDeleterForHMs, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_RichBoy::
	msgbox LilycoveCity_Text_ImFromKanto, MSGBOX_NPC
	end

LilycoveCity_EventScript_Sailor2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Sailor2AquaGone
	msgbox LilycoveCity_Text_TeamAquaBeenTrainingWailmer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor2AquaGone::
	msgbox LilycoveCity_Text_SomeonePuntedTeamAquaOut, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Woman2AquaGone
	msgbox LilycoveCity_Text_SomeoneStoleMyPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2AquaGone::
	msgbox LilycoveCity_Text_MissingPokemonCameBack, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man2::
	msgbox LilycoveCity_Text_ImArtDealer, MSGBOX_NPC
	end

LilycoveCity_EventScript_ExpertM1::
	msgbox LilycoveCity_Text_SeaRemainsForeverYoung, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertF::
	msgbox LilycoveCity_Text_SixtyYearsAgoHusbandProposed, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertM2::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_ExpertM2AquaGone
	msgbox LilycoveCity_Text_TeamAquaRenovatedCavern, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ExpertM2AquaGone::
	msgbox LilycoveCity_Text_TeamAquaLotGoneForGood, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor1::
	msgbox LilycoveCity_Text_HeardTowerCalledSkyPillar, MSGBOX_NPC
	end

LilycoveCity_EventScript_FatMan::
	msgbox LilycoveCity_Text_SawTallTowerOnRoute131, MSGBOX_NPC
	end

LilycoveCity_EventScript_Man1::
	lockall
	msgbox LilycoveCity_Text_JustArrivedAndSawRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_MAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_Woman1::
	lockall
	msgbox LilycoveCity_Text_HoneymoonVowToSeeRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_WOMAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_CitySign::
	msgbox LilycoveCity_Text_CitySign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ContestHallSign::
	msgbox LilycoveCity_Text_ContestHallSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MotelSign::
	msgbox LilycoveCity_Text_MotelSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MuseumSign::
	lockall
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 0, LilycoveCity_EventScript_MuseumSignNoPaintings
	msgbox LilycoveCity_Text_MuseumSignPlayersExhibit, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_MuseumSignNoPaintings::
	msgbox LilycoveCity_Text_MuseumSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_HarborSignFerryReady
	msgbox LilycoveCity_Text_HarborSignUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSignFerryReady::
	msgbox LilycoveCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_TrainerFanClubSign::
	msgbox LilycoveCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_DepartmentStoreSign::
	msgbox LilycoveCity_Text_DepartmentStoreSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MoveDeletersHouseSign::
	msgbox LilycoveCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_WailmerTrainerGrunt::
	lockall
	goto_if_set FLAG_MET_WAILMER_TRAINER, LilycoveCity_EventScript_MetWailmerTrainer
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_Text_GetLostMessingUpTraining, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_MET_WAILMER_TRAINER
	releaseall
	end

LilycoveCity_EventScript_MetWailmerTrainer::
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_AquaGrunt1::
	msgbox LilycoveCity_Text_MovedLootIntoHideoutToday, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt2::
	msgbox LilycoveCity_Text_ChanceToDoBigThings, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt3::
	msgbox LilycoveCity_Text_DontGoNearCaveInCove, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt4::
	msgbox LilycoveCity_Text_IfWorldBecomesOurs, MSGBOX_NPC
	end

LilycoveCity_EventScript_Rival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LilycoveCity_EventScript_May
	goto_if_eq VAR_RESULT, FEMALE, LilycoveCity_EventScript_Brendan
	end

LilycoveCity_EventScript_May::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineMayBattle
	msgbox LilycoveCity_Text_MayWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleMayTreecko
	case 1, LilycoveCity_EventScript_BattleMayTorchic
	case 2, LilycoveCity_EventScript_BattleMayMudkip
	end

LilycoveCity_EventScript_MayAskToBattleAgain::
	msgbox LilycoveCity_Text_MayBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_MayAskToBattle::
	msgbox LilycoveCity_Text_MayShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineMayBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_MayNotRaisingPokemon, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_Brendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineBrendanBattle
	msgbox LilycoveCity_Text_BrendanWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleBrendanTreecko
	case 1, LilycoveCity_EventScript_BattleBrendanTorchic
	case 2, LilycoveCity_EventScript_BattleBrendanMudkip
	end

LilycoveCity_EventScript_BrendanAskToBattleAgain::
	msgbox LilycoveCity_Text_BrendanBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_BrendanAskToBattle::
	msgbox LilycoveCity_Text_BrendanShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineBrendanBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_BrendanNoConfidence, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TREECKO, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TORCHIC, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_MUDKIP, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TREECKO, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TORCHIC, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_MUDKIP, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_DefeatedMay::
	msgbox LilycoveCity_Text_MayGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_MayCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_MayPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_CheckFinalBadge::
	goto_if_set FLAG_BADGE08_GET, LilycoveCity_EventScript_HasFinalBadge
	return

LilycoveCity_EventScript_HasFinalBadge::
	setvar VAR_RESULT, TRUE
	return

LilycoveCity_EventScript_MayCollectBadges::
	msgbox LilycoveCity_Text_MayYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_MayBattleFrontier
	msgbox LilycoveCity_Text_MayYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayBattleFrontier::
	msgbox LilycoveCity_Text_MayYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DefeatedBrendan::
	msgbox LilycoveCity_Text_BrendanGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_BrendanCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_BrendanPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_BrendanCollectBadges::
	msgbox LilycoveCity_Text_BrendanYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_BrendanBattleFrontier
	msgbox LilycoveCity_Text_BrendanYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanBattleFrontier::
	msgbox LilycoveCity_Text_BrendanYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_RivalFlyAway::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	setflag FLAG_MET_RIVAL_LILYCOVE
	release
	end

LilycoveCity_EventScript_SchoolKidM::
	lock
	faceplayer
	msgbox LilycoveCity_Text_DoYouKnowAboutBerryBlender, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, LilycoveCity_EventScript_KnowAboutBerryBlender
	call_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DontKnowAboutBerryBlender
	release
	end

LilycoveCity_EventScript_KnowAboutBerryBlender::
	msgbox LilycoveCity_Text_FasterSpinBetterPokeblocks, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DontKnowAboutBerryBlender::
	msgbox LilycoveCity_Text_ExplainBerryBlender, MSGBOX_DEFAULT
	return

LilycoveCity_Text_MayShoppingLetsBattle:
    .string "小遙：嗨，你好啊？\n{PLAYER}{KUN}，你也來購物嗎？\p我買了好多的\n玩偶和海報呢！\p當然，我也捕捉了不少寶可夢，\n而且也有好好培育它們哦。\p不如說，我反而更擔心你有沒有認真\n培養你的寶可夢，{PLAYER}{KUN}。\p來和我對戰吧，{PLAYER}{KUN}，\n給看看你的寶可夢！$"

LilycoveCity_Text_MayNotRaisingPokemon:
    .string "小遙：哎——為什麼？{PLAYER}{KUN}，\n你沒好好培育你的寶可夢嗎？\p作為一個訓練家\n這樣可不行呢……$"

LilycoveCity_Text_MayBattleMe:
    .string "小遙：來和我對戰吧，\n給看看你的寶可夢！$"

LilycoveCity_Text_MayWontBeBeaten:
    .string "小遙：我培育的寶可夢才不會\n輸給你呢，{PLAYER}{KUN}！$"

LilycoveCity_Text_MayDefeat:
    .string "…… …… …… ……\p想起我們之前在103號道路的\n對戰了，{PLAYER}{KUN}。\p那場對戰讓你變得這麼強了，\n是嗎，{PLAYER}{KUN}？$"

LilycoveCity_Text_MayGoingBackToLittleroot:
    .string "小遙：我打算不久後\n回未白鎮了。\p我已經捕捉了不少寶可夢，\n寶可夢圖鑑也進展順利，\l我想回家給爸爸看。$"

LilycoveCity_Text_MayYouGoingToCollectBadges:
    .string "{PLAYER}{KUN}，你接下來打算做什麼？\p收集所有的道館徽章，\n然後去挑戰寶可夢聯盟嗎？\p不過你收集徽章的時候，\n我可要努力完成寶可夢圖鑑了。\l我會比你先完成的！\p再見了！$"

LilycoveCity_Text_MayYouGoingToPokemonLeague:
    .string "{PLAYER}{KUN}，你接下來打算做什麼？\p想挑戰寶可夢聯盟嗎？\p或者你想完成\n寶可夢圖鑑？\p也許對戰上我會輸給你，\n但我會比你先完成寶可夢圖鑑的！\p再見了！$"

LilycoveCity_Text_MayYouGoingToBattleFrontier:
    .string "{PLAYER}{KUN}，你接下來打算做什麼？\p你要挑戰\n對戰開拓區嗎？\p或者你想完成\n寶可夢圖鑑？\p也許對戰上我會輸給你，\n但我會比你先完成寶可夢圖鑑的！\p再見了！$"

LilycoveCity_Text_BrendanShoppingLetsBattle:
    .string "小悠：嗨，這不是{PLAYER}嗎！\p我來幫爸爸跑腿買東西。\n……才沒打算買玩偶呢！\p總之，離上次我們見面\n已經有段時間了，\p要不要來場對戰比比看\n誰培育的寶可夢更好？$"

LilycoveCity_Text_BrendanNoConfidence:
    .string "小悠：哦，怎麼了？\n沒信心嗎？$"

LilycoveCity_Text_BrendanBattleMe:
    .string "小悠：要不要來場對戰比比看\n誰培育的寶可夢更好？$"

LilycoveCity_Text_BrendanWontBeBeaten:
    .string "小悠：好，不過我是不會\n輸給{PLAYER}的！$"

LilycoveCity_Text_BrendanDefeat:
    .string "唔……\n你的寶可夢培育得不錯。\p明明我才是前輩訓練家……\n有點不甘心啊。$"

LilycoveCity_Text_BrendanGoingBackToLittleroot:
    .string "小悠：我……\n我打算回未白鎮了。\p你也知道我在幫爸爸收集寶可夢圖鑑，\n現在進展得還挺不錯，\l我要回去給他看看。$"

LilycoveCity_Text_BrendanYouGoingToCollectBadges:
    .string "{PLAYER}，你接下來打算做什麼？\p收集所有的道館徽章，\n然後去挑戰寶可夢聯盟嗎？\p也許我也會試試……\p好了，無論如何，加油吧！$"

LilycoveCity_Text_BrendanYouGoingToPokemonLeague:
    .string "{PLAYER}，你接下來打算做什麼？\p你變得這麼強了，\n試試挑戰寶可夢聯盟去嗎？\p呵呵，就算我——如果能再\n努力訓練一下，\l也許會比你更強的，{PLAYER}。\p好了，無論如何，加油吧！$"

LilycoveCity_Text_BrendanYouGoingToBattleFrontier:
    .string "{PLAYER}，你接下來打算做什麼？\p想去對戰開拓區\n挑戰嗎？\p或者你想完成\n寶可夢圖鑑？\p既然你已經這麼強了，\n考慮一下去對戰開拓區吧。\p呵呵，如果我更努力訓練的話，\n也許就會比你更強了，{PLAYER}。\p可能我也該去對戰開拓區看看。\p好了，無論如何，加油吧！$"

LilycoveCity_Text_MovedLootIntoHideoutToday:
    .string "哼哼哼……\p我們今天往基地裡\n搬了不少戰利品……\p你……你是誰？！\n我只是在自言自語而已！$"

LilycoveCity_Text_ChanceToDoBigThings:
    .string "我只不過是個小兵，\n根本不知道老大在想什麼……\p但我知道，只要加入海洋隊，\n我總有機會做些大事的！\p你……你是誰？！\n我只是在自言自語而已！$"

LilycoveCity_Text_DontGoNearCaveInCove:
    .string "喂，說你呢！\p別靠近海灣那兒的洞窟！\p為什麼？我憑啥要告訴你！\n我是大人，所以你得聽我的！$"

LilycoveCity_Text_IfWorldBecomesOurs:
    .string "如果這廣闊的世界都歸屬於我們\n海洋隊，那麼世上的\l寶可夢會生活得更快樂的。$"

LilycoveCity_Text_WailmerLeapOutOfWater:
    .string "這裡！吼吼鯨！\n跳出水來！$"

LilycoveCity_Text_GetLostMessingUpTraining:
    .string "嗯？你想幹什麼？\p你打擾了我們訓練了，\n所以你能不能，那個，趕緊消失啊？$"

LilycoveCity_Text_ContestHallInTown:
    .string "這個城鎮裡就有個\n寶可夢華麗大賽會場，\p全國的悉心培育的寶可夢\n都會在這裡聚集。\p我已經激動得心跳加速了！$"

LilycoveCity_Text_StrangeCaveInCove:
    .string "你看到鎮子邊緣的海灣裡\n那個可疑的洞窟了嗎？$"

LilycoveCity_Text_GoingToMoveDeleterForHMs:
    .string "我打算教我的寶可夢\n一些新的招式去參加比賽，\p但我得先去遺忘爺爺那兒\n讓它忘記秘傳招式。$"

LilycoveCity_Text_ImFromKanto:
    .string "我是從關都來的。\p有著青山碧水的豐緣地區\n真的很美。\p呃？等等……\p也許會有隻在這片地區生活的\n稀有寶可夢吧？$"

LilycoveCity_Text_TeamAquaBeenTrainingWailmer:
    .string "海洋隊一直在海灣\n訓練他們的吼吼鯨。\p他們擋著路，\n我們水手根本沒法駕船出海！$"

LilycoveCity_Text_SomeonePuntedTeamAquaOut:
    .string "喂，知道嗎？\p有人替我們\n趕走了海洋隊！\p海灣那邊的那些吼吼鯨也因此離開了，\n我們的船又能出海了。$"

LilycoveCity_Text_SomeoneStoleMyPokemon:
    .string "剛才我在海邊的民宿裡\n聽著潮聲睡了一覺……\p有人卻趁機偷了我的寶可夢！\p是誰幹的？\n海洋隊？是海洋隊嗎？$"

LilycoveCity_Text_MissingPokemonCameBack:
    .string "我那失蹤的寶可夢……\n在我沒注意時自己回來了！$"

LilycoveCity_Text_ImArtDealer:
    .string "我是一名藝術品商人。\p我的工作是買賣藝術品，\n尤其是繪畫。\p我聽說這裡的美術館\n正在展出美妙絕倫的藝術品……$"

LilycoveCity_Text_SeaRemainsForeverYoung:
    .string "時間在我們的臉上刻下了皺紋，\n而大海卻還是一如既往地年輕，\l充滿了生命的活力……\p呼呵呵呵呵……$"

LilycoveCity_Text_SixtyYearsAgoHusbandProposed:
    .string "老伴提議到這兒來居住\n已經是六十年前的事了，\l而大海卻依舊那樣年輕美麗。\p呼呵呵呵呵……$"

LilycoveCity_Text_TeamAquaRenovatedCavern:
    .string "你知道這個海灣那裡\n奇怪的山洞嗎？\p那裡原來是個天然洞窟，\n後來海洋隊來到這裡，\l整修了那個山洞。\p他們自稱\n“熱愛自然的海洋隊”！\p但他們說的跟做的\n完全背道而馳！$"

LilycoveCity_Text_TeamAquaLotGoneForGood:
    .string "那個海灣的洞窟……\p一開始我沒注意，\n但它現在已經空了。\p那些海洋隊一定是\n全體捲鋪蓋跑路了。$"

LilycoveCity_Text_CitySign:
    .string "這裡是水靜市。\n“陸地止息，大海起始之地。”$"

LilycoveCity_Text_ContestHallSign:
    .string "寶可夢華麗大賽會場\n“訓練家聚集的地方！”$"

LilycoveCity_Text_MotelSign:
    .string "靜水民宿\p“請記住我們——\n水靜市的靜水。”$"

LilycoveCity_Text_MuseumSign:
    .string "水靜市美術館\p“大量寶可夢名作\n正在展出！”$"

LilycoveCity_Text_MuseumSignPlayersExhibit:
    .string "水靜市美術館\p“{PLAYER}的寶可夢收藏品\n正在展出！”$"

LilycoveCity_Text_HarborSignUnderConstruction:
    .string "水靜市港口\p“破浪號渡輪正在\n凱那市建造中，\p預計近期\n即可通航。”$"

LilycoveCity_Text_HarborSign:
    .string "水靜市港口\p“願破浪號渡輪\n能為您帶來最快樂的旅行體驗。”$"

LilycoveCity_Text_TrainerFanClubSign:
    .string "寶可夢訓練傢俱樂部\p牌子上潦草地寫著一些\n訓練家的名字……$"

LilycoveCity_Text_DepartmentStoreSign:
    .string "水靜百貨\p“滿載著商品\n和快樂回家！”\p“尋找你所需要的物品的\n最佳地點！”$"

LilycoveCity_Text_MoveDeletersHouseSign:
    .string "遺忘爺爺的家\p“讓寶可夢忘記不需要的招式。”$"

LilycoveCity_Text_DoYouKnowAboutBerryBlender:
    .string "你知道叫做樹果混合器\n的機器嗎？$"

LilycoveCity_Text_FasterSpinBetterPokeblocks:
    .string "大家要齊心合力\n讓它轉得更快。\p據說它轉得越快，\n得到的寶可方塊就越好。$"

LilycoveCity_Text_ExplainBerryBlender:
    .string "它是用來製作一種\n叫做寶可方塊的糖果的。\p如果給寶可夢吃優質寶可方塊，\n它的狀態會有很大的提升。$"

LilycoveCity_Text_HeardTowerCalledSkyPillar:
    .string "據說水路某處\n有座塔，\p叫做天空之柱。$"

LilycoveCity_Text_SawTallTowerOnRoute131:
    .string "我在130號水路的附近\n看到過一座高高的塔，\p那會不會是……？$"

LilycoveCity_Text_JustArrivedAndSawRarePokemon:
    .string "我們剛剛來這裡\n蜜月旅行，\p卻偶然看到一隻龍屬性\n寶可夢從天空飛過。\p豐緣有生活著\n那麼厲害的寶可夢嗎？$"

LilycoveCity_Text_HoneymoonVowToSeeRarePokemon:
    .string "我們曾許願要在蜜月中\n看到很多很多稀有寶可夢，\p並且我們一到這兒\n就看到了稀有寶可夢。\p我是說，我真的很高興！$"

