FortreeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FortreeCity_OnResume
	.byte 0

FortreeCity_OnTransition:
	setflag FLAG_VISITED_FORTREE_CITY
	end

FortreeCity_OnResume:
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

FortreeCity_EventScript_Man::
	msgbox FortreeCity_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

FortreeCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KECLEON_FLED_FORTREE, FortreeCity_EventScript_WomanGymAccessible
	msgbox FortreeCity_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_WomanGymAccessible::
	msgbox FortreeCity_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_Girl::
	msgbox FortreeCity_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

FortreeCity_EventScript_OldMan::
	msgbox FortreeCity_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

FortreeCity_EventScript_Boy::
	msgbox FortreeCity_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

FortreeCity_EventScript_GameboyKid::
	msgbox FortreeCity_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

FortreeCity_EventScript_CitySign::
	msgbox FortreeCity_Text_CitySign, MSGBOX_SIGN
	end

FortreeCity_EventScript_GymSign::
	msgbox FortreeCity_Text_GymSign, MSGBOX_SIGN
	end

FortreeCity_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_EventScript_AskUseDevonScope
	msgbox FortreeCity_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_AskUseDevonScope::
	msgbox FortreeCity_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FortreeCity_EventScript_UseDevonScope
	release
	end

FortreeCity_EventScript_UseDevonScope::
	msgbox FortreeCity_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement VAR_LAST_TALKED, FortreeCity_Movement_KecleonFlee
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_KECLEON_FLED_FORTREE
	release
	end

FortreeCity_Movement_KecleonFlee:
	walk_right
	step_end

FortreeCity_Text_SawGiganticPokemonInSky:
    .string "沒人肯相信我，但我確實在天空中\n看到了巨大的寶可夢。\p它好像在輾轉著\n飛向131號水路。\p話說……\n唔唔……你身上，呃……好像有焦味。\p你剛從火山或什麼地方來嗎？$"

FortreeCity_Text_SomethingBlockingGym:
    .string "我想去寶可夢道館，\n但有東西堵了路。\p在120號道路訓練了\n那麼久，現在卻……$"

FortreeCity_Text_ThisTimeIllBeatWinona:
    .string "我帶著我漂亮又可愛的\n寶可夢一起來了。\l這一次，我一定要打敗娜琪。$"

FortreeCity_Text_TreesGrowByDrinkingRainwater:
    .string "樹木吸收了滲進地面的雨水，\n慢慢長大……\p我們茵郁市就是在\n水和土地上建造起來的。$"

FortreeCity_Text_EveryoneHealthyAndLively:
    .string "城市中的房子\n都建在樹上。\p也許正因這種生活方式，\n大家都很健康，充滿活力。\p哈，我也一樣——我感覺\n好像年輕了30歲。$"

FortreeCity_Text_BugPokemonComeThroughWindow:
    .string "住在樹頂上\n沒什麼問題，\p但有時蟲屬性寶可夢會\n從窗戶爬進來，\l經常嚇人一跳。$"

FortreeCity_Text_PokemonThatEvolveWhenTraded:
    .string "我聽說，有些寶可夢\n會在交換中進化！$"

FortreeCity_Text_SomethingUnseeable:
    .string "有什麼看不見的東西擋在路上。$"

FortreeCity_Text_UnseeableUseDevonScope:
    .string "有什麼看不見的東西擋在路上。\p要使用得文偵測鏡嗎？$"

FortreeCity_Text_UsedDevonScopePokemonFled:
    .string "{PLAYER}使用得文偵測鏡。\p看不見的寶可夢\n現出了原形！\p受驚的寶可夢溜掉了！$"

FortreeCity_Text_CitySign:
    .string "這裡是茵郁市。\n“與自然嬉戲的樹上城市。”$"

FortreeCity_Text_GymSign:
    .string "茵郁市寶可夢道館\n館主：娜琪\p“翱翔在世界的\n鳥寶可夢訓練家！”$"

