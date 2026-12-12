Route110_TrickHousePuzzle4_MapScripts::
	.byte 0

Route110_TrickHousePuzzle4_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_4_STATE, 0, Route110_TrickHousePuzzle4_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle4_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_4_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle4_EventScript_Cora::
	trainerbattle_single TRAINER_CORA, Route110_TrickHousePuzzle4_Text_CoraIntro, Route110_TrickHousePuzzle4_Text_CoraDefeat
	msgbox Route110_TrickHousePuzzle4_Text_CoraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_EventScript_Yuji::
	trainerbattle_single TRAINER_YUJI, Route110_TrickHousePuzzle4_Text_YujiIntro, Route110_TrickHousePuzzle4_Text_YujiDefeat
	msgbox Route110_TrickHousePuzzle4_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA, Route110_TrickHousePuzzle4_Text_PaulaIntro, Route110_TrickHousePuzzle4_Text_PaulaDefeat
	msgbox Route110_TrickHousePuzzle4_Text_PaulaPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_Text_WroteSecretCodeLockOpened:
    .string "{PLAYER}在門上寫下\n密碼。\p“戲法大王真棒”\n…… …… …… ……\p鎖“咔嗒”一聲開了！$"

Route110_TrickHousePuzzle4_Text_CoraIntro:
    .string "思考這些太麻煩了，\n我只想戰鬥而已！$"

Route110_TrickHousePuzzle4_Text_CoraDefeat:
    .string "就算會輸，我還是喜歡\n挑戰高手！$"

Route110_TrickHousePuzzle4_Text_CoraPostBattle:
    .string "只要有訓練家的地方，\n都是我的目的地。\l你也是這麼想的吧？$"

Route110_TrickHousePuzzle4_Text_YujiIntro:
    .string "哈！像這樣的小石頭，\n我用一根手指頭就能推走！$"

Route110_TrickHousePuzzle4_Text_YujiDefeat:
    .string "我能推動這些小石頭，但\n我解不開謎題……$"

Route110_TrickHousePuzzle4_Text_YujiPostBattle:
    .string "四肢發達並不完全是好事……\n你必須要動腦子！$"

Route110_TrickHousePuzzle4_Text_PaulaIntro:
    .string "戲法屋的謎題越來越難了，\n不是嗎？$"

Route110_TrickHousePuzzle4_Text_PaulaDefeat:
    .string "哇啊！$"

Route110_TrickHousePuzzle4_Text_PaulaPostBattle:
    .string "有人成功走到頭了嗎？$"

