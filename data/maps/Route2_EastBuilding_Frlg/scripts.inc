.equ REQUIRED_SEEN_MONS, 10

Route2_EastBuilding_Frlg_MapScripts::
	.byte 0

Route2_EastBuilding_EventScript_Aide::
	lock
	faceplayer
	call Route2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_HM05, Route2_EastBuilding_EventScript_AlreadyGotHM05
	msgbox Route2_EastBuilding_Text_GiveHM05IfSeen10Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_SEEN_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route2_EastBuilding_Text_GreatHereYouGo
	checkitemspace ITEM_HM05
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route2_EastBuilding_Text_ReceivedHM05FromAide, ITEM_HM05
	setflag FLAG_GOT_HM05
	msgbox Route2_EastBuilding_Text_ExplainHM05
	release
	end

Route2_EastBuilding_EventScript_AlreadyGotHM05::
	msgbox Route2_EastBuilding_Text_ExplainHM05
	release
	end

Route2_EastBuilding_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_SEEN_MONS
	bufferitemname STR_VAR_2, ITEM_HM05
	return

Route2_EastBuilding_EventScript_Rocker::
	msgbox Route2_EastBuilding_Text_CanGetThroughRockTunnel, MSGBOX_NPC
	end

Route2_EastBuilding_Text_GiveHM05IfSeen10Mons::
    .string "嗨！還記得我嗎？\n"
    .string "我是一個大木博士的助手。\p"
    .string "如果你的寶可夢圖鑑收集了十個\n"
    .string "數據，我會給你\l"
    .string "一個小獎品。\p"
    .string "大木博士委託我帶\n"
    .string "HM05給你。\p"
    .string "{PLAYER}，我問問你。\p"
    .string "你收集了十個不同\n"
    .string "的寶可夢數據了嗎？$"

Route2_EastBuilding_Text_GreatHereYouGo::
    .string "太好了！你已經擁有了\n"
    .string "{STR_VAR_3}種寶可夢的數據！\p"
    .string "恭喜你！\n"
    .string "它是你的了！$"

Route2_EastBuilding_Text_ReceivedHM05FromAide::
    .string "{PLAYER}從助手那裡\n"
    .string "得到了HM05。$"

Route2_EastBuilding_Text_ExplainHM05::
    .string "HM05包含了隱藏技能\n"
    .string "閃光。\p"
    .string "閃光能照亮黑暗的洞穴\n"
    .string "和隧道。$"

Route2_EastBuilding_Text_CanGetThroughRockTunnel::
    .string "一旦有寶可夢學會了閃光，\n"
    .string "你就能通過巖山隧道了。$"

