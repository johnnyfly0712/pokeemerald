SixIsland_PatternBush_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_PatternBush_OnTransition
	.byte 0

SixIsland_PatternBush_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND_PATTERN_BUSH
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	call_if_ge VAR_TEMP_1, 50, SixIsland_PatternBush_EventScript_SetEscapeRightExit
	call_if_le VAR_TEMP_1, 49, SixIsland_PatternBush_EventScript_SetEscapeLeftExit
	end

SixIsland_PatternBush_EventScript_SetEscapeRightExit::
	setescapewarp MAP_SIX_ISLAND_GREEN_PATH, 255, 64, 10
	return

SixIsland_PatternBush_EventScript_SetEscapeLeftExit::
	setescapewarp MAP_SIX_ISLAND_GREEN_PATH, 255, 45, 10
	return

SixIsland_PatternBush_EventScript_Bethany::
	trainerbattle_single TRAINER_PKMN_BREEDER_BETHANY, SixIsland_PatternBush_Text_BethanyIntro, SixIsland_PatternBush_Text_BethanyDefeat
	msgbox SixIsland_PatternBush_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Allison::
	trainerbattle_single TRAINER_PKMN_BREEDER_ALLISON, SixIsland_PatternBush_Text_AllisonIntro, SixIsland_PatternBush_Text_AllisonDefeat
	msgbox SixIsland_PatternBush_Text_AllisonPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Garret::
	trainerbattle_single TRAINER_BUG_CATCHER_GARRET, SixIsland_PatternBush_Text_GarretIntro, SixIsland_PatternBush_Text_GarretDefeat
	msgbox SixIsland_PatternBush_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Jonah::
	trainerbattle_single TRAINER_BUG_CATCHER_JONAH, SixIsland_PatternBush_Text_JonahIntro, SixIsland_PatternBush_Text_JonahDefeat
	msgbox SixIsland_PatternBush_Text_JonahPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Vance::
	trainerbattle_single TRAINER_BUG_CATCHER_VANCE, SixIsland_PatternBush_Text_VanceIntro, SixIsland_PatternBush_Text_VanceDefeat
	msgbox SixIsland_PatternBush_Text_VancePostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Nash::
	trainerbattle_single TRAINER_YOUNGSTER_NASH, SixIsland_PatternBush_Text_NashIntro, SixIsland_PatternBush_Text_NashDefeat
	msgbox SixIsland_PatternBush_Text_NashPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Cordell::
	trainerbattle_single TRAINER_YOUNGSTER_CORDELL, SixIsland_PatternBush_Text_CordellIntro, SixIsland_PatternBush_Text_CordellDefeat
	msgbox SixIsland_PatternBush_Text_CordellPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Dalia::
	trainerbattle_single TRAINER_LASS_DALIA, SixIsland_PatternBush_Text_DaliaIntro, SixIsland_PatternBush_Text_DaliaDefeat
	msgbox SixIsland_PatternBush_Text_DaliaPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Joana::
	trainerbattle_single TRAINER_LASS_JOANA, SixIsland_PatternBush_Text_JoanaIntro, SixIsland_PatternBush_Text_JoanaDefeat
	msgbox SixIsland_PatternBush_Text_JoanaPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Riley::
	trainerbattle_single TRAINER_CAMPER_RILEY, SixIsland_PatternBush_Text_RileyIntro, SixIsland_PatternBush_Text_RileyDefeat
	msgbox SixIsland_PatternBush_Text_RileyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Marcy::
	trainerbattle_single TRAINER_PICNICKER_MARCY, SixIsland_PatternBush_Text_MarcyIntro, SixIsland_PatternBush_Text_MarcyDefeat
	msgbox SixIsland_PatternBush_Text_MarcyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Layton::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAYTON, SixIsland_PatternBush_Text_LaytonIntro, SixIsland_PatternBush_Text_LaytonDefeat
	msgbox SixIsland_PatternBush_Text_LaytonPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_Text_BethanyIntro::
    .string "我很好奇，\n"
    .string "你是如何養育寶可夢的？$"

SixIsland_PatternBush_Text_BethanyDefeat::
    .string "你用了全身心的愛來\n"
    .string "養育你的寶可夢！$"

SixIsland_PatternBush_Text_BethanyPostBattle::
    .string "要像你媽媽充滿著愛養育你那樣，\n"
    .string "養育好你的寶可夢。$"

SixIsland_PatternBush_Text_AllisonIntro::
    .string "我為了維護寶可夢的自然\n"
    .string "生態環境在這裡努力工作。$"

SixIsland_PatternBush_Text_AllisonDefeat::
    .string "作為一個如此年輕的人，\n"
    .string "你真是太棒了！$"

SixIsland_PatternBush_Text_AllisonPostBattle::
    .string "我沒有不准許人們收服寶可夢。\p"
    .string "我只是希望人們能好好培育它們。$"

