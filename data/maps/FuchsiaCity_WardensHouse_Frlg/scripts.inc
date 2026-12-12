FuchsiaCity_WardensHouse_Frlg_MapScripts::
	.byte 0

FuchsiaCity_WardensHouse_EventScript_Warden::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM04, FuchsiaCity_WardensHouse_EventScript_ExplainStrength
	goto_if_set FLAG_HIDE_SAFARI_ZONE_WEST_GOLD_TEETH, FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth
	msgbox FuchsiaCity_WardensHouse_Text_HifFuffHefifoo, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, FuchsiaCity_WardensHouse_EventScript_WardenYes
	call_if_eq VAR_RESULT, NO, FuchsiaCity_WardensHouse_EventScript_WardenNo
	release
	end

FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden
	waitmessage
	waitfanfare
	msgbox FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth
	call EventScript_RestorePrevTextColor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksMale
	call_if_eq VAR_RESULT, FEMALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale
	giveitem_msg FuchsiaCity_WardensHouse_Text_ReceivedHM04FromWarden, ITEM_HM04
	setflag FLAG_GOT_HM04
	removeitem ITEM_GOLD_TEETH
	release
	end

FuchsiaCity_WardensHouse_EventScript_WardenThanksMale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenYes::
	msgbox FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo
	return

FuchsiaCity_WardensHouse_EventScript_WardenNo::
	msgbox FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo
	return

FuchsiaCity_WardensHouse_EventScript_ExplainStrength::
	msgbox FuchsiaCity_WardensHouse_Text_ExplainStrength
	release
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_HifFuffHefifoo::
    .string "園長：哇伊嘿咻乎嘿\p"
    .string "乎哈希嘻嘿哇！\n"
    .string "哈希嘻呼！$"

FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo::
    .string "啊活貨嚯惑夥！\n"
    .string "誒夫咦嘿嗨活！$"

FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo::
    .string "哈？\n"
    .string "他呵哈呵呵呵呵呵哈哈哈！$"

FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden::
    .string "{PLAYER}將金假牙\n"
    .string "交給了園長。$"

FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth::
    .string "園長戴上了他的假牙！$"

FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething::
    .string "園長：謝謝你，小朋友！\n"
    .string "你真是我的救命恩人！\p"
    .string "所有人都聽不懂我說的話，\n"
    .string "一個都沒有！\p"
    .string "我甚至都沒臉去\n"
    .string "見我的那些員工了。\p"
    .string "讓我給你點東西\n"
    .string "做為感謝吧。$"

FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething::
    .string "園長：謝謝你，小姑娘！\n"
    .string "你真是我的救命恩人！\p"
    .string "沒有任何人聽得懂我說的話，\n"
    .string "我是說，一個也沒有！\p"
    .string "我甚至都沒臉去\n"
    .string "見我的那些員工了。\p"
    .string "讓我給你點東西\n"
    .string "做為感謝吧。$"

FuchsiaCity_WardensHouse_Text_ReceivedHM04FromWarden::
    .string "{PLAYER}從園長那裡\n"
    .string "得到了HM04。$"

FuchsiaCity_WardensHouse_Text_ExplainStrength::
    .string "園長：通過HM04可以\n"
    .string "學會怪力。\p"
    .string "能讓你在戰鬥以外的時候\n"
    .string "用寶可夢推動大石頭。\p"
    .string "喔，對了你找到野生原野區\n"
    .string "裡的神秘小屋了嗎？$"

@ Unused
FuchsiaCity_WardensHouse_Text_YouHaveTooMuchStuff::
	.string "なんや　にもつ\n"
	.string "いっぱいやんけ！$"

FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay::
    .string "寶可夢的照片和化石\n"
    .string "被陳列著。$"

FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay::
    .string "陳列著古代寶可夢\n"
    .string "貨物。$"

