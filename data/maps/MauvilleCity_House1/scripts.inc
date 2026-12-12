MauvilleCity_House1_MapScripts::
	.byte 0

MauvilleCity_House1_EventScript_RockSmashDude::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_ROCK_SMASH, MauvilleCity_House1_EventScript_ReceivedRockSmash
	msgbox MauvilleCity_House1_Text_ImRockSmashDudeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_SMASH
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
	setflag FLAG_HIDE_ROUTE_111_ROCK_SMASH_TIP_GUY
	msgbox MauvilleCity_House1_Text_ExplainRockSmash, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_EventScript_ReceivedRockSmash::
	msgbox MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_Text_ImRockSmashDudeTakeThis:
    .string "呀嗬！\p人們叫我碎巖大叔，\n但我不喜歡被這麼叫，\p我應該有個更棒的稱呼，\n比如碎巖小哥什麼的。\p呀嗬！\p不管怎樣，\n你的寶可夢似乎很強。\p我喜歡！\n那，這個秘傳學習器給你！$"

MauvilleCity_House1_Text_ExplainRockSmash:
    .string "那個秘傳學習器的內容是\n碎巖，\p如果你碰到有巨石\n擋了你的路……\p那麼，就用這秘傳\n學習器把它們打得粉碎！\p是的！我說，把巨巖打碎！\n呀嗬！$"

MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock:
    .string "哦，對了，如果你打碎了岩石，\n藏在裡面的寶可夢可能會跳出來。\p呀嗬！$"

