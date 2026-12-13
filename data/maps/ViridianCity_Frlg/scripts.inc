ViridianCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_OnTransition
	.byte 0

ViridianCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_SetOldManBlockingRoad
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_SetOldManStandingByRoad
	call_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_SetOldManNormal
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 0, ViridianCity_EventScript_TryUnlockGym
	end

ViridianCity_EventScript_SetOldManNormal::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	return

ViridianCity_EventScript_SetOldManStandingByRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 8
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_LOOK_AROUND
	return

ViridianCity_EventScript_SetOldManBlockingRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_LYING_DOWN
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 11
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_FACE_DOWN
	return

ViridianCity_EventScript_TryUnlockGym::
	goto_if_unset FLAG_KANTO_BADGE02_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE03_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE04_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE05_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE06_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE07_GET, Common_EventScript_NopReturn
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1
	return

ViridianCity_EventScript_GymDoorLocked::
	lockall
	textcolor NPC_TEXT_COLOR_NEUTRAL
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox ViridianCity_Text_GymDoorsAreLocked
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_JumpDownLedge
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_JumpDownLedge::
	jump_2_down
	step_end

ViridianCity_EventScript_CitySign::
	msgbox ViridianCity_Text_CitySign, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips1::
	msgbox ViridianCity_Text_CatchMonsForEasierBattles, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips2::
	msgbox ViridianCity_Text_MovesLimitedByPP, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymSign::
	msgbox ViridianCity_Text_GymSign, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymDoor::
	msgbox ViridianCity_Text_GymDoorsAreLocked, MSGBOX_SIGN
	end

ViridianCity_EventScript_Boy::
	msgbox ViridianCity_Text_CanCarryMonsAnywhere, MSGBOX_NPC
	end

@ Other old man, not the tutorial old man
ViridianCity_EventScript_OldMan::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_OldManGymLeaderReturned
	msgbox ViridianCity_Text_GymClosedWonderWhoLeaderIs
	closemessage
	applymovement LOCALID_VIRIDIAN_OLD_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_OldManGymLeaderReturned::
	msgbox ViridianCity_Text_ViridiansGymLeaderReturned
	release
	end

ViridianCity_EventScript_TutorialOldMan::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE01_GET, ViridianCity_EventScript_AskIfTeachyTVHelpful
	goto_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_TutorialCompleted
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_TutorialStart
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_TutorialNotReady
	end

ViridianCity_EventScript_AskIfTeachyTVHelpful::
	msgbox ViridianCity_Text_HowsTeachyTVHelping, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_TeachyTVNotHelpful
	msgbox ViridianCity_Text_MyGrandsonOnTheShow
	release
	end

ViridianCity_EventScript_TeachyTVNotHelpful::
	msgbox ViridianCity_Text_TooBusyForTeachyTV
	release
	end

ViridianCity_EventScript_TutorialCompleted::
	msgbox ViridianCity_Text_WeakenMonsFirstToCatch
	release
	end

ViridianCity_EventScript_TutorialStart::
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

@ Unused
ViridianCity_EventScript_WatchToLearnBasics::
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	release
	end

@ Unused. Starts battle after the post battle text, which is odd.
ViridianCity_EventScript_TutorialUnused::
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	special StartOldManTutorialBattle
	waitstate
	release
	end

ViridianCity_EventScript_TutorialNotReady::
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	release
	end

ViridianCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox ViridianCity_Text_WantToKnowAboutCaterpillarMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ViridianCity_EventScript_YoungsterExplainCaterpillars
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_YoungsterDeclineExplanation
	end

ViridianCity_EventScript_YoungsterExplainCaterpillars::
	msgbox ViridianCity_Text_ExplainCaterpieWeedle
	release
	end

ViridianCity_EventScript_YoungsterDeclineExplanation::
	msgbox ViridianCity_Text_OhOkayThen
	release
	end

ViridianCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_WomanRoadBlocked
	msgbox ViridianCity_Text_GoShoppingInPewterOccasionally
	release
	end

ViridianCity_EventScript_WomanRoadBlocked::
	msgbox ViridianCity_Text_GrandpaHasntHadCoffeeYet
	closemessage
	applymovement LOCALID_VIRIDIAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_DreamEaterTutor::
	goto EventScript_DreamEaterTutor
	end

ViridianCity_EventScript_RoadBlocked::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_WalkDown
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_WalkDown::
	walk_down
	step_end

ViridianCity_EventScript_TutorialTriggerLeft::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_TutorialTriggerRight::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_DoTutorialBattle::
	msgbox ViridianCity_Text_ShowYouHowToCatchMons
	closemessage
	special StartOldManTutorialBattle
	waitstate
	lock
	faceplayer
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	giveitem ITEM_TEACHY_TV
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	return

ViridianCity_Text_CanCarryMonsAnywhere::
    .string "你腰上掛著的這些精靈球！\n"
    .string "你有寶可夢，是吧？\p"
    .string "太棒了！無論何時何地，\n"
    .string "你都能攜帶並使用寶可夢。$"

