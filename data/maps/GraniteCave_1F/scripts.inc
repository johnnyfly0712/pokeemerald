GraniteCave_1F_MapScripts::
	.byte 0

GraniteCave_1F_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, GraniteCave_1F_EventScript_ReceivedFlash
	msgbox GraniteCave_1F_Text_GetsDarkAheadHereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_EventScript_ReceivedFlash::
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_Text_GetsDarkAheadHereYouGo:
    .string "喂，那邊的。\n前面黑得可怕，\l繼續探索下去會很危險。\p先前有個人來過……\n我想應該是大吾。\p他會使用閃光，\n所以應該沒事，可是……\p唔，對於我們登山男而言，幫助他人\n解決困難是我們的座右銘。\p給，這個送你了。$"

GraniteCave_1F_Text_ExplainFlash:
    .string "把閃光招式教給寶可夢，\n使用的時候，\p就能夠照亮\n漆黑的山洞。\p但你必須先去武鬥鎮的寶可夢道館\n取得道館徽章。$"

