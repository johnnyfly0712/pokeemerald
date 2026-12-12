Route12_FishingHouse_Frlg_MapScripts::
	.byte 0

Route12_FishingHouse_EventScript_FishingGuruBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Route12_FishingHouse_EventScript_CheckMagikarpRecord
	msgbox Route12_FishingHouse_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route12_FishingHouse_EventScript_GiveSuperRod
	msgbox Route12_FishingHouse_Text_OhThatsDisappointing
	release
	end

Route12_FishingHouse_EventScript_GiveSuperRod::
	checkitemspace ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForSuperRod
	additem ITEM_SUPER_ROD
	msgbox Route12_FishingHouse_Text_TakeThisAndFish
	msgreceiveditem Route12_FishingHouse_Text_ReceivedSuperRod, ITEM_SUPER_ROD
	setflag FLAG_GOT_SUPER_ROD
	msgbox Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe
	release
	end

Route12_FishingHouse_EventScript_NoRoomForSuperRod::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_CheckMagikarpRecord::
	setvar VAR_0x8004, SPECIES_MAGIKARP
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoMagikarpInParty
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_OhMagikarpAllowMeToSee
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, Route12_FishingHouse_EventScript_CancelShowMon
	special CompareMagikarpSize
	goto_if_eq VAR_RESULT, 1, Route12_FishingHouse_EventScript_NotMagikarp
	goto_if_eq VAR_RESULT, 2, Route12_FishingHouse_EventScript_NotRecordMagikarp
	goto_if_eq VAR_RESULT, 3, Route12_FishingHouse_EventScript_NewRecordMagikarp
	goto_if_eq VAR_RESULT, 4, Route12_FishingHouse_EventScript_TieRecordMagikarp
	release
	end

Route12_FishingHouse_EventScript_NoMagikarpInParty::
	msgbox Route12_FishingHouse_Text_TryFishingBringMeMagikarp
	release
	end

Route12_FishingHouse_EventScript_CancelShowMon::
	release
	end

Route12_FishingHouse_EventScript_NotMagikarp::
	msgbox Route12_FishingHouse_Text_DoesntLookLikeMagikarp
	release
	end

Route12_FishingHouse_EventScript_NotRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp
	release
	end

Route12_FishingHouse_EventScript_TieRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast
	release
	end

Route12_FishingHouse_EventScript_NewRecordMagikarp::
	setflag FLAG_GOT_RECORD_SETTING_MAGIKARP
	msgbox Route12_FishingHouse_Text_WhoaXSizeTakeThis
	giveitem ITEM_NET_BALL
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForNetBall
	msgbox Route12_FishingHouse_Text_LookForwardToGreaterRecords
	release
	end

Route12_FishingHouse_EventScript_NoRoomForNetBall::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_MagikarpRecordSign::
	lockall
	goto_if_set FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet
	msgbox Route12_FishingHouse_Text_BlankChartOfSomeSort
	releaseall
	end

Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet::
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_MostGiganticMagikarpXSize
	releaseall
	end

Route12_FishingHouse_Text_DoYouLikeToFish::
    .string "我是釣魚大師的\n"
    .string "年輕弟弟。\p"
    .string "我真的很愛釣魚！\n"
    .string "沒有它我活不下去。\p"
    .string "告訴我吧，你喜歡釣魚嗎？$"

Route12_FishingHouse_Text_TakeThisAndFish::
    .string "很好！我喜歡你的態度。\n"
    .string "我認為我們能夠成為朋友，\p"
    .string "帶上它，去釣魚吧年輕的朋友！$"

Route12_FishingHouse_Text_ReceivedSuperRod::
    .string "{PLAYER}從釣魚大師的弟弟那兒\n"
    .string "得到了超級釣竿。$"

Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe::
    .string "釣魚是人生的一種旅途。\n"
    .string "它就像是最美的詩歌。\p"
    .string "從海洋到河流 \n"
    .string "快去吧，我的朋友，釣條大魚給我看看！\p"
    .string "現在，我還有一個請求。\p"
    .string "如果你用破釣竿釣到了大鯉魚王。\n"
    .string "就給我看看吧，\p"
    .string "我不但喜歡釣魚\n"
    .string "還喜歡看大的鯉魚王。$"

Route12_FishingHouse_Text_OhThatsDisappointing::
    .string "哦……\n"
    .string "太令人失望了……$"

Route12_FishingHouse_Text_TryFishingBringMeMagikarp::
    .string "嗨 {PLAYER}\n"
    .string "你釣過魚了嗎？\p"
    .string "嘗試用超級釣竿在不同\n"
    .string "的地方釣魚吧。\p"
    .string "在不同的地方你會\n"
    .string "釣到不同的寶可夢。\p"
    .string "還有，不要忘了帶\n"
    .string "大的鯉魚王給我看喔。$"

Route12_FishingHouse_Text_OhMagikarpAllowMeToSee::
    .string "哦？{PLAYER}？\n"
    .string "給我看看 那隻鯉魚王夠不夠大\p"
    .string "給我看看 快！$"

Route12_FishingHouse_Text_WhoaXSizeTakeThis::
    .string "……哇！\n"
    .string "{STR_VAR_2}！\p"
    .string "在捕魚方面\n"
    .string "你的技能好棒啊！\p"
    .string "我堅信，\n"
    .string "這個一定會對你有用的。$"

Route12_FishingHouse_Text_LookForwardToGreaterRecords::
    .string "我希望能從你這兒\n"
    .string "看到更好的記錄。$"

Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast::
    .string "哼？\n"
    .string "{STR_VAR_2}？\p"
    .string "這和我以前看到過的\n"
    .string "是一個尺寸。$"

Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp::
    .string "呃……\n"
    .string "這條只有{STR_VAR_2}。\p"
    .string "它和你以前帶來的那條\n"
    .string "{STR_VAR_3}的，完全比不了……$"

Route12_FishingHouse_Text_DoesntLookLikeMagikarp::
    .string "呃……這看起來不像是\n"
    .string "一條鯉魚王。$"

Route12_FishingHouse_Text_NoRoomForGift::
    .string "哦，太不好了！\p"
    .string "我要給你一件禮物，\n"
    .string "但你身上沒有足夠的空間來放。$"

Route12_FishingHouse_Text_MostGiganticMagikarpXSize::
    .string "我曾見過的\n"
    .string "最大的鯉魚王……\p"
    .string "{STR_VAR_3}！$"

Route12_FishingHouse_Text_BlankChartOfSomeSort::
    .string "一張空白的圖表。\p"
    .string "空白的地方可以\n"
    .string "做一些記錄。$"
