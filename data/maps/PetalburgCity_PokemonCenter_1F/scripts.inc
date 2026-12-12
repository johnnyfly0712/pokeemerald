PetalburgCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PetalburgCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

PetalburgCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_PETALBURG_CITY
	call Common_EventScript_UpdateBrineyLocation
	end

PetalburgCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_PETALBURG_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

PetalburgCity_PokemonCenter_1F_EventScript_FatMan::
	msgbox PetalburgCity_PokemonCenter_1F_Text_PCStorageSystem, MSGBOX_NPC
	end

PetalburgCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox PetalburgCity_PokemonCenter_1F_Text_OranBerryRegainedHP, MSGBOX_NPC
	end

PetalburgCity_PokemonCenter_1F_EventScript_Woman::
	lock
	faceplayer
	msgbox PetalburgCity_PokemonCenter_1F_Text_ManyTypesOfPokemon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, IsStarterInParty
	goto_if_eq VAR_RESULT, TRUE, PetalburgCity_PokemonCenter_1F_EventScript_SayStarterTypeInfo
	release
	end

PetalburgCity_PokemonCenter_1F_EventScript_SayStarterTypeInfo::
	call_if_eq VAR_STARTER_MON, 0, PetalburgCity_PokemonCenter_1F_EventScript_SayTreeckoType
	call_if_eq VAR_STARTER_MON, 1, PetalburgCity_PokemonCenter_1F_EventScript_SayTorchicType
	call_if_eq VAR_STARTER_MON, 2, PetalburgCity_PokemonCenter_1F_EventScript_SayMudkipType
	release
	end

PetalburgCity_PokemonCenter_1F_EventScript_SayTreeckoType::
	msgbox PetalburgCity_PokemonCenter_1F_Text_TreeckoIsGrassType, MSGBOX_DEFAULT
	return

PetalburgCity_PokemonCenter_1F_EventScript_SayTorchicType::
	msgbox PetalburgCity_PokemonCenter_1F_Text_TorchicIsFireType, MSGBOX_DEFAULT
	return

PetalburgCity_PokemonCenter_1F_EventScript_SayMudkipType::
	msgbox PetalburgCity_PokemonCenter_1F_Text_MudkipIsWaterType, MSGBOX_DEFAULT
	return

PetalburgCity_PokemonCenter_1F_Text_PCStorageSystem:
    .string "電腦上的\n寶可夢寄放系統……\p無論是誰發明的，\n那人一定是個科學奇人！$"

PetalburgCity_PokemonCenter_1F_Text_OranBerryRegainedHP:
    .string "我的寶可夢吃了藍橘果後，\n它的體力就恢復了！$"

PetalburgCity_PokemonCenter_1F_Text_ManyTypesOfPokemon:
    .string "寶可夢分為很多屬性。\p每種屬性對其他屬性\n都有不同的優勢和弱點。\p由於寶可夢屬性的不同，\n戰鬥可能會變得更加容易或棘手。$"

PetalburgCity_PokemonCenter_1F_Text_TreeckoIsGrassType:
    .string "比如，你的木守宮\n是草屬性。\p它對水屬性和地面屬性時\n佔有優勢，\p但對火屬性寶可夢時\n則處於劣勢。$"

PetalburgCity_PokemonCenter_1F_Text_TorchicIsFireType:
    .string "比如，你的火稚雞\n是火屬性。\p它對草屬性和蟲屬性時\n佔有優勢，\p但對水屬性寶可夢時\n則處於劣勢。$"

PetalburgCity_PokemonCenter_1F_Text_MudkipIsWaterType:
    .string "比如，你的水躍魚\n是水屬性。\p它對火屬性時\n佔有優勢，\p但對草屬性和電屬性寶可夢時\n則處於劣勢。$"

