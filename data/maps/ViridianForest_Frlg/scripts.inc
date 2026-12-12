ViridianForest_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianForest_OnTransition
	.byte 0

ViridianForest_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_FOREST
	end

ViridianForest_EventScript_Youngster::
	msgbox ViridianForest_Text_FriendsItchingToBattle, MSGBOX_NPC
	end

ViridianForest_EventScript_Boy::
	msgbox ViridianForest_Text_RanOutOfPokeBalls, MSGBOX_NPC
	end

ViridianForest_EventScript_TrainerTips1::
	msgbox ViridianForest_Text_AvoidGrassyAreasWhenWeak, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips2::
	msgbox ViridianForest_Text_UseAntidoteForPoison, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips3::
	msgbox ViridianForest_Text_ContactOakViaPCToRatePokedex, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips4::
	msgbox ViridianForest_Text_CantCatchOwnedMons, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips5::
	msgbox ViridianForest_Text_WeakenMonsBeforeCapture, MSGBOX_SIGN
	end

ViridianForest_EventScript_ExitSign::
	msgbox ViridianForest_Text_LeavingViridianForest, MSGBOX_SIGN
	end

ViridianForest_EventScript_Rick::
	trainerbattle_single TRAINER_BUG_CATCHER_RICK, ViridianForest_Text_RickIntro, ViridianForest_Text_RickDefeat
	msgbox ViridianForest_Text_RickPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Doug::
	trainerbattle_single TRAINER_BUG_CATCHER_DOUG, ViridianForest_Text_DougIntro, ViridianForest_Text_DougDefeat
	msgbox ViridianForest_Text_DougPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Sammy::
	trainerbattle_single TRAINER_BUG_CATCHER_SAMMY, ViridianForest_Text_SammyIntro, ViridianForest_Text_SammyDefeat
	msgbox ViridianForest_Text_SammyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Anthony::
	trainerbattle_single TRAINER_BUG_CATCHER_ANTHONY, ViridianForest_Text_AnthonyIntro, ViridianForest_Text_AnthonyDefeat
	msgbox ViridianForest_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Charlie::
	trainerbattle_single TRAINER_BUG_CATCHER_CHARLIE, ViridianForest_Text_CharlieIntro, ViridianForest_Text_CharlieDefeat
	msgbox ViridianForest_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_Text_FriendsItchingToBattle::
    .string "我和朋友們來這裡\n"
    .string "收服蟲屬性的寶可夢。\p"
    .string "他們都渴望用\n"
    .string "自己的寶可夢去戰鬥！$"

ViridianForest_Text_RickIntro::
    .string "嘿！你有寶可夢啊！\l"
    .string "來吧！\l"
    .string "我們對戰！$"

ViridianForest_Text_RickDefeat::
    .string "不！\n"
    .string "綠毛蟲根本打不過它！$"

ViridianForest_Text_RickPostBattle::
    .string "噓！你這樣會把蟲子嚇跑的。\n"
    .string "下次再來打一場，怎麼樣？$"

ViridianForest_Text_DougIntro::
    .string "嗨！\n"
    .string "如果你是一個寶可夢訓練家，\l"
    .string "就不能大意！$"

ViridianForest_Text_DougDefeat::
    .string "啥？\n"
    .string "我的寶可夢全倒下了！$"

ViridianForest_Text_DougPostBattle::
    .string "太糟了！\n"
    .string "我要去抓些更強大的！$"

ViridianForest_Text_SammyIntro::
    .string "嘿！等一下！\n"
    .string "怎麼了？你跑這麼快乾嘛？$"

ViridianForest_Text_SammyDefeat::
    .string "我服了！\n"
    .string "你的確很強！$"

ViridianForest_Text_SammyPostBattle::
    .string "有的時候，\n"
    .string "你能找到一些掉在地上的東西。\p"
    .string "我正在找我掉了的東西。\n"
    .string "你能幫我找找嗎？$"

ViridianForest_Text_AnthonyIntro::
    .string "我身材可能很矮小，\n"
    .string "但我可不希望你因此對我手下留情！$"

ViridianForest_Text_AnthonyDefeat::
    .string "唉，真不好。\n"
    .string "完全沒照我的計劃來。$"

ViridianForest_Text_AnthonyPostBattle::
    .string "我弄丟了一些零用錢……$"

ViridianForest_Text_CharlieIntro::
    .string "寶可夢的進化你知道多少？$"

ViridianForest_Text_CharlieDefeat::
    .string "噢！\n"
    .string "我輸了！$"

ViridianForest_Text_CharliePostBattle::
    .string "蟲屬性寶可夢進化得很快。\n"
    .string "和它們在一起樂趣多多！$"

ViridianForest_Text_RanOutOfPokeBalls::
    .string "為了收服寶可夢\n"
    .string "我把精靈球都用光了。\p"
    .string "所以你需要常備\n"
    .string "一些精靈球在身邊。$"

ViridianForest_Text_AvoidGrassyAreasWhenWeak::
    .string "訓練家貼士\p"
    .string "如果你的寶可夢很虛弱，\n"
    .string "而且你不想進行無謂的戰鬥的話，\l"
    .string "那麼就避開草地吧！$"

ViridianForest_Text_UseAntidoteForPoison::
    .string "如果中毒了，就用解毒藥！\n"
    .string "你可以在寶可夢商店裡買到！$"

ViridianForest_Text_ContactOakViaPCToRatePokedex::
    .string "訓練家貼士\p"
    .string "通過電腦聯繫大木博士，\n"
    .string "讓他給你的寶可夢圖鑑做個評價！$"

ViridianForest_Text_CantCatchOwnedMons::
    .string "訓練家貼士\p"
    .string "你不可以收服\n"
    .string "別人的寶可夢。\p"
    .string "只有對野生的寶可夢\n"
    .string "才能用精靈球收服！$"

ViridianForest_Text_WeakenMonsBeforeCapture::
    .string "訓練家貼士\p"
    .string "在收服寶可夢之前\n"
    .string "先削弱它們的體力！\p"
    .string "它們精力充沛時可能會逃跑！$"

ViridianForest_Text_LeavingViridianForest::
    .string "走出常青森林後\n"
    .string "深灰市就在前面$"

