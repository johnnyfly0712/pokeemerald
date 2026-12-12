VermilionCity_House3_Frlg_MapScripts::
	.byte 0

VermilionCity_House3_EventScript_Boy::
	msgbox VermilionCity_House3_Text_PidgeyFlyLetterToSaffron, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Lass::
	msgbox VermilionCity_House3_Text_SendMyPidgeyToUnionRoom, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VermilionCity_House3_Text_Pidgey
	waitmoncry
	release
	end

VermilionCity_House3_EventScript_Letter::
	msgbox VermilionCity_House3_Text_DearPippiLetter, MSGBOX_SIGN
	end

VermilionCity_House3_Text_PidgeyFlyLetterToSaffron::
    .string "我正讓我的波波飛去北邊的金黃\n"
    .string "送一封信。$"

VermilionCity_House3_Text_Pidgey::
    .string "波波：咕嚕咕！$"

VermilionCity_House3_Text_DearPippiLetter::
    .string "親愛的比比，\n"
    .string "希望能很快見到你。\p"
    .string "我聽說火箭隊在金黃製造麻煩。\p"
    .string "枯葉似乎還安全。$"

VermilionCity_House3_Text_SendMyPidgeyToUnionRoom::
    .string "我想和各種各樣的人通信。\p"
    .string "我常把波波派去聯合房間\n"
    .string "替我傳遞信件。$"

