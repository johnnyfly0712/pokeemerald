VermilionCity_House1_Frlg_MapScripts::
	.byte 0

VermilionCity_House1_EventScript_FishingGuru::
	lock
	faceplayer
	goto_if_set FLAG_GOT_OLD_ROD, VermilionCity_House1_EventScript_AlreadyGotOldRod
	msgbox VermilionCity_House1_Text_ImFishingGuruDoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_House1_EventScript_GiveOldRod
	msgbox VermilionCity_House1_Text_OhThatsSoDisappointing
	release
	end

VermilionCity_House1_EventScript_AlreadyGotOldRod::
	msgbox VermilionCity_House1_Text_HowAreTheFishBiting
	release
	end

VermilionCity_House1_EventScript_GiveOldRod::
	checkitemspace ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_House1_EventScript_NoRoomForOldRod
	additem ITEM_OLD_ROD
	msgbox VermilionCity_House1_Text_TakeThisAndFish
	msgreceiveditem VermilionCity_House1_Text_ReceivedOldRodFromFishingGuru, ITEM_OLD_ROD
	setflag FLAG_GOT_OLD_ROD
	msgbox VermilionCity_House1_Text_FishingIsAWayOfLife
	release
	end

VermilionCity_House1_EventScript_NoRoomForOldRod::
	msgbox VermilionCity_House1_Text_NoRoomForNiceGift
	release
	end

VermilionCity_House1_Text_ImFishingGuruDoYouLikeToFish::
    .string "我是釣魚大師！\p"
    .string "我相當喜歡釣魚。\n"
    .string "不釣魚的日子我一天也受不了。\p"
    .string "告訴我，你喜歡釣魚嗎？$"

VermilionCity_House1_Text_TakeThisAndFish::
    .string "好極了，我喜歡你的風格。\n"
    .string "我想我們能成為朋友。\p"
    .string "拿著這個享受垂釣吧，朋友！$"

VermilionCity_House1_Text_ReceivedOldRodFromFishingGuru::
    .string "{PLAYER}從釣魚大師那兒得到了破釣竿。$"

VermilionCity_House1_Text_FishingIsAWayOfLife::
    .string "釣魚是一種生活方式！\n"
    .string "就像是最美的詩歌。\p"
    .string "從海洋到河流，\n"
    .string "去釣上最大的那條，我的朋友。$"

VermilionCity_House1_Text_OhThatsSoDisappointing::
    .string "噢……\n"
    .string "那太失望了……$"

VermilionCity_House1_Text_HowAreTheFishBiting::
    .string "嘿，{PLAYER}！\p"
    .string "魚兒是如何咬鉤的？$"

VermilionCity_House1_Text_NoRoomForNiceGift::
    .string "噢，不！\p"
    .string "我有個好的禮物要送給你，\n"
    .string "可惜你的背包滿了！$"

