SixIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_OnTransition
	.byte 0

SixIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND
	end

SixIsland_EventScript_Hiker::
	msgbox SixIsland_Text_ThatWayToWaterPathRuinValley, MSGBOX_NPC
	end

SixIsland_EventScript_Boy::
	msgbox SixIsland_Text_SkyAtNightIsFantastic, MSGBOX_NPC
	end

SixIsland_EventScript_IslandSign::
	msgbox SixIsland_Text_IslandSign, MSGBOX_SIGN
	end

SixIsland_Text_IslandSign::
    .string "六之島\n"
    .string "古代智慧傳承之島$"

SixIsland_Text_ThatWayToWaterPathRuinValley::
    .string "繼續沿著這條路走\n"
    .string "就是水之步道。\p"
    .string "在那裡轉一轉的話\n"
    .string "就能找到遺蹟山谷。$"

SixIsland_Text_SkyAtNightIsFantastic::
    .string "在離城市那麼遠的地方，\n"
    .string "夜晚的天空可是相當迷人。$"

