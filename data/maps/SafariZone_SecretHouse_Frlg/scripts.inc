SafariZone_SecretHouse_Frlg_MapScripts::
	.byte 0

SafariZone_SecretHouse_EventScript_Attendant::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM03, SafariZone_SecretHouse_EventScript_ExplainSurf
	msgbox SafariZone_SecretHouse_Text_CongratsYouveWon
	checkitemspace ITEM_HM03
	goto_if_eq VAR_RESULT, FALSE, SafariZone_SecretHouse_EventScript_NoRoomForHM03
	giveitem_msg SafariZone_SecretHouse_Text_ReceivedHM03FromAttendant, ITEM_HM03
	msgbox SafariZone_SecretHouse_Text_ExplainSurf
	setflag FLAG_GOT_HM03
	release
	end

SafariZone_SecretHouse_EventScript_NoRoomForHM03::
	msgbox SafariZone_SecretHouse_Text_DontHaveRoomForPrize
	release
	end

SafariZone_SecretHouse_EventScript_ExplainSurf::
	msgbox SafariZone_SecretHouse_Text_ExplainSurf
	release
	end

SafariZone_SecretHouse_Text_CongratsYouveWon::
    .string "啊！終於！\p"
    .string "你是來到神秘小屋的\n"
    .string "第一個人！\p"
    .string "雖然我為我們這個比賽\n"
    .string "制訂了周密的計劃，\p"
    .string "但我還是很擔心會沒有人\n"
    .string "能贏走我們的比賽獎品。\p"
    .string "祝賀你！\n"
    .string "你贏了！$"

SafariZone_SecretHouse_Text_ReceivedHM03FromAttendant::
    .string "{PLAYER}從服務員那裡\n"
    .string "得到了HM03！$"

SafariZone_SecretHouse_Text_ExplainSurf::
    .string "HM03是衝浪。\p"
    .string "寶可夢能夠使用它\n"
    .string "載著你在水面上前進。\p"
    .string "還有，這個HM不是一次性的，所以\n"
    .string "你可以反覆使用它。\p"
    .string "你非常幸運，贏得了\n"
    .string "這個令人難以置信的獎品！$"

SafariZone_SecretHouse_Text_DontHaveRoomForPrize::
    .string "你沒有空間來接受這份\n"
    .string "這巨大的獎品！$"

