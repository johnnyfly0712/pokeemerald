Route111_WinstrateFamilysHouse_MapScripts::
	.byte 0

Route111_WinstrateFamilysHouse_EventScript_Victor::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICTOR
	msgbox Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Victoria::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICTORIA
	goto_if_set FLAG_RECEIVED_MACHO_BRACE, Route111_WinstrateFamilysHouse_EventScript_ReceivedMachoBrace
	msgbox Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace, MSGBOX_DEFAULT
	giveitem ITEM_MACHO_BRACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MACHO_BRACE
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_ReceivedMachoBrace::
	msgbox Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Vivi::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VIVI
	msgbox Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Vicky::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICKY
	goto_if_set FLAG_TEMP_4, Route111_WinstrateFamilysHouse_EventScript_AlreadySpokenTo
	msgbox Route111_WinstrateFamilysHouse_Text_GrandsonStrong, MSGBOX_DEFAULT
	setflag FLAG_TEMP_4
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_AlreadySpokenTo::
	msgbox Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_0x8008, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou:
    .string "你是我所見過的訓練家中\n指揮寶可夢最純熟的。\p但是，我要告訴你——我的兒子\n比你還要厲害。\p他甚至成為了寶可夢聯盟\n挑戰者，你知道嗎。$"

Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace:
    .string "我們使用強制鍛鍊器\n有效提高寶可夢\l的力量。\p你戰勝了我們所有人，\n我不知道你是否需要這個\l請收下我們給你的強制鍛鍊器。$"

Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles:
    .string "當進行寶可夢對戰時，\n我們變得很激情。$"

Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers:
    .string "媽媽比爸爸厲害。\p我比媽媽厲害。\p奶奶比我厲害！\p但是我的哥哥\n比奶奶還要厲害喲。$"

Route111_WinstrateFamilysHouse_Text_GrandsonStrong:
    .string "顯然你很厲害。\p但是如果你和我的孫子對戰\n你一定會輸到哭泣的。\p他比我們所知道的訓練家\n都要厲害。\p他現在一定在挑戰\n聯盟冠軍吧。\p你會認識我的孫子的，\n他應該已經是冠軍了！$"

Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort:
    .string "我的孫子現在一定\n在挑戰聯盟冠軍。\p你會認識我的孫子的，\n他應該已經是冠軍了！$"

