Route109_SeashoreHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route109_SeashoreHouse_OnTransition
	.byte 0

Route109_SeashoreHouse_OnTransition:
	setflag FLAG_LANDMARK_SEASHORE_HOUSE
	end

Route109_SeashoreHouse_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_6_SODA_POP, Route109_SeashoreHouse_EventScript_AlreadyReceivedSodaPop
	goto_if_set FLAG_DEFEATED_SEASHORE_HOUSE, Route109_SeashoreHouse_EventScript_DefeatedTrainers
	goto_if_set FLAG_TEMP_2, Route109_SeashoreHouse_EventScript_AlreadyGaveIntroduction
	msgbox Route109_SeashoreHouse_Text_SeashoreHouseIntro, MSGBOX_DEFAULT
	setflag FLAG_TEMP_2
	release
	end

Route109_SeashoreHouse_EventScript_AlreadyGaveIntroduction::
	msgbox Route109_SeashoreHouse_Text_ShowMeSomeHotMatches, MSGBOX_DEFAULT
	release
	end

Route109_SeashoreHouse_EventScript_DefeatedTrainers::
	msgbox Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles, MSGBOX_DEFAULT
	giveitem ITEM_SODA_POP, 6
	goto_if_eq VAR_RESULT, FALSE, Route109_SeashoreHouse_EventScript_BagFull
	setflag FLAG_RECEIVED_6_SODA_POP
	release
	end

Route109_SeashoreHouse_EventScript_BagFull::
	msgbox Route109_SeashoreHouse_Text_BagFull, MSGBOX_DEFAULT
	release
	end

Route109_SeashoreHouse_EventScript_AlreadyReceivedSodaPop::
	showmoneybox 0, 0
	msgbox Route109_SeashoreHouse_Text_WantToBuySodaPop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route109_SeashoreHouse_EventScript_BuySodaPop
	msgbox Route109_SeashoreHouse_Text_ThatsTooBad, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route109_SeashoreHouse_EventScript_BuySodaPop::
	checkmoney 300
	goto_if_eq VAR_RESULT, FALSE, Route109_SeashoreHouse_EventScript_NotEnoughMoney
	checkitemspace ITEM_SODA_POP
	goto_if_eq VAR_RESULT, FALSE, Route109_SeashoreHouse_EventScript_NotEnoughSpace
	msgbox Route109_SeashoreHouse_Text_HereYouGo, MSGBOX_DEFAULT
	removemoney 300
	updatemoneybox
.if OW_SHOW_ITEM_DESCRIPTIONS != OW_ITEM_DESCRIPTIONS_OFF
	hidemoneybox
	giveitem ITEM_SODA_POP
.else
	giveitem ITEM_SODA_POP
	hidemoneybox
.endif
	release
	end

Route109_SeashoreHouse_EventScript_NotEnoughMoney::
	msgbox Route109_SeashoreHouse_Text_NotEnoughMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route109_SeashoreHouse_EventScript_NotEnoughSpace::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route109_SeashoreHouse_EventScript_Dwayne::
	trainerbattle_single TRAINER_DWAYNE, Route109_SeashoreHouse_Text_DwayneIntro, Route109_SeashoreHouse_Text_DwayneDefeated, Route109_SeashoreHouse_EventScript_CheckTrainersCompletion
	msgbox Route109_SeashoreHouse_Text_DwaynePostBattle, MSGBOX_AUTOCLOSE
	end

Route109_SeashoreHouse_EventScript_Johanna::
	trainerbattle_single TRAINER_JOHANNA, Route109_SeashoreHouse_Text_JohannaIntro, Route109_SeashoreHouse_Text_JohannaDefeated, Route109_SeashoreHouse_EventScript_CheckTrainersCompletion
	msgbox Route109_SeashoreHouse_Text_JohannaPostBattle, MSGBOX_AUTOCLOSE
	end

Route109_SeashoreHouse_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON, Route109_SeashoreHouse_Text_SimonIntro, Route109_SeashoreHouse_Text_SimonDefeated, Route109_SeashoreHouse_EventScript_CheckTrainersCompletion
	msgbox Route109_SeashoreHouse_Text_SimonPostBattle, MSGBOX_AUTOCLOSE
	end

Route109_SeashoreHouse_EventScript_CheckTrainersCompletion::
	goto_if_not_defeated TRAINER_DWAYNE, Route109_SeashoreHouse_EventScript_TrainersNotCompleted
	goto_if_not_defeated TRAINER_JOHANNA, Route109_SeashoreHouse_EventScript_TrainersNotCompleted
	goto_if_not_defeated TRAINER_SIMON, Route109_SeashoreHouse_EventScript_TrainersNotCompleted
	setflag FLAG_DEFEATED_SEASHORE_HOUSE
	release
	end

Route109_SeashoreHouse_EventScript_TrainersNotCompleted::
	release
	end

Route109_SeashoreHouse_Text_SeashoreHouseIntro:
    .string "我是大海之家的老闆，\n你可以叫我大海先生！\p我最為喜歡的事情\n是觀看激烈的寶可夢對戰。\p給我看看你的激情吧！\p如果你能打敗這裡的所有訓練家，\n我這裡有獎勵送給你。$"

Route109_SeashoreHouse_Text_ShowMeSomeHotMatches:
    .string "讓我看看激烈的對戰吧！\p我開這大海之家的\n目的就在於此！$"

Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles:
    .string "火熱的對戰把人\n都要燒焦了！\l我已經無法描述我的興奮了！\p這些送給你，當作是我\n對你的熱情的謝禮，\p總共6瓶勁爽汽水！$"

Route109_SeashoreHouse_Text_BagFull:
    .string "哎，但是你的包包已經滿了，\n我會暫時替你保管的。$"

Route109_SeashoreHouse_Text_WantToBuySodaPop:
    .string "想買勁爽汽水嗎？\n寶可夢都很喜歡它！\p只賣¥300一瓶！\n來買吧！$"

Route109_SeashoreHouse_Text_HereYouGo:
    .string "給！$"

Route109_SeashoreHouse_Text_NotEnoughMoney:
    .string "錢不夠。$"

Route109_SeashoreHouse_Text_ThatsTooBad:
    .string "不買嗎？\n真遺憾。$"

Route109_SeashoreHouse_Text_DwayneIntro:
    .string "夥計，知道嗎，在大海之家的\n訓練家之中，沒有人比我\l更充滿激情了！$"

Route109_SeashoreHouse_Text_DwayneDefeated:
    .string "火熱的對戰！\n我心服口服了，夥計！$"

Route109_SeashoreHouse_Text_DwaynePostBattle:
    .string "在凱那市就是要享受\n火熱的對戰和冰爽的勁爽汽水！$"

Route109_SeashoreHouse_Text_JohannaIntro:
    .string "無聊的對戰不值得為之付出努力。\p只有火一般的對戰才能使\n訓練家和寶可夢成長起來！$"

Route109_SeashoreHouse_Text_JohannaDefeated:
    .string "好熱！$"

Route109_SeashoreHouse_Text_JohannaPostBattle:
    .string "呼，我渴了。\n去喝點勁爽汽水吧。$"

Route109_SeashoreHouse_Text_SimonIntro:
    .string "讓你見識一下我的\n寶可夢的厲害。不要哭鼻子！$"

Route109_SeashoreHouse_Text_SimonDefeated:
    .string "……輸了，但我不會哭的……$"

Route109_SeashoreHouse_Text_SimonPostBattle:
    .string "如果我的寶可夢會那樣\n揹著我過海的招式，\l我就可以擺脫這個泳圈了。$"

