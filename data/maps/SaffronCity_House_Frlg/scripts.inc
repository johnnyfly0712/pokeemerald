SaffronCity_House_Frlg_MapScripts::
	.byte 0

SaffronCity_House_EventScript_Lass::
	msgbox SaffronCity_House_Text_DontLookAtMyLetter, MSGBOX_NPC
	end

SaffronCity_House_EventScript_Youngster::
	msgbox SaffronCity_House_Text_GettingCopycatPokeDoll, MSGBOX_NPC
	end

SaffronCity_House_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox SaffronCity_House_Text_Pidgey
	waitmoncry
	release
	end

SaffronCity_House_EventScript_Letter::
	msgbox SaffronCity_House_Text_ExplainPPUp, MSGBOX_SIGN
	end

SaffronCity_House_Text_DontLookAtMyLetter::
    .string "……感謝你的來信。\n"
    .string "希望能很快再次見面！\p"
    .string "……嘿！\n"
    .string "別看我的信！$"

SaffronCity_House_Text_Pidgey::
    .string "波波：庫魯庫！$"

SaffronCity_House_Text_GettingCopycatPokeDoll::
    .string "模仿少女很可愛！\n"
    .string "我給了她一個皮皮玩偶。$"

SaffronCity_House_Text_ExplainPPUp::
    .string "我得到了作為禮物的PP提升劑。\p"
    .string "它是用來增加寶可夢技能\n"
    .string "的PP上限的。\p"
    .string "應該把它用在PP很少但\n"
    .string "威力很大的技能上。$"

