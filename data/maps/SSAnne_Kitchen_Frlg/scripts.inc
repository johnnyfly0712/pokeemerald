SSAnne_Kitchen_Frlg_MapScripts::
	.byte 0

SSAnne_Kitchen_EventScript_Chef1::
	msgbox SSAnne_Kitchen_Text_BusyOutOfTheWay, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef2::
	msgbox SSAnne_Kitchen_Text_SawOddBerryInTrash, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef3::
	msgbox SSAnne_Kitchen_Text_SoBusyImDizzy, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef4::
	lock
	faceplayer
	msgbox SSAnne_Kitchen_Text_IAmLeChefMainCourseIs
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, SSAnne_Kitchen_EventScript_SalmonDuSalad
	call_if_eq VAR_0x8008, 1, SSAnne_Kitchen_EventScript_EelsAuBarbecue
	call_if_eq VAR_0x8008, 2, SSAnne_Kitchen_EventScript_PrimeBeefsteak
	release
	end

SSAnne_Kitchen_EventScript_SalmonDuSalad::
	msgbox SSAnne_Kitchen_Text_SalmonDuSalad
	return

SSAnne_Kitchen_EventScript_EelsAuBarbecue::
	msgbox SSAnne_Kitchen_Text_EelsAuBarbecue
	return

SSAnne_Kitchen_EventScript_PrimeBeefsteak::
	msgbox SSAnne_Kitchen_Text_PrimeBeefsteak
	return

SSAnne_Kitchen_EventScript_Chef5::
	msgbox SSAnne_Kitchen_Text_PeelSpudsEveryDay, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef6::
	msgbox SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef7::
	msgbox SSAnne_Kitchen_Text_OnlyGetToPeelOnions, MSGBOX_NPC
	end

SSAnne_Kitchen_Text_BusyOutOfTheWay::
    .string "喂，小傢伙！\n"
    .string "我們很忙！\l"
    .string "閃開點！$"

SSAnne_Kitchen_Text_SawOddBerryInTrash::
    .string "我在垃圾桶裡看到個奇怪的樹果。\n"
    .string "我很想知道那是個什麼果子？$"

SSAnne_Kitchen_Text_SoBusyImDizzy::
    .string "我快忙暈啦！\n"
    .string "你別佔地方！$"

SSAnne_Kitchen_Text_PeelSpudsEveryDay::
    .string "哼哼哈兮……\p"
    .string "我天天削土豆！\n"
    .string "嗯嗯……$"

SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton::
    .string "你聽說過卡比獸嗎？\n"
    .string "它是一個大胃王。\p"
    .string "再沒有其它寶可夢能像\n"
    .string "卡比獸那樣吃那麼多、睡那麼久！$"

SSAnne_Kitchen_Text_OnlyGetToPeelOnions::
    .string "鼻涕……淚……\p"
    .string "我只能剝剝洋蔥……\n"
    .string "鼻涕……$"

SSAnne_Kitchen_Text_IAmLeChefMainCourseIs::
    .string "沒錯！\n"
    .string "我就是主廚！\p"
    .string "主菜是$"

SSAnne_Kitchen_Text_SalmonDuSalad::
    .string "三文魚色拉！\p"
    .string "不過客人們大概又會抱怨\n"
    .string "裡面的魚不好，無所謂了！$"

SSAnne_Kitchen_Text_EelsAuBarbecue::
    .string "烤鰻魚！\p"
    .string "恐怕我的客人會發起暴動的。$"

SSAnne_Kitchen_Text_PrimeBeefsteak::
    .string "皇室牛排！\p"
    .string "不過，我的牛肉夠嗎？$"

