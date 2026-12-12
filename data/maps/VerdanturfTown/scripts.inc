VerdanturfTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_OnTransition
	.byte 0

VerdanturfTown_OnTransition:
	setflag FLAG_VISITED_VERDANTURF_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	end

VerdanturfTown_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_TwinTunnelOpen
	msgbox VerdanturfTown_Text_ManTryingToDigTunnel, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_TwinTunnelOpen::
	msgbox VerdanturfTown_Text_ManDugTunnelForLove, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_Man::
	msgbox VerdanturfTown_Text_AirCleanHere, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Camper::
	msgbox VerdanturfTown_Text_MakeBattleTentDebut, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_BoyTunnelOpen
	msgbox VerdanturfTown_Text_GuyTryingToBustThroughCave, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_BoyTunnelOpen::
	msgbox VerdanturfTown_Text_EasyToGetToRustboroNow, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_TownSign::
	msgbox VerdanturfTown_Text_TownSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_WandasHouseSign::
	msgbox VerdanturfTown_Text_WandasHouse, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_BattleTentSign::
	msgbox VerdanturfTown_Text_BattleTentSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_RusturfTunnelSign::
	msgbox VerdanturfTown_Text_RusturfTunnelSign, MSGBOX_SIGN
	end

VerdanturfTown_Text_ManTryingToDigTunnel:
    .string "爸爸告訴我，\n這隧道里全是膽小的寶可夢。\p它們聽到巨響就會受驚，\n引發大騷亂。\p所以大型隧道工程\n被迫中止了。\p但有個男人還在\n獨自挖掘！$"

VerdanturfTown_Text_ManDugTunnelForLove:
    .string "聽說那人挖隧道是\n為了心愛的姑娘。\p雖然不太懂，\n但真浪漫啊！$"

VerdanturfTown_Text_AirCleanHere:
    .string "因風向關係，\n火山灰永遠吹不到這裡，\p所以這裡空氣非常清新。\n住在這裡，就算是體弱多病的人\l也可能有奇蹟般的好轉。$"

VerdanturfTown_Text_MakeBattleTentDebut:
    .string "我和寶可夢最近連勝不斷，\n決定在綠茵鎮的對戰帳篷首秀！$"

VerdanturfTown_Text_GuyTryingToBustThroughCave:
    .string "你看到友好商店旁邊的\n洞窟了嗎？\p裡面有個人在努力打碎岩石\n來打通隧道。\p要是隧道能打通就太好了……\n這樣我們去卡那茲市就更容易了。$"

VerdanturfTown_Text_EasyToGetToRustboroNow:
    .string "友好商店旁的洞穴\n已經是連通兩地的隧道啦！\p太棒了——現在去卡那茲市買得文的\n新產品方便多了。$"

VerdanturfTown_Text_TownSign:
    .string "這裡是綠茵鎮。\n“帶有青草氣息的風吹高原。”$"

VerdanturfTown_Text_WandasHouse:
    .string "滿盈的家$"

VerdanturfTown_Text_BattleTentSign:
    .string "對戰帳篷綠茵鎮分址\n“精彩對戰，盡收眼底！”$"

VerdanturfTown_Text_RusturfTunnelSign:
    .string "卡綠隧道\n“連接卡那茲市和綠茵鎮\p隧道工程現已\n終止施工。”$"

