SlateportCity_NameRatersHouse_MapScripts::
	.byte 0

SlateportCity_NameRatersHouse_EventScript_NameRater::
	lock
	faceplayer
	msgbox SlateportCity_NameRatersHouse_Text_PleasedToRateMonNickname, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_NameRatersHouse_EventScript_ChooseMonToRate
	goto_if_eq VAR_RESULT, NO, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end

SlateportCity_NameRatersHouse_EventScript_ChooseMonToRate::
	msgbox SlateportCity_NameRatersHouse_Text_CritiqueWhichMonNickname, MSGBOX_DEFAULT
	chooseboxmon
	waitstate
	goto_if_ne VAR_0x8004, PARTY_SLOT_CANCEL, SlateportCity_NameRatersHouse_EventScript_RateMonNickname
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end

SlateportCity_NameRatersHouse_EventScript_DeclineNameRate::
	msgbox SlateportCity_NameRatersHouse_Text_DoVisitAgain, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_RateMonNickname::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, SlateportCity_NameRatersHouse_EventScript_CantRateEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	msgbox SlateportCity_NameRatersHouse_Text_FineNameSuggestBetterOne, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_NameRatersHouse_EventScript_ChangeNickname
	goto_if_eq VAR_RESULT, NO, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end

SlateportCity_NameRatersHouse_EventScript_CantRateEgg::
	msgbox SlateportCity_NameRatersHouse_Text_ThatIsMerelyAnEgg, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT::
	msgbox SlateportCity_NameRatersHouse_Text_MagnificentName, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_ChangeNickname::
	msgbox SlateportCity_NameRatersHouse_Text_WhatShallNewNameBe, MSGBOX_DEFAULT
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_NameRatersHouse_EventScript_NewNameDifferent
	msgbox SlateportCity_NameRatersHouse_Text_NameNoDifferentYetSuperior, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_NewNameDifferent::
	msgbox SlateportCity_NameRatersHouse_Text_MonShallBeKnownAsName, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_Text_PleasedToRateMonNickname:
    .string "看一看瞧一瞧啊！\n老夫乃姓名鑑定師。\l也就是看名字算命的。\p來，讓老夫來算算\n你寶可夢的暱稱吧。$"

SlateportCity_NameRatersHouse_Text_CritiqueWhichMonNickname:
    .string "你想算哪隻\n寶可夢的暱稱啊？$"

SlateportCity_NameRatersHouse_Text_FineNameSuggestBetterOne:
    .string "唔嗯……\n{STR_VAR_1}啊……\p這個暱稱很有你的風範，\n取得不錯嘛。\p不過～\n要不要老夫幫你\l取個更好的名字啊？$"

SlateportCity_NameRatersHouse_Text_WhatShallNewNameBe:
    .string "是嗎，那……\n取個什麼暱稱好呢？$"

SlateportCity_NameRatersHouse_Text_MonShallBeKnownAsName:
    .string "好！從今天起\n這隻寶可夢就叫{STR_VAR_1}啦！\p比之前的名字好聽太多了，\n太好了太好了！$"

SlateportCity_NameRatersHouse_Text_DoVisitAgain:
    .string "這樣啊。\n知道了，你有空再來吧。$"

SlateportCity_NameRatersHouse_Text_NameNoDifferentYetSuperior:
    .string "好！從今天起\n這隻寶可夢就叫{STR_VAR_1}啦！\p雖然聽起來和之前的差不多，\n但這個更棒哦！\l太好了太好了！$"

SlateportCity_NameRatersHouse_Text_MagnificentName:
    .string "唔嗯……\n{STR_VAR_1}啊！\p這暱稱好聽到\n無可挑剔！\p今後你也要\n好好愛護{STR_VAR_1}哦！$"

SlateportCity_NameRatersHouse_Text_ThatIsMerelyAnEgg:
    .string "喂喂……\n這不是顆蛋嗎！$"

