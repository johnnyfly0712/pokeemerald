PokemonTower_6F_Frlg_MapScripts::
	.byte 0

PokemonTower_6F_EventScript_MarowakGhost::
	lockall
	textcolor NPC_TEXT_COLOR_MON
	msgbox PokemonTower_6F_Text_BeGoneIntruders
	setwildbattle SPECIES_MAROWAK, 30
	special StartMarowakBattle
	waitstate
	goto_if_eq VAR_RESULT, FALSE, PokemonTower_6F_EventScript_DefeatedMarowakGhost  @ VAR_RESULT set by CB2_EndMarowakBattle
	applymovement LOCALID_PLAYER, PokemonTower_6F_Movement_ForcePlayerUp
	waitmovement 0
	releaseall
	end

PokemonTower_6F_EventScript_DefeatedMarowakGhost::
	message PokemonTower_6F_Text_GhostWasCubonesMother
	waitmessage
	waitse
	playmoncry SPECIES_MAROWAK, CRY_MODE_NORMAL
	waitbuttonpress
	waitmoncry
	msgbox PokemonTower_6F_Text_MothersSpiritWasCalmed
	setvar VAR_MAP_SCENE_POKEMON_TOWER_6F, 1
	releaseall
	end

PokemonTower_6F_Movement_ForcePlayerUp::
	walk_up
	step_end

PokemonTower_6F_EventScript_Angelica::
	trainerbattle_single TRAINER_CHANNELER_ANGELICA, PokemonTower_6F_Text_AngelicaIntro, PokemonTower_6F_Text_AngelicaDefeat
	msgbox PokemonTower_6F_Text_AngelicaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_6F_EventScript_Emilia::
	trainerbattle_single TRAINER_CHANNELER_EMILIA, PokemonTower_6F_Text_EmiliaIntro, PokemonTower_6F_Text_EmiliaDefeat
	msgbox PokemonTower_6F_Text_EmiliaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_6F_EventScript_Jennifer::
	trainerbattle_single TRAINER_CHANNELER_JENNIFER, PokemonTower_6F_Text_JenniferIntro, PokemonTower_6F_Text_JenniferDefeat
	msgbox PokemonTower_6F_Text_JenniferPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_6F_Text_AngelicaIntro::
    .string "給……我……\n"
    .string "血……$"

PokemonTower_6F_Text_AngelicaDefeat::
    .string "咕哇！$"

PokemonTower_6F_Text_AngelicaPostBattle::
    .string "我感到乏力而虛弱……$"

PokemonTower_6F_Text_EmiliaIntro::
    .string "呃……\n"
    .string "嗬啊！$"

PokemonTower_6F_Text_EmiliaDefeat::
    .string "有東西掉出來了！$"

PokemonTower_6F_Text_EmiliaPostBattle::
    .string "我頭髮才沒有掉出來！\n"
    .string "那是一個邪惡的幽靈！$"

PokemonTower_6F_Text_JenniferIntro::
    .string "咳……咳……咳……\n"
    .string "咳……咳……咳！$"

PokemonTower_6F_Text_JenniferDefeat::
    .string "咳！$"

PokemonTower_6F_Text_JenniferPostBattle::
    .string "這兒發生了什麼事？$"

PokemonTower_6F_Text_BeGoneIntruders::
    .string "離開這裡……\n"
    .string "入侵者……$"

PokemonTower_6F_Text_GhostWasCubonesMother::
    .string "這個幽靈是卡拉卡拉母親\n"
    .string "不能安息的靈魂！$"

PokemonTower_6F_Text_MothersSpiritWasCalmed::
    .string "母親的靈魂平靜了下來。\p"
    .string "它轉世投胎去了……$"

