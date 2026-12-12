LavenderTown_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_OnTransition
	.byte 0

LavenderTown_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_LAVENDER_TOWN
	setvar VAR_MAP_SCENE_S_S_ANNE_2F_CORRIDOR, 1
	setflag FLAG_HIDE_SS_ANNE_RIVAL
	end

LavenderTown_EventScript_LittleGirl::
	lock
	faceplayer
	msgbox LavenderTown_Text_DoYouBelieveInGhosts, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_EventScript_LittleGirlBelieve
	msgbox LavenderTown_Text_JustImaginingWhiteHand
	release
	end

LavenderTown_EventScript_LittleGirlBelieve::
	msgbox LavenderTown_Text_SoThereAreBelievers
	release
	end

LavenderTown_EventScript_WorkerM::
	msgbox LavenderTown_Text_TownKnownAsMonGraveSite, MSGBOX_NPC
	end

LavenderTown_EventScript_Boy::
	msgbox LavenderTown_Text_GhostsAppearedInTower, MSGBOX_NPC
	end

LavenderTown_EventScript_TownSign::
	msgbox LavenderTown_Text_TownSign, MSGBOX_SIGN
	end

LavenderTown_EventScript_SilphScopeNotice::
	msgbox LavenderTown_Text_SilphScopeNotice, MSGBOX_SIGN
	end

LavenderTown_EventScript_VolunteerHouseSign::
	msgbox LavenderTown_Text_VolunteerPokemonHouse, MSGBOX_SIGN
	end

LavenderTown_EventScript_PokemonTowerSign::
	msgbox LavenderTown_Text_PokemonTowerSign, MSGBOX_SIGN
	end

LavenderTown_Text_DoYouBelieveInGhosts::
    .string "你相信世界上有幽靈嗎？$"

LavenderTown_Text_SoThereAreBelievers::
    .string "真的？\n"
    .string "真有相信的啊……$"

LavenderTown_Text_JustImaginingWhiteHand::
    .string "哈哈哈，我可不這麼認為喔。\p"
    .string "看你肩膀上那隻白色的鬼手……\n"
    .string "……這只是我的想像而已。$"
    .string "這個小鎮因有著\n"
    .string "寶可夢們的墳墓而聞名。\p"
    .string "悼念它們的活動就在\n"
    .string "寶可夢塔裡舉辦。$"

LavenderTown_Text_TownKnownAsMonGraveSite::
	.string "This town is known as the grave\n"
	.string "site of POKéMON.\p"
	.string "Memorial services are held in\n"
	.string "POKéMON TOWER.$"

LavenderTown_Text_GhostsAppearedInTower::
    .string "幽靈在寶可夢塔裡出沒。\p"
    .string "我想那應該是被火箭隊殺掉的 \n"
    .string "寶可夢的靈魂吧。$"

LavenderTown_Text_TownSign::
    .string "紫苑鎮\n"
    .string "高貴的紫色小鎮$"

LavenderTown_Text_SilphScopeNotice::
    .string "新的西爾佛觀測鏡！\n"
    .string "讓無形的東西變得有形！\p"
    .string "西爾佛公司$"

LavenderTown_Text_VolunteerPokemonHouse::
    .string "紫苑寶可夢\n"
    .string "寶可夢之家$"

LavenderTown_Text_PokemonTowerSign::
    .string "寶可夢塔\n"
    .string "寶可夢的靈魂在這裡安息$"

