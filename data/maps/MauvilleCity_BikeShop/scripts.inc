MauvilleCity_BikeShop_MapScripts::
	.byte 0

MauvilleCity_BikeShop_EventScript_Rydel::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, MauvilleCity_BikeShop_EventScript_AskSwitchBikes
	goto_if_set FLAG_DECLINED_BIKE, MauvilleCity_BikeShop_EventScript_SkipGreeting
	msgbox MauvilleCity_BikeShop_Text_RydelGreeting, MSGBOX_DEFAULT
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_SkipGreeting::
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_ChooseBike::
	message MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne
	waitmessage
	multichoice 21, 8, MULTI_BIKE, TRUE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_GetMachBike
	case 1, MauvilleCity_BikeShop_EventScript_GetAcroBike
	end

MauvilleCity_BikeShop_EventScript_NotFar::
	setflag FLAG_DECLINED_BIKE
	msgbox MauvilleCity_BikeShop_Text_GuessYouDontNeedBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_YesFar::
	setflag FLAG_RECEIVED_BIKE
	goto MauvilleCity_BikeShop_EventScript_ChooseBike
	end

MauvilleCity_BikeShop_EventScript_GetMachBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseMachBike, MSGBOX_DEFAULT
	giveitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_GetAcroBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseAcroBike, MSGBOX_DEFAULT
	giveitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes, MSGBOX_DEFAULT
	special SwapRegisteredBike
	release
	end

MauvilleCity_BikeShop_EventScript_AskSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_WantToSwitchBikes, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_SwitchBikes
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_KeepBike
	end

@ If the player does not have a bike on them Rydel assumes its stored in the PC
MauvilleCity_BikeShop_EventScript_SwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_IllSwitchBikes, MSGBOX_DEFAULT
	checkitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchAcroForMach
	checkitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchMachForAcro
	msgbox MauvilleCity_BikeShop_Text_OhYourBikeIsInPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_KeepBike::
	msgbox MauvilleCity_BikeShop_Text_HappyYouLikeIt, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_SwitchAcroForMach::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedAcroForMach, MSGBOX_DEFAULT
	removeitem ITEM_ACRO_BIKE
	giveitem ITEM_MACH_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_SwitchMachForAcro::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedMachForAcro, MSGBOX_DEFAULT
	removeitem ITEM_MACH_BIKE
	giveitem ITEM_ACRO_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_Assistant::
	msgbox MauvilleCity_BikeShop_Text_HandbooksAreInBack, MSGBOX_NPC
	end

MauvilleCity_BikeShop_EventScript_MachBikeHandbook::
	message MauvilleCity_BikeShop_Text_MachHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage::
	multichoice 0, 0, MULTI_MACH_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_HowToRide
	case 1, MauvilleCity_BikeShop_EventScript_HowToTurn
	case 2, MauvilleCity_BikeShop_EventScript_SandySlopes
	case 3, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	end

MauvilleCity_BikeShop_EventScript_HowToRide::
	message MauvilleCity_BikeShop_Text_HowToRideMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_HowToTurn::
	message MauvilleCity_BikeShop_Text_HowToTurnMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_SandySlopes::
	message MauvilleCity_BikeShop_Text_SandySlopes
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitMachHandbook::
	release
	end

MauvilleCity_BikeShop_EventScript_AcroBikeHandbook::
	message MauvilleCity_BikeShop_Text_AcroHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage::
	multichoice 0, 0, MULTI_ACRO_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_Wheelies
	case 1, MauvilleCity_BikeShop_EventScript_BunnyHops
	case 2, MauvilleCity_BikeShop_EventScript_Jumps
	case 3, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	end

MauvilleCity_BikeShop_EventScript_Wheelies::
	message MauvilleCity_BikeShop_Text_Wheelies
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_BunnyHops::
	message MauvilleCity_BikeShop_Text_BunnyHops
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_Jumps::
	message MauvilleCity_BikeShop_Text_Jumps
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitAcroHandbook::
	release
	end

MauvilleCity_BikeShop_Text_RydelGreeting:
    .string "哎呀哎呀，看看是誰來了？\n一位充滿活力的客人！\p我？你可以叫我風野，\n我是這家車店的店主。$"

MauvilleCity_BikeShop_Text_DidYouComeFromFarAway:
    .string "風野：你的跑步鞋……\n看上去已經很髒了。\p你是從很遠的地方來的嗎？$"

