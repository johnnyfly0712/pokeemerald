SafariZone_East_Frlg_MapScripts::
	.byte 0

SafariZone_East_EventScript_RestHouseSign::
	msgbox SafariZone_East_Text_RestHouse, MSGBOX_SIGN
	end

SafariZone_East_EventScript_TrainerTips::
	msgbox SafariZone_East_Text_TimeDeclinesOnlyWhileYouWalk, MSGBOX_SIGN
	end

SafariZone_East_EventScript_AreaSign::
	msgbox SafariZone_East_Text_AreaSign, MSGBOX_SIGN
	end

SafariZone_East_Text_RestHouse::
    .string "休息屋$"

SafariZone_East_Text_TimeDeclinesOnlyWhileYouWalk::
    .string "訓練家貼士\p"
    .string "在你走路的時候\n"
    .string "剩餘的時間會越來越少。$"

SafariZone_East_Text_AreaSign::
    .string "棲息地1\n"
    .string "往西：中部棲息地$"

