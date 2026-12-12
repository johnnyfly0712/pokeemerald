RustboroCity_House3_MapScripts::
	.byte 0

RustboroCity_House3_EventScript_OldMan::
	msgbox RustboroCity_House3_Text_IGivePerfectlySuitedNicknames, MSGBOX_NPC
	end

RustboroCity_House3_EventScript_OldWoman::
	msgbox RustboroCity_House3_Text_NamingPikachuPekachu, MSGBOX_NPC
	end

@ Misspelling on purpose, see nickname
RustboroCity_House3_EventScript_Pekachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox RustboroCity_House3_Text_Pekachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RustboroCity_House3_Text_IGivePerfectlySuitedNicknames:
    .string "我給我的寶可夢起了\n最合適的名字！\p這是我，呃……\n創造力的表現！$"

RustboroCity_House3_Text_NamingPikachuPekachu:
    .string "但叫皮卡丘為\n貓卡球？這沒什麼意義。\p我想最好起個容易\n讓人理解的名字，但是……$"

RustboroCity_House3_Text_Pekachu:
    .string "貓卡球：貓球！$"

