SafariZone_North_RestHouse_Frlg_MapScripts::
	.byte 0

SafariZone_North_RestHouse_EventScript_Fisher::
	msgbox SafariZone_East_Text_PrizeInDeepestPartOfSafariZone, MSGBOX_NPC
	end

SafariZone_North_RestHouse_EventScript_Scientist::
	msgbox SafariZone_East_Text_KeepAnyItemFoundOnSafari, MSGBOX_NPC
	end

SafariZone_North_RestHouse_EventScript_Gentleman::
	msgbox SafariZone_East_Text_MyEeveeEvolvedIntoFlareon, MSGBOX_NPC
	end

SafariZone_East_Text_KeepAnyItemFoundOnSafari::
    .string "你能拿走任何你在野生原野區\n"
    .string "找到的東西。\p"
    .string "但是如果你想要一次把\n"
    .string "所有東西都拿走的話，\p"
    .string "你的時間會耗盡的。$"

SafariZone_East_Text_PrizeInDeepestPartOfSafariZone::
    .string "走到野生原野區的最深處。\n"
    .string "你就會贏得獎品！$"

SafariZone_East_Text_MyEeveeEvolvedIntoFlareon::
    .string "我的伊布進化成了火精靈。\p"
    .string "但是，我一個朋友的伊布進化成了\n"
    .string "水精靈。我不知道這是為什麼？$"

