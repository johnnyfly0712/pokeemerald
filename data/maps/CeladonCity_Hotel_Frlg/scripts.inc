CeladonCity_Hotel_Frlg_MapScripts::
	.byte 0

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_ThisHotelIsForPeople::
	.string "寶可夢？\n"
	.string "不，這兒是給人住的旅館。\p"
	.string "不幸的是，已經客滿了。$"

CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend::
	.string "我在和弟弟、男朋友度假。\p"
	.string "玉虹市真是個美麗的城市！$"

CeladonCity_Hotel_Text_WhyDidSheBringBrother::
	.string "怎麼會這樣？\n"
	.string "為什麼她要帶弟弟一起來？$"

CeladonCity_Hotel_Text_SisBroughtMeOnVacation::
	.string "好耶！我在度假！\n"
	.string "我姐姐帶我一起來的！真棒！$"

