FiveIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_OnTransition
	.byte 0

FiveIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FIVE_ISLAND
	end

FiveIsland_EventScript_IslandSign::
	msgbox FiveIsland_Text_IslandSign, MSGBOX_SIGN
	end

FiveIsland_EventScript_BugCatcher::
	msgbox FiveIsland_Text_WeirdBuildingInMeadow, MSGBOX_NPC
	end

FiveIsland_EventScript_Fisher::
	msgbox FiveIsland_Text_BeenGettingBusierAroundHere, MSGBOX_NPC
	end

FiveIsland_Text_IslandSign::
    .string "五之島\n"
    .string "時間之島：時間起源之處$"

FiveIsland_Text_WeirdBuildingInMeadow::
    .string "啊，真讓人不爽。\n"
    .string "我想在空地裡玩。\p"
    .string "但他們在那裡造了個奇怪的建築，\n"
    .string "讓我沒法去玩了。$"

FiveIsland_Text_BeenGettingBusierAroundHere::
    .string "最近這裡變得\n"
    .string "越來越繁忙了。\p"
    .string "我很久都沒釣到好點的魚了。$"

