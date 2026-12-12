LavenderTown_House2_Frlg_MapScripts::
	.byte 0

LavenderTown_House2_EventScript_NameRater::
	lock
	faceplayer
	msgbox LavenderTown_House2_Text_WantMeToRateNicknames, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseMon
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_ChooseMon::
	msgbox LavenderTown_House2_Text_CritiqueWhichMonsNickname
	special ChoosePartyMon
	goto_if_lt VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_CheckCanRateMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_DontRateNickname::
	msgbox LavenderTown_House2_Text_ISeeComeVisitAgain
	release
	end

LavenderTown_House2_EventScript_CheckCanRateMon::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, LavenderTown_House2_EventScript_CantNicknameEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	msgbox LavenderTown_House2_Text_GiveItANicerName, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseNewNickname
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_CantNicknameEgg::
	msgbox LavenderTown_House2_Text_ThatIsMerelyAnEgg
	release
	end

LavenderTown_House2_EventScript_CantNicknameTradeMon::
	msgbox LavenderTown_House2_Text_TrulyImpeccableName
	release
	end

LavenderTown_House2_EventScript_ChooseNewNickname::
	msgbox LavenderTown_House2_Text_WhatShallNewNicknameBe
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_ChoseNewNickname
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName
	release
	end

LavenderTown_House2_EventScript_ChoseNewNickname::
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsName
	release
	end

LavenderTown_House2_Text_WantMeToRateNicknames::
    .string "嗨！\n"
    .string "我是權威的姓名鑑定師！\p"
    .string "想讓我鑑定一下你的寶可夢的暱稱嗎？$"

LavenderTown_House2_Text_CritiqueWhichMonsNickname::
    .string "要我鑑定哪隻寶可夢的暱稱？$"

LavenderTown_House2_Text_GiveItANicerName::
    .string "{STR_VAR_1}，是它嗎？\n"
    .string "這是一個相當好的暱稱！\p"
    .string "但是，想讓我給它一個\n"
    .string "更好的名字嗎？\p"
    .string "怎麼樣？$"

LavenderTown_House2_Text_WhatShallNewNicknameBe::
    .string "哦，好的。那麼，\n"
    .string "新的暱稱是什麼？$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsName::
    .string "完成！從現在起，這隻寶可夢\n"
    .string "會被叫做{STR_VAR_1}！\p"
    .string "比以前的那個名字要好！\n"
    .string "會給你帶來好運的！$"

LavenderTown_House2_Text_ISeeComeVisitAgain::
    .string "我知道了。\n"
    .string "請務必再來。$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName::
    .string "好啦！從現在起，這隻寶可夢\n"
    .string "會被叫做{STR_VAR_1}！\p"
    .string "它看起來和以前沒什麼兩樣，\n"
    .string "但是，這個名字顯得更優秀。\p"
    .string "會給你帶來好運的！$"

LavenderTown_House2_Text_TrulyImpeccableName::
    .string "{STR_VAR_1}，是嗎？\n"
    .string "這真是一個棒極了的名字！\p"
    .string "好好照顧{STR_VAR_1}！$"

LavenderTown_House2_Text_ThatIsMerelyAnEgg::
    .string "現在看起來……\n"
    .string "它只是一個蛋！$"

