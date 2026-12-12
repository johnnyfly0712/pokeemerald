Route24_Frlg_MapScripts::
	.byte 0

Route24_EventScript_Rocket::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_ROUTE24, 1, Route24_EventScript_RocketPostBattle
	msgbox Route24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route24_EventScript_NoRoomForNugget
	call Route24_EventScript_BattleRocket
	release
	end

Route24_EventScript_NoRoomForNugget::
	msgbox Route24_Text_YouDontHaveAnyRoom
	release
	end

Route24_EventScript_RocketPostBattle::
	msgbox Route24_Text_YoudBecomeTopRocketLeader
	release
	end

Route24_EventScript_RocketTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto Route24_EventScript_RocketTrigger
	end

Route24_EventScript_RocketTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto Route24_EventScript_RocketTrigger
	end

Route24_EventScript_RocketTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	call_if_eq VAR_TEMP_1, 0, Route24_EventScript_RocketApproachPlayer
	call_if_eq VAR_TEMP_1, 1, Route24_EventScript_RocketMotionToPlayer
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Route24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route24_EventScript_NoRoomForNuggetTrigger
	call Route24_EventScript_BattleRocket
	releaseall
	end

Route24_EventScript_BattleRocket::
	giveitem_msg Route24_Text_ReceivedNuggetFromMysteryTrainer, ITEM_NUGGET
	message Route24_Text_JoinTeamRocket
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	setvar VAR_LAST_TALKED, LOCALID_ROUTE24_ROCKET
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_6, Route24_Text_RocketDefeat
	msgbox Route24_Text_YoudBecomeTopRocketLeader
	setvar VAR_MAP_SCENE_ROUTE24, 1
	return

Route24_EventScript_RocketApproachPlayer::
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketApproachPlayer
	waitmovement 0
	return

Route24_EventScript_RocketMotionToPlayer::
	applymovement LOCALID_ROUTE24_ROCKET, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Route24_EventScript_NoRoomForNuggetTrigger::
	msgbox Route24_Text_YouDontHaveAnyRoom
	closemessage
	applymovement LOCALID_PLAYER, Route24_Movement_WalkDown
	waitmovement 0
	call_if_eq VAR_TEMP_1, 0, Route24_EventScript_RocketWalkBackToPos
	release
	end

Route24_EventScript_RocketWalkBackToPos::
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketWalkBackToPos
	waitmovement 0
	return

Route24_Movement_RocketApproachPlayer::
	walk_left
	step_end

Route24_Movement_RocketWalkBackToPos::
	walk_right
	walk_in_place_faster_left
	step_end

Route24_Movement_WalkDown::
	walk_down
	step_end

Route24_Text_JustEarnedFabulousPrize::
    .string "祝賀你！你戰勝了\n"
    .string "我們五個訓練家！\p"
    .string "你獲得了一份神秘大禮！$"

Route24_Text_ReceivedNuggetFromMysteryTrainer::
    .string "{PLAYER}從謎之訓練家那兒\n"
    .string "獲得了一個金珠！$"

Route24_Text_YouDontHaveAnyRoom::
    .string "你沒有退路了！$"

Route24_Text_JoinTeamRocket::
    .string "順便問問，\n"
    .string "你想加入火箭隊嗎？\p"
    .string "我們是以搶奪寶可夢為主的\n"
    .string "專業犯罪組織。\p"
    .string "想加入嗎？\p"
    .string "你確定？\p"
    .string "來吧，加入我們吧！\p"
    .string "我是叫你加入我們！\p"
    .string "好吧，看來得給你來點硬的！\p"
    .string "我要讓你無法拒絕！$"

Route24_Text_RocketDefeat::
    .string "啊！\n"
    .string "你太強了！$"

Route24_Text_YoudBecomeTopRocketLeader::
    .string "以你的能力，\n"
    .string "你能成為火箭隊的高級幹部。\p"
    .string "瞧瞧，多麼好的機會！\n"
    .string "浪費掉真是太可惜了。$"

Route24_Text_ShaneIntro::
    .string "我看見了你草地上的壯舉！$"

Route24_Text_ShaneDefeat::
    .string "我想不通！$"

Route24_Text_ShanePostBattle::
    .string "我藏著是因為\n"
    .string "我害怕橋上的人們。$"

Route24_Text_EthanIntro::
    .string "嗯！我是5號！\n"
    .string "我要把你踏在腳下！$"

Route24_Text_EthanDefeat::
    .string "哇！\n"
    .string "真厲害！$"

Route24_Text_EthanPostBattle::
    .string "我盡力了，我不後悔！$"

Route24_Text_ReliIntro::
    .string "我是4號！\n"
    .string "感覺累了嗎？$"

Route24_Text_ReliDefeat::
    .string "我也失敗了！$"

Route24_Text_ReliPostBattle::
    .string "我盡力了，我不後悔！$"

Route24_Text_TimmyIntro::
    .string "3號在這兒！\n"
    .string "我可沒那麼容易搞定！$"

Route24_Text_TimmyDefeat::
    .string "啊！\n"
    .string "被牽制住了！$"

Route24_Text_TimmyPostBattle::
    .string "我盡力了，我不後悔！$"

Route24_Text_AliIntro::
    .string "我是2號！\n"
    .string "現在要認真了！$"

Route24_Text_AliDefeat::
    .string "我是怎麼輸的？$"

Route24_Text_AliPostBattle::
    .string "我盡力了，我不後悔！$"

Route24_Text_CaleIntro::
    .string "人們把這裡稱作\n"
    .string "金珠大橋！\p"
    .string "戰勝我們五個訓練家就可以\n"
    .string "獲得一份神秘大禮！\p"
    .string "你能得到它嗎？$"

Route24_Text_CaleDefeat::
    .string "呼！\n"
    .string "好傢伙！$"

Route24_Text_CalePostBattle::
    .string "我盡力了。我不後悔！$"
