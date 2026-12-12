ViridianCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

ViridianCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VIRIDIAN_CITY
	end

ViridianCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

ViridianCity_PokemonCenter_1F_EventScript_Boy::
	msgbox ViridianCity_PokemonCenter_1F_Text_PokeCenterInEveryTown, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox ViridianCity_PokemonCenter_1F_Text_FeelFreeToUsePC, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox ViridianCity_PokemonCenter_1F_Text_PokeCentersHealMons, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_Text_FeelFreeToUsePC::
	.string "接待員告訴我。\p"
	.string "可以隨便使用角落裡的電腦。\n"
	.string "她真是太和藹了！$"

ViridianCity_PokemonCenter_1F_Text_PokeCenterInEveryTown::
	.string "每一個鎮都有寶可夢中心。\p"
	.string "並且都是免費的，所以\n"
	.string "不要不好意思去治療你的寶可夢。$"

ViridianCity_PokemonCenter_1F_Text_PokeCentersHealMons::
	.string "寶可夢中心能治癒你的\n"
	.string "受傷的，或者瀕死的寶可夢。\p"
	.string "他們能使你的寶可夢\n"
	.string "完全恢復健康。$"

