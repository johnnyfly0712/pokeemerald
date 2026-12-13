@ 枯葉市・寶可夢國際機場（關都地區的機場）
VermilionCity_Airport_MapScripts::
	.byte 0

VermilionCity_Airport_EventScript_Info::
	lock
	faceplayer
	msgbox VermilionCity_Airport_Text_Info, MSGBOX_DEFAULT
	goto Airport_EventScript_TesterModeDesk

VermilionCity_Airport_EventScript_Gentleman::
	msgbox VermilionCity_Airport_Text_Gentleman, MSGBOX_NPC
	end

VermilionCity_Airport_EventScript_Traveler::
	msgbox VermilionCity_Airport_Text_Traveler, MSGBOX_NPC
	end

VermilionCity_Airport_Text_Info:
	.string "歡迎來到關都地區！\n"
	.string "這裡是枯葉市寶可夢國際機場。\p"
	.string "關都有八座道館，\n"
	.string "冠軍之路在常磐市西邊。\p"
	.string "要搭船的話，碼頭在\n"
	.string "城市南邊。$"

VermilionCity_Airport_Text_Gentleman:
	.string "從豐緣飛過來一下子就到了！\n"
	.string "世界真的變小了呢。$"

VermilionCity_Airport_Text_Traveler:
	.string "聽說真新鎮的大木博士\n"
	.string "正在研究所等待新的訓練家喔。$"
