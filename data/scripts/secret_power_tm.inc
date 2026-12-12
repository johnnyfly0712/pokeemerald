Route111_Text_MakingRoomUseTMToMakeYourOwn:
	.string "哎？你問我在幹什麼？\p"
	.string "我正想用寶可夢的招式在這裡\n"
	.string "造一個只屬於自己的房間！\p"
	.string "對了！這個招式學習器送你！\n"
	.string "你也試試看怎麼樣？$"

Route111_Text_ExplainSecretPower:
	.string "找一棵掛滿藤蔓的大樹，\n"
	.string "對著樹幹使用秘密之力——\l"
	.string "藤蔓落下來，就能爬上樹幹了！\p"
	.string "你會發現超大的空間，\n"
	.string "可以隨意佈置喜歡的東西。\l"
	.string "那就是獨屬於你的秘密房間……\l"
	.string "我們叫它——“秘密基地”！\l"
	.string "你也應該弄一個試試！\p"
	.string "還有還有，能製造秘密基地的\n"
	.string "地方可不僅僅只有樹上哦！\p"
	.string "試試對巖壁上凹陷的裂縫\n"
	.string "也使用秘密之力吧！\p"
	.string "我還要去找其他好地方呢，\n"
	.string "先走啦！拜拜！$"

Route111_Text_DontWantThis:
	.string "啊？你不想要嗎？\n"
	.string "改變主意了隨時找我呀！$"

Route111_Text_DontHaveAnyRoom:
	.string "啊，你的包包好像滿了！\p"
	.string "我先幫你拿著，等下次包包\n"
	.string "空出來了，再過來拿吧！$"

Route111_EventScript_SecretPowerMan::
	lock
	faceplayer
	msgbox Route111_Text_MakingRoomUseTMToMakeYourOwn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route111_EventScript_GiveSecretPower
	msgbox Route111_Text_DontWantThis, MSGBOX_DEFAULT
	release
	end

Route111_EventScript_GiveSecretPower::
	giveitem ITEM_TM_SECRET_POWER
	goto_if_eq VAR_RESULT, FALSE, Route111_EventScript_NoRoomForSecretPower
	msgbox Route111_Text_ExplainSecretPower, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_RECEIVED_SECRET_POWER
	clearflag FLAG_HIDE_SLATEPORT_CITY_TM_SALESMAN
	call_if_eq VAR_FACING, DIR_WEST, Route111_EventScript_SecretPowerManExit
	call_if_eq VAR_FACING, DIR_EAST, Route111_EventScript_SecretPowerManExit
	call_if_eq VAR_FACING, DIR_NORTH, Route111_EventScript_SecretPowerManExitNorth
	removeobject VAR_LAST_TALKED
	release
	end

Route111_EventScript_SecretPowerManExit::
	applymovement VAR_LAST_TALKED, Route111_Movement_SecretPowerManExit
	waitmovement 0
	return

Route111_EventScript_SecretPowerManExitNorth::
	applymovement VAR_LAST_TALKED, Route111_Movement_SecretPowerManExitNorth
	waitmovement 0
	return

Route111_EventScript_NoRoomForSecretPower::
	msgbox Route111_Text_DontHaveAnyRoom, MSGBOX_DEFAULT
	release
	end

Route111_Movement_SecretPowerManExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

Route111_Movement_SecretPowerManExitNorth:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end
