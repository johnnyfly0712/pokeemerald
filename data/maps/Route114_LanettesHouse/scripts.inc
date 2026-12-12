Route114_LanettesHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_LanettesHouse_OnTransition
	.byte 0

Route114_LanettesHouse_OnTransition:
	setflag FLAG_LANDMARK_LANETTES_HOUSE
	end

Route114_LanettesHouse_EventScript_Lanette::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DOLL_LANETTE, Route114_LanettesHouse_EventScript_OfferAdvice
	setflag FLAG_SYS_PC_LANETTE
	msgbox Route114_LanettesHouse_Text_EverythingClutteredKeepThis, MSGBOX_DEFAULT
	givedecoration DECOR_LOTAD_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_RECEIVED_DOLL_LANETTE
	release
	end

Route114_LanettesHouse_EventScript_OfferAdvice::
	msgbox Route114_LanettesHouse_Text_OrganizeYourBoxes, MSGBOX_DEFAULT
	release
	end

Route114_LanettesHouse_EventScript_Notebook::
	lockall
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage2
	msgbox Route114_LanettesHouse_Text_ClosedTheNotebook, MSGBOX_DEFAULT
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage2::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage3
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage3::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage3, MSGBOX_DEFAULT
	return

Route114_LanettesHouse_EventScript_PC::
	msgbox Route114_LanettesHouse_Text_EmailFromBill, MSGBOX_SIGN
	end

Route114_LanettesHouse_Text_EverythingClutteredKeepThis:
    .string "真由美：哦！{PLAYER}{KUN}！\p對不起這裡太亂了……\n當我全神貫注於研究時\l東西就會這樣了……\p這很難為情……請幫我保守秘密\n作為交換給你這個。$"

Route114_LanettesHouse_Text_OrganizeYourBoxes:
    .string "關於寶可夢寄放系統\n給你一些建議吧\p你只需要整理下盒子\n就可以分辨出寶可夢存在哪。$"

Route114_LanettesHouse_Text_ResearchNotesPage1:
    .string "真由美的研究註釋。\n關於盒子的信息。\p每個盒子可以保管30只寶可夢。\p每個訓練家可以在電腦\n系統裡保管420只寶可夢。\p繼續閱讀嗎？$"

Route114_LanettesHouse_Text_ResearchNotesPage2:
    .string "標記系統是為了用來\n使寶可夢更容易被管理。\p每個盒子的壁紙和名字\n都是用來使被保管的\l寶可夢更開心。\p繼續閱讀嗎？$"

Route114_LanettesHouse_Text_ResearchNotesPage3:
    .string "當存放寶可夢時，它會被送往\n你最後所使用的盒子裡。\p如果那個盒子滿了的話\n寶可夢就會被送到下一個盒子。\p也就是說，檢查盒子後\n系統會自動選擇存放\l寶可夢的盒子。$"

Route114_LanettesHouse_Text_ClosedTheNotebook:
    .string "{PLAYER}合上了筆記本。$"

Route114_LanettesHouse_Text_EmailFromBill:
    .string "通過電腦收到了\n某人發來的信件。\p“…… …… …… ……\p“你的寄放系統比我的\n更加方便。\p“而且它也有許多容易掌握的因素\n使得更有用有趣。\p“在它的發展中我起到了作用\n我感到很驕傲。\p“希望你會繼續做出\n寄放系統方面的研究。\p“來自正輝\n…… …… …… ……”$"

