DewfordTown_Hall_MapScripts::
	.byte 0

DewfordTown_Hall_EventScript_Girl::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	special IsTrendyPhraseBoring
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_Hall_EventScript_GirlBoredOfTrend
	msgbox DewfordTown_Hall_Text_CantImagineLifeWithoutTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_GirlBoredOfTrend::
	msgbox DewfordTown_Hall_Text_GettingBoredOfTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Woman::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_TeachingMonAboutTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Man::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	special BufferDeepLinkPhrase
	msgbox DewfordTown_Hall_Text_DeepLinkBetweenXAndY, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, DewfordTown_Hall_EventScript_ConfirmTrendLink
	goto_if_eq VAR_RESULT, NO, DewfordTown_Hall_EventScript_RejectTrendLink
	end

DewfordTown_Hall_EventScript_ConfirmTrendLink::
	msgbox DewfordTown_Hall_Text_MyHunchWasRight, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_RejectTrendLink::
	msgbox DewfordTown_Hall_Text_NotEasyToKeepUp, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_ExpertM::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_TVShowAboutTrend, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEWFORD_HALL_EXPERT_M, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

DewfordTown_Hall_EventScript_Twin::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_IsTrendMorePopularAcrossSea, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEWFORD_HALL_TWIN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

DewfordTown_Hall_EventScript_LittleBoy::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_CollectTrendMerchandise, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Bookshelf::
	lockall
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_BooksAboutTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_Painting::
	lockall
	call Common_EventScript_BufferTrendyPhrase
	special GetDewfordHallPaintingNameIndex
	switch VAR_RESULT
	case 0, DewfordTown_Hall_EventScript_ScreamTitle
	case 4, DewfordTown_Hall_EventScript_ScreamTitle
	case 1, DewfordTown_Hall_EventScript_SmileTitle
	case 5, DewfordTown_Hall_EventScript_ScreamTitle
	case 2, DewfordTown_Hall_EventScript_LastTitle
	case 6, DewfordTown_Hall_EventScript_LastTitle
	case 3, DewfordTown_Hall_EventScript_BirthTitle
	case 7, DewfordTown_Hall_EventScript_LastTitle
	end

DewfordTown_Hall_EventScript_ScreamTitle::
	msgbox DewfordTown_Hall_Text_TrendsScream, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_SmileTitle::
	msgbox DewfordTown_Hall_Text_TrendsSmile, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_LastTitle::
	msgbox DewfordTown_Hall_Text_LastTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_BirthTitle::
	msgbox DewfordTown_Hall_Text_BirthOfTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_SchoolKidM::
	lockall
	setvar VAR_0x8008, 0
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	end

DewfordTown_Hall_EventScript_PsychicM::
	lockall
	setvar VAR_0x8008, 1
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	end

DewfordTown_Hall_EventScript_DoTrendDebate::
	call Common_EventScript_BufferTrendyPhrase
	special GetDewfordHallPaintingNameIndex
	switch VAR_RESULT
	case 0, DewfordTown_Hall_EventScript_TrendDebate1
	case 1, DewfordTown_Hall_EventScript_TrendDebate1
	case 2, DewfordTown_Hall_EventScript_TrendDebate2
	case 3, DewfordTown_Hall_EventScript_TrendDebate2
	case 4, DewfordTown_Hall_EventScript_TrendDebate3
	case 5, DewfordTown_Hall_EventScript_TrendDebate3
	case 6, DewfordTown_Hall_EventScript_TrendDebate4
	case 7, DewfordTown_Hall_EventScript_TrendDebate5
	end

DewfordTown_Hall_EventScript_TrendDebate1::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_SawTrendCoolestThing, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_AllegedTrendNotAuthentic, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate2::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_ComposedTrendThemeSong, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_WorkOnYourSinging, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate3::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_OrganizeTrendParty, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_BrilliantIndeed, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate4::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_TrendHasBecomePartOfLife, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_TrendWeighsHeavilyOnMind, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate5::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_IfWeTeamUpWellBeInvincible, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_WellBeTrendDuo, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_DontMovePlayer1::
	return

