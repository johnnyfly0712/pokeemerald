SSAnne_CaptainsOffice_Frlg_MapScripts::
	.byte 0

SSAnne_CaptainsOffice_EventScript_Captain::
	lock
	goto_if_set FLAG_GOT_HM01, SSAnne_CaptainsOffice_EventScript_AlreadyGotCut
	msgbox SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick
	textcolor NPC_TEXT_COLOR_NEUTRAL
	message SSAnne_CaptainsOffice_Text_RubbedCaptainsBack
	waitmessage
	playfanfare MUS_HEAL
	waitfanfare
	call EventScript_RestorePrevTextColor
	delay 50
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut
	giveitem_msg SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain, ITEM_HM01, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox SSAnne_CaptainsOffice_Text_ExplainCut
	setflag FLAG_GOT_HM01
	setvar VAR_MAP_SCENE_VERMILION_CITY, 1
	release
	end

@ Unused
SSAnne_CaptainsOffice_EventScript_NoRoomForCut::
	msgbox SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis
	closemessage
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SSAnne_CaptainsOffice_EventScript_AlreadyGotCut::
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon
	release
	end

SSAnne_CaptainsOffice_EventScript_TrashCan::
	msgbox SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked, MSGBOX_SIGN
	end

SSAnne_CaptainsOffice_EventScript_Book::
	msgbox SSAnne_CaptainsOffice_Text_HowToConquerSeasickness, MSGBOX_SIGN
	end

SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick::
    .string "船長 嘔……\n"
    .string "我很不舒服……\l"
    .string "嘔！好暈啊……$"

SSAnne_CaptainsOffice_Text_RubbedCaptainsBack::
    .string "{PLAYER}揉了揉船長的背！\p"
    .string "揉揉……\n"
    .string "揉揉……$"

SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut::
    .string "船長：唔！謝謝你！\n"
    .string "我現在好多了。\p"
    .string "你想看我的秘傳技居合斬嗎？\p"
    .string "如果我不是那麼虛弱的話倒是可以讓你\n"
    .string "見識下我獨步天下的居合斬技術……\p"
    .string "我想起來了！給你這個！\n"
    .string "這個秘傳學習機！\p"
    .string "把居合斬教給你的寶可夢，\n"
    .string "你就能讓它隨時表演居合斬給你看了！$"

SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain::
    .string "{PLAYER}從船長那裡\n"
    .string "獲得了HM01！$"

SSAnne_CaptainsOffice_Text_ExplainCut::
    .string "使用居合斬，你就能砍掉小樹。\p"
    .string "可以找枯葉市周圍的樹試試哦！$"

SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon::
    .string "船長 ……唔！\p"
    .string "我現在好了，\n"
    .string "我想時間也差不多到了。\p"
    .string "聖特安努號馬上就要啟航了！\p"
    .string "下次回枯葉市時我們再見！$"

SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis::
    .string "哦，不！\n"
    .string "你已經沒有多餘的空間了！$"

SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked::
    .string "真噁心！\n"
    .string "早知就不應該看！$"

SSAnne_CaptainsOffice_Text_HowToConquerSeasickness::
    .string "怎麼樣才能克服暈船……\n"
    .string "船長正在閱讀中！$"

