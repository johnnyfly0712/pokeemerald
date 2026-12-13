@ 寶可夢國際機場的報到櫃台（世界地圖版完整遊戲）
@ 豐緣地區的機場在凱那市南邊碼頭（獨立建築，不在港口裡）。
@ 每個地區一座機場；國際航線要世界排名達到超級級，目前還在準備中。

	.include "data/maps/SlateportCity_Airport/scripts.inc"

SlateportCity_Airport_EventScript_Counter::
	lock
	faceplayer
	special WorldRank_BufferInfo
	msgbox Airport_Text_Welcome, MSGBOX_DEFAULT
	message Airport_Text_WhereTo
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Airport_Text_DestKanto, Airport_Text_DestJohto, Airport_Text_DestSinnoh, Airport_Text_DestUnova, Airport_Text_DestKalos, Airport_Text_DestAlola, Airport_Text_DestGalar, Airport_Text_DestPaldea, Airport_Text_Cancel
	closemessage
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, Airport_EventScript_Bye
	goto_if_ge VAR_RESULT, 8, Airport_EventScript_Bye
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

Airport_Text_Welcome:
	.string "歡迎來到寶可夢國際機場！\p"
	.string "你目前的世界排名是{STR_VAR_1}，\n"
	.string "累積{STR_VAR_2}分。$"

Airport_Text_WhereTo:
	.string "請問要飛往哪裡呢？$"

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

