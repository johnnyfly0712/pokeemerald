@ 機場櫃台（世界地圖版完整遊戲 第 1 步）
@ 目前開通：豐緣國內線（水靜市 ↔ 凱那市）。其他地區還在準備中。
@ 呼叫前把 VAR_0x8004 設成出發地：0＝水靜市、1＝凱那市

LilycoveCity_Harbor_EventScript_AirportCounter::
	setvar VAR_0x8004, 0
	goto Common_EventScript_AirportCounter

SlateportCity_Harbor_EventScript_AirportCounter::
	setvar VAR_0x8004, 1
	goto Common_EventScript_AirportCounter

Common_EventScript_AirportCounter::
	lock
	faceplayer
	special WorldRank_BufferInfo
	msgbox Airport_Text_Welcome, MSGBOX_DEFAULT
	message Airport_Text_WhereTo
	waitmessage
	goto_if_eq VAR_0x8004, 1, Airport_EventScript_MenuFromSlateport
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Airport_Text_DestSlateport, Airport_Text_DestKanto, Airport_Text_DestJohto, Airport_Text_DestSinnoh, Airport_Text_DestUnova, Airport_Text_DestKalos, Airport_Text_DestAlola, Airport_Text_DestGalar, Airport_Text_DestPaldea, Airport_Text_Cancel
	goto Airport_EventScript_HandleChoice
Airport_EventScript_MenuFromSlateport:
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Airport_Text_DestLilycove, Airport_Text_DestKanto, Airport_Text_DestJohto, Airport_Text_DestSinnoh, Airport_Text_DestUnova, Airport_Text_DestKalos, Airport_Text_DestAlola, Airport_Text_DestGalar, Airport_Text_DestPaldea, Airport_Text_Cancel
Airport_EventScript_HandleChoice:
	closemessage
	goto_if_eq VAR_RESULT, 0, Airport_EventScript_Domestic
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, Airport_EventScript_Bye
	goto_if_ge VAR_RESULT, 9, Airport_EventScript_Bye
	@ 國際航班
	specialvar VAR_RESULT, WorldRank_GetRank
	goto_if_eq VAR_RESULT, 0, Airport_EventScript_RankTooLow
	msgbox Airport_Text_NotReady, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_RankTooLow:
	msgbox Airport_Text_NeedGreatRank, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_Bye:
	msgbox Airport_Text_Bye, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_Domestic:
	msgbox Airport_Text_Boarding, MSGBOX_DEFAULT
	closemessage
	playse SE_M_FLY
	waitse
	goto_if_eq VAR_0x8004, 1, Airport_EventScript_FlyToLilycove
	warp MAP_SLATEPORT_CITY_HARBOR, 15, 12
	waitstate
	release
	end
Airport_EventScript_FlyToLilycove:
	warp MAP_LILYCOVE_CITY_HARBOR, 15, 12
	waitstate
	release
	end

Airport_Text_Welcome:
	.string "歡迎來到寶可夢國際機場！\p"
	.string "你目前的世界排名是{STR_VAR_1}，\n"
	.string "累積{STR_VAR_2}分。$"

Airport_Text_WhereTo:
	.string "請問要飛往哪裡呢？$"

Airport_Text_DestSlateport:
	.string "豐緣・凱那市$"

Airport_Text_DestLilycove:
	.string "豐緣・水靜市$"

Airport_Text_DestKanto:
	.string "關都$"

Airport_Text_DestJohto:
	.string "城都$"

Airport_Text_DestSinnoh:
	.string "神奧$"

Airport_Text_DestUnova:
	.string "合眾$"

Airport_Text_DestKalos:
	.string "卡洛斯$"

Airport_Text_DestAlola:
	.string "阿羅拉$"

Airport_Text_DestGalar:
	.string "伽勒爾$"

Airport_Text_DestPaldea:
	.string "帕底亞$"

Airport_Text_Cancel:
	.string "取消$"

Airport_Text_NeedGreatRank:
	.string "國際航班需要世界排名達到\n"
	.string "超級級才能搭乘。\p"
	.string "打贏道館館主、四天王、冠軍，\n"
	.string "或是壞人組織的首領，\l"
	.string "就能提升世界排名喔！$"

Airport_Text_NotReady:
	.string "非常抱歉，這條航線\n"
	.string "還在準備中，敬請期待！$"

Airport_Text_Bye:
	.string "歡迎再度光臨！$"

Airport_Text_Boarding:
	.string "請登機，飛機即將起飛！$"
