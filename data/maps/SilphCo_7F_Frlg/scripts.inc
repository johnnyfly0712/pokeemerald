SilphCo_7F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_7F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_7F_OnTransition
	.byte 0

SilphCo_7F_OnLoad::
	call_if_unset FLAG_SILPH_7F_DOOR_1, EventScript_Close7FDoor1
	call_if_unset FLAG_SILPH_7F_DOOR_2, EventScript_Close7FDoor2
	call_if_unset FLAG_SILPH_7F_DOOR_3, EventScript_Close7FDoor3
	end

SilphCo_7F_OnTransition::
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_SetObjRocketsGone
	end

SilphCo_7F_EventScript_SetObjRocketsGone::
	setobjectmovementtype LOCALID_SILPH_CO_7F_WORKER_M2, MOVEMENT_TYPE_FACE_UP
	return

SilphCo_7F_EventScript_RivalTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto SilphCo_7F_EventScript_RivalScene
	end

SilphCo_7F_EventScript_RivalTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	goto SilphCo_7F_EventScript_RivalScene
	end

SilphCo_7F_EventScript_RivalScene::
	textcolor NPC_TEXT_COLOR_MALE
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	applymovement LOCALID_SILPH_CO_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_SILPH_CO_RIVAL, Common_Movement_Delay48
	waitmovement 0
	msgbox SilphCo_7F_Text_RivalWhatKeptYou
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalApproachTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalApproachBottom
	msgbox SilphCo_7F_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_SILPH_CO_RIVAL
	call_if_eq VAR_STARTER_MON, 2, SilphCo_7F_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, SilphCo_7F_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, SilphCo_7F_EventScript_RivalCharmander
	msgbox SilphCo_7F_Text_RivalPostBattle
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalExitTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalExitBottom
	playse SE_WARP_IN
	fadedefaultbgm
	removeobject LOCALID_SILPH_CO_RIVAL
	waitse
	setvar VAR_MAP_SCENE_SILPH_CO_7F, 1
	releaseall
	end

SilphCo_7F_EventScript_RivalApproachTop::
	closemessage
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalApproachTop
	waitmovement 0
	return

SilphCo_7F_EventScript_RivalApproachBottom::
	return

SilphCo_7F_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_SQUIRTLE, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_BULBASAUR, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_CHARMANDER, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalExitTop::
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalExitTop
	waitmovement 0
	return

SilphCo_7F_EventScript_RivalExitBottom::
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalExitBottom
	waitmovement 0
	return

SilphCo_7F_Movement_RivalApproachTop::
	walk_up
	step_end

SilphCo_7F_Movement_RivalExitTop::
	walk_right
	walk_right
	walk_right
	walk_up
	delay_16
	step_end

SilphCo_7F_Movement_RivalExitBottom::
	walk_left
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	delay_16
	step_end

SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_LAPRAS_FROM_SILPH, SilphCo_7F_EventScript_AlreadyGotLapras
	msgbox SilphCo_7F_Text_HaveMonForSavingUs
	setvar VAR_TEMP_1, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 25
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_ReceiveLaprasParty
	goto_if_eq VAR_RESULT, 1, SilphCo_7F_EventScript_ReceiveLaprasPC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

SilphCo_7F_EventScript_ReceiveLaprasParty::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_EndReceiveLapras
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_ReceiveLaprasPC::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto SilphCo_7F_EventScript_LaprasTransferredToPC
	end

SilphCo_7F_EventScript_LaprasTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_EndReceiveLapras::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_7F_Text_ExplainLapras
	setflag FLAG_GOT_LAPRAS_FROM_SILPH
	release
	end

SilphCo_7F_EventScript_AlreadyGotLapras::
	msgbox SilphCo_7F_Text_RocketBossWentToBoardroom
	release
	end

SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_7F_Text_RocketsAfterMasterBall
	release
	end

SilphCo_7F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_7F_Text_CanceledMasterBallProject
	release
	end

SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_7F_Text_BadIfTeamRocketTookOver
	release
	end

SilphCo_7F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_7F_Text_WowYouChasedOffTeamRocket
	release
	end

SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_7F_Text_ReallyDangerousHere
	release
	end

SilphCo_7F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_7F_Text_ThankYouSoMuch
	release
	end

SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_7F_EventScript_Joshua::
	trainerbattle_single TRAINER_SCIENTIST_JOSHUA, SilphCo_7F_Text_JoshuaIntro, SilphCo_7F_Text_JoshuaDefeat
	msgbox SilphCo_7F_Text_JoshuaPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_33, SilphCo_7F_Text_Grunt1Intro, SilphCo_7F_Text_Grunt1Defeat
	msgbox SilphCo_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_34, SilphCo_7F_Text_Grunt2Intro, SilphCo_7F_Text_Grunt2Defeat
	msgbox SilphCo_7F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_35, SilphCo_7F_Text_Grunt3Intro, SilphCo_7F_Text_Grunt3Defeat
	msgbox SilphCo_7F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_Text_HaveMonForSavingUs::
    .string "啊！你！你不是火箭隊的吧！\n"
    .string "你是來救我們嗎？\l"
    .string "呃，謝謝！\p"
    .string "我想把這個寶可夢送給你\n"
    .string "來表達感謝。$"