ViridianCity_Text_GymClosedWonderWhoLeaderIs::
    .string "這個寶可夢道館總是關閉著。\p"
    .string "我很想到底知道誰是館主？$"

ViridianCity_Text_ViridiansGymLeaderReturned::
    .string "常青道館的館主回來了！$"

ViridianCity_Text_WantToKnowAboutCaterpillarMons::
    .string "你想知道兩種\n"
    .string "蟲屬性寶可夢的區別嗎？$"

ViridianCity_Text_OhOkayThen::
    .string "噢，好吧！$"

ViridianCity_Text_ExplainCaterpieWeedle::
    .string "綠毛蟲沒有毒，\n"
    .string "但是獨角蟲有毒。\p"
    .string "當心你的寶可夢別被獨角蟲的\n"
    .string "毒針給刺中了。$"

ViridianCity_Text_GrandpaHasntHadCoffeeYet::
    .string "噢，爺爺！\n"
    .string "別這麼任性啊！\p"
    .string "真的很抱歉。\n"
    .string "他還沒喝咖啡。$"

ViridianCity_Text_GoShoppingInPewterOccasionally::
    .string "我有時候會去深灰市買東西。\p"
    .string "我每次去的時候，都必須\n"
    .string "在常青森林中走一段蜿蜒的小路。$"

ViridianCity_Text_ThisIsPrivateProperty::
    .string "我絕不允許你通過這裡！\p"
    .string "這裡是私人領地！$"

ViridianCity_Text_ShowYouHowToCatchMons::
    .string "剛剛我喝過咖啡了。\n"
    .string "喝咖啡可是我每天的必修課！\p"
    .string "嗯？\n"
    .string "你手上拿著的那個紅色盒子是什麼？\p"
    .string "噢，你在完成你的寶可夢圖鑑啊。\p"
    .string "那麼讓我給你一些建議吧。\p"
    .string "寶可夢圖鑑會在\n"
    .string "你收服到寶可夢時\l"
    .string "自動更新數據。\p"
    .string "……你不知道該怎麼收服寶可夢？\p"
    .string "那我想我應該教你怎麼做！$"

ViridianCity_Text_ThatWasEducationalTakeThis::
    .string "怎麼樣？\n"
    .string "是不是受益匪淺啊？\p"
    .string "把這個也帶上吧。$"

ViridianCity_Text_WatchThatToLearnBasics::
    .string "如果有什麼你不懂的，\n"
    .string "一定要仔細看它。\p"
    .string "它將教會你如何成為\n"
    .string "一名合格的寶可夢訓練家。$"

ViridianCity_Text_WeakenMonsFirstToCatch::
    .string "我已經喝過咖啡了。\n"
    .string "喝咖啡可是我每天的必修課！\p"
    .string "但是我泡得太濃了。\n"
    .string "現在我頭有點痛……\p"
    .string "順便說一下，\n"
    .string "你完成了你的寶可夢圖鑑嗎？\p"
    .string "首先，要使寶可夢變弱，\n"
    .string "然後才能試圖抓住它。$"

ViridianCity_Text_HowsTeachyTVHelping::
    .string "我剛剛喝過咖啡了。\n"
    .string "喝咖啡可是我每天的必修課！\p"
    .string "但是我泡得太濃了，\n"
    .string "喝得我頭都痛了……\p"
    .string "順便，我那台舊的教學電視機\n"
    .string "幫到你了嗎？$"

ViridianCity_Text_MyGrandsonOnTheShow::
    .string "哇哈哈！\n"
    .string "電視上的是我孫子！\p"
    .string "既然是他在教的話\n"
    .string "你就得好好學。$"

ViridianCity_Text_TooBusyForTeachyTV::
    .string "嗯……你忙得甚至抽不出\n"
    .string "時間來看教學電視機了……\p"
    .string "時間就是金錢，這兩者\n"
    .string "都不應當被虛耗……$"

ViridianCity_Text_CitySign::
    .string "常青市\n"
    .string "永遠的綠色天堂$"

ViridianCity_Text_CatchMonsForEasierBattles::
    .string "訓練家貼士\p"
    .string "收服寶可夢\n"
    .string "增加你的收集數。\p"
    .string "你擁有得越多，\n"
    .string "戰鬥就越輕鬆。$"

ViridianCity_Text_MovesLimitedByPP::
    .string "訓練家貼士\p"
    .string "寶可夢的技能受到它們的\n"
    .string "技能點 也就是PP值的限制。\p"
    .string "想要回復PP的話將你疲憊的\n"
    .string "寶可夢放到寶可夢中心休息吧。$"

ViridianCity_Text_GymSign::
    .string "常青市寶可夢道館$"

ViridianCity_Text_GymDoorsAreLocked::
    .string "常青道館的門鎖上了……$"

