CinnabarIsland_PokemonLab_ResearchRoom_Frlg_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutor::
	goto EventScript_MetronomeTutor
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_EeveeCanEvolveIntroThreeMons, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Computer::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_LegendaryBirdEmail, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_AmberPipe::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_AnAmberPipe, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_EeveeCanEvolveIntroThreeMons::
    .string "伊布可以進化成\n"
    .string "三種不同的寶可夢。$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_LegendaryBirdEmail::
    .string "一封電子郵件\p"
    .string "…… …… ……\p"
    .string "世界上有三隻傳說中的\n"
    .string "鳥寶可夢。\p"
    .string "他們是急凍鳥，閃電鳥，和\n"
    .string "火焰鳥。\p"
    .string "它們的棲息地還是個未解之謎。\p"
    .string "我們計劃先從\n"
    .string "華藍附近的山洞開始尋找。\p"
    .string "來自：寶可夢研究組……$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_AnAmberPipe::
    .string "一支琥珀笛子！$"