MauvilleCity_BikeShop_Text_GuessYouDontNeedBike:
    .string "風野：是嗎？\p那麼我想你\n不需要我的自行車。$"

MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne:
    .string "風野：唔，唔…… ……\p你說你從未白鎮\n一路來到這裡？\p天啊！\n那麼遠的地方！\p如果你騎著我的自行車，\n你可以在感受輕風拂面的同時\l輕輕鬆鬆地到任何地方去！\p我跟你說！\n我給你輛自行車！\p啊，等等！\p忘了告訴你，\n我這兒有兩種自行車！\p分別是音速自行車\n和越野自行車！\p音速自行車是為\n追風的單車一族而設計，\p而越野自行車則是給\n喜愛車技的人所準備！\p我是好心人，\n所以讓你隨便挑一種！\p你想要哪樣？$"

MauvilleCity_BikeShop_Text_ChoseMachBike:
    .string "{PLAYER}選擇了音速自行車。$"

MauvilleCity_BikeShop_Text_ChoseAcroBike:
    .string "{PLAYER}選擇了越野自行車。$"

MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes:
    .string "風野：如果你想換一輛自行車，\n再回來找我！$"

MauvilleCity_BikeShop_Text_WantToSwitchBikes:
    .string "風野：哦？\n你想換一輛車嗎？$"

MauvilleCity_BikeShop_Text_IllSwitchBikes:
    .string "風野：好，沒問題！\n我給你換一輛車！$"

MauvilleCity_BikeShop_Text_ExchangedMachForAcro:
    .string "{PLAYER}把音速自行車\n換成了越野自行車。$"

MauvilleCity_BikeShop_Text_ExchangedAcroForMach:
    .string "{PLAYER}把越野自行車\n換成了音速自行車。$"

MauvilleCity_BikeShop_Text_HappyYouLikeIt:
    .string "風野：好，好！\n我很高興你能喜歡它！$"

MauvilleCity_BikeShop_Text_OhYourBikeIsInPC:
    .string "哎？我\n給你的自行車呢？\p啊，明白了，你把它存到電腦裡面了。\p把它從電腦裡拿出來吧，\n我很樂意為你換一輛！\p願你在旅行中\n體會到追風的快樂！$"

MauvilleCity_BikeShop_Text_HandbooksAreInBack:
    .string "我在這兒工作的時候\n學到了很多關於自行車的知識。\p如果你想知道怎麼騎車，\n那邊有幾本說明書。$"

MauvilleCity_BikeShop_Text_MachHandbookWhichPage:
    .string "是音速自行車的說明書。\p想讀哪一頁？$"

MauvilleCity_BikeShop_Text_HowToRideMachBike:
    .string "按方向鍵可以\n使自行車向相應的方向移動。\p持續移動的話車會加速。\p若要停止，則鬆開方向鍵，\n自行車會慢慢減速停下。\p還要翻到其他頁嗎？$"

MauvilleCity_BikeShop_Text_HowToTurnMachBike:
    .string "音速自行車速度很快，\n但並不容易停下，\p轉彎的時候\n也有些麻煩，\p需要提前鬆開\n方向鍵減速。\p還要翻到其他頁嗎？$"

MauvilleCity_BikeShop_Text_SandySlopes:
    .string "豐緣地區中某些地方\n有小沙坡，\p普通方法很難爬上\n這些鬆散細碎的斜坡，\p但如果騎著音速自行車\n就能衝上沙坡。\p還要翻到其他頁嗎？$"

MauvilleCity_BikeShop_Text_AcroHandbookWhichPage:
    .string "是越野自行車的說明書。\p想讀哪一頁？$"

MauvilleCity_BikeShop_Text_Wheelies:
    .string "騎車時按住B鍵\n可以抬起前輪，\p此時按方向鍵\n能夠抬著前輪移動。\p這叫做後輪特技。\p還要翻到其他頁嗎？$"

MauvilleCity_BikeShop_Text_BunnyHops:
    .string "一直按住B鍵，\n自行車會原地跳躍。\p這叫做彈跳。\p彈跳時也可以繼續騎車。\p還要翻到其他頁嗎？$"

MauvilleCity_BikeShop_Text_Jumps:
    .string "同時按下方向鍵和\nB鍵進行側跳。\p按方向鍵\n決定向哪一邊側跳。\p跳起時按反方向可以\n使自行車調頭。\p還要翻到其他頁嗎？$"

