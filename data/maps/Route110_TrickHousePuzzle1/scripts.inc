Route110_TrickHousePuzzle1_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Route110_TrickHousePuzzle1_OnLoad
	.byte 0

Route110_TrickHousePuzzle1_OnLoad:
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 2, Route110_TrickHousePuzzle1_EventScript_OpenDoor
	end

Route110_TrickHousePuzzle1_EventScript_OpenDoor::
	setmetatile 13, 1, METATILE_TrickHousePuzzle_Stairs_Down, FALSE
	end

Route110_TrickHousePuzzle1_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 0, Route110_TrickHousePuzzle1_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle1_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_1_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle1_EventScript_Sally::
	trainerbattle_single TRAINER_SALLY, Route110_TrickHousePuzzle1_Text_SallyIntro, Route110_TrickHousePuzzle1_Text_SallyDefeat
	msgbox Route110_TrickHousePuzzle1_Text_SallyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_EventScript_Eddie::
	trainerbattle_single TRAINER_EDDIE, Route110_TrickHousePuzzle1_Text_EddieIntro, Route110_TrickHousePuzzle1_Text_EddieDefeat
	msgbox Route110_TrickHousePuzzle1_Text_EddiePostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_EventScript_Robin::
	trainerbattle_single TRAINER_ROBIN, Route110_TrickHousePuzzle1_Text_RobinIntro, Route110_TrickHousePuzzle1_Text_RobinDefeat
	msgbox Route110_TrickHousePuzzle1_Text_RobinPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_Text_WroteSecretCodeLockOpened:
    .string "{PLAYER}在門上寫下\n密碼。\p“戲法大王是傳說般的人”\n…… …… …… ……\p鎖“咔嗒”一聲開了！$"

Route110_TrickHousePuzzle1_Text_SallyIntro:
    .string "我要用剛剛學會的居合劈\n砍出一條路！$"

Route110_TrickHousePuzzle1_Text_SallyDefeat:
    .string "你這麼認真幹什麼？$"

Route110_TrickHousePuzzle1_Text_SallyPostBattle:
    .string "對砍樹我永遠\n不會厭煩！$"

Route110_TrickHousePuzzle1_Text_EddieIntro:
    .string "我只是偶然地走進了\n這間奇怪的房屋……$"

Route110_TrickHousePuzzle1_Text_EddieDefeat:
    .string "我輸了……$"

Route110_TrickHousePuzzle1_Text_EddiePostBattle:
    .string "我迷路了，我輸了對戰，\n現在我越來越傷心……\l我出不去了……$"

Route110_TrickHousePuzzle1_Text_RobinIntro:
    .string "戲法大王究竟是誰？$"

Route110_TrickHousePuzzle1_Text_RobinDefeat:
    .string "在我出神的時候，我輸掉了！$"

Route110_TrickHousePuzzle1_Text_RobinPostBattle:
    .string "你真強！\n你究竟是誰？$"

