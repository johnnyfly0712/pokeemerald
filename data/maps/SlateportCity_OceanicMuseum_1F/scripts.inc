SlateportCity_OceanicMuseum_1F_MapScripts::
	.byte 0

SlateportCity_OceanicMuseum_1F_EventScript_EntranceAttendant::
	msgbox SlateportCity_OceanicMuseum_1F_Text_PleaseEnjoyYourself, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeLeft::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee
	end

SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeRight::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee
	end

SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee::
	showmoneybox 0, 0
	msgbox SlateportCity_OceanicMuseum_1F_Text_WouldYouLikeToEnter, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_OceanicMuseum_1F_EventScript_CheckMoneyForFee
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

SlateportCity_OceanicMuseum_1F_EventScript_CheckMoneyForFee::
	checkmoney 50
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_OceanicMuseum_1F_EventScript_NotEnoughMoney
	playse SE_SHOP
	removemoney 50
	updatemoneybox
	msgbox SlateportCity_OceanicMuseum_1F_Text_PleaseEnjoyYourself, MSGBOX_DEFAULT
	setvar VAR_SLATEPORT_MUSEUM_1F_STATE, 1
	hidemoneybox
	releaseall
	end

SlateportCity_OceanicMuseum_1F_EventScript_NotEnoughMoney::
	goto_if_unset FLAG_DELIVERED_DEVON_GOODS, SlateportCity_OceanicMuseum_1F_EventScript_AllowEntranceAnyway
	msgbox SlateportCity_OceanicMuseum_1F_Text_NotEnoughMoney, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

SlateportCity_OceanicMuseum_1F_EventScript_AllowEntranceAnyway::
	msgbox SlateportCity_OceanicMuseum_1F_Text_CatchUpWithYourGroup, MSGBOX_DEFAULT
	setvar VAR_SLATEPORT_MUSEUM_1F_STATE, 1
	hidemoneybox
	releaseall
	end

SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter:
	walk_down
	step_end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt1::
	msgbox SlateportCity_OceanicMuseum_1F_Text_AquaExistForGoodOfAll, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt2::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OurBossIsntHere, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt3::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WouldStuffHereMakeMeRich, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt4::
	msgbox SlateportCity_OceanicMuseum_1F_Text_CanLearnForNefariousDeeds, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt5::
	msgbox SlateportCity_OceanicMuseum_1F_Text_RustboroBungled, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt6::
	msgbox SlateportCity_OceanicMuseum_1F_Text_DidntHaveMoney, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_WhirlpoolExperiment::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WhirlpoolExperiment, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_WaterfallExperiment::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WaterfallExperiment, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanSoilDisplay::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanSoilDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_BeachSandDisplay::
	msgbox SlateportCity_OceanicMuseum_1F_Text_BeachSandDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact1::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact1, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact2::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact2, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact3::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact3, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_FossilDisplay::
	msgbox SlateportCity_OceanicMuseum_1F_Text_FossilDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_DepthMeasuringMachine::
	msgbox SlateportCity_OceanicMuseum_1F_Text_DepthMeasuringMachine, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron1::
	msgbox SlateportCity_OceanicMuseum_1F_Text_LearnAboutSeaForBattling, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron2::
	msgbox SlateportCity_OceanicMuseum_1F_Text_SternIsRoleModel, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron3::
	msgbox SlateportCity_OceanicMuseum_1F_Text_MustBePokemonWeDontKnow, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron4::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WantSeaPokemon, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGrunt::
	lock
	faceplayer
	delay 8
	playse SE_PIN
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, Common_Movement_Delay48
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_1F_Text_RememberMeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_THIEF
	goto_if_eq VAR_RESULT, 0, SlateportCity_OceanicMuseum_1F_EventScript_NoRoomForThief
	setflag FLAG_RECEIVED_TM_THIEF
	msgbox SlateportCity_OceanicMuseum_1F_Text_HopeINeverSeeYouAgain, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitNorth
	goto_if_eq VAR_FACING, DIR_SOUTH, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitSouth
	goto_if_eq VAR_FACING, DIR_WEST, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast
	goto_if_eq VAR_FACING, DIR_EAST, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitNorth::
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitNorth
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExitNorth
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitSouth::
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast::
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitWestEast
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited::
	setflag FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_FAMILIAR_AQUA_GRUNT
	playse SE_EXIT
	removeobject LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT
	release
	end

SlateportCity_OceanicMuseum_1F_EventScript_NoRoomForThief::
	msgbox SlateportCity_OceanicMuseum_1F_Text_YouHaveToTakeThis, MSGBOX_DEFAULT
	release
	end

SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitNorth:
	delay_16
	delay_8
	delay_4
	walk_in_place_faster_down
	step_end

SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitWestEast:
	delay_16
	walk_in_place_faster_down
	step_end

SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit:
	face_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end

SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExitNorth:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end

SlateportCity_OceanicMuseum_1F_Text_WouldYouLikeToEnter:
    .string "歡迎來到海洋科學博物館。\p參觀費是¥50。\n您要參觀嗎？$"

SlateportCity_OceanicMuseum_1F_Text_PleaseEnjoyYourself:
    .string "祝您愉快。$"

