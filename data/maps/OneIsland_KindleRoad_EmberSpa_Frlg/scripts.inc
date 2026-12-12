OneIsland_KindleRoad_EmberSpa_Frlg_MapScripts::
	.byte 0

OneIsland_KindleRoad_EmberSpa_EventScript_OldMan::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan1::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan2::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_OldWoman::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BlackBelt::
	lock
	faceplayer
	famechecker FAMECHECKER_BRUNO, 3
	msgbox OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion
	release
	end

OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM06, OneIsland_KindleRoad_EmberSpa_EventScript_AlreadyGotHM06
	msgbox OneIsland_KindleRoad_EmberSpa_Text_UsedThisToMakeEmberSpa
	giveitem ITEM_HM06
	setflag FLAG_GOT_HM06
	msgbox OneIsland_KindleRoad_EmberSpa_Text_ExplainHM06
	release
	end

OneIsland_KindleRoad_EmberSpa_EventScript_AlreadyGotHM06::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_ExplainHM06
	release
	end

OneIsland_KindleRoad_EmberSpa_EventScript_SpaHeal::
	lockall
	fadescreen FADE_TO_WHITE
	special HealPlayerParty
	fadescreen FADE_FROM_WHITE
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed
	setvar VAR_TEMP_1, 1
	releaseall
	end

OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore::
    .string "嗯！\n"
    .string "哈哈！\p"
    .string "真是天堂般的感受！\n"
    .string "這些溫暖的水湧入我的心！\p"
    .string "你也應該跳進來的。\p"
    .string "到中間去，放鬆，\n"
    .string "去體會溫暖和美好！$"

OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder::
    .string "馬上要進行的是\n"
    .string "沐浴中我最喜歡的一個環節。\p"
    .string "我也喜歡吃下一碗大雜燴，\n"
    .string "享受從身體內部湧出溫暖的感覺。$"

OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed::
    .string "水非常溫暖。\n"
    .string "有一種絕妙的感覺……\p"
    .string "{PLAYER}的寶可夢完全恢復精神了！$"

OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic::
    .string "據說，\n"
    .string "泡溫泉有益於身體健康。$"

OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs::
    .string "看看我的臉。\n"
    .string "我的皮膚是不是很光滑？\p"
    .string "泡溫泉使我看起來更年輕。$"

OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion::
    .string "在經過一天辛苦的訓練之後，\n"
    .string "沒有比泡溫泉更讓人愜意的事了。\p"
    .string "我的一個前輩叫做希巴。\n"
    .string "有時會他會和他的寶可夢\p"
    .string "一起來到這個溫泉，\n"
    .string "在這裡做水療。$"

OneIsland_KindleRoad_EmberSpa_Text_UsedThisToMakeEmberSpa::
    .string "溫泉是伴隨著火山而產生的。\p"
    .string "幾年前，\n"
    .string "我在這裡建造了燈火溫泉。\p"
    .string "我從一堆巨大的岩石中，\n"
    .string "親手開闢出了這個池子。\p"
    .string "那時我使用了這招，\n"
    .string "我想我是時候該放開它了。$"

OneIsland_KindleRoad_EmberSpa_Text_ExplainHM06::
    .string "就像它們是用餅乾做的一樣，\n"
    .string "我用這招砸碎了巨石。$"

