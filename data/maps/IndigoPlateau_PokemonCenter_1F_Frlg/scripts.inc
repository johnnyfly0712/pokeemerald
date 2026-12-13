IndigoPlateau_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, IndigoPlateau_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

IndigoPlateau_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_INDIGO_PLATEAU
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	call_if_eq VAR_RESULT, TRUE, IndigoPlateau_PokemonCenter_1F_EventScript_CheckBlockDoor
	end

IndigoPlateau_PokemonCenter_1F_EventScript_CheckBlockDoor::
	goto_if_set FLAG_KANTO_IS_CHAMPION, Common_EventScript_NopReturn
	setobjectxyperm LOCALID_LEAGUE_DOOR_GUARD, 4, 2
	return

IndigoPlateau_PokemonCenter_1F_EventScript_DoorGuard::
	lock
	faceplayer
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, TRUE, IndigoPlateau_PokemonCenter_1F_EventScript_CheckSeviiIslandComplete
	msgbox IndigoPlateau_PokemonCenter_1F_Text_FaceEliteFourGoodLuck
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_CheckSeviiIslandComplete::
	goto_if_set FLAG_KANTO_IS_CHAMPION, IndigoPlateau_PokemonCenter_1F_EventScript_SeviiIslandComplete
	msgbox IndigoPlateau_PokemonCenter_1F_Text_LoreleiIsAbsentClosedForTimeBeing
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_SeviiIslandComplete::
	msgbox IndigoPlateau_PokemonCenter_1F_Text_FaceEliteFourGoodLuck
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_GymGuy::
	msgbox IndigoPlateau_PokemonCenter_1F_Text_GymGuyAdvice, MSGBOX_NPC
	end

IndigoPlateau_PokemonCenter_1F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart IndigoPlateau_PokemonCenter_1F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
IndigoPlateau_PokemonCenter_1F_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

IndigoPlateau_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

IndigoPlateau_PokemonCenter_1F_Text_GymGuyAdvice::
    .string "喲！\n"
    .string "未來的冠軍\p"
    .string "在寶可夢聯盟，\n"
    .string "你將會面臨四天王的車輪戰\p"
    .string "如果你輸了，\n"
    .string "一切都得從頭來！\p"
    .string "事實就是這樣了！\n"
    .string "加油！$"

IndigoPlateau_PokemonCenter_1F_Text_FaceEliteFourGoodLuck::
    .string "從現在開始，你得接連不斷的與\n"
    .string "四天王戰鬥。\p"
    .string "如果你贏了，通往下一位\n"
    .string "天王的門會為你打開，祝你好運！$"

IndigoPlateau_PokemonCenter_1F_Text_LoreleiIsAbsentClosedForTimeBeing::
    .string "耽誤了您過來的時間，\n"
    .string "我們感到很抱歉。\p"
    .string "如您所見，\n"
    .string "四天王中的科拿小姐有事出去了。\p"
    .string "所以，寶可夢聯盟\n"
    .string "在她回來之前都無法開放。$"

IndigoPlateau_PokemonCenter_1F_Text_AgathaWhuppedUs::
    .string "菊子的幽靈屬性寶可夢真的\n"
    .string "強大得恐怖。\p"
    .string "我曾經把我格鬥屬性的寶可夢\n"
    .string "訓練到了一個極限。\p"
    .string "見到菊子之前我都感覺很輕鬆\n"
    .string "但是後來發生的事實是殘酷的。\p"
    .string "那個老太太的脾氣\n"
    .string "也不太好。\p"
    .string "我可沒有說那個老太太\n"
    .string "什麼壞話啊！$"

IndigoPlateau_PokemonCenter_1F_Text_LancesCousinGymLeaderFarAway::
    .string "也許四天王\n"
    .string "和其他人有點血緣關係。\p"
    .string "我曾經聽說過，\n"
    .string "渡是一位離這裡很遠的\l"
    .string "道館館主的表哥。$"

