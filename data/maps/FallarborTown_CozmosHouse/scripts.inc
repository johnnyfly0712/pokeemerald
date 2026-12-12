FallarborTown_CozmosHouse_MapScripts::
	.byte 0

FallarborTown_CozmosHouse_EventScript_ProfCozmo::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_RETURN, FallarborTown_CozmosHouse_EventScript_GaveMeteorite
	checkitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, TRUE, FallarborTown_CozmosHouse_EventScript_PlayerHasMeteorite
	msgbox FallarborTown_CozmosHouse_Text_MeteoriteWillNeverBeMineNow, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_PlayerHasMeteorite::
	call_if_unset FLAG_TEMP_2, FallarborTown_CozmosHouse_EventScript_NoticeMeteorite
	call_if_set FLAG_TEMP_2, FallarborTown_CozmosHouse_EventScript_AskForMeteorite
	goto_if_eq VAR_RESULT, NO, FallarborTown_CozmosHouse_EventScript_DeclineGiveMeteorite
	msgbox FallarborTown_CozmosHouse_Text_PleaseUseThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_RETURN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_0x8004, ITEM_METEORITE
	call Common_EventScript_PlayerHandedOverTheItem
	setflag FLAG_RECEIVED_TM_RETURN
	msgbox FallarborTown_CozmosHouse_Text_ReallyGoingToHelpMyResearch, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_NoticeMeteorite::
	msgbox FallarborTown_CozmosHouse_Text_MeteoriteWillNeverBeMineNow, MSGBOX_DEFAULT
	msgbox FallarborTown_CozmosHouse_Text_IsThatMeteoriteMayIHaveIt, MSGBOX_YESNO
	return

FallarborTown_CozmosHouse_EventScript_AskForMeteorite::
	msgbox FallarborTown_CozmosHouse_Text_MayIHaveMeteorite, MSGBOX_YESNO
	return

FallarborTown_CozmosHouse_EventScript_DeclineGiveMeteorite::
	setflag FLAG_TEMP_2
	msgbox FallarborTown_CozmosHouse_Text_CrushedWithDisappointment, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_GaveMeteorite::
	msgbox FallarborTown_CozmosHouse_Text_ReallyGoingToHelpMyResearch, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_CozmosWife::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_RETURN, FallarborTown_CozmosHouse_EventScript_CozmoIsHappy
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_CozmosHouse_EventScript_CozmoIsSad
	msgbox FallarborTown_CozmosHouse_Text_CozmoWentToMeteorFalls, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_CozmoIsSad::
	msgbox FallarborTown_CozmosHouse_Text_FeelSorryForCozmo, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_CozmoIsHappy::
	msgbox FallarborTown_CozmosHouse_Text_CozmoIsSoHappy, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_Text_MeteoriteWillNeverBeMineNow:
    .string "索藍斯博士：唉……\n真後悔被熔岩隊\l騙著說出了隕石的下落……\p流星瀑布的隕石……\n再也不會屬於我了……$"

FallarborTown_CozmosHouse_Text_IsThatMeteoriteMayIHaveIt:
    .string "啊！\n咦？\p那個東西……\p難道是？\p那是熔岩隊從流星瀑布\n搶走的隕石嗎？\p拜託給我好嗎？\p我不會白要的，\n用這個招式學習器跟你換好嗎？$"

FallarborTown_CozmosHouse_Text_PleaseUseThisTM:
    .string "索藍斯博士：這個招式學習器\n表示我的謝意。\l請好好使用吧！$"

FallarborTown_CozmosHouse_Text_ReallyGoingToHelpMyResearch:
    .string "索藍斯博士：啊，簡直不敢相信，\n真是太棒了！\p這對我的研究會有巨大幫助的！$"

FallarborTown_CozmosHouse_Text_CrushedWithDisappointment:
    .string "索藍斯博士：哎，可是……\n太讓人絕望了……$"

FallarborTown_CozmosHouse_Text_MayIHaveMeteorite:
    .string "索藍斯博士：拜託了！\n把那個隕石給我好嗎？\p我不會白要的，\n用這個招式學習器跟你換好嗎？$"

FallarborTown_CozmosHouse_Text_CozmoWentToMeteorFalls:
    .string "索藍斯博士和一些熔岩隊的人\n去了114號道路上的\l流星瀑布。$"

FallarborTown_CozmosHouse_Text_FeelSorryForCozmo:
    .string "可憐的索藍斯博士……\n他一回來就很沮喪……真為他難過。$"

FallarborTown_CozmosHouse_Text_CozmoIsSoHappy:
    .string "看看索藍斯博士……\n他完全高興起來了！那樣子真可愛。$"

