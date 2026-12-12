CinnabarIsland_PokemonLab_Entrance_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_PokemonLab_Entrance_OnTransition
	.byte 0

CinnabarIsland_PokemonLab_Entrance_OnTransition::
	call_if_eq VAR_MAP_SCENE_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM_REVIVE_STATE, 1, CinnabarIsland_PokemonLab_Entrance_EventScript_ReadyFossil
	end

CinnabarIsland_PokemonLab_Entrance_EventScript_ReadyFossil::
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM_REVIVE_STATE, 2
	return

CinnabarIsland_PokemonLab_Entrance_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_StudyMonsExtensively, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_Entrance_EventScript_DrFujiPhoto::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_PhotoOfLabFounderDrFuji, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_Entrance_EventScript_MeetingRoomSign::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_MeetingRoomSign, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_Entrance_EventScript_RAndDRoomSign::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_RAndDRoomSign, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_Entrance_EventScript_TestingRoomSign::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_TestingRoomSign, MSGBOX_SIGN
	end

CinnabarIsland_Gym_Text_PhotoOfBlaineAndFuji::
    .string "這張照片上的人是夏伯和\n"
    .string "富士老人。\p"
    .string "他們咧著嘴笑著\n"
    .string "肩並肩的站在一起。$"

CinnabarIsland_PokemonLab_Entrance_Text_StudyMonsExtensively::
    .string "我們每天都要學習大量\n"
    .string "寶可夢的知識。\p"
    .string "人們經常帶著稀有的寶可夢來\n"
    .string "作為對我們的考驗。$"

CinnabarIsland_PokemonLab_Entrance_Text_PhotoOfLabFounderDrFuji::
    .string "一張研究所的創始人的照片……\n"
    .string "富士博士？！$"

CinnabarIsland_PokemonLab_Entrance_Text_MeetingRoomSign::
    .string "寶可夢實驗室\n"
    .string "會客室$"

CinnabarIsland_PokemonLab_Entrance_Text_RAndDRoomSign::
    .string "寶可夢實驗室\n"
    .string "研究與發展辦公室$"

CinnabarIsland_PokemonLab_Entrance_Text_TestingRoomSign::
    .string "寶可夢實驗室\n"
    .string "聊天室$"

