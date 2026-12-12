Route110_TrickHousePuzzle6_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route110_TrickHousePuzzle6_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route110_TrickHousePuzzle6_OnWarp
	.byte 0

Route110_TrickHousePuzzle6_OnTransition:
	special RotatingGate_InitPuzzle
	end

Route110_TrickHousePuzzle6_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, Route110_TrickHousePuzzle6_EventScript_InitPuzzle
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_5
Route110_TrickHousePuzzle6_EventScript_InitPuzzle::
	special RotatingGate_InitPuzzleAndGraphics
	end

Route110_TrickHousePuzzle6_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_6_STATE, 0, Route110_TrickHousePuzzle6_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle6_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_6_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle6_EventScript_Sophia::
	trainerbattle_single TRAINER_SOPHIA, Route110_TrickHousePuzzle6_Text_SophiaIntro, Route110_TrickHousePuzzle6_Text_SophiaDefeat
	msgbox Route110_TrickHousePuzzle6_Text_SophiaPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle6_EventScript_Benny::
	trainerbattle_single TRAINER_BENNY, Route110_TrickHousePuzzle6_Text_BennyIntro, Route110_TrickHousePuzzle6_Text_BennyDefeat
	msgbox Route110_TrickHousePuzzle6_Text_BennyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle6_EventScript_Sebastian::
	trainerbattle_single TRAINER_SEBASTIAN, Route110_TrickHousePuzzle6_Text_SebastianIntro, Route110_TrickHousePuzzle6_Text_SebastianDefeat
	msgbox Route110_TrickHousePuzzle6_Text_SebastianPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle6_Text_WroteSecretCodeLockOpened:
    .string "{PLAYER}在門上寫下\n密碼。\p“戲法大王是我的生命”\n…… …… …… ……\p鎖“咔嗒”一聲開了！$"

Route110_TrickHousePuzzle6_Text_SophiaIntro:
    .string "我聽說這兒有間奇怪的房子，\n所以我就來了。$"

Route110_TrickHousePuzzle6_Text_SophiaDefeat:
    .string "我發現了一個強大的訓練家！$"

Route110_TrickHousePuzzle6_Text_SophiaPostBattle:
    .string "調查這個地方\n令我非常快樂。\p這是值得一遍遍地\n挑戰的地方！$"

Route110_TrickHousePuzzle6_Text_BennyIntro:
    .string "也許我能讓我的鳥類寶可夢\n飛過這些牆去……$"

Route110_TrickHousePuzzle6_Text_BennyDefeat:
    .string "唔哇啊啊！計劃告吹！$"

Route110_TrickHousePuzzle6_Text_BennyPostBattle:
    .string "哦呵呵呵……我想我試圖\n作弊才會輸的。$"

Route110_TrickHousePuzzle6_Text_SebastianIntro:
    .string "我快要被這些\n旋轉門弄暈了……$"

Route110_TrickHousePuzzle6_Text_SebastianDefeat:
    .string "周圍的一切都在轉啊轉啊……\n我再也受不了了……$"

Route110_TrickHousePuzzle6_Text_SebastianPostBattle:
    .string "你好像沒受影響啊，還是說你\n只是擺出一副面無表情的樣子？$"

