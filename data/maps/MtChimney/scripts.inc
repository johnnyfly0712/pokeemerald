MtChimney_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, MtChimney_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, MtChimney_OnTransition
	.byte 0

MtChimney_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 1
	end

MtChimney_OnResume:
	setstepcallback STEP_CB_ASH
	end

MtChimney_EventScript_Archie::
	lock
	faceplayer
	call_if_unset FLAG_EVIL_LEADER_PLEASE_STOP, MtChimney_EventScript_ArchieGoStopTeamMagma
	call_if_set FLAG_EVIL_LEADER_PLEASE_STOP, MtChimney_EventScript_ArchieBusyFighting
	closemessage
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_EVIL_LEADER_PLEASE_STOP
	release
	end

MtChimney_EventScript_ArchieGoStopTeamMagma::
	msgbox MtChimney_Text_ArchieGoStopTeamMagma, MSGBOX_DEFAULT
	return

MtChimney_EventScript_ArchieBusyFighting::
	msgbox MtChimney_Text_ArchieIHaveMyHandsFull, MSGBOX_DEFAULT
	return

MtChimney_EventScript_Maxie::
	lockall
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
	msgbox MtChimney_Text_MeteoriteWillActivateVolcano, MSGBOX_DEFAULT
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_Delay48
	waitmovement 0
	msgbox MtChimney_Text_MaxieIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MAXIE_MT_CHIMNEY, MtChimney_Text_MaxieDefeat
	msgbox MtChimney_Text_MaxieYouHaventSeenLastOfMagma, MSGBOX_DEFAULT
	closemessage
	delay 30
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_CHIMNEY_MAXIE
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_1
	removeobject LOCALID_MT_CHIMNEY_TABITHA
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_2
	setflag FLAG_HIDE_MT_CHIMNEY_TEAM_MAGMA
	fadescreenswapbuffers FADE_FROM_BLACK
	setobjectxyperm LOCALID_MT_CHIMNEY_ARCHIE, 10, 12
	addobject LOCALID_MT_CHIMNEY_ARCHIE
	call_if_eq VAR_FACING, DIR_EAST, MtChimney_EventScript_ArchieApproachPlayerEast
	call_if_eq VAR_FACING, DIR_NORTH, MtChimney_EventScript_ArchieApproachPlayerNorth
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox MtChimney_Text_ArchieThankYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, MtChimney_EventScript_ArchieExitEast
	call_if_eq VAR_FACING, DIR_NORTH, MtChimney_EventScript_ArchieExitNorth
	removeobject LOCALID_MT_CHIMNEY_ARCHIE
	setflag FLAG_HIDE_MT_CHIMNEY_TEAM_AQUA
	setflag FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY
	clearflag FLAG_HIDE_FALLARBOR_HOUSE_PROF_COZMO
	setflag FLAG_HIDE_METEOR_FALLS_1F_1R_COZMO
	clearflag FLAG_HIDE_MT_CHIMNEY_LAVA_COOKIE_LADY
	releaseall
	end

MtChimney_EventScript_ArchieApproachPlayerEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieApproachPlayerEast
	waitmovement 0
	return

MtChimney_EventScript_ArchieApproachPlayerNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieApproachPlayerNorth
	waitmovement 0
	return

MtChimney_EventScript_ArchieExitEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieExitEast
	waitmovement 0
	return

MtChimney_EventScript_ArchieExitNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieExitNorth
	waitmovement 0
	return

MtChimney_EventScript_LavaCookieLady::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox MtChimney_Text_LavaCookiesJust200, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 200
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox MtChimney_Text_ThankYouDear, MSGBOX_DEFAULT
	checkitemspace ITEM_LAVA_COOKIE
	call_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_RemoveMoney
.if OW_SHOW_ITEM_DESCRIPTIONS == OW_ITEM_DESCRIPTIONS_OFF
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	hidemoneybox
	release
	end

MtChimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end
.else
	hidemoneybox
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	release
	end

MtChimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end
.endif @ OW_SHOW_ITEM_DESCRIPTIONS


MtChimney_EventScript_RemoveMoney::
	removemoney 200
	updatemoneybox
	return

MtChimney_EventScript_DeclineLavaCookie::
	msgbox MtChimney_Text_OhFineThen, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

MtChimney_EventScript_NotEnoughMoney::
	msgbox MtChimney_Text_YouveNotGotTheMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

MtChimney_Movement_ArchieApproachPlayerEast:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	step_end

MtChimney_Movement_ArchieExitEast:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_ArchieApproachPlayerNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

MtChimney_Movement_ArchieExitNorth:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused1:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused2:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused3:
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused4:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused5:
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused6:
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused7:
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused8:
	delay_16
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

MtChimney_Movement_Unused9:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused10:
	walk_down
	step_end

MtChimney_Movement_Unused11:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused12:
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused13:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused14:
	lock_facing_direction
	walk_fast_left
	unlock_facing_direction
	face_right
	step_end

MtChimney_Movement_Unused15:
	walk_left
	walk_in_place_faster_right
	delay_16
	step_end

MtChimney_EventScript_BusyAquaGrunt1::
	msgbox MtChimney_Text_MagmaOutnumbersUs, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyAquaGrunt2::
	msgbox MtChimney_Text_LessHabitatForWaterPokemon, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyAquaGrunt3::
	msgbox MtChimney_Text_MagmasNameSimilar, MSGBOX_SIGN
	end

MtChimney_EventScript_Tabitha::
	trainerbattle_single TRAINER_TABITHA_MT_CHIMNEY, MtChimney_Text_TabithaIntro, MtChimney_Text_TabithaDefeat
	msgbox MtChimney_Text_TabithaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_2, MtChimney_Text_Grunt2Intro, MtChimney_Text_Grunt2Defeat
	msgbox MtChimney_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_BusyMagmaGrunt1::
	msgbox MtChimney_Text_TeamAquaAlwaysMessingWithPlans, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt2::
	msgbox MtChimney_Text_MeteoritesPackAmazingPower, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt3::
	msgbox MtChimney_Text_YouBetterNotMessWithUs, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt4::
	msgbox MtChimney_Text_AquasNameSimilar, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt5::
	msgbox MtChimney_Text_DouseThemInFire, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt6::
	msgbox MtChimney_Text_KeepMakingMoreLand, MSGBOX_SIGN
	end

MtChimney_EventScript_MagmaPoochyena::
	msgbox MtChimney_Text_Bufoh, MSGBOX_SIGN
	end

MtChimney_EventScript_AquaPoochyena::
	msgbox MtChimney_Text_Bushaa, MSGBOX_SIGN
	end

MtChimney_EventScript_MeteoriteMachine::
	lockall
	goto_if_unset FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, MtChimney_EventScript_MachineOn
	goto_if_set FLAG_RECEIVED_METEORITE, MtChimney_EventScript_MachineOff
	msgbox MtChimney_Text_RemoveTheMeteorite, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_LeaveMeteoriteAlone
	msgbox MtChimney_Text_PlayerRemovedMeteorite, MSGBOX_DEFAULT
	giveitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_METEORITE
	releaseall
	end

MtChimney_EventScript_LeaveMeteoriteAlone::
	msgbox MtChimney_Text_PlayerLeftMeteorite, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_MachineOff::
	msgbox MtChimney_Text_MachineMakesNoResponse, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_MachineOn::
	msgbox MtChimney_Text_MeteoriteFittedOnMachine, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_RouteSign::
	msgbox MtChimney_Text_RouteSign, MSGBOX_SIGN
	end

MtChimney_EventScript_Shelby::
	trainerbattle_single TRAINER_SHELBY_1, MtChimney_Text_ShelbyIntro, MtChimney_Text_ShelbyDefeat, MtChimney_EventScript_DefeatedShelby
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_RematchShelby
	msgbox MtChimney_Text_ShelbyPostBattle, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_DefeatedShelby::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtChimney_Text_ShelbyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_SHELBY_1
	release
	end

