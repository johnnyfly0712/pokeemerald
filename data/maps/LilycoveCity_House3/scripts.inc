LilycoveCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_House3_OnTransition
	.byte 0

LilycoveCity_House3_OnTransition:
	random 4
	copyvar VAR_TEMP_1, VAR_RESULT
	end

LilycoveCity_House3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	msgbox LilycoveCity_House3_Text_ExplainPokeblocks, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_DeclinePokeblockLearn::
	msgbox LilycoveCity_House3_Text_OhAreYouSure, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_Man::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_HappyToHaveQuadruplets, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_GameBoyKid1::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid2::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid3::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid4::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_WereDoingMultiBattle::
	msgbox LilycoveCity_House3_Text_GoingToWinMultiBattles, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereMixingRecords::
	msgbox LilycoveCity_House3_Text_LikeMixingAtRecordCorner, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereBlendingBerries::
	msgbox LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereDoingContest::
	msgbox LilycoveCity_House3_Text_GoingToEnterContest, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks:
    .string "哎呀呀，你是一個人旅行嗎？\n明明你才這麼年輕！真了不起！\p我的孩子也該\n好好向你學習！\p我？我可是寶可方塊專家。\p只要稍微認真一些，\n我就能混合出頂級的寶可方塊。\p想不想向我這個寶可方塊大師\n學習學習呀？$"

LilycoveCity_House3_Text_OhAreYouSure:
    .string "哦？是嗎？\p不要總是試圖\n獨自面對一切，親愛的！$"

LilycoveCity_House3_Text_ExplainPokeblocks:
    .string "啊，太好了！你是聰明人！\n接下來可能有點長，但請仔細聽好！\p準備好了嗎？\p查看寶可方塊的時候，\n你會發現它們都有一個細膩度。\p這個數值越小，\n說明品質越好，要牢牢記住！\p優質寶可方塊的特點是\n細膩度低，而等級高。\p而且比起普通的寶可方塊，寶可夢\n能吃下更多優質的寶可方塊哦！\p還有一點很重要：\p如果想製作細膩的寶可方塊，\n就得使用不同種類的樹果。\p不要吝嗇——樹果的種類\n會影響到寶可方塊細膩度。\p另外還有一點：\p混合樹果的人越多，\n寶可方塊就越細膩，\p因此你要多和其他人交流，\n一起來製作寶可方塊。\p掌握這些訣竅，\n就能做出優質寶可方塊啦。\p如果每個人都有喜愛的寶可夢，\n細膩的寶可方塊和幸福的家庭，\l世界該多美好啊！\p加油哦，親愛的！$"

LilycoveCity_House3_Text_HappyToHaveQuadruplets:
    .string "妻子生下四胞胎的時候，\n我真的嚇了一跳。\p但現在看著他們一起玩耍，\n我覺得很幸福。$"

LilycoveCity_House3_Text_GoingToWinMultiBattles:
    .string "我們在進行多人對戰，\n我肯定會贏的。$"

LilycoveCity_House3_Text_LikeMixingAtRecordCorner:
    .string "我們喜歡在記錄角\n進行混合了，\p不過到底混合的是什麼呢？$"

LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender:
    .string "我們要用樹果混合器\n製作出超級寶可方塊！$"

LilycoveCity_House3_Text_GoingToEnterContest:
    .string "我要讓大家看看我的寶可夢有多強壯，\n所以我們打算一起參加華麗大賽。$"

