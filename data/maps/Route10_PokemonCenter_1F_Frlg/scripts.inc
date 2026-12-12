.equ REQUIRED_OWNED_MONS, 20

Route10_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route10_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route10_PokemonCenter_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F
	setrespawn HEAL_LOCATION_ROUTE10
	end

Route10_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

Route10_PokemonCenter_1F_EventScript_FatMan::
	msgbox Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Youngster::
	msgbox Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Aide::
	lock
	faceplayer
	call Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE, Route10_PokemonCenter_1F_EventScript_AlreadyGotEverstone
	msgbox Route10_PokemonCenter_1F_Text_GiveEverstoneIfCaught20Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_OWNED_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route10_PokemonCenter_1F_Text_GreatHereYouGo
	checkitemspace ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route10_PokemonCenter_1F_Text_ReceivedEverstoneFromAide, ITEM_EVERSTONE
	setflag FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE
	msgbox Route10_PokemonCenter_1F_Text_ExplainEverstone
	release
	end

Route10_PokemonCenter_1F_EventScript_AlreadyGotEverstone::
	msgbox Route10_PokemonCenter_1F_Text_ExplainEverstone
	release
	end

Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_OWNED_MONS
	bufferitemname STR_VAR_2, ITEM_EVERSTONE
	return

Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers::
    .string "將寶可夢的屬性\n"
    .string "互相不同搭配起來。\p"
    .string "每一種屬性都比其它一些屬性強，\n"
    .string "相對的，也比其它一些屬性弱。$"

Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000::
    .string "一個金珠實在沒什麼用，\n"
    .string "因此我以5000元的價格把它賣了。$"

Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender::
    .string "我聽說那個幽靈經常出沒於\n"
    .string "紫苑鎮。$"

Route10_PokemonCenter_1F_Text_GiveEverstoneIfCaught20Mons::
    .string "哦…… {PLAYER}\n"
    .string "我一直在找你。\p"
    .string "是我 你經常會看到的\n"
    .string "大木博士的助手之一。\p"
    .string "如果你的寶可夢圖鑑已經收集了\n"
    .string "20個不同的寶可夢的數據，我就會把\l"
    .string "大木博士的獎勵給你。\p"
    .string "他委託我給你這個\n"
    .string "不變之石。\p"
    .string "那麼，{PLAYER} 讓我問問你吧。\p"
    .string "你的寶可夢圖鑑已經收集到\n"
    .string "20個寶可夢的數據嗎？$"

Route10_PokemonCenter_1F_Text_GreatHereYouGo::
    .string "太棒了！你已經收集了\n"
    .string "{STR_VAR_3}種寶可夢！\p"
    .string "恭喜！\n"
    .string "獎勵，拿去吧！$"

Route10_PokemonCenter_1F_Text_ReceivedEverstoneFromAide::
    .string "{PLAYER}從助手那兒\n"
    .string "獲得了不變之石。$"

Route10_PokemonCenter_1F_Text_ExplainEverstone::
    .string "如果寶可夢進化\n"
    .string "數據一樣可以加入寶可夢圖鑑。\p"
    .string "但有時，你也許會\n"
    .string "不希望一個寶可夢進化。\p"
    .string "在那種情況下 就把不變之石\n"
    .string "給那隻寶可夢吧。\p"
    .string "根據博士的話所說，\n"
    .string "它會阻止寶可夢的進化$"

