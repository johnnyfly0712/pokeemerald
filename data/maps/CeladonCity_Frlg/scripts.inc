CeladonCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
	.byte 0

CeladonCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CELADON_CITY
	end

CeladonCity_EventScript_LittleGirl::
	msgbox CeladonCity_Text_GotMyKoffingInCinnabar, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan1::
	lock
	msgbox CeladonCity_Text_GymIsGreatFullOfWomen
	release
	end

CeladonCity_EventScript_Woman::
	msgbox CeladonCity_Text_GameCornerIsBadForCitysImage, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan2::
	msgbox CeladonCity_Text_BlewItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_EventScript_SoftboiledTutor::
	goto EventScript_SoftboiledTutor
	end

CeladonCity_EventScript_FatMan::
	lock
	faceplayer
	msgbox CeladonCity_Text_MyTrustedPalPoliwrath
	closemessage
	applymovement LOCALID_CELADON_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath
	closemessage
	waitmoncry
	applymovement LOCALID_CELADON_POLIWRATH, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_RocketGrunt1::
	msgbox CeladonCity_Text_KeepOutOfTeamRocketsWay, MSGBOX_NPC
	end

CeladonCity_EventScript_RocketGrunt2::
	msgbox CeladonCity_Text_GetLostOrIllPunchYou, MSGBOX_NPC
	end

CeladonCity_EventScript_Boy::
	msgbox CeladonCity_Text_ScaldedTongueOnTea, MSGBOX_NPC
	end

CeladonCity_EventScript_SilphCoScientist::
	msgbox CeladonCity_Text_SomeoneStoleSilphScope, MSGBOX_NPC
	end

CeladonCity_EventScript_TrainerTips1::
	msgbox CeladonCity_Text_ExplainXAccuracyDireHit, MSGBOX_SIGN
	end

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_CitySign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_ERIKA, 0
	msgbox CeladonCity_Text_GymSign
	releaseall
	end

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_DeptStoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_TrainerTips2::
	msgbox CeladonCity_Text_GuardSpecProtectsFromStatus, MSGBOX_SIGN
	end

CeladonCity_EventScript_PrizeExchangeSign::
	msgbox CeladonCity_Text_PrizeExchangeSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_Text_GotMyKoffingInCinnabar::
	.string "我在紅蓮得到了瓦斯彈。\p"
	.string "它很棒，不過每次它一生氣就\n"
	.string "會噴出毒氣。$"

CeladonCity_Text_GymIsGreatFullOfWomen::
	.string "呵呵呵呵！這個道館很來勁啊！\n"
	.string "裡面全都是女生啊！$"

CeladonCity_Text_GameCornerIsBadForCitysImage::
	.string "玉虹市長久不變的靚景一直是\n"
	.string "城市引以為豪的地方。\p"
	.string "但是這樣一來遊戲廳的營業\n"
	.string "是不利於市容市貌的。$"

CeladonCity_Text_BlewItAllAtSlots::
	.string "哇……\n"
	.string "我玩老虎機人品爆發啦！\p"
	.string "趕緊用代幣去兌換超級\n"
	.string "大獎去！$"

CeladonCity_Text_MyTrustedPalPoliwrath::
	.string "這是我最信任的朋友，蚊香泳士！\p"
	.string "當我使用水之石之後，\n"
	.string "它從蚊香君進化過來了。$"

CeladonCity_Text_Poliwrath::
	.string "蚊香泳士 哩吡哩吡特！$"

CeladonCity_Text_GetLostOrIllPunchYou::
	.string "你在看什麼呢？\n"
	.string "滾開，不然我就揍你。$"

CeladonCity_Text_KeepOutOfTeamRocketsWay::
	.string "離火箭隊遠點！$"

CeladonCity_Text_ExplainXAccuracyDireHit::
	.string "訓練家貼士\p"
	.string "命中強化能提高攻擊的準確性。\p"
	.string "致命攻擊提高觸發命中要害的幾率。\p"
	.string "它們在玉虹百貨大樓都能買到！$"

CeladonCity_Text_CitySign::
	.string "玉虹市\n"
	.string "擁有彩虹般夢想的城市$"

CeladonCity_Text_GymSign::
	.string "玉虹市寶可夢道館\n"
	.string "館主：莉佳\l"
	.string "熱愛自然的公主！$"

CeladonCity_Text_MansionSign::
	.string "玉虹大廈$"

CeladonCity_Text_DeptStoreSign::
	.string "在玉虹百貨大樓尋找你想要的！$"

CeladonCity_Text_GuardSpecProtectsFromStatus::
	.string "訓練家貼士\p"
	.string "能力防守保護寶可夢\n"
	.string "使其戰鬥中能力不會下降。\p"
	.string "在玉虹百貨大樓都能買到！$"

CeladonCity_Text_PrizeExchangeSign::
	.string "代幣兌換獎品！\n"
	.string "獎品兌換$"

CeladonCity_Text_GameCornerSign::
	.string "火箭隊遊戲廳\n"
	.string "大人們的遊樂場！$"

CeladonCity_Text_ScaldedTongueOnTea::
	.string "啊 喔……\n"
	.string "我的舌頭被燙傷了！\p"
	.string "大廈裡的老婦人\n"
	.string "給我喝了一些茶。\p"
	.string "但茶太燙了！\n"
	.string "必須等涼下來之後再喝。$"

Text_SoftboiledTeach::
	.string "小朋友，你好！\p"
	.string "我曾經看見過你好多次，\n"
	.string "但未能有過暢談的機會。\p"
	.string "所幸現在我們成功相聚。\p"
	.string "讓我教你技能生蛋\n"
	.string "來慶祝下這感人的一刻吧。$"

Text_SoftboiledDeclined::
	.string "我會一直關注你的。\p"
	.string "有空了再過來聊聊啊。$"

Text_SoftboiledWhichMon::
	.string "那麼，哪隻寶可夢想要\n"
	.string "學習生蛋呢？$"

Text_SoftboiledTaught::
	.string "祝你好運！$"

CeladonCity_Text_SomeoneStoleSilphScope::
	.string "呃，我在做什麼啊……\p"
	.string "有人把我們的西爾佛觀測鏡偷走了。\p"
	.string "小偷從這條路跑了，\n"
	.string "沒錯。\p"
	.string "但我找不到他了！\n"
	.string "他去哪了？$"