MtChimney_EventScript_RematchShelby::
	trainerbattle_rematch TRAINER_SHELBY_1, MtChimney_Text_ShelbyRematchIntro, MtChimney_Text_ShelbyRematchDefeat
	msgbox MtChimney_Text_ShelbyPostRematch, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Melissa::
	trainerbattle_single TRAINER_MELISSA, MtChimney_Text_MelissaIntro, MtChimney_Text_MelissaDefeat
	msgbox MtChimney_Text_MelissaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Sheila::
	trainerbattle_single TRAINER_SHEILA, MtChimney_Text_SheilaIntro, MtChimney_Text_SheilaDefeat
	msgbox MtChimney_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY, MtChimney_Text_ShirleyIntro, MtChimney_Text_ShirleyDefeat
	msgbox MtChimney_Text_ShirleyPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_1, MtChimney_Text_Grunt1Intro, MtChimney_Text_Grunt1Defeat
	msgbox MtChimney_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Sawyer::
	trainerbattle_single TRAINER_SAWYER_1, MtChimney_Text_SawyerIntro, MtChimney_Text_SawyerDefeat, MtChimney_EventScript_SawyerDefeated
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_SawyerRematch
	msgbox MtChimney_Text_SawyerPostBattle, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_SawyerDefeated::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtChimney_Text_SawyerRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_SAWYER_1
	release
	end

MtChimney_EventScript_SawyerRematch::
	trainerbattle_rematch TRAINER_SAWYER_1, MtChimney_Text_SawyerRematchIntro, MtChimney_Text_SawyerRematchDefeat
	msgbox MtChimney_Text_SawyerPostRematch, MSGBOX_AUTOCLOSE
	end

MtChimney_Text_MeteoriteWillActivateVolcano:
    .string "蘊含在隕石中的能量……\p用這機器放大的話，\n煙囪山的火山活動\l瞬間就會加劇……\p這能量會在火山口深處積聚，\n然後……\l呵呵呵……$"

MtChimney_Text_MaxieIntro:
    .string "赤焰松：嗯？\n你是誰？\p…… …… ……\n…… …… ……\p我聽水梧桐那傢伙在抱怨說\n有個孩子把海洋隊的行動\l全都攪亂了，\p看來說的一定就是你吧。\p哼！你莫非還想\n妨礙我們熔岩隊嗎？\p聽好了！遠古時代，\n生物都是依賴陸地生存繁衍的。\p因此陸地至關重要！\n它是萬物的搖籃！\p也正因此熔岩隊才會\n致力於拓展大地。\p這是為了人類和寶可夢\n長遠發展！\p為此，我們才需要在這座山裡\n沉睡的力量……\p哦！沒必要告訴你\n這麼多。\p不過無所謂！\n我讓你明白你妨礙我們的\l偉大計劃會有什麼下場！$"

MtChimney_Text_MaxieDefeat:
    .string "什麼？！\p我，赤焰松，居然大意了？！$"

MtChimney_Text_MaxieYouHaventSeenLastOfMagma:
    .string "赤焰松：哼，罷了。\n這次暫且撤退。\p但別以為我們熔岩隊\n會就此罷休。\p呵呵呵……\p哪怕沒有隕石，\n只要能得到那個寶珠……哼哼哼……$"

MtChimney_Text_TabithaIntro:
    .string "嘿嘿嘿！\p你總算是來了！\p可惜太遲了！\n我已經把流星瀑布的\l隕石交給老大了！$"

MtChimney_Text_TabithaDefeat:
    .string "嘿嘿嘿……\p我輸了不要緊，只要我們的老大\n能喚醒那傢伙……$"

MtChimney_Text_TabithaPostBattle:
    .string "老大，快！\n把隕石的能量輸送給它！\p嘿嘿嘿……$"

