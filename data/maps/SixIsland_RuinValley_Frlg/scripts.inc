SixIsland_RuinValley_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SixIsland_RuinValley_OnLoad
	.byte 0

SixIsland_RuinValley_OnLoad::
	call_if_set FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE, SixIsland_RuinValley_EventScript_OpenDottedHoleDoor
	end

SixIsland_RuinValley_EventScript_OpenDottedHoleDoor::
	setmetatile 24, 24, METATILE_SeviiIslands67_DottedHoleDoor_Open, 0
	return

SixIsland_RuinValley_EventScript_Scientist::
	lock
	msgbox SixIsland_RuinValley_Text_CantFigureOutHowToGetInside
	applymovement LOCALID_RUIN_VALLEY_SCIENTIST, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SixIsland_RuinValley_Text_IFoundThisPlace
	applymovement LOCALID_RUIN_VALLEY_SCIENTIST, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SixIsland_RuinValley_EventScript_DottedHoleDoor::
	lockall
	goto_if_set FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE, SixIsland_RuinValley_EventScript_DottedHoleDoorOpen
	msgbox SixIsland_RuinValley_Text_CheckDoorMoreThoroughly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SixIsland_RuinValley_EventScript_IgnoreDottedHoleDoor
	msgbox SixIsland_RuinValley_Text_SeveralDotsOnTheDoor
	braillemsgbox Braille_Text_Cut
	releaseall
	end

SixIsland_RuinValley_EventScript_DottedHoleDoorOpen::
	msgbox SixIsland_RuinValley_Text_DoorIsOpen
	releaseall
	end

SixIsland_RuinValley_EventScript_IgnoreDottedHoleDoor::
	msgbox SixIsland_RuinValley_Text_LeftDoorAlone
	releaseall
	end

SixIsland_RuinValley_Text_CantFigureOutHowToGetInside::
    .string "我弄不明白我是怎樣\n"
    .string "進來的。$"

SixIsland_RuinValley_Text_IFoundThisPlace::
    .string "告訴你吧，是我找到了這個地方。\p"
    .string "別一臉嫉妒地看著我，好嗎？$"

SixIsland_RuinValley_Text_CheckDoorMoreThoroughly::
    .string "這扇門動都沒動一下。\n"
    .string "再認真檢查一遍吧？$"

SixIsland_RuinValley_Text_LeftDoorAlone::
    .string "{PLAYER}不管這扇門了。$"

SixIsland_RuinValley_Text_SeveralDotsOnTheDoor::
    .string "仔細觀察，發現門上\n"
    .string "有幾個代碼。$"

SixIsland_RuinValley_Text_DoorIsOpen::
    .string "門打開了。$"

SixIsland_RuinValley_Text_StanlyIntro::
    .string "在這個世界上顯然還有\n"
    .string "很多秘密是沒有解開的。$"

SixIsland_RuinValley_Text_StanlyDefeat::
    .string "嗯……$"

SixIsland_RuinValley_Text_StanlyPostBattle::
    .string "我建議你在某一天\n"
    .string "也來思考一下\l"
    .string "這個世界的未解之謎。$"

SixIsland_RuinValley_Text_FosterIntro::
    .string "我很好奇，是什麼\n"
    .string "驅使你來這兒的？$"

SixIsland_RuinValley_Text_FosterDefeat::
    .string "離上次戰鬥已經過去很久了，\n"
    .string "我的直覺早沒了。$"

SixIsland_RuinValley_Text_FosterPostBattle::
    .string "在七島有幾個遺址\p"
    .string "大部分都可以追溯至\n"
    .string "很久很久以前了。$"

SixIsland_RuinValley_Text_LarryIntro::
    .string "據說在這座島上\n"
    .string "有一些神秘的石頭。\p"
    .string "我懷疑它們與\n"
    .string "這些遺址有關$"

SixIsland_RuinValley_Text_LarryDefeat::
    .string "噢，太有趣了。$"

SixIsland_RuinValley_Text_LarryPostBattle::
    .string "那些遺址……\p"
    .string "我想我沒有這個運氣\n"
    .string "找到方法進去。$"

SixIsland_RuinValley_Text_DarylIntro::
    .string "和你戰鬥一場，太興奮了！$"

SixIsland_RuinValley_Text_DarylDefeat::
    .string "噢，失敗太容易換來\n"
    .string "心碎的感覺了！$"

SixIsland_RuinValley_Text_DarylPostBattle::
    .string "體驗攀巖的樂趣！$"

SixIsland_RuinValley_Text_HectorIntro::
    .string "在這個地區\n"
    .string "我對這塊陸地實在太熟悉了。$"

SixIsland_RuinValley_Text_HectorDefeat::
    .string "你不需要這麼上進。\n"
    .string "我很高興地告訴你。$"

SixIsland_RuinValley_Text_HectorPostBattle::
    .string "通往遺址的門……\n"
    .string "在外面有一些奇怪的\l"
    .string "花紋刻在上面。\p"
    .string "不過，\n"
    .string "我不知道它們代表什麼。$"
