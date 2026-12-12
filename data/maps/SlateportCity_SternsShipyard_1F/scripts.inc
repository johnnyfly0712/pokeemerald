SlateportCity_SternsShipyard_1F_MapScripts::
	.byte 0

SlateportCity_SternsShipyard_1F_EventScript_Dock::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_SternsShipyard_1F_EventScript_FerryReady
	goto_if_set FLAG_BADGE07_GET, SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_GoFindStern
	msgbox SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails, MSGBOX_DEFAULT
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_DOCK_REJECTED_DEVON_GOODS
	setflag FLAG_HIDE_SLATEPORT_CITY_TEAM_AQUA
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_FerryReady::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_FerryIsReady, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_GoFindStern::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist1::
	msgbox SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist2::
	msgbox SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Briney::
	msgbox SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails:
    .string "唔……如果這個放這裡，\n那個放那裡……\p那麼這個東西放哪裡？\n那個裝置又該怎麼辦？\p啊啊啊！\n完全理不清頭緒！$"

SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern:
    .string "嗯？\n你好，我是津賀。\p楠木館長僱我來\n設計一艘渡輪。\p啊！那個……\n那是得文的物品嗎？\p但是，呃……\n這樣不行……\p楠木館長出去了，\n他說有些事要處理。\p可以請你幫忙找找楠木館長，\n把包裹交給他嗎？$"

SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern:
    .string "津賀：楠木館長\n去哪兒了呢？\p可以請你幫忙找找楠木館長，\n把包裹交給他嗎？$"

SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran:
    .string "津賀：造船是一門藝術。\p很多東西並不是\n只靠計算就能夠知道的。\p真希望能向哪位熟悉大海的\n資深老水手請教一下……$"

SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs:
    .string "津賀：嗨！哈奇老人\n也來幫我們的忙了。\p多虧了這位資深老水手，\n渡輪的組裝正在順利進行中。$"

SlateportCity_SternsShipyard_1F_Text_FerryIsReady:
    .string "津賀：渡輪終於造好了！\p這嶄新的破浪號是\n工業技術的奇蹟！\p但我覺得我們\n甚至還能做得更好。\p要知道，技術的進步\n永無止境。$"

SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock:
    .string "哈奇：啊，{PLAYER}{KUN}！\n好久不見！\p自從我遇見了你，\n我這個老水手又煥發青春啦！\p所以我決定來\n幫津賀造渡輪。\p畢竟你看，\n渡輪上可以載很多人呢。\p那個津賀\n也真不簡單。\p有他的技術和我的經驗，\n我敢肯定我們一定\l能造出一了不起的船！$"

SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing:
    .string "季節，天氣，\n月亮在天空中的位置……\p這些，還有其他很多東西\n都會對大海產生影響。\p是的！\n大海就好像生物一樣！$"

SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily:
    .string "我很容易暈船，\n所以我只能到這兒來幫忙。$"

