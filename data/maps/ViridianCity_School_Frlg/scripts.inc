ViridianCity_School_Frlg_MapScripts::
	.byte 0

ViridianCity_School_EventScript_Lass::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_TryingToMemorizeNotes
	closemessage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Woman::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_ReadBlackboardCarefully
	closemessage
	applymovement LOCALID_SCHOOL_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Notebook::
	lockall
	msgbox ViridianCity_School_Text_NotebookFirstPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookSecondPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookThirdPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookFourthPage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox ViridianCity_School_Text_HeyDontLookAtMyNotes
	releaseall
	end

ViridianCity_School_EventScript_StopReadingNotebook::
	releaseall
	end

ViridianCity_School_EventScript_Blackboard::
	lockall
	msgbox ViridianCity_School_Text_BlackboardListsStatusProblems
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ChooseBlackboardTopic::
	message ViridianCity_School_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 7, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, ViridianCity_School_EventScript_ReadSleep
	case 1, ViridianCity_School_EventScript_ReadPoison
	case 2, ViridianCity_School_EventScript_ReadParalysis
	case 3, ViridianCity_School_EventScript_ReadBurn
	case 4, ViridianCity_School_EventScript_ReadFreeze
	case 5, ViridianCity_School_EventScript_ExitBlackboard
	case 127, ViridianCity_School_EventScript_ExitBlackboard
	end

ViridianCity_School_EventScript_ReadSleep::
	msgbox ViridianCity_School_Text_ExplainSleep
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadBurn::
	msgbox ViridianCity_School_Text_ExplainBurn
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadPoison::
	msgbox ViridianCity_School_Text_ExplainPoison
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadFreeze::
	msgbox ViridianCity_School_Text_ExplainFreeze
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadParalysis::
	msgbox ViridianCity_School_Text_ExplainParalysis
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ExitBlackboard::
	releaseall
	end

ViridianCity_School_Text_TryingToMemorizeNotes::
    .string "嗚！我正盡力記住我所有的筆記。$"

ViridianCity_School_Text_ReadBlackboardCarefully::
    .string "好的！\p"
    .string "一定要仔細讀黑板上\n"
    .string "寫的東西！$"

ViridianCity_School_Text_NotebookFirstPage::
    .string "我們看一下筆記本。\p"
    .string "第一頁……\p"
    .string "精靈球是用來抓寶可夢的。\p"
    .string "你最多能帶6只寶可夢。\p"
    .string "培養和使用寶可夢戰鬥的人\n"
    .string "被稱為訓練家。$"

ViridianCity_School_Text_NotebookSecondPage::
    .string "第二頁……\p"
    .string "一隻健康的寶可夢很難被收服，\n"
    .string "所以首先要把它變弱。\p"
    .string "用毒，燒傷，或者用其他能造成\n"
    .string "異常狀態的技能來削弱它。$"

ViridianCity_School_Text_NotebookThirdPage::
    .string "第三頁……\p"
    .string "寶可夢訓練家喜歡和\n"
    .string "別人進行寶可夢戰鬥。\p"
    .string "對於訓練家很美好的。\p"
    .string "戰鬥在寶可夢道館，\n"
    .string "是每天都會發生的事情。$"

ViridianCity_School_Text_NotebookFourthPage::
    .string "第四頁……\p"
    .string "所有的寶可夢訓練家\n"
    .string "最終的目標很簡單。\p"
    .string "就是戰勝8位寶可夢道館館主。\p"
    .string "然後就有資格去面對……\p"
    .string "寶可夢聯盟的四天王！$"

ViridianCity_School_Text_TurnThePage::
    .string "翻頁嗎？$"

ViridianCity_School_Text_HeyDontLookAtMyNotes::
    .string "女生：喂！\n"
    .string "不要看我的筆記！$"

ViridianCity_School_Text_BlackboardListsStatusProblems::
    .string "黑板上列出了在戰鬥中\n"
    .string "寶可夢狀態的問題。$"

ViridianCity_School_Text_ReadWhichTopic::
    .string "你想讀哪個？$"

ViridianCity_School_Text_ExplainSleep::
    .string "如果寶可夢睡著了，\n"
    .string "那麼它就無法攻擊了。\p"
    .string "甚至戰鬥結束以後\n"
    .string "也不會醒。\p"
    .string "用解眠藥可以叫醒它。$"

ViridianCity_School_Text_ExplainBurn::
    .string "燒傷會減少攻擊力。\n"
    .string "而且會引起HP的損失。\p"
    .string "在戰鬥結束後燒傷會一直持續。\n"
    .string "用灼傷藥可以治燒傷。$"

ViridianCity_School_Text_ExplainPoison::
    .string "寶可夢中毒以後，\n"
    .string "每回合都會損失HP。\p"
    .string "而且戰鬥結束也不會消失。\n"
    .string "可以用解毒藥治療中毒！$"

ViridianCity_School_Text_ExplainFreeze::
    .string "被冰凍的寶可夢無法\n"
    .string "正常行動。\p"
    .string "而且戰鬥結束\n"
    .string "冰凍也會一直持續。\p"
    .string "用解凍藥來治療被冰凍的寶可夢。$"

ViridianCity_School_Text_ExplainParalysis::
    .string "麻痺會減少寶可夢的速度，\n"
    .string "而且可能使寶可夢無法行動。\p"
    .string "麻痺狀態在戰鬥結束後會一直保持。\n"
    .string "要用解麻藥來治療。$"

