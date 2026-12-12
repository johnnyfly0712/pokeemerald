PokemonTower_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_1F_OnTransition
	.byte 0

PokemonTower_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_POKEMON_TOWER_1F
	end

PokemonTower_1F_EventScript_Channeler::
	msgbox PokemonTower_1F_Text_SenseSpiritsUpToMischief, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_Woman1::
	msgbox PokemonTower_1F_Text_GrowlitheWhyDidYouDie, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_BaldingMan::
	msgbox PokemonTower_1F_Text_CameToPrayForDepartedClefairy, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_Woman2::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, PokemonTower_1F_EventScript_Woman2MalePlayer
	msgbox PokemonTower_1F_Text_ComeToPayRespectsGirl
	release
	end

PokemonTower_1F_EventScript_Woman2MalePlayer::
	msgbox PokemonTower_1F_Text_ComeToPayRespectsSon
	release
	end

PokemonTower_1F_EventScript_WorkerF::
	msgbox PokemonTower_1F_Text_ErectedInMemoryOfDeadMons, MSGBOX_NPC
	end

PokemonTower_1F_Text_ErectedInMemoryOfDeadMons::
    .string "寶可夢塔是為了\n"
    .string "紀念死去的寶可夢而建立的。$"

PokemonTower_1F_Text_ComeToPayRespectsSon::
    .string "你是來這裡祈福的麼？\p"
    .string "孩子，\n"
    .string "保佑你那顆愛著寶可夢的心。$"

PokemonTower_1F_Text_ComeToPayRespectsGirl::
    .string "你是來這裡祈福的麼？\p"
    .string "孩子，\n"
    .string "保佑你那顆愛著寶可夢的心。$"

PokemonTower_1F_Text_CameToPrayForDepartedClefairy::
    .string "我來為我心愛的皮皮\n"
    .string "的靈魂送別！\p"
    .string "嗚！\n"
    .string "我止不住眼淚…$"

PokemonTower_1F_Text_GrowlitheWhyDidYouDie::
    .string "我的卡蒂狗…\n"
    .string "你為什麼死了？$"

PokemonTower_1F_Text_SenseSpiritsUpToMischief::
    .string "我是通靈師。\p"
    .string "有些靈魂喜歡搞惡作劇。\n"
    .string "在塔的高層，我能感覺到它們。$"

