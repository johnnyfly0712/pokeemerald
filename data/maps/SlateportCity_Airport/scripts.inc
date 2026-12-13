@ 凱那市・寶可夢國際機場（豐緣地區的機場）
SlateportCity_Airport_MapScripts::
	.byte 0

SlateportCity_Airport_EventScript_Info::
	lock
	faceplayer
	msgbox SlateportCity_Airport_Text_Info, MSGBOX_DEFAULT
	goto Airport_EventScript_TesterModeDesk

SlateportCity_Airport_EventScript_Gentleman::
	msgbox SlateportCity_Airport_Text_Gentleman, MSGBOX_NPC
	end

SlateportCity_Airport_EventScript_Traveler::
	msgbox SlateportCity_Airport_Text_Traveler, MSGBOX_NPC
	end

SlateportCity_Airport_Text_Info:
	.string "這裡是豐緣地區的空中大門，\n"
	.string "凱那市寶可夢國際機場。\p"
	.string "要搭飛機的話，\n"
	.string "請到旁邊的報到櫃台喔。\p"
	.string "要搭船的話，碼頭在\n"
	.string "城市北邊的港口。$"

SlateportCity_Airport_Text_Gentleman:
	.string "聽說關都、城都那些地方的\n"
	.string "道館館主都很強。\p"
	.string "等航線開通，我也想去\n"
	.string "見識一下世界有多大！$"

SlateportCity_Airport_Text_Traveler:
	.string "國際線只讓世界排名夠高的\n"
	.string "訓練家搭乘。\p"
	.string "我得先回去多打幾座道館才行……$"
