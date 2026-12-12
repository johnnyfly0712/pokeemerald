Route16_House_Frlg_MapScripts::
	.byte 0

Route16_House_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM02, Route16_House_EventScript_AlreadyGotHM02
	msgbox Route16_House_Text_FoundMySecretRetreat
	checkitemspace ITEM_HM02
	goto_if_eq VAR_RESULT, FALSE, Route16_House_EventScript_NoRoomForHM02
	giveitem_msg Route16_House_Text_ReceivedHM02FromGirl, ITEM_HM02
	msgbox Route16_House_Text_ExplainHM02
	setflag FLAG_GOT_HM02
	release
	end

Route16_House_EventScript_NoRoomForHM02::
	msgbox Route16_House_Text_DontHaveAnyRoomForThis
	release
	end

Route16_House_EventScript_AlreadyGotHM02::
	msgbox Route16_House_Text_ExplainHM02
	release
	end

Route16_House_EventScript_Fearow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FEAROW, CRY_MODE_NORMAL
	msgbox Route16_House_Text_Fearow
	waitmoncry
	release
	end

Route16_House_Text_FoundMySecretRetreat::
    .string "哦，天哪。\n"
    .string "你發現了我的秘密藏身處！\p"
    .string "請不要告訴任何人我在這裡！\n"
    .string "如果你答應的話這個就給你！$"

Route16_House_Text_ReceivedHM02FromGirl::
    .string "{PLAYER}從女孩那兒\n"
    .string "獲得了HM02。$"

Route16_House_Text_ExplainHM02::
    .string "HM02是技能飛翔。\n"
    .string "這是一個極為的方便技能。\p"
    .string "請好好利用它吧。$"

Route16_House_Text_DontHaveAnyRoomForThis::
    .string "你身上沒有足夠的空間存放它了。$"

Route16_House_Text_Fearow::
    .string "大嘴雀：法露$"

