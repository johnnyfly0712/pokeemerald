ThreeIsland_House1_Frlg_MapScripts::
	.byte 0

ThreeIsland_House1_EventScript_Lostelle::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	msgbox ThreeIsland_House1_Text_YoureAlwaysSoCool
	release
	end

ThreeIsland_House1_EventScript_DisplayCase::
	msgbox ThreeIsland_House1_Text_RareRocksGemsDisplayed, MSGBOX_SIGN
	end

ThreeIsland_House1_Text_YoureAlwaysSoCool::
	.string "小迷：嗨，{PLAYER}！\n"
	.string "你一直都是這麼帥啊！\p"
	.string "將來有機會……\n"
	.string "我也要親手為你做便當 {PLAYER}。$"

ThreeIsland_House1_Text_RareRocksGemsDisplayed::
    .string "展覽著稀有的岩石和寶石。$"

