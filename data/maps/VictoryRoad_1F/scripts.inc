VictoryRoad_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VictoryRoad_1F_OnTransition
	.byte 0

VictoryRoad_1F_OnTransition:
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 1, VictoryRoad_1F_EventScript_SetEntranceWallyPos1
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 2, VictoryRoad_1F_EventScript_SetEntranceWallyPos2
	end

VictoryRoad_1F_EventScript_SetEntranceWallyPos1::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 2, 24
	setobjectmovementtype LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, MOVEMENT_TYPE_FACE_DOWN
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos2::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 3, 24
	setobjectmovementtype LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, MOVEMENT_TYPE_FACE_DOWN
	return

VictoryRoad_1F_EventScript_WallyBattleTrigger1::
	lockall
	setvar VAR_0x8008, 1
	addobject LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayer1
	waitmovement 0
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle
	end

VictoryRoad_1F_EventScript_WallyBattleTrigger2::
	lockall
	setvar VAR_0x8008, 2
	addobject LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayer2
	waitmovement 0
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle
	end

VictoryRoad_1F_EventScript_WallyEntranceBattle::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox VictoryRoad_1F_Text_WallyNotGoingToLoseAnymore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLY_VR_1, VictoryRoad_1F_Text_WallyEntranceDefeat
	msgbox VictoryRoad_1F_Text_WallyPostEntranceBattle, MSGBOX_DEFAULT
	clearflag FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY
	copyobjectxytoperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	setflag FLAG_DEFEATED_WALLY_VICTORY_ROAD
	copyvar VAR_VICTORY_ROAD_1F_STATE, VAR_0x8008
	releaseall
	end

VictoryRoad_1F_Movement_WallyApproachPlayer1:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

VictoryRoad_1F_Movement_WallyApproachPlayer2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

@ This Wally appears near the entrance once his battle is triggered and remains there until the Hall of Fame is entered
VictoryRoad_1F_EventScript_EntranceWally::
	msgbox VictoryRoad_1F_Text_WallyPostEntranceBattle, MSGBOX_NPC
	end

@ This Wally appears and remains at the exit after the Hall of Fame is entered
VictoryRoad_1F_EventScript_ExitWally::
	trainerbattle_single TRAINER_WALLY_VR_2, VictoryRoad_1F_Text_WallyIntro, VictoryRoad_1F_Text_WallyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, VictoryRoad_1F_EventScript_RematchWally
	msgbox VictoryRoad_1F_Text_WallyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_RematchWally::
	trainerbattle_rematch TRAINER_WALLY_VR_2, VictoryRoad_1F_Text_WallyIntro, VictoryRoad_1F_Text_WallyDefeat
	msgbox VictoryRoad_1F_Text_WallyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR, VictoryRoad_1F_Text_EdgarIntro, VictoryRoad_1F_Text_EdgarDefeat
	msgbox VictoryRoad_1F_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Albert::
	trainerbattle_single TRAINER_ALBERT, VictoryRoad_1F_Text_AlbertIntro, VictoryRoad_1F_Text_AlbertDefeat
	msgbox VictoryRoad_1F_Text_AlbertPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Hope::
	trainerbattle_single TRAINER_HOPE, VictoryRoad_1F_Text_HopeIntro, VictoryRoad_1F_Text_HopeDefeat
	msgbox VictoryRoad_1F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Quincy::
	trainerbattle_single TRAINER_QUINCY, VictoryRoad_1F_Text_QuincyIntro, VictoryRoad_1F_Text_QuincyDefeat
	msgbox VictoryRoad_1F_Text_QuincyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Katelynn::
	trainerbattle_single TRAINER_KATELYNN, VictoryRoad_1F_Text_KatelynnIntro, VictoryRoad_1F_Text_KatelynnDefeat
	msgbox VictoryRoad_1F_Text_KatelynnPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_Text_WallyNotGoingToLoseAnymore:
    .string "滿充：嗨！{PLAYER}！\p沒想到會在這裡見到我吧！\p能走到這裡都是\n多虧了你！\p{PLAYER}，那次輸給你\n讓我變得更強了……\p但這次我不會再輸了！\p為了給了我勇氣和力量的寶可夢們——\n我一定要贏！\p那麼……開始吧！$"

VictoryRoad_1F_Text_WallyEntranceDefeat:
    .string "哇！\n{PLAYER}，你果然還是更強啊！$"

VictoryRoad_1F_Text_WallyPostEntranceBattle:
    .string "滿充：{PLAYER}，\n雖然今天還是沒能贏你……\l但總有一天我一定會追上你的！$"

VictoryRoad_1F_Text_WallyIntro:
    .string "滿充：嗨！{PLAYER}！\p我比上一次變得更強了！\n想讓你看看，{PLAYER}！\p那麼……開始吧！$"

VictoryRoad_1F_Text_WallyDefeat:
    .string "哇！\n{PLAYER}，你果然還是更強啊！$"

VictoryRoad_1F_Text_WallyPostBattle:
    .string "滿充：這次我還是贏不了你……\n但總有一天，{PLAYER}，\l我會追上你……\p然後挑戰寶可夢聯盟！$"

VictoryRoad_1F_Text_EdgarIntro:
    .string "我花了這麼長時間到達這裡，\n但這最後一段路實在是太長了……$"

VictoryRoad_1F_Text_EdgarDefeat:
    .string "我的夢想要再次終結了嗎……$"

VictoryRoad_1F_Text_EdgarPostBattle:
    .string "既然好不容易來到這裡，\n就順著這勢頭衝向冠軍吧！\l要說誰能做到的話，那就是你！$"

VictoryRoad_1F_Text_AlbertIntro:
    .string "我千里迢迢來這裡可不是為了失敗的。\n那是絕對不可能的事情！$"

VictoryRoad_1F_Text_AlbertDefeat:
    .string "不可能……\n我輸了？$"

VictoryRoad_1F_Text_AlbertPostBattle:
    .string "我輸在了這裡……\p這就是說我沒有\n成為冠軍的資格……$"

VictoryRoad_1F_Text_HopeIntro:
    .string "這條無盡卻艱險的道路\n不愧於冠軍之名。$"

VictoryRoad_1F_Text_HopeDefeat:
    .string "你的戰鬥風格真完美……$"

VictoryRoad_1F_Text_HopePostBattle:
    .string "看起來你有成為\n冠軍的潛力。$"

VictoryRoad_1F_Text_QuincyIntro:
    .string "冠軍之路是什麼？\n如果你贏了，我會告訴你的！$"

VictoryRoad_1F_Text_QuincyDefeat:
    .string "嘿！\n幹得漂亮！$"

VictoryRoad_1F_Text_QuincyPostBattle:
    .string "順利地通過這裡——這是對所有想成為\n寶可夢冠軍的訓練家們的最終考驗。\p這也是它被稱作\n冠軍之路的原因。$"

VictoryRoad_1F_Text_KatelynnIntro:
    .string "我對來到這裡的人\n沒有什麼話可說。上吧！$"

VictoryRoad_1F_Text_KatelynnDefeat:
    .string "太丟臉了……$"

VictoryRoad_1F_Text_KatelynnPostBattle:
    .string "唔，繼續走吧。\n我不介意。$"
