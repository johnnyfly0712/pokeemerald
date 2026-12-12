ThreeIsland_Port_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_Port_OnTransition
	.byte 0

ThreeIsland_Port_OnTransition::
	clearflag FLAG_SYS_PC_STORAGE_DISABLED
	setflag FLAG_SEVII_DETOUR_FINISHED
	end

ThreeIsland_Port_EventScript_Woman::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_TWO_ISLAND_JOYFUL_GAME_CORNER, 2, ThreeIsland_Port_EventScript_WomanLostelleFound
	goto_if_ge VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_Port_EventScript_WomanBikersGone
	msgbox ThreeIsland_Port_Text_IllCallThePolice
	release
	end

ThreeIsland_Port_EventScript_WomanLostelleFound::
	msgbox ThreeIsland_Port_Text_EverythingTurnedOutForBest
	release
	end

ThreeIsland_Port_EventScript_WomanBikersGone::
	msgbox ThreeIsland_Port_Text_ThankGoodnessBikersGone
	release
	end

ThreeIsland_Port_EventScript_Biker1::
	msgbox ThreeIsland_Port_Text_WereKantoRiderFederation, MSGBOX_NPC
	end

ThreeIsland_Port_EventScript_Biker2::
	lock
	msgbox ThreeIsland_Port_Text_ForkOverMoney
	release
	end

ThreeIsland_Port_Text_WereKantoRiderFederation::
    .string "我們是關都飆車族！\n"
    .string "嗚！嗚！嗚！\p"
    .string "我的車子太安靜了，所以\n"
    .string "我不得不自己發出排氣的聲音！$"

ThreeIsland_Port_Text_ForkOverMoney::
    .string "嘿，站住，小姐！\n"
    .string "借點兒錢花花！$"

ThreeIsland_Port_Text_IllCallThePolice::
    .string "哎！\p"
    .string "你，你是誰？！\n"
    .string "我要叫警察了！$"

ThreeIsland_Port_Text_ThankGoodnessBikersGone::
    .string "那些飆車族……\n"
    .string "它們都不見了？\p"
    .string "真是謝天謝地！\n"
    .string "那些傢伙都讓我煩透了！$"

ThreeIsland_Port_Text_EverythingTurnedOutForBest::
    .string "那些飆車族不見了，\n"
    .string "但小迷很安全。\p"
    .string "一切事情都變好了！$"

