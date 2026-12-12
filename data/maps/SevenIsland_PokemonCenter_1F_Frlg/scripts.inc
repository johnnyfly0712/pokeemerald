SevenIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SevenIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SEVEN_ISLAND
	end

SevenIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

SevenIsland_PokemonCenter_1F_EventScript_OldMan::
	msgbox SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Sailor::
	msgbox SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Beauty::
	msgbox SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections::
    .string "在這島上，不同的事件\n"
    .string "都有著一定的關聯。\p"
    .string "這都是些什麼關聯？\p"
    .string "這就要靠你\n"
    .string "自己去探索了。$"

SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere::
    .string "你是乘坐海烈焰馬號\n"
    .string "來到這裡的嗎？\p"
    .string "這裡至少有十艘\n"
    .string "這種高速船。\p"
    .string "不過我都不知道\n"
    .string "它們會航行到哪裡。$"

SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower::
    .string "如果你夠自信，你可以\n"
    .string "去訓練家之塔。$"

