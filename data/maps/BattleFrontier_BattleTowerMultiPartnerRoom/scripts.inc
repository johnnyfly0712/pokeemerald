BattleFrontier_BattleTowerMultiPartnerRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattleTowerMultiPartnerRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame
	.byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_OnResume:
	pyramid_resetparty
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition:
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2
	tower_loadpartners
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_2, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_4, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_5, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_6, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_7, OBJ_EVENT_GFX_BOY_1
	setvar VAR_TEMP_1, 1
	setvar VAR_TEMP_3, 1
	setobjectxyperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, 10, 2
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp:
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom::
	lockall
	setvar VAR_TEMP_3, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom
	waitmovement 0
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit
	waitmovement 0
	copyobjectxytoperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner, MSGBOX_DEFAULT
	special HealPlayerParty
	setvar VAR_TEMP_1, 1
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom:
	walk_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit:
	walk_left
	walk_in_place_faster_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Attendant::
	lock
	faceplayer
	message BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge::
	frontier_set FRONTIER_DATA_RECORD_DISABLED, TRUE
	goto BattleFrontier_BattleTower_EventScript_WarpToLobbyLost
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator::
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 10, 1
	waitdooranim
	call BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator
	closedoor 10, 1
	waitdooranim
	warp MAP_BATTLE_FRONTIER_BATTLE_TOWER_ELEVATOR, 1, 6
	waitstate
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator::
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorEast:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorWest:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator:
	walk_up
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast:
	walk_right
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest:
	walk_left
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator:
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner1::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner::
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_INTRO
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON1
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON2_ASK
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	case MULTI_B_PRESSED, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_ACCEPT
	waitmessage
	waitbuttonpress
	closemessage
	call_if_ne VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth
	removeobject VAR_LAST_TALKED
	setflag FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_TOWER_MULTI_PARTNER_ROOM, 10, 3
	waitstate
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner::
	tower_dopartnermsg PARTNER_MSGID_REJECT
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner2::
	lock
	faceplayer
	setvar VAR_TEMP_2, 1
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner3::
	lock
	faceplayer
	setvar VAR_TEMP_2, 2
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner4::
	lock
	faceplayer
	setvar VAR_TEMP_2, 3
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner5::
	lock
	faceplayer
	setvar VAR_TEMP_2, 4
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner6::
	lock
	faceplayer
	setvar VAR_TEMP_2, 5
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner7::
	lock
	faceplayer
	setvar VAR_TEMP_2, 6
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner8::
	lock
	faceplayer
	setvar VAR_TEMP_2, 7
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner::
    .string "請從聚集在此的訓練家中\n選擇一位搭檔。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner::
    .string "{PLAYER}，\n您尚未找到組隊的搭檔，\p要放棄尋找搭檔\n返回接待櫃檯嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2::
    .string "那麼，請從聚集在此的訓練家中\n選擇一位搭檔。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner::
    .string "感謝您完成組隊。\p現在將帶您前往\n多人對戰間。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Intro::
    .string "我是{STR_VAR_1}的第{STR_VAR_2}個徒弟。\n你可以叫我{STR_VAR_3}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon1::
    .string "按照{STR_VAR_1}的指點，我帶了一隻\n攜帶了{STR_VAR_2}的{STR_VAR_3}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon2Ask::
    .string "一隻攜帶了{STR_VAR_1}的{STR_VAR_2}。\p請和我一起組隊吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Accept::
    .string "謝謝你！\n我馬上就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Reject::
    .string "我十分想\n和你組隊，{PLAYER}……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Intro::
    .string "我是{STR_VAR_1}的第{STR_VAR_2}個徒弟。\n我叫{STR_VAR_3}。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon1::
    .string "我從{STR_VAR_1}那裡得到了建議並且選擇了\n一隻攜帶了{STR_VAR_2}的{STR_VAR_3}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon2Ask::
    .string "一隻攜帶了{STR_VAR_1}的{STR_VAR_2}。\p請和我一起組隊吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Accept::
    .string "非常感謝！\n我馬上就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Reject::
    .string "{PLAYER}，我希望我能成為\n你的搭檔……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Intro::
    .string "呃，我叫{STR_VAR_3}，是\n{STR_VAR_1}的第{STR_VAR_2}個徒弟。\p嗚嗚……\p對不起！\n我太緊張了，不小心哭了……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon1::
    .string "我聽了{STR_VAR_3}的建議，\n帶了會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}。\p嗚嗚……\n和、和我組隊吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Accept::
    .string "真、真的嗎？\n太棒了！好高興！嗚～嗚……\p啊……抱歉……\n我太興奮，都哭出來了……\p我這就去登記，\n別走啊！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Reject::
    .string "啊，怎麼會……\n嗚……嗚……嗚哇啊！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Intro::
    .string "嗨！我是{STR_VAR_3}！\n也就是{STR_VAR_1}的第{STR_VAR_2}個徒弟！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon1::
    .string "{STR_VAR_3}為我推薦了一支隊伍。\n我所擁有的是會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}。\n很棒是不是？\p那就來吧！\n我們組隊吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Accept::
    .string "哈！棒極了！\n好了，我去登記，好嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Reject::
    .string "呃，為什麼？\n我想跟你組隊啊，{PLAYER}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Intro::
    .string "我是{STR_VAR_3}，偉大的{STR_VAR_1}\n的第{STR_VAR_2}個徒弟！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon1::
    .string "我向{STR_VAR_3}徵詢了一些意見。\n會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}\n就是我帶的夥伴。\p拜託了，\n跟我組隊吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Accept::
    .string "謝謝！\n我這就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Reject::
    .string "{PLAYER}，我一直希望\n能和你組隊……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Intro::
    .string "唔……你能花時間來找我\n我真的很高興。\p我是{STR_VAR_3}，\n也就是{STR_VAR_1}的第{STR_VAR_2}個徒弟……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon1::
    .string "{STR_VAR_3}給過我一些建議，\n為此我非常感激。\p我的隊伍裡有一隻\n會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}。\n我知道我的要求有點過分……\p我想你可能不願意，\n但我真的想成為你的搭檔。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Accept::
    .string "真的嗎？真不敢相信！\n我真的不敢相信你會接納我！\l我……我一定不會讓你失望的！\p唔……真的可以的話，\n我這就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Reject::
    .string "啊……\n我知道我水平還不夠……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Intro::
    .string "嗨，我是{STR_VAR_3}，\n{STR_VAR_1}的第{STR_VAR_2}個徒弟！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon1::
    .string "{STR_VAR_3}告訴我\n這樣的隊伍不錯：\l會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon2Ask::
    .string "和會{STR_VAR_1}\n的{STR_VAR_2}。\p不錯的隊伍，是不？\n想和我組隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Accept::
    .string "太好了，很榮幸和你組隊！\n我希望你不要拖我的後腿！\l我現在去登記一下。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Reject::
    .string "啊？為什麼你要拒絕我？\n不要光看外表啊！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Intro::
    .string "我是{STR_VAR_3}，一個鐵人三項選手。\n我每天都忙著跑步、\l鍛鍊還有說唱，\p偶然之下成了{STR_VAR_1}的\n第{STR_VAR_2}個徒弟。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon1::
    .string "我用的是{STR_VAR_3}推薦的\n會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon2Ask::
    .string "和會{STR_VAR_1}\n的{STR_VAR_2}。\p無論我有多忙，我都會盡最大的\n努力去培育它們。\p讓我們組隊橫掃\n一切對手吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Accept::
    .string "好極了，要的就是這種精神！\n我去登記，你就在這兒等一下吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Reject::
    .string "我是從排得滿滿的日程表裡擠出時間\n來這裡的！別讓我失望！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Intro::
    .string "嗨！\n怎麼樣？\p我是{STR_VAR_3}，{STR_VAR_1}的\n第{STR_VAR_2}個徒弟。很高興見到你！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon1::
    .string "聽著，聽著！你有必要聽聽\n{STR_VAR_3}推薦的寶可夢。\l有會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}。\n當然，我的培育方式也非常完美！\p好了，組個隊如何？\n我相信我們的聯手一定超強！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Accept::
    .string "哈，我想這次一定會很有趣的！\n我去登記了！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Reject::
    .string "哼，真小氣！\n要知道我可是經常被誇獎的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Intro::
    .string "請允許我先介紹一下自己。\n我是{STR_VAR_3}，\p也就是{STR_VAR_1}的\n第{STR_VAR_2}個徒弟。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon1::
    .string "我遵從了睿智的{STR_VAR_3}\n的建議，培育了\l會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}。\p請與我組隊吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Accept::
    .string "哇……太高興了！\n我保證我一定會做到最好！\p我現在就去登記！\n請稍等！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Reject::
    .string "我一直都想和你組隊的，\n{PLAYER}……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Intro::
    .string "哇！你和我說話了！\n我……我太高興了！\p我是{STR_VAR_3}！{STR_VAR_1}的\n第{STR_VAR_2}個徒弟！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon1::
    .string "按照{STR_VAR_3}的建議，我訓練了\n會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon2Ask::
    .string "和會{STR_VAR_1}的\n{STR_VAR_2}。\p拜託，答應我吧，\n我想成為你的搭檔！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Accept::
    .string "喔！我……我興奮地要暈倒了！\n非常感謝！\l我馬上就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Reject::
    .string "天哪！你沒有一點同情心嗎？\n不過你看上去更酷了……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Intro::
    .string "呀哈！我就是{STR_VAR_1}的\n第{STR_VAR_2}個弟子！\p我叫{STR_VAR_3}，你好，你好！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon1::
    .string "我的老師{STR_VAR_3}建議我用\n擅長{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon2Ask::
    .string "和擅長{STR_VAR_1}的\n{STR_VAR_2}。\p這組合不錯吧？\n你會和我搭檔的吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Accept::
    .string "好，太棒了！\n我很快就能登記好！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Reject::
    .string "切！\n你真是個斤斤計較的傢伙，{PLAYER}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Intro::
    .string "嘿！我們有大麻煩了！\n明天對戰塔就要關門了！\p…… …… ……\n只是開個玩笑！\p人們都叫我{STR_VAR_3}！\n{STR_VAR_1}的第一千個徒弟！\l但實際上，我是第{STR_VAR_2}個！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon1::
    .string "{STR_VAR_3}給過我一些建議，讓我使用\n會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}。\n每種我都有十隻！\l呃，實際上，只是每種一隻！\p如何？\n想和我組隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Accept::
    .string "哈哈哈！\n作為感謝，我送你一隻寶可夢！\p當然，是開玩笑的！\n那麼我這就去登記，可以吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Reject::
    .string "啊，你真絕情！那就讓我\n破壞掉對戰塔吧！\p當然，我不是說真的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Intro::
    .string "嘿，就是你，我是個玩搖滾的說！\n寶可夢，我也能控制的說！\p我是{STR_VAR_3}，一個說唱水手的說，\n別把我當成普通藝人了的說！\p我是{STR_VAR_1}的第{STR_VAR_2}個徒弟，\n哼哼，可別那麼快拒絕我！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon1::
    .string "{STR_VAR_3}給的建議我照做了，\n我為我的隊伍感到驕傲！\l使用{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon2Ask::
    .string "和使用{STR_VAR_1}的\n{STR_VAR_2}！\p讓組隊的勝利\n紀念我們的相遇！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Accept::
    .string "嘿嘿，我喜歡這樣的你！\n讓我現在就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Reject::
    .string "哦呀，{PLAYER}，你真絕情！\n或許是我太唐突了！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Intro::
    .string "喂喂，呀——呼——！\n喂，別跑呀！我沒病，只是自娛自樂！\p喔哈哈！我是{STR_VAR_3}！\n{STR_VAR_1}的第{STR_VAR_2}個徒弟！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon1::
    .string "{STR_VAR_3}教我怎麼做，\n使用{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon2Ask::
    .string "使用{STR_VAR_1}的{STR_VAR_2}，\n這就是我的選擇。\p好了，你覺得怎麼樣？\n我們來組個隊吧！\p拜託你讓我加入！\n別徒留我一人感傷！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Accept::
    .string "呀哈！幸運站在我身邊！\n現在的我好高興！\p我們開始比賽前，\n還要趕快去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Reject::
    .string "這麼幹脆地拒絕我？\n{PLAYER}你讓我很不爽！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Intro::
    .string "咳咳！\p啊，抱歉，我感冒了。\n但我的寶可夢沒事。\p我的名字是{STR_VAR_3}，{STR_VAR_1}的\n第{STR_VAR_2}個徒弟。咳咳！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon1::
    .string "我把{STR_VAR_3}的建議牢牢\n記在心裡了，我的隊伍是\l掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon2Ask::
    .string "掌握{STR_VAR_1}的{STR_VAR_2}。\p我天天都在訓練它們，\n風雨無阻。\p我想就因此\n才會感冒吧。\p這就是我。\n要我做你的搭檔嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Accept::
    .string "謝謝，非常感激你！\n咳咳，咳咳！\l稍等，我這就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Reject::
    .string "啊，你不想嗎？\n{PLAYER}，我們肯定能搭檔得很好的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Intro::
    .string "你好！\n這裡真是個強者雲集的地方。\p我是{STR_VAR_3}，\n{STR_VAR_1}的第{STR_VAR_2}個徒弟。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon1::
    .string "{STR_VAR_3}說這樣的隊伍不錯——\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}。\p雖然有點害羞，不過，\n能讓我跟你組隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Accept::
    .string "啊呀，謝謝！\n就算有點侷促，我也會盡力的！\p我這就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Reject::
    .string "嗚，不要拒絕呀！\n我感覺已經夠糟了……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Intro::
    .string "我是{STR_VAR_3}，沒騙你。\n我是{STR_VAR_1}的第{STR_VAR_2}個徒弟。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon1::
    .string "{STR_VAR_3}給我推薦了一支隊伍。\p他是很認真地建議我的，\n所以我聽了他的話，\l帶了使用{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon2Ask::
    .string "和使用{STR_VAR_1}的{STR_VAR_2}。\p如果可能的話，希望你能\n允許我成為你的搭檔。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Accept::
    .string "你真的接受我這個搭檔？\n還好，否則我都不知道該怎麼辦了。\p你同意就好。\n我去登記一下我們的信息。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Reject::
    .string "哎？你為什麼拒絕我？\n是在開我玩笑嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassIntro::
    .string "我是{STR_VAR_1}，一個迷你裙！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon1::
    .string "我有使用{STR_VAR_1}的\n{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon2Ask::
    .string "使用{STR_VAR_1}的{STR_VAR_2}，\n現在帶的就是它們。\p願意成為我的搭檔嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassAccept::
    .string "謝謝！\n我這就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassReject::
    .string "你不想做我的搭檔？\n你一定會後悔的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterIntro::
    .string "嗨！\p我是短褲小子{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon1::
    .string "想不想知道我有什麼？\n學會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon2Ask::
    .string "學會{STR_VAR_1}的{STR_VAR_2}！\p你肯定想成為我的搭檔，\n對吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterAccept::
    .string "耶！\n我這就去登記，行嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterReject::
    .string "啊！如果是你和我的寶可夢\n搭檔的話，我們會戰無不勝的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerIntro::
    .string "呀嗬！\n我是登山男{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon1::
    .string "知道我有什麼嗎？\n使用{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon2Ask::
    .string "使用{STR_VAR_1}的{STR_VAR_2}！\p還不錯吧？\n組個隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerAccept::
    .string "呀嗬！\n那我這就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerReject::
    .string "我真的很想\n跟你並肩戰鬥。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyIntro::
    .string "你好！\n我是{STR_VAR_1}，一個大姐姐！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon1::
    .string "你知道我都訓練了些什麼嗎？\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p覺得怎麼樣？\n一起組個隊如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyAccept::
    .string "棒極了！\n我現在就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyReject::
    .string "太讓我失望了！\p我們兩個組隊的話，\n一定會是最棒的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanIntro::
    .string "喲！\p知道我是誰嗎？\n我就是{STR_VAR_1}，垂釣者！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon1::
    .string "我的隊伍是\n使用{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon2Ask::
    .string "使用{STR_VAR_1}的{STR_VAR_2}。\p覺得怎樣？\n要和我一起戰鬥嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanAccept::
    .string "好的，好的！\n交給我吧！\p我這就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanReject::
    .string "我們的組合會是最完美的……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyIntro::
    .string "非常高興認識你。\n我是{STR_VAR_1}，一個千金小姐。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon1::
    .string "陪同我的隊伍是\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}。\p希望我能符合你的要求。\n讓我成為你的搭檔吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyAccept::
    .string "我發自內心地感激你。\n登記的事情就交給我吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyReject::
    .string "我肯定你會後悔\n沒有和我搭檔的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFIntro::
    .string "我是鐵人三項選手{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon1::
    .string "我帶著的是……\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\n這就是我的隊伍！\p如何？\n和我組隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFAccept::
    .string "哈哈，謝了！\n我馬上去前台登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFReject::
    .string "我們兩個一起的話，\n肯定會是極強的組合！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherIntro::
    .string "嗨呀！\n我是捕蟲少年{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon1::
    .string "讓你看看我有什麼！\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p所以說，\n跟我組隊吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherAccept::
    .string "太棒了！\p我馬上去前台\n進行登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherReject::
    .string "呃，我的寶可夢很優秀的。\n希望你不要為此後悔！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMIntro::
    .string "你好！\n我是補習班學生{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon1::
    .string "我培育的是\n使用{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon2Ask::
    .string "和使用{STR_VAR_1}的\n{STR_VAR_2}。\p不覺得這組合不錯嗎？\n有沒有興趣一起組隊呢？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMAccept::
    .string "非常感謝！\n讓我去登記吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMReject::
    .string "真遺憾啊……\p我還期待做你的搭檔\n跟你學習呢……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyIntro::
    .string "喲！讓我告訴你我是誰！\n我就是富家少爺{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon1::
    .string "猜猜看我有什麼！\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p我就大發慈悲的給你個機會\n讓你和我組個隊吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyAccept::
    .string "很高明的決定！\p我很快就會解決\n登記的程序的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyReject::
    .string "你居然拒絕傑出的我？\n你一定會為這個決定後悔的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltIntro::
    .string "嗨！\n我是空手道王{STR_VAR_1}。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon1::
    .string "我的夥伴是\n使用{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon2Ask::
    .string "和使用{STR_VAR_1}的\n{STR_VAR_2}。\p請滿足我的願望吧！\n讓我做你的搭檔吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltAccept::
    .string "哈哈！\n我立刻就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltReject::
    .string "我明白了……希望下次見面的時候\n你還能給我個機會……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFIntro::
    .string "嗨，這裡！\n我是{STR_VAR_1}，一個泳圈女孩！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon1::
    .string "告訴你我有什麼吧。\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\n我能成為你的隊友嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFAccept::
    .string "謝謝！\n我馬上去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFReject::
    .string "我們兩個搭檔的話，\n可是會變得很強的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacIntro::
    .string "你好……\n我是靈異迷{STR_VAR_1}……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon1::
    .string "我擁有使用{STR_VAR_1}的\n{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon2Ask::
    .string "使用{STR_VAR_1}的{STR_VAR_2}……\p我看好你……\n我們組隊……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacAccept::
    .string "謝……\n我去登記……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacReject::
    .string "我好想加入……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMIntro::
    .string "你好嗎？我是{STR_VAR_1}，\n一個寶可夢培育家！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon1::
    .string "我很細心地培育了兩個夥伴！\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p怎麼樣？\n和我組隊如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMAccept::
    .string "太感謝了！\p我馬上就去登記，\n請在這裡稍等！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMReject::
    .string "我本來還很期待\n能成為你的搭檔的……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFIntro::
    .string "你好呀！\n我是鐵人三項選手{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon1::
    .string "想知道我跟誰一起跑步嗎？\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p怎樣？\n想和我組隊了吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFAccept::
    .string "漂亮的決定！\p我馬上就去\n搞定登記的事情！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFReject::
    .string "你和我，肯定會成為冠軍的。\n真可惜……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMIntro::
    .string "嗨！我是{STR_VAR_1}！\n一個鐵人三項選手！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon1::
    .string "跑步的時候我都會帶著同樣的夥伴——\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p這隊伍還不壞，對吧？\n我們組隊肯定不錯！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMAccept::
    .string "太好了！\n我一瞬間就能完成登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMReject::
    .string "我真的很想和你\n一起組隊戰鬥……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlIntro::
    .string "我是對戰少女{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon1::
    .string "我一直在訓練\n使用{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon2Ask::
    .string "使用{STR_VAR_1}的{STR_VAR_2}！\p喜歡這樣的組合嗎？\n那麼你我就一起組隊吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlAccept::
    .string "哇，謝謝！\p我這就去\n登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlReject::
    .string "我想，和你一起的話，\n我們會成為頂尖隊伍的……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMIntro::
    .string "我是鐵人三項選手{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon1::
    .string "我一直帶著\n會使用{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon2Ask::
    .string "和會{STR_VAR_1}的{STR_VAR_2}跑步！\p我們兩個組隊的話，\n不是很棒嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMAccept::
    .string "謝謝！\p我去登記，\n現在立刻就去！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMReject::
    .string "呃，真可惜。我們應該\n能成為最強的隊伍的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMIntro::
    .string "我？\n我是泳圈男孩{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon1::
    .string "我有什麼？\n會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon2Ask::
    .string "會{STR_VAR_1}的{STR_VAR_2}！\p嗯？\n你會和我組隊的，是嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMAccept::
    .string "好！\p我去登記！\n一起發揮我們的實力吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMReject::
    .string "我的寶可夢確實很強的……\n不和我組隊真可惜啊。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristIntro::
    .string "呀——嘿！\n叫我吉他手{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon1::
    .string "我來介紹一下我的隨從！\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p呀——嘿！非常棒，是不是？\n讓我們在隊伍裡繼續交流吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristAccept::
    .string "呀——嘿！痛快！\n我這就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristReject::
    .string "我的寶可夢酷斃了！\n走著瞧，你會後悔的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanIntro::
    .string "很高興見到你。\n我是{STR_VAR_1}，一個紳士。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon1::
    .string "我一直帶著我信任的\n掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p我邀請你和我組一支\n二人戰鬥隊，如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanAccept::
    .string "啊，謝謝你對我的信任。\n我會去登記的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanReject::
    .string "這太不幸了……\p我只好去找下一個\n機會了……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMIntro::
    .string "你好，我是{STR_VAR_1}，\n我是發燒友俱樂部的成員。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon1::
    .string "我現在有一隻\n掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p喜歡它們嗎？\n那為什麼不成為我的搭檔呢？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMAccept::
    .string "謝謝！\n我這就去找登記點！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMReject::
    .string "我的寶可夢是頂尖級別的……\n你竟然不懂得欣賞它們。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMIntro::
    .string "那個！\n我是{STR_VAR_1}，一個達人！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon1::
    .string "我帶著的寶可夢是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p和我組個隊如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMAccept::
    .string "那個！\n我會馬上去登記的！\l讓我們做到最好吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMReject::
    .string "我希望你的決定\n不會讓你後悔……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFIntro::
    .string "你好，你好。\n我是{STR_VAR_1}，一個達人。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon1::
    .string "我十分的熱愛寶可夢。\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}——\n這就是我擁有的。\p你難道不想和我組一個隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFAccept::
    .string "好，太好了。\n我馬上就到登記點去。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFReject::
    .string "希望在我們下一次見面的時候\n你會回心轉意。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerIntro::
    .string "我是馴龍師{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon1::
    .string "我一直訓練的隊伍是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p如何？\n和我搭檔怎麼樣？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerAccept::
    .string "好極，我一定會做到最好的！\n這就去登記，沒問題吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerReject::
    .string "你不會找到比我再好的\n搭檔了！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperIntro::
    .string "我是養鳥人{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon1::
    .string "我有什麼寶可夢？\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p你不覺得我們能構成一支\n像樣的隊伍嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperAccept::
    .string "太好了，謝謝！\n我馬上去找登記點！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperReject::
    .string "我的寶可夢和我都很強。\n太讓人失望了。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyIntro::
    .string "我是忍者小子{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon1::
    .string "我的寶可夢隊伍由\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}構成！\p讓我們組一支隊伍吧！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyAccept::
    .string "耶！\n我去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyReject::
    .string "你會後悔沒有接受\n我強大的寶可夢！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyIntro::
    .string "你好！\n我是陽傘姐姐{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon1::
    .string "現在守護著我的是我的\n學會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon2Ask::
    .string "學會{STR_VAR_1}\n的{STR_VAR_2}。\p它們很棒吧？\n想和我們合作嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyAccept::
    .string "真是太謝謝你了！\p我去登記點登記一下。\n我們都不要讓彼此失望喔！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyReject::
    .string "我的寶可夢是很強的。\n太失望了呀……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacIntro::
    .string "你好。\n我是{STR_VAR_1}，一個昆蟲狂！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon1::
    .string "我也有寶可夢，沒錯。\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}——\n這就是我擁有的。\p那麼有沒有興趣\n組一個隊呢？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacAccept::
    .string "好極了！\n瞭解！\p我不會用太多時間去登記的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacReject::
    .string "和我找到的寶可夢一起，\n我們不可能輸的……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorIntro::
    .string "喂，這裡呀！\n我是水手{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon1::
    .string "這是讓我快樂和驕傲的寶貝們！\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p當然你不會讓我失望的\n我們會組成一個隊的，對吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorAccept::
    .string "這簡直太出乎我的意料了！\n我現在就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorReject::
    .string "我們本可以暴風雨般\n擊敗敵人的！太糟了！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorIntro::
    .string "嗨，我是{STR_VAR_1}。\n我是寶可夢收藏家。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon1::
    .string "我收集的寶貝是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p很有氣勢，是不是？\n我們應該組一個隊的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorAccept::
    .string "太棒啦！\p好的，那就不要浪費時間了。\n我這就去幫我們登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorReject::
    .string "呃，這真讓人心煩。\n你竟然不賞識我的寶可夢。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMIntro::
    .string "你好，我是{STR_VAR_1}。\n一個寶可夢巡護員。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon1::
    .string "守護我的夥伴是一隻\n學會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p你不認為我們我們能構成\n一支令人印象深刻的隊伍嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMAccept::
    .string "太好了！\n我馬上就去解決登記問題。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMReject::
    .string "下一次，你會選擇我的寶可夢的，\n是吧？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFIntro::
    .string "我的名字是{STR_VAR_1}。\n一個寶可夢巡護員！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon1::
    .string "讓你瞭解一下我的隊伍。我有一隻\n掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p那麼，你想不想\n加入我的小組？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFAccept::
    .string "我們都要做到最好！\n我會很快去登記的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFReject::
    .string "我多希望下一次\n你會選擇我的寶可夢。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyIntro::
    .string "很高興見到你。我是{STR_VAR_1}。\n我自認為我是一個香氛姐姐。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon1::
    .string "我帶著一隻學會{STR_VAR_1}\n的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon2Ask::
    .string "一隻學會{STR_VAR_1}的{STR_VAR_2}\n到處旅行。\p希望你會喜歡它們。\n你想成為我的搭檔嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyAccept::
    .string "我很榮幸你同意了。\n刻不容緩，我這就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyReject::
    .string "沒關係，我們下次再組隊\n那也是非常美好的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacIntro::
    .string "想知道我是誰嗎？\n我是{STR_VAR_1}，一個遺蹟迷！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon1::
    .string "我擁有的寶可夢是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p很迷人，是吧？\n你和我，組個隊如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacAccept::
    .string "合理的決斷！\n我這就去填登記申請表。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacReject::
    .string "嗯……\n我認為我的寶可夢很強的……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMIntro::
    .string "我是精英訓練家{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon1::
    .string "我現在有的寶可夢是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\n酷，是不是？\p你不覺得如果我們組隊\n它們會變得更酷嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMAccept::
    .string "酷！\n看我瞬間就搞定登記項目！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMReject::
    .string "我覺得我們能組成一支\n最強的隊伍的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFIntro::
    .string "我是精英訓練家{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon1::
    .string "我的隊伍裡有\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p聽起來很棒吧？\n我們組成一支隊伍如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFAccept::
    .string "聽起來好極了！\n我最好現在就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFReject::
    .string "我一直在想\n怎樣才能建一支堅韌的隊伍……$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacIntro::
    .string "嘿！\n我是{STR_VAR_1}，怪獸狂！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon1::
    .string "像我這樣的人應該有什麼呢？\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}，\n就是它們！\p無所不能！\n我們組了隊一定會威震八方的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacAccept::
    .string "說得好！\n這就去登記我們兩個！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacReject::
    .string "我的寶可夢是無敵的！\n你可不要後悔！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerIntro::
    .string "你好！\n我是營火專家{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon1::
    .string "你知道我訓練了一支什麼隊伍嗎？\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p你想說什麼？\n想和我組隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerAccept::
    .string "好極了！\n我馬上去登記點。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerReject::
    .string "好吧，那答應我下次一定\n要和我組隊，好嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperIntro::
    .string "我是{STR_VAR_1}，一個露營少年！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon1::
    .string "我有一隻學會{STR_VAR_1}的\n{STR_VAR_2}和一隻$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon2Ask::
    .string "學會{STR_VAR_1}的{STR_VAR_2}。\p你不覺得和我組隊會很有趣嗎？\n我打賭一定會！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperAccept::
    .string "耶！\n我這就去登記了！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperReject::
    .string "下一次吧，好嗎？\n我真的很想成為你的隊友。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerIntro::
    .string "你好！\n我是{STR_VAR_1}，一個野餐女孩！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon1::
    .string "我帶著的寶可夢是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p你有沒有興趣\n和我組一支隊伍呢？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerAccept::
    .string "哇，謝謝！\n我現在就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerReject::
    .string "今後還有機會，我會努力\n加入你的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMIntro::
    .string "我是超能力者{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon1::
    .string "我訓練的兩個夥伴是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p你想和我\n組個隊嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMAccept::
    .string "理所當然！\n我會馬上去登記的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMReject::
    .string "如果我們下次還能見面，\n我依然希望加入你。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFIntro::
    .string "我是{STR_VAR_1}。\n一個超能力者。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon1::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}——\n這就是我的夥伴。\p建一支二人戰鬥組，\n你覺得如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFAccept::
    .string "謝謝。\n接下來的申請就交給我了。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFReject::
    .string "我希望下一次\n我們還有機會。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFIntro::
    .string "我是補習班學生{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon1::
    .string "一隻學會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon2Ask::
    .string "和一隻學會{STR_VAR_1}的\n{STR_VAR_2}就是我的寶可夢搭檔。\p我能成為你的\n戰鬥夥伴嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFAccept::
    .string "哇，謝謝！\n我現在就去登記台！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFReject::
    .string "哎？那麼，\n下一次我能加入你嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFIntro::
    .string "你好！{STR_VAR_1}是我的名字！\n我是一個寶可夢培育家！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon1::
    .string "我有的寶可夢是一隻\n學會{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon2Ask::
    .string "一隻學會{STR_VAR_1}的{STR_VAR_2}。\p聽起來不錯吧？\n接下來，我們組個隊如何？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFAccept::
    .string "太好了！\n請允許我這就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFReject::
    .string "下一次你會答應我的，\n對嗎？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFIntro::
    .string "我是{STR_VAR_1}，我可以很自豪的\n說我是發燒友俱樂部的。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon1::
    .string "我心愛的寶可夢是\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}。\p它們很聰明伶俐吧？\n我們應該組一支隊伍！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFAccept::
    .string "謝謝，親愛的！\n我這就登記去！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFReject::
    .string "我心愛的寶可夢是最棒的，\n我會讓你知道。真惱火！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFIntro::
    .string "嗨，我是比基尼姐姐{STR_VAR_1}。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon1::
    .string "一隻學會{STR_VAR_1}的{STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon2Ask::
    .string "和一隻學會{STR_VAR_1}的\n{STR_VAR_2}是我的旅行夥伴。\p你和我，讓我們組一支隊伍吧。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFAccept::
    .string "那太酷了！\n我這就去登記。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFReject::
    .string "下次見面時，你一定要\n讓我加入你！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMIntro::
    .string "怎麼了？\n我是{STR_VAR_1}，一個鐵人三項選手。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon1::
    .string "我有一對高貴的寶可夢。\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p如果我們組隊，那是多高雅的\n一件事呀，你覺得呢？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMAccept::
    .string "太好了！\n你等我去登記一下，好不好？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMReject::
    .string "那麼下一次見面的時候\n請讓我加入你，好不好？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFIntro::
    .string "我是鐵人三項選手{STR_VAR_1}！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon1::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon2Ask::
    .string "另一隻懂得如何使用{STR_VAR_1}\n的{STR_VAR_2}。這就是我的搭檔。\p你覺得如何？\n我們一定能組成一支很好的\l隊伍，我這麼覺得。$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFAccept::
    .string "我喜歡這個答案！\n我會很快去登記的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFReject::
    .string "下一次你還會給我一個機會的，\n是不是？$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMIntro::
    .string "嘿！你好！\n我是{STR_VAR_1}，一個泳褲小夥子！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon1::
    .string "給你看看我的隊伍吧！\n一隻掌握{STR_VAR_1}的{STR_VAR_2}和$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon2Ask::
    .string "一隻掌握{STR_VAR_1}的{STR_VAR_2}！\p不錯，是不是？\n我很想和你組個隊的！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMAccept::
    .string "太棒了！\n我馬上就去登記！$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMReject::
    .string "如果我們再見面，你會和我組隊的，\n你一定會的，對吧？$"

