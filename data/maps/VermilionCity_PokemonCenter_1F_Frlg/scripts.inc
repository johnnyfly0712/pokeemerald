VermilionCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

VermilionCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VERMILION_CITY
	end

VermilionCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_Man::
	msgbox VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Hiker::
	msgbox VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_VSSeekerWoman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_VS_SEEKER, VermilionCity_PokemonCenter_1F_EventScript_ExplainVSSeeker
	msgbox VermilionCity_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain
	setflag FLAG_GOT_VS_SEEKER
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	msgbox VermilionCity_PokemonCenter_1F_Text_UseDeviceForRematches
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_ExplainVSSeeker::
	msgbox VermilionCity_PokemonCenter_1F_Text_ExplainVSSeeker
	release
	end

VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild::
    .string "即使是相同的等級，\n"
    .string "寶可夢能擁有非常不同的\l"
    .string "技能和力量。\p"
    .string "訓練家培育的寶可夢\n"
    .string "要強於野生的。$"

VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking::
    .string "我的寶可夢中毒了！\n"
    .string "我們走路的時候它會進入瀕死狀態！$"

VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes::
    .string "確實一隻等級高的\n"
    .string "寶可夢會更厲害……\p"
    .string "但是，所有的寶可夢在對上\n"
    .string "特定的系的時候都會有弱點。\p"
    .string "所以，沒有一隻永遠強大的寶可夢。$"

VermilionCity_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain::
    .string "對曾經戰鬥過的人\n"
    .string "你有過……\p"
    .string "想要再次挑戰的慾望嗎？\n"
    .string "我想你肯定有過。\p"
    .string "我也想一次又一次地\n"
    .string "和從前的某些人戰鬥。\p"
    .string "我就是以這樣的方式在戰鬥著。\n"
    .string "拿著這個吧！$"

VermilionCity_PokemonCenter_1F_Text_UseDeviceForRematches::
    .string "用這個裝置你可以找到\n"
    .string "曾經戰鬥過的訓練家再戰。\p"
    .string "但是你在使用前得把電充好。$"

VermilionCity_PokemonCenter_1F_Text_ExplainVSSeeker::
    .string "你是怎樣使用對戰搜尋器的？\n"
    .string "這沒什麼困難的。\p"
    .string "使用時會發出嗶-嗶-嘟的聲音，\n"
    .string "你再看看周圍的訓練家。\p"
    .string "如過任何訓練家想再戰，\n"
    .string "它會讓你馬上知道。\p"
    .string "當你在室外時，\n"
    .string "記得先充好電。$"
