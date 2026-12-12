CeladonCity_Restaurant_Frlg_MapScripts::
	.byte 0

CeladonCity_Restaurant_EventScript_Chef::
	msgbox CeladonCity_Restaurant_Text_TakingBreakRightNow, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_Woman::
	msgbox CeladonCity_Restaurant_Text_OftenGoToDrugstore, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_CoinCaseMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_COIN_CASE, CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase
	msgbox CeladonCity_Restaurant_Text_TakeThisImBusted
	checkitemspace ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Restaurant_EventScript_NoRoomForCoinCase
	giveitem_msg CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan, ITEM_COIN_CASE
	setflag FLAG_GOT_COIN_CASE
	release
	end

CeladonCity_Restaurant_EventScript_NoRoomForCoinCase::
	msgbox CeladonCity_Restaurant_Text_MakeRoomForThis
	release
	end

CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase::
	msgbox CeladonCity_Restaurant_Text_ThoughtIdWinItBack
	release
	end

CeladonCity_Restaurant_EventScript_WorkerM::
	msgbox CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_FatMan::
	msgbox CeladonCity_Restaurant_Text_ManLostItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_TakingBreakRightNow::
    .string "嗨！\p"
    .string "抱歉，我們正在休息呢。$"

CeladonCity_Restaurant_Text_OftenGoToDrugstore::
    .string "我的寶可夢比較弱，\n"
    .string "所以我常去藥店。$"

CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner::
    .string "嘿！我聽說這個\n"
    .string "遊戲廳下面有個地下室。$"

CeladonCity_Restaurant_Text_ManLostItAllAtSlots::
    .string "吧唧吧唧……\p"
    .string "那邊桌子上那個人，\n"
    .string "把家當全輸在老虎機上了。$"

CeladonCity_Restaurant_Text_TakeThisImBusted::
    .string "去吧！哈哈！\n"
    .string "我破產了！\p"
    .string "沒法再玩老虎機了！\n"
    .string "我要走了！\p"
    .string "給你！\n"
    .string "我再也用不著它了！$"

CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan::
    .string "{PLAYER}獲得了一個代幣盒。$"

CeladonCity_Restaurant_Text_MakeRoomForThis::
    .string "把包包騰出點地方來！$"

CeladonCity_Restaurant_Text_ThoughtIdWinItBack::
    .string "我總想著\n"
    .string "要把輸的都贏回來……$"