MtChimney_Text_Grunt2Intro:
    .string "我們熔岩隊可是為了大家\n而努力工作的！\p比如，如果那傢伙的力量能造出更多的\n陸地，人們就有更多地方可住。\p大家都會很高興的！$"

MtChimney_Text_Grunt2Defeat:
    .string "哎？\n你說我輸了是什麼意思？$"

MtChimney_Text_Grunt2PostBattle:
    .string "我們的老大說過，\n“這會讓所有人都幸福。”\p但為什麼大家總是要\n來妨礙我們呢？$"

MtChimney_Text_Grunt1Intro:
    .string "如果有更多陸地，\n我就能有一棟自己的大房子了！\p我要把它建在凝固的岩漿上！$"

MtChimney_Text_Grunt1Defeat:
    .string "我大房子的夢想啊……$"

MtChimney_Text_Grunt1PostBattle:
    .string "像你這樣的孩子，\n應該去海邊玩水才對！$"

MtChimney_Text_TeamAquaAlwaysMessingWithPlans:
    .string "可惡的海洋隊……\n總是妨礙我們的計劃！$"

MtChimney_Text_MeteoritesPackAmazingPower:
    .string "隕石蘊含著巨大的力量！$"

MtChimney_Text_YouBetterNotMessWithUs:
    .string "你最好別妨礙我們！\p我們要喚醒那傢伙，\n這是為了所有人的利益！$"

MtChimney_Text_AquasNameSimilar:
    .string "我們是熔岩隊！\p他們叫海洋隊！\p居然用跟我們相似的名字，\n真讓人生氣！$"

MtChimney_Text_DouseThemInFire:
    .string "好！\n燒了它們！$"

MtChimney_Text_KeepMakingMoreLand:
    .string "我們要繼續製造更多的土地！$"

MtChimney_Text_Bufoh:
    .string "呼喔！$"

MtChimney_Text_ArchieGoStopTeamMagma:
    .string "水梧桐：唔唔，{PLAYER}！\n早該猜到你會來！\p親眼看看熔岩隊\n的所作所為吧！\p他們居然想把偷來的隕石\n的能量注入火山裡！\p這樣會引發\n火山爆發的！$"

MtChimney_Text_ArchieIHaveMyHandsFull:
    .string "水梧桐：唔唔……\p我想要阻止赤焰松，\n但做不到！\p同時對付三個對手\n已經讓我分身乏術了！$"

MtChimney_Text_ArchieThankYou:
    .string "水梧桐：{PLAYER}！\n謝謝！\p多虧你幫忙，我們才能挫敗\n熔岩隊的破壞計劃！\p不過……你……\n到底站在哪邊？\p算了，無所謂。\p我們會保持警惕\n繼續追擊熔岩隊的。\p{PLAYER}，後會有期！$"

MtChimney_Text_MagmaOutnumbersUs:
    .string "可惡……熔岩隊比我們人多！\n我們阻止不了他們！$"

MtChimney_Text_LessHabitatForWaterPokemon:
    .string "如果任他們拓展陸地，\n水屬性寶可夢的生存空間就會減少了！$"

MtChimney_Text_MagmasNameSimilar:
    .string "我們是海洋隊！\p他們是熔岩隊！\p他們居然用這麼容易混淆的名字，\n真氣死我了！$"

MtChimney_Text_Bushaa:
    .string "撲沙！$"

MtChimney_Text_LavaCookiesJust200:
    .string "釜炎仙貝是\n煙囪山的特產。\p嚐嚐看吧，只賣¥200。$"

MtChimney_Text_ThankYouDear:
    .string "謝謝惠顧，孩子！$"

MtChimney_Text_YouveNotGotTheMoney:
    .string "哎呀，沒錢的話可是\n買不了東西的。$"

MtChimney_Text_OhFineThen:
    .string "啊，那就算了。$"

MtChimney_Text_MeteoriteFittedOnMachine:
    .string "一個奇異的機器上面\n安裝了一塊隕石……\p這台機器似乎能儲存\n隕石的能量。$"

