CeruleanCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CeruleanCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	end

CeruleanCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Rocker::
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Youngster::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 1
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Lass::
	msgbox CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons::
    .string "那個正輝！\p"
    .string "我聽說他會不擇手段地\n"
    .string "去取得珍貴的寶可夢。\p"
    .string "除此之外，\n"
    .string "他不做任何與之無關的事。$"

CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac::
    .string "你聽說過正輝嗎？\p"
    .string "人們都叫他怪獸狂！\p"
    .string "但我覺得這是人們嫉妒正輝。\p"
    .string "誰不想炫耀一下他們的寶可夢？$"

CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons::
    .string "正輝有很多的寶可夢！\n"
    .string "他也收集珍貴的寶可夢！$"

CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs::
    .string "你問什麼不上樓\n"
    .string "去試著和你的朋友交換寶可夢？\p"
    .string "通過交換你會獲得更多的種類。\p"
    .string "通過交換得來的寶可夢\n"
    .string "也成長得很快。$"

