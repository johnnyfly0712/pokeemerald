Route116_TunnelersRestHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route116_TunnelersRestHouse_OnTransition
	.byte 0

Route116_TunnelersRestHouse_OnTransition:
	setflag FLAG_LANDMARK_TUNNELERS_REST_HOUSE
	end

Route116_TunnelersRestHouse_EventScript_Tunneler1::
	msgbox Route116_TunnelersRestHouse_Text_WeHadToStopBoring, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler2::
	msgbox Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler3::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, Route116_TunnelersRestHouse_EventScript_TunnelOpened
	msgbox Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_EventScript_TunnelOpened::
	msgbox Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_Text_WeHadToStopBoring:
    .string "那邊的卡綠隧道啊……\p起初我們動用大型機械組織了\n龐大的施工隊開鑿巖層。\l但後來不得不停工了。\p因為發現這樣會嚴重影響到\n野生寶可夢的棲息環境。\p所以現在我們只能\n無所事事地閒逛了。$"

Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf:
    .string "有個男人正獨自向\n綠茵鎮方向挖掘。\l他急著想打通隧道。\p說是隻要不用機械慢慢挖\n就不會驚擾寶可夢\l也能保護自然環境。\p不知道他現在挖通了沒有？$"

Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel:
    .string "要繞開隧道去綠茵鎮的話，\n得先渡海到武鬥鎮，\l再坐船到凱那市，\l最後穿過紫堇市才行。$"

Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough:
    .string "聽到了嗎？到綠茵鎮的隧道\n已經打通了！\p看來只要懷抱足夠強烈的願望，\n夢想就真的能實現呢。$"

