PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end

PacifidlogTown_Text_FastRunningCurrent:
    .string "暮水鎮與凱那市\n之間的海流很急，\p如果你打算衝浪，最後恐怕\n會被衝到誰也不知道的地方。$"

PacifidlogTown_Text_NeatHousesOnWater:
    .string "看，很簡單的鎮子吧？\n房子都建在水上！\p我就是在這兒出生的！$"

PacifidlogTown_Text_SkyPillarTooScary:
    .string "天空之柱？\p……哦，你是說不遠處\n那座高高的塔吧。\p別問我，我不會去爬的，\n登那麼高太可怕了。\p對我來說，還是住在海平面上的\n暮水鎮中更安心。$"

PacifidlogTown_Text_TownSign:
    .string "這裡是暮水鎮。\n“朝陽照耀在水邊的小鎮。”$"

