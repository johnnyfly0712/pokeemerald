OneIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OneIsland_OnFrame
	.byte 0

OneIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ONE_ISLAND
	end

OneIsland_OnFrame::
	map_script_2 VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 2, OneIsland_EventScript_EnterOneIslandFirstTime
	.2byte 0

OneIsland_EventScript_EnterOneIslandFirstTime::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, OneIsland_Movement_PlayerExitHarbor
	waitmovement 0
	msgbox OneIsland_Text_BillLetsGoSeeCelio
	closemessage
	applymovement LOCALID_ONE_ISLAND_BILL, OneIsland_Movement_BillWalkToPokeCenter
	applymovement LOCALID_PLAYER, OneIsland_Movement_PlayerWalkToPokeCenter
	waitmovement 0
	opendoor 14, 5
	waitdooranim
	applymovement LOCALID_ONE_ISLAND_BILL, OneIsland_Movement_BillEnterPokeCenter
	applymovement LOCALID_PLAYER, OneIsland_Movement_PlayerEnterPokeCenter
	waitmovement 0
	closedoor 14, 5
	waitdooranim
	removeobject LOCALID_ONE_ISLAND_BILL
	setvar VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 3
	warp MAP_ONE_ISLAND_POKEMON_CENTER_1F, 9, 9
	waitstate
	releaseall
	end

	.macro walk_to_pokecenter
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	.endm

OneIsland_Movement_PlayerWalkToPokeCenter::
	walk_up
	walk_to_pokecenter
	step_end

OneIsland_Movement_PlayerEnterPokeCenter::
	walk_up
	walk_up
	set_invisible
	step_end

OneIsland_Movement_PlayerExitHarbor::
	walk_up
	step_end

OneIsland_Movement_BillWalkToPokeCenter::
	walk_to_pokecenter
	walk_up
	step_end

OneIsland_Movement_BillEnterPokeCenter::
	walk_up
	set_invisible
	step_end

OneIsland_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_IS_CHAMPION, OneIsland_EventScript_OldManLinkHoenn
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, OneIsland_EventScript_OldManLinkKanto
	msgbox OneIsland_Text_LuckyToHaveCelioHere
	release
	end

OneIsland_EventScript_OldManLinkKanto::
	msgbox OneIsland_Text_HavePCLinkageWithKanto
	release
	end

OneIsland_EventScript_OldManLinkHoenn::
	msgbox OneIsland_Text_HavePCLinkageWithHoenn
	release
	end

OneIsland_EventScript_BaldingMan::
	msgbox OneIsland_Text_IsntWarmClimateHereGreat, MSGBOX_NPC
	end

OneIsland_EventScript_IslandSign::
	msgbox OneIsland_Text_IslandSign, MSGBOX_SIGN
	end

OneIsland_EventScript_PokemonNetCenterSign::
	msgbox OneIsland_Text_PokemonNetCenterSign, MSGBOX_SIGN
	end

OneIsland_Text_BillLetsGoSeeCelio::
    .string "正輝：我們到嘍！\n"
    .string "這裡是一之島。\p"
    .string "這附近還有好幾個小島，\n"
    .string "這個島只是其中之一。\p"
    .string "我的朋友錦輝派船來接我。\p"
    .string "他獨自管理著\n"
    .string "島上的電腦網絡聯結。\p"
    .string "……為什麼我現在要告訴你這些？\n"
    .string "我們先去見錦輝吧！$"

Text_WhereDoYouWantToSail::
    .string "嘿，這裡這裡！\n"
    .string "你打算坐船去哪兒？$"

OneIsland_Text_LuckyToHaveCelioHere::
    .string "我們來到了小島的正中心。\p"
    .string "有一個像錦輝這樣出色的\n"
    .string "年輕人真是太幸運了。\p"
    .string "我孫女作為錦輝的朋友\n"
    .string "感到很幸福。\p"
    .string "一個有名的\n"
    .string "怪獸狂？\p"
    .string "我不清楚這到底是什麼意思，\n"
    .string "但似乎錦輝就是那樣的人。$"

OneIsland_Text_HavePCLinkageWithKanto::
    .string "我的孫女對於新的突破\n"
    .string "有些興奮。\p"
    .string "她說我們終於等來了\n"
    .string "電腦與關都的聯動。\p"
    .string "我不確定這到底是什麼意思，\n"
    .string "但錦輝就是能做到這種事的人。$"

OneIsland_Text_HavePCLinkageWithHoenn::
    .string "我的孫女對於新的突破\n"
    .string "有些興奮。\p"
    .string "她說我們終於等來了\n"
    .string "電腦與豐緣的聯動。\p"
    .string "我不清楚這到底是什麼意思，\n"
    .string "但錦輝真的做到了！\p"
    .string "對我孫女來說，\n"
    .string "他一定會成為一個好丈夫！$"

OneIsland_Text_IslandSign::
    .string "一之島\n"
    .string "朋友們聚集的小島$"

OneIsland_Text_PokemonNetCenterSign::
    .string "擴展寶可夢的世界！\n"
    .string "寶可夢網絡中心$"

@ Unused
OneIsland_Text_ReturnToCinnabar::
	.string "グレンタウンに　もどりますか？$"

OneIsland_Text_IsntWarmClimateHereGreat::
    .string "嗨，你是這裡來觀光的嗎？\n"
    .string "這裡氣候溫和，真是個好地方啊。$"