SilphCo_7F_Text_ObtainedLaprasFromEmployee::
    .string "{PLAYER}從西爾佛的員工處\n"
    .string "得到了一隻拉普拉斯！$"

SilphCo_7F_Text_ExplainLapras::
    .string "它是一個拉普拉斯。\n"
    .string "這是一個很聰明的寶可夢。\p"
    .string "我們一直養在我們的實驗室裡，但它\n"
    .string "在你手裡會更有用。\p"
    .string "我想你會成為一個優秀的拉普拉斯\n"
    .string "訓練家！\p"
    .string "它是一隻游泳高手。\n"
    .string "它可以帶你漫遊四海！$"

SilphCo_7F_Text_RocketBossWentToBoardroom::
    .string "火箭隊的老大去了\n"
    .string "會議室！\p"
    .string "我們的總裁還好嗎？\n"
    .string "我很擔心。$"

SilphCo_7F_Text_RocketsAfterMasterBall::
    .string "火箭隊在找大師球，\n"
    .string "那是能抓住任何寶可夢的精靈球。$"

SilphCo_7F_Text_CanceledMasterBallProject::
    .string "我們取消了大師球項目\n"
    .string "就是因為擔心火箭隊。$"

SilphCo_7F_Text_BadIfTeamRocketTookOver::
    .string "如果火箭隊接管西爾佛或者寶可夢的話\n"
    .string "事情就難以想像了。$"

SilphCo_7F_Text_WowYouChasedOffTeamRocket::
    .string "哇喔！\p"
    .string "你一個人就趕走了\n"
    .string "全部火箭隊？$"

SilphCo_7F_Text_ReallyDangerousHere::
    .string "你！\n"
    .string "這裡真的很危險！\p"
    .string "你來救我的？\n"
    .string "你做不到的！$"

SilphCo_7F_Text_ThankYouSoMuch::
    .string "太感謝你了！$"

SilphCo_7F_Text_Grunt3Intro::
    .string "嗯，哦！\n"
    .string "我聞到了一隻小老鼠的味道！$"

SilphCo_7F_Text_Grunt3Defeat::
    .string "看不見了！$"

SilphCo_7F_Text_Grunt3PostBattle::
    .string "你到處亂竄是不會找到\n"
    .string "我們的老大的！$"

SilphCo_7F_Text_JoshuaIntro::
    .string "呵呵呵！\p"
    .string "你當我是西爾佛的員工？$"

SilphCo_7F_Text_JoshuaDefeat::
    .string "我完成了！$"

SilphCo_7F_Text_JoshuaPostBattle::
    .string "儘管你如此年輕，你也是一個\n"
    .string "技術高超的訓練家！$"

SilphCo_7F_Text_Grunt1Intro::
    .string "我是火箭隊\n"
    .string "四兄弟之一！$"

SilphCo_7F_Text_Grunt1Defeat::
    .string "哎咳！\n"
    .string "哥哥，我輸了！$"

SilphCo_7F_Text_Grunt1PostBattle::
    .string "沒關係。\n"
    .string "我的哥哥們會好好回報你的！$"

SilphCo_7F_Text_Grunt2Intro::
    .string "一個少年入侵者？\n"
    .string "那一定就是你！$"

SilphCo_7F_Text_Grunt2Defeat::
    .string "好吧！\n"
    .string "我輸了！$"

SilphCo_7F_Text_Grunt2PostBattle::
    .string "在把我們的老大惹火之前\n"
    .string "趕快回家吧！$"

SilphCo_7F_Text_RivalWhatKeptYou::
    .string "{RIVAL}：你來的可真慢，{PLAYER}？$"

SilphCo_7F_Text_RivalIntro::
    .string "{RIVAL}：哈哈哈！我等在這兒\n"
    .string "還以為會讓你感動萬分呢！\p"
    .string "我猜火箭隊拖慢了你\n"
    .string "的腳步？我才不會管那些呢！\p"
    .string "我在金黃市看到了你，所以我決定\n"
    .string "來看看你是否有所成長了！$"

SilphCo_7F_Text_RivalDefeat::
    .string "哎呀哎呀！\n"
    .string "那麼，看來你準備好面對\l"
    .string "火箭隊的老大了啊！$"

SilphCo_7F_Text_RivalPostBattle::
    .string "好，{PLAYER}！\n"
    .string "那我先走一步了！\p"
    .string "只要查詢寶可夢圖鑑，我\n"
    .string "就能知道哪個寶可夢比較強以及\l"
    .string "它們是怎麼進化的！\p"
    .string "哈哈我真是個天才啊\p"
    .string "我準備去寶可夢聯盟把\n"
    .string "四天王消滅掉。\p"
    .string "我將會成為世界上\n"
    .string "最強大的訓練家！\p"
    .string "{PLAYER}，嗯，祝你好運！\n"
    .string "別翻白眼哦！\l"
    .string "哈哈！$"

SilphCo_7F_Text_FloorSign::
    .string "西爾佛公司總部\n"
    .string "7層$"

