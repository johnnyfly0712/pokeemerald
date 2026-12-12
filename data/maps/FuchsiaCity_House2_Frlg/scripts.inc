FuchsiaCity_House2_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House2_EventScript_FishingGurusBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_GOOD_ROD, FuchsiaCity_House2_EventScript_AlreadyGotGoodRod
	msgbox FuchsiaCity_House2_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_House2_EventScript_GiveGoodRod
	msgbox FuchsiaCity_House2_Text_OhThatsDisappointing
	release
	end

FuchsiaCity_House2_EventScript_AlreadyGotGoodRod::
	msgbox FuchsiaCity_House2_Text_HowAreTheFishBiting
	release
	end

FuchsiaCity_House2_EventScript_GiveGoodRod::
	msgbox FuchsiaCity_House2_Text_LikeYourStyleTakeThis
	checkitemspace ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_House2_EventScript_NoRoomForGoodRod
	giveitem_msg FuchsiaCity_House2_Text_ReceivedGoodRod, ITEM_GOOD_ROD
	msgbox FuchsiaCity_House2_Text_GoodRodCanCatchBetterMons
	setflag FLAG_GOT_GOOD_ROD
	release
	end

FuchsiaCity_House2_EventScript_NoRoomForGoodRod::
	msgbox FuchsiaCity_House2_Text_YouHaveNoRoomForGift
	release
	end

FuchsiaCity_House2_Text_DoYouLikeToFish::
    .string "我是釣魚大師的\n"
    .string "哥哥。\p"
    .string "我非常喜歡釣魚！\n"
    .string "沒有釣魚的生活我真難以想像。\p"
    .string "告訴我，你喜歡釣魚嗎？$"

FuchsiaCity_House2_Text_LikeYourStyleTakeThis::
    .string "漂亮！我喜歡你的態度！\n"
    .string "我認為我們可以成為朋友。\p"
    .string "拿著它去釣魚吧，年輕的朋友！$"

FuchsiaCity_House2_Text_ReceivedGoodRod::
    .string "{PLAYER}從釣魚大師的哥哥那裡\n"
    .string "得到了好釣竿。$"

FuchsiaCity_House2_Text_GoodRodCanCatchBetterMons::
    .string "釣魚是一種生活方式！\n"
    .string "就像是最優美的詩歌。\p"
    .string "寒酸的破釣竿只能夠\n"
    .string "釣到鯉魚王，對嗎？\p"
    .string "但是有了好釣竿之後，\n"
    .string "你可以釣到更多更強的寶可夢。$"

FuchsiaCity_House2_Text_OhThatsDisappointing::
    .string "喔……\n"
    .string "真沒勁兒……$"

FuchsiaCity_House2_Text_HowAreTheFishBiting::
    .string "你好，{PLAYER}！\p"
    .string "釣魚釣得怎麼樣啦？$"

FuchsiaCity_House2_Text_YouHaveNoRoomForGift::
    .string "喔不，\p"
    .string "我有一個禮物要給你，\n"
    .string "但是你背包放不下了了！$"