SixIsland_PatternBush_Text_GarretIntro::
    .string "我收服了一隻\n"
    .string "只生活在這周圍的蟲屬性寶可夢！$"

SixIsland_PatternBush_Text_GarretDefeat::
    .string "哈哈……\n"
    .string "我的寶可夢是不是很棒？$"

SixIsland_PatternBush_Text_GarretPostBattle::
    .string "樹林旁邊的有個女孩\n"
    .string "替訓練家測量他們的的赫拉克羅斯。$"

SixIsland_PatternBush_Text_JonahIntro::
    .string "你知道麼，如果我不使用蟲屬性寶可夢，\n"
    .string "我就感覺渾身不對勁。$"

SixIsland_PatternBush_Text_JonahDefeat::
    .string "無所謂啦，戰敗也是\n"
    .string "寶可夢的吸引力之一。$"

SixIsland_PatternBush_Text_JonahPostBattle::
    .string "順便說一下，“吸引力”\n"
    .string "像是一個奇怪的單詞。\p"
    .string "就像是，它像一個橘子皮？\n"
    .string "或者像一個電鈴？$"

SixIsland_PatternBush_Text_VanceIntro::
    .string "看看瞧瞧！\n"
    .string "看看這些蟲屬性寶可夢！$"

SixIsland_PatternBush_Text_VanceDefeat::
    .string "當我忙於慶祝時，\n"
    .string "我被襲擊了！$"

SixIsland_PatternBush_Text_VancePostBattle::
    .string "我下次會把我弟弟帶到這兒來。$"

SixIsland_PatternBush_Text_NashIntro::
    .string "快看！\n"
    .string "地上有一些有趣的花紋。$"

SixIsland_PatternBush_Text_NashDefeat::
    .string "超級棒！$"

SixIsland_PatternBush_Text_NashPostBattle::
    .string "地上這些有趣的花紋……\p"
    .string "和我奶奶衣服上的很像。$"

SixIsland_PatternBush_Text_CordellIntro::
    .string "我打賭，你認為我只是一個路人，\n"
    .string "對嗎？嗯？$"

SixIsland_PatternBush_Text_CordellDefeat::
    .string "我打賭，你認為我很弱，\n"
    .string "對嗎？嗯？$"

SixIsland_PatternBush_Text_CordellPostBattle::
    .string "你們城裡人都穿得\n"
    .string "那麼奢華還戴個花哨的帽子……\p"
    .string "把那個給我如何？$"

SixIsland_PatternBush_Text_DaliaIntro::
    .string "請深呼吸。\n"
    .string "空氣很是清新怡人吧？$"

SixIsland_PatternBush_Text_DaliaDefeat::
    .string "如果你喜歡，\n"
    .string "我能教你怎樣正確地呼吸。$"

SixIsland_PatternBush_Text_DaliaPostBattle::
    .string "首先，呼氣。\n"
    .string "把所有的廢氣吐出。\p"
    .string "當你呼氣到極限的時候，\n"
    .string "吸入新鮮空氣！\p"
    .string "是不是有一種煥然一新的感覺？$"

SixIsland_PatternBush_Text_JoanaIntro::
    .string "我喜歡蟲屬性寶可夢。\n"
    .string "所以我一直都在這兒。\p"
    .string "我就是這樣一個獨一無二的女孩嗎？$"

SixIsland_PatternBush_Text_JoanaDefeat::
    .string "我輸了，但我依然很開心。\n"
    .string "我是唯一會這樣的女孩嗎？$"

SixIsland_PatternBush_Text_JoanaPostBattle::
    .string "我將繼續收集蟲屬性寶可夢。\p"
    .string "我是唯一會這樣的女孩嗎？$"

SixIsland_PatternBush_Text_RileyIntro::
    .string "這是一個不錯的地方。\n"
    .string "我要在這裡紮營。$"

SixIsland_PatternBush_Text_RileyDefeat::
    .string "我真是沒用……$"

SixIsland_PatternBush_Text_RileyPostBattle::
    .string "我要在這裡觀察夜晚的星空。$"

SixIsland_PatternBush_Text_MarcyIntro::
    .string "啊，討厭！\n"
    .string "我感覺有個蟲子蜇了我！$"

SixIsland_PatternBush_Text_MarcyDefeat::
    .string "那不是蟲子。\n"
    .string "是我的小腿被草割傷了。$"

SixIsland_PatternBush_Text_MarcyPostBattle::
    .string "這樣的小傷口……\n"
    .string "我弄一點唾沫就能治好它！$"

SixIsland_PatternBush_Text_LaytonIntro::
    .string "這周圍有些奇怪，\n"
    .string "你注意到了嗎？$"

SixIsland_PatternBush_Text_LaytonDefeat::
    .string "你好好觀察過你周圍了嗎？$"

SixIsland_PatternBush_Text_LaytonPostBattle::
    .string "在標誌之林周圍有個\n"
    .string "寸草不生的地方\p"
    .string "是東西什麼造成了這種現象？$"

