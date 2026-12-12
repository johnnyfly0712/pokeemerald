Route119_House_MapScripts::
	.byte 0

Route119_House_EventScript_Woman::
	msgbox Route119_House_Text_RumorAboutCaveOfOrigin, MSGBOX_NPC
	end

Route119_House_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Route119_House_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route119_House_Text_RumorAboutCaveOfOrigin:
    .string "我聽說有一個洞窟叫做\n覺醒神殿，\p傳說寶可夢的靈魂會\n在那裡復生。這樣的事情\l真的有可能發生嗎？$"

Route119_House_Text_Wingull:
    .string "長翅鷗：歐雷！$"

