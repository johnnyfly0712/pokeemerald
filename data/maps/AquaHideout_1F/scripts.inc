AquaHideout_1F_MapScripts::
	.byte 0

@ The below two entrance guards give hints about what to do to progress the story
AquaHideout_1F_EventScript_HideoutEntranceGrunt1::
	lock
	faceplayer
	goto_if_set FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT, AquaHideout_1F_EventScript_SlateportHint1
	goto_if_set FLAG_RECEIVED_RED_OR_BLUE_ORB, AquaHideout_1F_EventScript_MagmaHideoutHint1
	msgbox AquaHideout_1F_Text_OurBossIsSnatchingSomething, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_MagmaHideoutHint1::
	msgbox AquaHideout_1F_Text_WhereMightMagmaHideoutBe, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_SlateportHint1::
	msgbox AquaHideout_1F_Text_BossWentToJackASubmarine, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_HideoutEntranceGrunt2::
	lock
	faceplayer
	goto_if_set FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT, AquaHideout_1F_EventScript_SlateportHint2
	goto_if_set FLAG_RECEIVED_RED_OR_BLUE_ORB, AquaHideout_1F_EventScript_MagmaHideoutHint2
	msgbox AquaHideout_1F_Text_BossIsOnRoute122, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_MagmaHideoutHint2::
	msgbox AquaHideout_1F_Text_TeamMagmaAtMtChimney, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_SlateportHint2::
	msgbox AquaHideout_1F_Text_BossIsInSlateportCity, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_1, AquaHideout_1F_Text_Grunt1Intro, AquaHideout_1F_Text_Grunt1Defeat, AquaHideout_1F_EventScript_Grunt1Defeated
	msgbox AquaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_1F_EventScript_Grunt1Defeated::
	msgbox AquaHideout_1F_Text_Grunt1PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_Text_OurBossIsSnatchingSomething:
    .string "什麼？什麼？\n你找海洋隊做什麼？\p我們的老大不在這裡！\n他去找一些很重要的東西了！\p……\n他去哪了？\p哇哈哈！你以為我會告訴你\n這麼重要的事嗎？$"

AquaHideout_1F_Text_WhereMightMagmaHideoutBe:
    .string "什麼？什麼？\n你是熔岩隊的人嗎？\p我聽說熔岩隊試圖\n在他們的基地裡喚醒\l一隻不得了的寶可夢，\p但是他們的基地在哪裡呢？$"

AquaHideout_1F_Text_BossWentToJackASubmarine:
    .string "什麼？什麼？\n你找海洋隊做什麼？\p我們的老大不在這裡！\n他去搶潛水艇了！\p……\n他去哪了？\p哇哈哈！你以為我會告訴你\n這麼重要的事嗎？$"

AquaHideout_1F_Text_BossIsOnRoute122:
    .string "什麼？什麼？\n你找海洋隊做什麼？\p我們的老大不在這裡！\n他到122號水路上的送神山去了！\p……\n他去幹什麼？\p哇哈哈！你以為我會告訴你\n這麼重要的事嗎？$"

AquaHideout_1F_Text_TeamMagmaAtMtChimney:
    .string "什麼？什麼？\n你是熔岩隊的人嗎？\p我聽說熔岩隊正在煙囪山\n尋找一隻極其可怕的寶可夢。\p那寶可夢到底是什麼樣子啊？$"

AquaHideout_1F_Text_BossIsInSlateportCity:
    .string "什麼？什麼？\n你找海洋隊做什麼？\p我們的老大不在這裡！\n他到凱那市去了！\p……\n他去幹什麼？\p哇哈哈！你以為我會告訴你\n這麼重要的事嗎？$"

AquaHideout_1F_Text_Grunt1Intro:
    .string "哎咦咦咦！\n發現可疑人物！$"

AquaHideout_1F_Text_Grunt1Defeat:
    .string "咕啊啊啊……\n我輸了！$"

AquaHideout_1F_Text_Grunt1PostBattle:
    .string "雖然為組織吃了敗仗，\n但我的任務完成了……$"

