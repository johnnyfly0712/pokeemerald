Route114_FossilManiacsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_FossilManiacsHouse_OnTransition
	.byte 0

Route114_FossilManiacsHouse_OnTransition:
	setflag FLAG_LANDMARK_FOSSIL_MANIACS_HOUSE
	end

Route114_FossilManiacsHouse_EventScript_FossilManiacsBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_DIG, Route114_FossilManiacsHouse_EventScript_ReceivedDig
	msgbox Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother, MSGBOX_DEFAULT
	giveitem ITEM_TM_DIG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_DIG
	release
	end

Route114_FossilManiacsHouse_EventScript_ReceivedDig::
	msgbox Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsHouse_EventScript_RockDisplay::
	msgbox Route114_FossilManiacsHouse_Text_RocksFillDisplayCase, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_EventScript_Bookshelf::
	msgbox Route114_FossilManiacsHouse_Text_CrammedWithBooks, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother:
    .string "我哥哥是化石迷……\n他是喜歡化石的好人……\p他也喜歡挖洞……\n這個洞是他自己挖的……\p給你這個，你也可以挖洞\n就像我哥哥一樣……$"

Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance:
    .string "如果讓你的寶可夢在山洞裡挖洞\n你就會回到洞的入口……$"

Route114_FossilManiacsHouse_Text_RocksFillDisplayCase:
    .string "不同形狀的石頭\n在這裡展示……$"

Route114_FossilManiacsHouse_Text_CrammedWithBooks:
    .string "地層的組成……\n雨後大陸的形狀……石頭，\l土壤，還有岩石是怎樣的……\p這些全塞滿了書。$"

