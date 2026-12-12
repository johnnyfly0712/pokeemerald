PokemonMansion_3F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_3F_OnLoad
	.byte 0

PokemonMansion_3F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_3F
	end

PokemonMansion_3F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 2
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_3F_EventScript_DiaryFeb6th::
	msgbox PokemonMansion_1F_Text_MewGaveBirthToMewtwo, MSGBOX_SIGN
	end

PokemonMansion_3F_EventScript_Simon::
	trainerbattle_single TRAINER_BURGLAR_SIMON, PokemonMansion_1F_Text_SimonIntro, PokemonMansion_1F_Text_SimonDefeat
	msgbox PokemonMansion_1F_Text_SimonPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_3F_EventScript_Braydon::
	trainerbattle_single TRAINER_SCIENTIST_BRAYDON, PokemonMansion_1F_Text_BraydonIntro, PokemonMansion_1F_Text_BraydonDefeat
	msgbox PokemonMansion_1F_Text_BraydonPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_1F_Text_SimonIntro::
    .string "這個地方，真的，好大啊！$"

PokemonMansion_1F_Text_SimonDefeat::
    .string "啊啊！$"

PokemonMansion_1F_Text_SimonPostBattle::
    .string "我不知道我的同夥去哪兒了。$"

PokemonMansion_1F_Text_BraydonIntro::
    .string "我的導師曾經住在這裡。$"

PokemonMansion_1F_Text_BraydonDefeat::
    .string "呼！\n"
    .string "讓人喘不過氣來！$"

PokemonMansion_1F_Text_BraydonPostBattle::
    .string "所以，你被卡住了嗎？\n"
    .string "試著從那邊跳下去！$"

PokemonMansion_1F_Text_MewGaveBirthToMewtwo::
    .string "日記：2月6號\n"
    .string "夢幻生產了。\p"
    .string "我們把新生的寶可夢稱作超夢。$"