DewfordTown_Hall_EventScript_DebateReact1::
	applymovement LOCALID_DEWFORD_HALL_PSYCHIC_M, DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft
	waitmovement 0
	goto_if_eq VAR_0x8008, 0, DewfordTown_Hall_EventScript_PlayerReactWest
	goto_if_eq VAR_0x8008, 1, DewfordTown_Hall_EventScript_DontMovePlayer2
	end

DewfordTown_Hall_EventScript_PlayerReactWest::
	goto_if_eq VAR_FACING, DIR_EAST, DewfordTown_Hall_EventScript_DontMovePlayer1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

DewfordTown_Hall_EventScript_DontMovePlayer2::
	return

DewfordTown_Hall_EventScript_DebateReact2::
	applymovement LOCALID_DEWFORD_HALL_SCHOOL_KID_M, DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight
	waitmovement 0
	goto_if_eq VAR_0x8008, 0, DewfordTown_Hall_EventScript_PlayerReactNorthSouth
	goto_if_eq VAR_0x8008, 1, DewfordTown_Hall_EventScript_PlayerReactEast
	end

DewfordTown_Hall_EventScript_PlayerReactNorthSouth::
	call_if_eq VAR_FACING, DIR_NORTH, DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp
	call_if_eq VAR_FACING, DIR_SOUTH, DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown
	return

DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

DewfordTown_Hall_EventScript_PlayerReactEast::
	goto_if_eq VAR_FACING, DIR_WEST, DewfordTown_Hall_EventScript_DontMovePlayer1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft:
	walk_in_place_left
	step_end

DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight:
	walk_in_place_right
	step_end

DewfordTown_Hall_EventScript_SludgeBombMan::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	goto_if_set FLAG_RECEIVED_TM_SLUDGE_BOMB, DewfordTown_Hall_EventScript_ReceivedSludgeBomb
	msgbox DewfordTown_Hall_Text_GiveYouSludgeBomb, MSGBOX_DEFAULT
	giveitem ITEM_TM_SLUDGE_BOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SLUDGE_BOMB
	release
	end

DewfordTown_Hall_EventScript_ReceivedSludgeBomb::
	msgbox DewfordTown_Hall_Text_LoveSludgeBombButTrendInToo, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_Text_CantImagineLifeWithoutTrend:
    .string "現在流行什麼？哎，當然是\n“{STR_VAR_1}”！\p不敢相信生活中沒有\n“{STR_VAR_1}”會怎麼樣！$"

DewfordTown_Hall_Text_GettingBoredOfTrend:
    .string "現在流行什麼？哎，當然是\n“{STR_VAR_1}”！\p但我對它已經有些膩了。\p說不定該找點\n新玩意兒了。$"

DewfordTown_Hall_Text_TeachingMonAboutTrend:
    .string "我想把“{STR_VAR_1}”\n的事教給我的寶可夢，\l但好像不太順利。\p我想這對它來說太困難了。$"

DewfordTown_Hall_Text_DeepLinkBetweenXAndY:
    .string "我正在研究現今十分流行的\n“{STR_VAR_1}”。\p“{STR_VAR_1}”和\n“{STR_VAR_2}”之間\l是不是有很深的聯繫呢？$"

DewfordTown_Hall_Text_MyHunchWasRight:
    .string "啊！\n我的直覺是對的！\p我離流行達人又近了一步，\n萬歲！$"

DewfordTown_Hall_Text_NotEasyToKeepUp:
    .string "什麼？！\n真的？！\p對我這樣的老人來說，\n跟上潮流可不容易！$"

DewfordTown_Hall_Text_TVShowAboutTrend:
    .string "說到關於\n“{STR_VAR_1}”的事……\l是不是有相關的電視節目？$"

DewfordTown_Hall_Text_IsTrendMorePopularAcrossSea:
    .string "在海的另一側……\p“{STR_VAR_1}”\n是不是更加流行嗎？$"

