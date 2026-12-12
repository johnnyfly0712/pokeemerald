PokemonMansion_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_2F_OnLoad
	.byte 0

PokemonMansion_2F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_2F
	end

PokemonMansion_2F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 1
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_2F_EventScript_DiaryJuly5th::
	msgbox PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_DiaryJuly10th::
	msgbox PokemonMansion_1F_Text_ChristenedDiscoveredMonMew, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_Arnie::
	trainerbattle_single TRAINER_BURGLAR_ARNIE, PokemonMansion_1F_Text_ArnieIntro, PokemonMansion_1F_Text_ArnieDefeat
	msgbox PokemonMansion_1F_Text_ArniePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_Text_PressSecretSwitch::
    .string "一個秘密的開關！\p"
    .string "要按下它嗎？$"

PokemonMansion_Text_WhoWouldnt::
    .string "誰不願意？$"

PokemonMansion_Text_NotQuiteYet::
    .string "還沒到時候呢！$"

PokemonMansion_1F_Text_ArnieIntro::
    .string "我出不去！\n"
    .string "這個古老的地方是一個巨大的迷宮。$"

PokemonMansion_1F_Text_ArnieDefeat::
    .string "不！！\n"
    .string "這是我的戰利品！$"

PokemonMansion_1F_Text_ArniePostBattle::
    .string "撥動這裡的開關可以切換門\n"
    .string "的開關狀態。$"

PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle::
    .string "日記：7月5日\n"
    .string "圭亞那，南美洲\p"
    .string "在叢林深處發現了\n"
    .string "一隻新的寶可夢。$"

PokemonMansion_1F_Text_ChristenedDiscoveredMonMew::
    .string "日記：7月10日\n"
    .string "我們把新發現的\l"
    .string "寶可夢稱為夢幻。$"

