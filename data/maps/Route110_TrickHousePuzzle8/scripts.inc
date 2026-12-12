Route110_TrickHousePuzzle8_MapScripts::
	.byte 0

Route110_TrickHousePuzzle8_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_8_STATE, 0, Route110_TrickHousePuzzle8_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle8_EventScript_Vincent::
	trainerbattle_single TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentIntro, Route110_TrickHousePuzzle8_Text_VincentDefeat
	msgbox Route110_TrickHousePuzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Keira::
	trainerbattle_single TRAINER_KEIRA, Route110_TrickHousePuzzle8_Text_KeiraIntro, Route110_TrickHousePuzzle8_Text_KeiraDefeat
	msgbox Route110_TrickHousePuzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Route110_TrickHousePuzzle8_Text_LeroyIntro, Route110_TrickHousePuzzle8_Text_LeroyDefeat
	msgbox Route110_TrickHousePuzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened:
    .string "{PLAYER}在門上寫下\n密碼。\p“我愛戲法大王”\n…… …… …… ……\p鎖“咔嗒”一聲開了！$"

Route110_TrickHousePuzzle8_Text_VincentIntro:
    .string "沒有多少訓練家 \n能到達這裡。$"

Route110_TrickHousePuzzle8_Text_VincentDefeat:
    .string "這就意味著你也非常強大……$"

Route110_TrickHousePuzzle8_Text_VincentPostBattle:
    .string "你已經打敗了寶可夢聯盟冠軍？\n太厲害了！$"

Route110_TrickHousePuzzle8_Text_KeiraIntro:
    .string "跟我對戰，\n你應該感到非常幸運！$"

Route110_TrickHousePuzzle8_Text_KeiraDefeat:
    .string "這不可能！\n我怎麼會輸！$"

Route110_TrickHousePuzzle8_Text_KeiraPostBattle:
    .string "你能打敗我真是奇蹟，\n你可以引以為傲了。$"

Route110_TrickHousePuzzle8_Text_LeroyIntro:
    .string "你也在艱難地挑戰這\n戲法屋啊。$"

Route110_TrickHousePuzzle8_Text_LeroyDefeat:
    .string "明白了……\n你的行事風格很特別。$"

Route110_TrickHousePuzzle8_Text_LeroyPostBattle:
    .string "見到你這樣的人\n戲法大王應該會很高興吧。$"

