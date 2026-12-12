CeruleanCity_BikeShop_Frlg_MapScripts::
	.byte 0

CeruleanCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BICYCLE, CeruleanCity_BikeShop_EventScript_AlreadyGotBicycle
	goto_if_set FLAG_GOT_BIKE_VOUCHER, CeruleanCity_BikeShop_EventScript_ExchangeBikeVoucher
	showmoneybox 0, 0
	message CeruleanCity_BikeShop_Text_WelcomeToBikeShop
	waitmessage
	multichoice 11, 0, MULTI_BIKE_SHOP, FALSE
	hidemoneybox
	showmoneybox 0, 0
	switch VAR_RESULT
	case 0, CeruleanCity_BikeShop_EventScript_TryPurchaseBicycle
	case 1, CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	case 127, CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	end

@ The Bicycle price / players money is never actually checked
CeruleanCity_BikeShop_EventScript_TryPurchaseBicycle::
	msgbox CeruleanCity_BikeShop_Text_SorryYouCantAffordIt
	goto CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	end

CeruleanCity_BikeShop_EventScript_ClerkGoodbye::
	msgbox CeruleanCity_BikeShop_Text_ThankYouComeAgain
	hidemoneybox
	release
	end

CeruleanCity_BikeShop_EventScript_ExchangeBikeVoucher::
	msgbox CeruleanCity_BikeShop_Text_OhBikeVoucherHereYouGo
	msgreceiveditem CeruleanCity_BikeShop_Text_ExchangedVoucherForBicycle, ITEM_BICYCLE, 1, MUS_RG_OBTAIN_KEY_ITEM
	setflag FLAG_GOT_BICYCLE
	additem ITEM_BICYCLE
	removeitem ITEM_BIKE_VOUCHER
	msgbox CeruleanCity_BikeShop_Text_ThankYouComeAgain
	release
	end

CeruleanCity_BikeShop_EventScript_AlreadyGotBicycle::
	msgbox CeruleanCity_BikeShop_Text_HowDoYouLikeNewBicycle
	release
	end

@ Unused
CeruleanCity_BikeShop_EventScript_NoRoomForBicycle::
	msgbox CeruleanCity_BikeShop_Text_MakeRoomForBicycle
	release
	end

CeruleanCity_BikeShop_EventScript_Woman::
	msgbox CeruleanCity_BikeShop_Text_CityBikeGoodEnoughForMe, MSGBOX_NPC
	end

CeruleanCity_BikeShop_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BICYCLE, CeruleanCity_BikeShop_EventScript_YoungsterHaveBike
	msgbox CeruleanCity_BikeShop_Text_BikesCoolButExpensive
	release
	end

CeruleanCity_BikeShop_EventScript_YoungsterHaveBike::
	msgbox CeruleanCity_BikeShop_Text_WowYourBikeIsCool
	release
	end

CeruleanCity_BikeShop_EventScript_Bicycle::
	msgbox CeruleanCity_BikeShop_Text_ShinyNewBicycle, MSGBOX_SIGN
	end

CeruleanCity_BikeShop_Text_WelcomeToBikeShop::
    .string "嗨！\n"
    .string "歡迎來到我們的自行車行。\p"
    .string "我們已經為你挑選了這個自行車！$"

CeruleanCity_BikeShop_Text_SorryYouCantAffordIt::
    .string "對不起！\n"
    .string "你付不起這個錢啊！$"

CeruleanCity_BikeShop_Text_OhBikeVoucherHereYouGo::
    .string "哦，那是……\p"
    .string "一張自行車兌換券！\p"
    .string "好的！\n"
    .string "給你！$"

CeruleanCity_BikeShop_Text_ExchangedVoucherForBicycle::
    .string "{PLAYER}用自行車兌換券\n"
    .string "兌換了一輛自行車。$"

CeruleanCity_BikeShop_Text_ThankYouComeAgain::
    .string "謝謝！\n"
    .string "歡迎下次光臨！$"

CeruleanCity_BikeShop_Text_HowDoYouLikeNewBicycle::
    .string "你喜歡你的新自行車嗎？\n"
    .string "你喜歡這樣騎著它嗎？\p"
    .string "你可以在單車路\n"
    .string "甚至在洞穴裡騎著它！$"

CeruleanCity_BikeShop_Text_MakeRoomForBicycle::
    .string "你最好留出空間\n"
    .string "來裝你的自行車！$"

CeruleanCity_BikeShop_Text_CityBikeGoodEnoughForMe::
    .string "一輛普通的城市自行車\n"
    .string "對我來說足夠了。\p"
    .string "畢竟，你無法把一個購物籃\n"
    .string "掛在一輛山地車上。$"

CeruleanCity_BikeShop_Text_BikesCoolButExpensive::
    .string "這些自行車太酷了，\n"
    .string "但是它們都很貴！$"

CeruleanCity_BikeShop_Text_WowYourBikeIsCool::
    .string "哇。\n"
    .string "你的自行車真的很帥！$"

@ Unused
CeruleanCity_BikeShop_Text_GermanFoldableBicyleFinallyOnMarket::
	.string "ついに　はつばい！\p"
	.string "ドイツ　せい　さいこうきゅう\n"
	.string "おりたたみ　じてんしゃ！$"

CeruleanCity_BikeShop_Text_ShinyNewBicycle::
    .string "一輛閃亮的新自行車！$"

