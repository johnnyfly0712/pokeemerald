MtPyre_6F_MapScripts::
	.byte 0

MtPyre_6F_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieIntro, MtPyre_6F_Text_ValerieDefeat, MtPyre_6F_EventScript_RegisterValerie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_6F_EventScript_RematchValerie
	msgbox MtPyre_6F_Text_ValeriePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_6F_EventScript_RegisterValerie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_6F_Text_ValerieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VALERIE_1
	release
	end

MtPyre_6F_EventScript_RematchValerie::
	trainerbattle_rematch TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieRematchIntro, MtPyre_6F_Text_ValerieRematchDefeat
	msgbox MtPyre_6F_Text_ValeriePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_EventScript_Cedric::
	trainerbattle_single TRAINER_CEDRIC, MtPyre_6F_Text_CedricIntro, MtPyre_6F_Text_CedricDefeat
	msgbox MtPyre_6F_Text_CedricPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_Text_ValerieIntro:
    .string "當我來到這裡……\n就會有一股奇異的力量湧進身體……$"

MtPyre_6F_Text_ValerieDefeat:
    .string "這股力量在消退……$"

MtPyre_6F_Text_ValeriePostBattle:
    .string "或許這股力量來自在此沉睡著\n的寶可夢的靈魂……$"

MtPyre_6F_Text_ValerieRegister:
    .string "呼呼呼……我輸掉了比賽，但是……\n我可以這樣……\p不必用手碰到你的\n寶可導航……嘿呀！$"

MtPyre_6F_Text_ValerieRematchIntro:
    .string "你後面……\n那是什麼……$"

MtPyre_6F_Text_ValerieRematchDefeat:
    .string "好像有什麼東西消失了……$"

MtPyre_6F_Text_ValeriePostRematch:
    .string "在這裡沉眠的寶可夢……\n有時也會出來玩耍……$"

MtPyre_6F_Text_CedricIntro:
    .string "你迷失方向了嗎？\n有我在，不用怕！$"

MtPyre_6F_Text_CedricDefeat:
    .string "你並沒有迷路嗎？$"

MtPyre_6F_Text_CedricPostBattle:
    .string "我覺得一個迷路的訓練家\n會很驚慌，很容易就能打敗。\p但那樣太卑鄙了，\n我不會再那麼做了……$"