DewfordTown_Hall_Text_CollectTrendMerchandise:
    .string "我收集正版授權的\n“{STR_VAR_1}”周邊。\p我有正版\n“{STR_VAR_1}”玩偶……\p正版“{STR_VAR_1}”\n品牌服裝……\p還有正版授權的\n“{STR_VAR_1}”\l圖書。\p嘿嘿，都是我的！\n才不給你看呢！$"

DewfordTown_Hall_Text_BooksAboutTrend:
    .string "辨別好的\n“{STR_VAR_1}”&\l壞的“{STR_VAR_1}”……\p“{STR_VAR_1}”和\n寶可夢之間的關係……\p實用的\n“{STR_VAR_1}”……\p書架上塞滿了關於\n“{STR_VAR_1}”的書。$"

DewfordTown_Hall_Text_TrendsScream:
    .string "標題是“{STR_VAR_1}的\n尖叫”。$"

DewfordTown_Hall_Text_TrendsSmile:
    .string "標題是“{STR_VAR_1}的\n微笑”。$"

DewfordTown_Hall_Text_LastTrend:
    .string "標題是“最後的\n{STR_VAR_1}”。$"

DewfordTown_Hall_Text_BirthOfTrend:
    .string "標題是“{STR_VAR_1}\n的誕生”。$"

DewfordTown_Hall_Text_SawTrendCoolestThing:
    .string "我看過“{STR_VAR_1}”！\n超酷對吧？\p這絕對是當下\n最火的東西！\p太驚豔了！\n這才是真正的潮流啊！$"

DewfordTown_Hall_Text_AllegedTrendNotAuthentic:
    .string "啊，不不不。\p你說你看到過\n“{STR_VAR_1}”\l——那不可能。\p真正的版本更加……\n怎麼說呢，\l更犀利也更柔和！\p總之簡直\n不可思議！$"

DewfordTown_Hall_Text_ComposedTrendThemeSong:
    .string "嘿，聽好，我為\n“{STR_VAR_1}”作了曲。\p“{STR_VAR_1}”\n現在真的非常流行。\p好了，聽著！\n……\p哦！\n{STR_VAR_1}！\p美麗的\n{STR_VAR_1}！$"

DewfordTown_Hall_Text_WorkOnYourSinging:
    .string "……\p我說，夥計，\n你沉迷“{STR_VAR_1}”前\l能不能先學會怎麼唱歌？$"

DewfordTown_Hall_Text_OrganizeTrendParty:
    .string "無論如何，\n就像我之前說的，\l我們該在島上組織個\l“{STR_VAR_1}”派對了。$"

DewfordTown_Hall_Text_BrilliantIndeed:
    .string "啊，絕妙的主意！\p這樣就能決出誰才是最擅長\n“{STR_VAR_1}”的人。\l真是絕妙的主意！\p從今天起，我們的生活就圍繞\n“{STR_VAR_1}”了！$"

DewfordTown_Hall_Text_TrendHasBecomePartOfLife:
    .string "其實我在想……\p你不覺得\n“{STR_VAR_1}”\l已經從潮流變成我們\l日常生活的一部分了嗎？$"

DewfordTown_Hall_Text_TrendWeighsHeavilyOnMind:
    .string "什麼？\n有那麼誇張？\p不過“{STR_VAR_1}”\n確實讓你魂牽夢縈，\l醒著睡著都在想。\p你簡直就是\n“{STR_VAR_1}”教授！$"

DewfordTown_Hall_Text_IfWeTeamUpWellBeInvincible:
    .string "只要我們組隊，\n在“{STR_VAR_1}”\l領域就所向無敵！$"

DewfordTown_Hall_Text_WellBeTrendDuo:
    .string "說得好，朋友！\p我們就是\n“{STR_VAR_1}”2人組！\p這形象太完美了！\n哈哈哈！$"

DewfordTown_Hall_Text_GiveYouSludgeBomb:
    .string "對我來說，汙泥炸彈才是\n最為流行的。\p嗯？你說你不知道\n汙泥炸彈？\p這也太可憐了。\n我給你一個吧。$"

DewfordTown_Hall_Text_LoveSludgeBombButTrendInToo:
    .string "我超愛汙泥炸彈。\p但現在會\n“{STR_VAR_1}”的\l寶可夢也很流行呢。$"

