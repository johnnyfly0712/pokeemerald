ViridianCity_House_Frlg_MapScripts::
	.byte 0

ViridianCity_House_EventScript_BaldingMan::
	msgbox ViridianCity_House_Text_NicknamingIsFun, MSGBOX_NPC
	end

ViridianCity_House_EventScript_LittleGirl::
	msgbox ViridianCity_House_Text_MyDaddyLovesMonsToo, MSGBOX_NPC
	end

ViridianCity_House_EventScript_Speary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
	msgbox ViridianCity_House_Text_Speary
	waitmoncry
	release
	end

ViridianCity_House_EventScript_NicknameSign::
	msgbox ViridianCity_House_Text_SpearowNameSpeary, MSGBOX_SIGN
	end

ViridianCity_House_Text_NicknamingIsFun::
	.string "想一個暱稱是很有樂趣的，\n"
	.string "但是這並不容易。\p"
	.string "一個聰明的名字很美好，\n"
	.string "但是簡單的名字更好記。$"

ViridianCity_House_Text_MyDaddyLovesMonsToo::
	.string "我爸爸也喜歡寶可夢。$"

ViridianCity_House_Text_Speary::
    .string "小烈：特唔$"

ViridianCity_House_Text_SpearowNameSpeary::
	.string "烈雀\n"
	.string "名字：小烈$"

