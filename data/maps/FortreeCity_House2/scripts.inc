FortreeCity_House2_MapScripts::
	.byte 0

FortreeCity_House2_EventScript_HiddenPowerGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_HIDDEN_POWER, FortreeCity_House2_EventScript_ExplainHiddenPower
	call_if_unset FLAG_MET_HIDDEN_POWER_GIVER, FortreeCity_House2_EventScript_Greeting
	msgbox FortreeCity_House2_Text_CoinInWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_CorrectTryAgainWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_CorrectTryAgainWhichHand2, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 0, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_YourHiddenPowerHasAwoken, MSGBOX_DEFAULT
	giveitem ITEM_TM_HIDDEN_POWER
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_HIDDEN_POWER
	msgbox FortreeCity_House2_Text_ExplainHiddenPower, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_EventScript_Greeting::
	msgbox FortreeCity_House2_Text_HiddenPowersArousedByNature, MSGBOX_DEFAULT
	setflag FLAG_MET_HIDDEN_POWER_GIVER
	return

FortreeCity_House2_EventScript_ExplainHiddenPower::
	msgbox FortreeCity_House2_Text_ExplainHiddenPower, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_EventScript_WrongGuess::
	msgbox FortreeCity_House2_Text_YouGuessedWrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_Text_HiddenPowersArousedByNature:
    .string "人類……寶可夢……\p他們隱藏的力量\n會被自然中的生活喚醒……$"

FortreeCity_House2_Text_CoinInWhichHand:
    .string "讓我這老人看看\n你隱藏的力量是不是覺醒了……\p我手裡有一枚硬幣。\p告訴我，我是把它藏在了\n左手裡呢，還有右手裡？$"

FortreeCity_House2_Text_CorrectTryAgainWhichHand:
    .string "哎，沒錯，答對了！\p我們再試一次。\p我把硬幣藏在哪兒？\n左手還是右手？$"

FortreeCity_House2_Text_CorrectTryAgainWhichHand2:
    .string "哎，沒錯，答對了！\p我們再試一次。\p我把硬幣藏在哪兒？\n左手還是右手？$"

FortreeCity_House2_Text_YourHiddenPowerHasAwoken:
    .string "啊！完全正確！\n你的力量覺醒了！\p來，這個給你，也讓你的\n寶可夢的力量覺醒吧。$"

FortreeCity_House2_Text_ExplainHiddenPower:
    .string "覺醒力量是會隨著使用\n它的寶可夢不同而改變的招式。$"

FortreeCity_House2_Text_YouGuessedWrong:
    .string "哎，真遺憾，\n你猜錯了。$"

