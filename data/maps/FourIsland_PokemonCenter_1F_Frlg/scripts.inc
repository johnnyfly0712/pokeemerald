FourIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FourIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FOUR_ISLAND
	end

FourIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

FourIsland_PokemonCenter_1F_EventScript_Man::
	msgbox FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Woman::
	msgbox FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FourIsland_PokemonCenter_1F_Text_NewPokemonJournalHasntArrived, MSGBOX_NPC
	end

@ The 5 texts below are supposed to be in FourIsland_House1
Text_BodySlamTeach::
    .string "準備好了嗎？\n"
    .string "啪啪啪！\p"
    .string "我們在舉行泰山壓頂比賽。\n"
    .string "我倒要看看是誰先倒下。\p"
    .string "即使你讓加入我們，\n"
    .string "你也是一個新手。\p"
    .string "不如讓我把泰山壓頂教給\n"
    .string "你的一隻寶可夢怎麼樣？$"

Text_BodySlamDeclined::
    .string "下次再來吧！\n"
    .string "啪啪啪！$"

Text_BodySlamWhichMon::
    .string "想讓哪隻寶可夢掌握\n"
    .string "泰山壓頂？$"

Text_BodySlamTaught::
    .string "啪啪啪$"

FourIsland_House1_Text_FatMan::
	.string "それ　ぼよーん！\n"
	.string "おまえ　おもいなあー！$"

FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave::
    .string "在那個洞穴裡住著一隻\n"
    .string "稀有的冰屬性寶可夢。\p"
    .string "很多遊客都想去\n"
    .string "親眼見識一下那隻寶可夢。$"

FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore::
    .string "什麼？寶可夢的蛋？\n"
    .string "……我不知道。\p"
    .string "……哦，我想起來了！培育屋的人\n"
    .string "在城鎮裡說過什麼。\p"
    .string "他們過去在他們的房屋裡\n"
    .string "找到了蛋。$"

FourIsland_PokemonCenter_1F_Text_NewPokemonJournalHasntArrived::
    .string "這是？\p"
    .string "新的寶可夢特刊\n"
    .string "還沒有送到這座島上來嗎？$"