SlateportCity_OceanicMuseum_1F_Text_NotEnoughMoney:
    .string "嗯？很抱歉，\n您似乎沒有帶夠錢。$"

SlateportCity_OceanicMuseum_1F_Text_CatchUpWithYourGroup:
    .string "哦？您和剛剛離開的那些人\n是一起的嗎？\p只剩下您一個了，\n您最好快些趕上他們！$"

SlateportCity_OceanicMuseum_1F_Text_AquaExistForGoodOfAll:
    .string "我們海洋隊永遠\n站在正義的一方！$"

SlateportCity_OceanicMuseum_1F_Text_OurBossIsntHere:
    .string "上面要我們在這兒集合，\n所以我們都來了，但是……\p老大還沒來。$"

SlateportCity_OceanicMuseum_1F_Text_WouldStuffHereMakeMeRich:
    .string "如果偷走這兒的東西，\n能讓我一夜暴富嗎？$"

SlateportCity_OceanicMuseum_1F_Text_CanLearnForNefariousDeeds:
    .string "我覺得在這裡\n我會做出些壞事來……$"

SlateportCity_OceanicMuseum_1F_Text_RustboroBungled:
    .string "如果不是那些蠢貨在卡那茲市\n搞砸了，我們怎麼會到這兒來！$"

SlateportCity_OceanicMuseum_1F_Text_DidntHaveMoney:
    .string "我沒帶夠¥50，從接待員那兒\n混進來花了不少時間。$"

SlateportCity_OceanicMuseum_1F_Text_LearnAboutSeaForBattling:
    .string "我想了解大海，\n把那些知識融入我的對戰中。$"

SlateportCity_OceanicMuseum_1F_Text_SternIsRoleModel:
    .string "一看到大海\n我就會感到頭暈！\p對我來說，楠木館長\n是最大的榜樣！$"

SlateportCity_OceanicMuseum_1F_Text_MustBePokemonWeDontKnow:
    .string "大海一望無際，\n無限深沉……\p裡面一定還有很多\n我們所不知道的寶可夢。$"

SlateportCity_OceanicMuseum_1F_Text_WantSeaPokemon:
    .string "我想要只海中的寶可夢。\p抱著它們的感覺\n一定很奇妙。$"

SlateportCity_OceanicMuseum_1F_Text_RememberMeTakeThis:
    .string "哎呀！\n你在這兒幹什麼？\p我？我是之前被你狠狠教訓過的\n海洋隊隊員，記得嗎？\l就在卡綠隧道那裡？\p這個給你！\n原諒我吧！$"

SlateportCity_OceanicMuseum_1F_Text_HopeINeverSeeYouAgain:
    .string "比起我來，\n這個招式學習器更適合你。\p希望下次不要再見面了！\n啊哈哈哈！$"

SlateportCity_OceanicMuseum_1F_Text_YouHaveToTakeThis:
    .string "啊噢，拜託了！\n拿著這個，放我走吧！$"

SlateportCity_OceanicMuseum_1F_Text_WhirlpoolExperiment:
    .string "藍色的液體在\n玻璃容器中盤旋著。\p“利用風力人工製造\n漩渦的實驗”。$"

SlateportCity_OceanicMuseum_1F_Text_WaterfallExperiment:
    .string "一個紅色的球\n在玻璃容器裡上下跳動。\p“利用球的浮力\n模擬攀瀑的實驗”。$"

SlateportCity_OceanicMuseum_1F_Text_OceanSoilDisplay:
    .string "海底土壤的\n樣品。\p“生物遺骸沉到\n海洋底部，經過多年\l形成沉積層。\p研究這些地層，\n能夠揭示出遠古的歷史”。$"

SlateportCity_OceanicMuseum_1F_Text_BeachSandDisplay:
    .string "海灘沙子的樣品。\p“河流衝下\n高山上的石塊，在顛簸中\l粉碎成小石子，\p最後成為海灘上\n鬆散的沙粒”。$"

SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact1:
    .string "“海洋小常識 1\n為什麼海水是藍的？\p光分成多種顏色。\p穿過海水時，\n大部分光失去了顏色。\p但藍色光能留住顏色，\n所以海水看上去就成了藍色。”$"

SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact2:
    .string "“海洋小常識 2\n為什麼海水是鹹的？\p“海水中溶解的鹽\n以鈉離子和氯離子的形式存在。\p這些離子由礁石分離，\n被雨水衝進大海。\p溶解的鹽慢慢聚集，\n使海水變鹹。”$"

SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact3:
    .string "“海洋小常識 3\n大陸和海洋哪個更大？\p海洋佔據星球上70%的\n地表，剩下的是大陸。\p因此海洋的面積\n是大陸的兩倍以上。”$"

SlateportCity_OceanicMuseum_1F_Text_FossilDisplay:
    .string "有波浪形突起的化石。\p“洋底的泥土經過\n潮汐的沖刷，\p表面留下了\n凹凸不平的痕跡。\p泥土變成化石後，\n就形成了波紋石。”$"

SlateportCity_OceanicMuseum_1F_Text_DepthMeasuringMachine:
    .string "半球型的玻璃罩下面\n有奇怪的機器在運轉。\p也許是用來測量\n什麼東西的深度的……$"