MtChimney_Text_RemoveTheMeteorite:
    .string "一個奇異的機器上面\n安裝了一塊隕石……\p要拿走隕石嗎？$"

MtChimney_Text_PlayerRemovedMeteorite:
    .string "{PLAYER}把隕石從\n奇異的機器上拿了下來。$"

MtChimney_Text_PlayerLeftMeteorite:
    .string "{PLAYER}把隕石\n留在了原處。$"

MtChimney_Text_MachineMakesNoResponse:
    .string "是一台奇異的機器……\n什麼反應也沒有。$"

MtChimney_Text_RouteSign:
    .string "{DOWN_ARROW}凹凸山道\n前方為釜炎鎮$"

MtChimney_Text_ShelbyIntro:
    .string "泡過溫泉後，\n筋骨都舒展開了。\l現在我精神煥發！$"

MtChimney_Text_ShelbyDefeat:
    .string "哦，我的天啊，\n你可不是一般人！$"

MtChimney_Text_ShelbyPostBattle:
    .string "好吧，好吧，我輸了，\n現在不能自稱高手了。$"

MtChimney_Text_ShelbyRegister:
    .string "謝謝你，孩子，我很高興，\n好像我在和自己的孫子對戰一樣。\p以後一定要再回來\n和我對戰啊。$"

MtChimney_Text_ShelbyRematchIntro:
    .string "如果你能夠把自己的心\n與你的寶可夢融合在一起，\l一定會有非凡的成就。$"

MtChimney_Text_ShelbyRematchDefeat:
    .string "哦，我的天啊，\n你可不是一般人！$"

MtChimney_Text_ShelbyPostRematch:
    .string "也許你的心已經與寶可夢的\n合為一體了。$"

MtChimney_Text_MelissaIntro:
    .string "我的熱血在沸騰！\n忍不住了！我要戰鬥！$"

MtChimney_Text_MelissaDefeat:
    .string "喔喔，真是場激烈的比賽！$"

MtChimney_Text_MelissaPostBattle:
    .string "煙囪山的熾熱\n點燃了我的心！$"

MtChimney_Text_SheilaIntro:
    .string "我終於到了煙囪山了。\n我想讓自己的寶可夢戰鬥！$"

MtChimney_Text_SheilaDefeat:
    .string "你戰鬥的方式……\n好像煙囪山的噴發一般！$"

MtChimney_Text_SheilaPostBattle:
    .string "正如我說的，我終於到達了\n煙囪山，如果只是看看風景\l就真是太可惜了……\p我想來幾場對戰，\n再買些煎餅當作紀念品。$"

MtChimney_Text_ShirleyIntro:
    .string "在溫泉泡過後，\n感覺好極了！\l我一定能贏！$"

MtChimney_Text_ShirleyDefeat:
    .string "阿嚏！\n出浴後有點發冷呢。$"

MtChimney_Text_ShirleyPostBattle:
    .string "我要去溫泉裡再泡一下。\n一起來嗎？\p開玩笑啦！$"

MtChimney_Text_SawyerIntro:
    .string "真是座好山啊！\n有許多熱情的人呢！$"

MtChimney_Text_SawyerDefeat:
    .string "哦，你的激情也很火熱啊！$"

MtChimney_Text_SawyerPostBattle:
    .string "我想我應該和這裡的人一起\n到釜炎鎮溫泉深處去！$"

MtChimney_Text_SawyerRegister:
    .string "我喜歡你這樣熱情的訓練家，\n讓我把你登記到寶可導航吧。$"

MtChimney_Text_SawyerRematchIntro:
    .string "我喜歡跟這裡熱情的人們\n呆在一起。我不會輸的！$"

MtChimney_Text_SawyerRematchDefeat:
    .string "喔喔，你還是與以前\n一樣的火熱！$"

MtChimney_Text_SawyerPostRematch:
    .string "這裡真是熱，\n我確實穿的太多了。$"

