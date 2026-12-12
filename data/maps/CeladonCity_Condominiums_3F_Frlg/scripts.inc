CeladonCity_Condominiums_3F_Frlg_MapScripts::
	.byte 0

CeladonCity_Condominiums_3F_EventScript_Programmer::
	msgbox CeladonCity_Condominiums_3F_Text_ImTheProgrammer, MSGBOX_NPC
	end

CeladonCity_Condominiums_3F_EventScript_GraphicArtist::
	msgbox CeladonCity_Condominiums_3F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

CeladonCity_Condominiums_3F_EventScript_Writer::
	msgbox CeladonCity_Condominiums_3F_Text_IWroteTheStory, MSGBOX_NPC
	end

CeladonCity_Condominiums_3F_EventScript_Designer::
	lock
	faceplayer
	specialvar VAR_RESULT, HasAllKantoMons
	goto_if_eq VAR_RESULT, TRUE, CeladonCity_Condominiums_3F_EventScript_CompletedPokedex
	msgbox CeladonCity_Condominiums_3F_Text_ImGameDesignerShowMeFinishedPokedex
	release
	end

CeladonCity_Condominiums_3F_EventScript_CompletedPokedex::
	goto CeladonCity_Condominiums_3F_EventScript_ShowDiploma
	end

CeladonCity_Condominiums_3F_EventScript_ShowDiploma::
	message CeladonCity_Condominiums_3F_Text_CompletedPokedexCongratulations
	waitmessage
	delay 60
	special Special_ShowDiploma
	release
	end

CeladonCity_Condominiums_3F_EventScript_DevelopmentRoomSign::
	msgbox CeladonCity_Condominiums_3F_Text_GameFreakDevelopmentRoom, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_EventScript_Computer1::
	msgbox CeladonCity_Condominiums_3F_Text_ItsTheGameProgram, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_EventScript_Computer2::
	msgbox CeladonCity_Condominiums_3F_Text_SomeonesPlayingGame, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_EventScript_Computer3::
	msgbox CeladonCity_Condominiums_3F_Text_ItsScriptBetterNotLookAtEnding, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_ImTheProgrammer::
    .string "我？\n"
    .string "我是程序員！$"

CeladonCity_Condominiums_3F_Text_ImTheGraphicArtist::
    .string "我是做平面設計的！\n"
    .string "你就是我畫出來的哦！$"

CeladonCity_Condominiums_3F_Text_IWroteTheStory::
    .string "我寫了這個故事！\n"
    .string "莉佳很可愛吧？\p"
    .string "我也很喜歡小霞！\n"
    .string "啊，還有娜姿，我很喜歡！$"

CeladonCity_Condominiums_3F_Text_ImGameDesignerShowMeFinishedPokedex::
    .string "程序運行正常嗎？\p"
    .string "我是遊戲設計師！\p"
    .string "集齊寶可夢圖鑑非常困難，\n"
    .string "但別放棄！\p"
    .string "如果你完成了圖鑑，就來找我吧！$"

CeladonCity_Condominiums_3F_Text_CompletedPokedexCongratulations::
    .string "哇噢！棒極了！\n"
    .string "你完成了寶可夢圖鑑！\l"
    .string "祝賀你！\l"
    .string "……$"

CeladonCity_Condominiums_3F_Text_ItsTheGameProgram::
    .string "這是遊戲程序！弄亂了的話\n"
    .string "遊戲會出故障的！$"

CeladonCity_Condominiums_3F_Text_SomeonesPlayingGame::
    .string "有些人是在玩遊戲，\n"
    .string "沒在工作！$"

CeladonCity_Condominiums_3F_Text_ItsScriptBetterNotLookAtEnding::
    .string "這是腳本！\n"
    .string "可別偷看結局哦！$"

CeladonCity_Condominiums_3F_Text_GameFreakDevelopmentRoom::
    .string "GAME FREAK開發室$"

