MtEmber_Exterior_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_Exterior_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MtEmber_Exterior_OnLoad
	.byte 0

MtEmber_Exterior_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_MT_EMBER_EXTERIOR
	call_if_eq VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 2, MtEmber_Exterior_EventScript_RocketsFaceDown
	end

MtEmber_Exterior_EventScript_RocketsFaceDown::
	setobjectmovementtype LOCALID_MT_EMBER_GRUNT1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype LOCALID_MT_EMBER_GRUNT2, MOVEMENT_TYPE_FACE_DOWN
	return

MtEmber_Exterior_OnLoad::
	call_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, MtEmber_Exterior_EventScript_OpenCave
	end

MtEmber_Exterior_EventScript_OpenCave::
	setmetatile 42, 39, METATILE_MtEmber_CaveEntrance, 0
	return

MtEmber_Exterior_EventScript_Grunt1::
	lock
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_43, MtEmber_Exterior_EventScript_Grunt1Defeated
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, MtEmber_Exterior_EventScript_BattleGrunt1
	msgbox MtEmber_Exterior_Text_WellTryDiggingHere
	release
	end

MtEmber_Exterior_EventScript_Grunt1Defeated::
	msgbox MtEmber_Exterior_Text_Grunt1PostBattle
	release
	end

MtEmber_Exterior_EventScript_BattleGrunt1::
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_FacePlayer
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	msgbox MtEmber_Exterior_Text_Grunt1Intro
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_43, MtEmber_Exterior_Text_Grunt1Defeat
	msgbox MtEmber_Exterior_Text_Grunt1PostBattle
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_44, MtEmber_Exterior_EventScript_DefeatedBothGrunts
	release
	end

MtEmber_Exterior_EventScript_DefeatedBothGrunts::
	msgbox MtEmber_Exterior_Text_WellRegroupDontStepInsideThere
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_EMBER_GRUNT1
	removeobject LOCALID_MT_EMBER_GRUNT2
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

MtEmber_Exterior_EventScript_Grunt2::
	lock
	faceplayer
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_44, MtEmber_Exterior_EventScript_DefeatedGrunt2
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, MtEmber_Exterior_EventScript_BattleGrunt2
	msgbox MtEmber_Exterior_Text_YoureInTheWayGetLost
	closemessage
	applymovement LOCALID_MT_EMBER_GRUNT2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MtEmber_Exterior_EventScript_DefeatedGrunt2::
	msgbox MtEmber_Exterior_Text_Grunt2PostBattle
	release
	end

MtEmber_Exterior_EventScript_BattleGrunt2::
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	msgbox MtEmber_Exterior_Text_Grunt2Intro
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_44, MtEmber_Exterior_Text_Grunt2Defeat
	msgbox MtEmber_Exterior_Text_Grunt2PostBattle
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_43, MtEmber_Exterior_EventScript_DefeatedBothGrunts
	release
	end

MtEmber_Exterior_EventScript_RocketPasswordScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox MtEmber_Exterior_Text_PunchedThroughAtLast
	message MtEmber_Exterior_Text_WhatsPasswordAgain
	waitmessage
	playse SE_PIN
	applymovement LOCALID_MT_EMBER_GRUNT2, Common_Movement_QuestionMark
	waitmovement 0
	waitbuttonpress
	msgbox MtEmber_Exterior_Text_FirstPasswordGoldeen
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MT_EMBER_GRUNT2, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	call MtEmber_Exterior_EventScript_RocketsFaceDown
	msgbox MtEmber_Exterior_Text_SnoopsBeenListeningIn
	setvar VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 2
	releaseall
	end

MtEmber_Exterior_EventScript_Logan::
	trainerbattle_single TRAINER_PKMN_RANGER_LOGAN, MtEmber_Exterior_Text_LoganIntro, MtEmber_Exterior_Text_LoganDefeat
	msgbox MtEmber_Exterior_Text_LoganPostBattle, MSGBOX_AUTOCLOSE
	end

MtEmber_Exterior_EventScript_Beth::
	trainerbattle_single TRAINER_PKMN_RANGER_BETH, MtEmber_Exterior_Text_BethIntro, MtEmber_Exterior_Text_BethDefeat
	msgbox MtEmber_Exterior_Text_BethPostBattle, MSGBOX_AUTOCLOSE
	end

MtEmber_Exterior_EventScript_Jocelyn::
	trainerbattle_single TRAINER_CRUSH_GIRL_JOCELYN, MtEmber_Exterior_Text_JocelynIntro, MtEmber_Exterior_Text_JocelynDefeat
	msgbox MtEmber_Exterior_Text_JocelynPostBattle, MSGBOX_AUTOCLOSE
	end

Text_ExplosionTeach::
    .string "你能想像嗎？\n"
    .string "如果這座火山噴發？\p"
    .string "隨之而來的爆炸會要了\n"
    .string "我們的命。那該有多恐怖？\p"
    .string "趁我們還在害怕的時候\n"
    .string "你想讓我教你大爆炸嗎？$"

Text_ExplosionDeclined::
    .string "嗯，沒錯。\n"
    .string "這太可怕了。$"

Text_ExplosionWhichMon::
    .string "你真是勇敢！\p"
    .string "哪隻寶可夢想要學會\n"
    .string "大爆炸？$"

Text_ExplosionTaught::
    .string "在這座火山上使用大爆炸……\p"
    .string "這真是讓我毛骨悚然地興奮！$"

MtEmber_Exterior_Text_WellTryDiggingHere::
    .string "在這裡。\n"
    .string "我們會試著在這裡挖掘。\p"
    .string "幹部們談論的寶藏應該就在這裡。$"

MtEmber_Exterior_Text_YoureInTheWayGetLost::
    .string "搞什麼呢……\n"
    .string "你擋道了。給我滾開。$"

MtEmber_Exterior_Text_PunchedThroughAtLast::
    .string "呼，總算打穿了。\n"
    .string "讓我們去挖掘寶藏吧！$"

MtEmber_Exterior_Text_WhatsPasswordAgain::
    .string "我們發現的任何寶藏，\n"
    .string "都要拖回倉庫的，明白嗎？\p"
    .string "……哦，順便密碼是什麼？\n"
    .string "我是說火箭隊倉庫的密碼。$"

MtEmber_Exterior_Text_FirstPasswordGoldeen::
    .string "什麼，你把密碼忘了？\n"
    .string "實際上密碼有兩個。\p"
    .string "第一個是“多多少少\n"
    .string "少少多多。”\p"
    .string "第二個是……$"

MtEmber_Exterior_Text_SnoopsBeenListeningIn::
    .string "嘿！\n"
    .string "這傢伙一直在偷聽！$"

MtEmber_Exterior_Text_Grunt1Intro::
    .string "你一直在偷聽我們說話，\n"
    .string "對嗎？$"

MtEmber_Exterior_Text_Grunt1Defeat::
    .string "呃，什麼？$"

MtEmber_Exterior_Text_Grunt1PostBattle::
    .string "為什麼你一定要贏？$"

MtEmber_Exterior_Text_Grunt2Intro::
    .string "想要著偷走我們的寶藏？\n"
    .string "趁早放棄吧！$"

MtEmber_Exterior_Text_Grunt2Defeat::
    .string "等等！\n"
    .string "可是現在該怎麼辦？$"

MtEmber_Exterior_Text_Grunt2PostBattle::
    .string "健忘症能很方便地\n"
    .string "使你忘記你所聽到的一切！$"

MtEmber_Exterior_Text_WellRegroupDontStepInsideThere::
    .string "好一次挫折啊……\n"
    .string "我們要重新組隊。\p"
    .string "你！不要妄想從這兒往裡走一步！\p"
    .string "如果你想知道做什麼最好，\n"
    .string "那就放棄往裡走的念頭吧！$"

MtEmber_Exterior_Text_LoganIntro::
    .string "活火山是指正在噴發的，\n"
    .string "或將要噴發的火山。$"

MtEmber_Exterior_Text_LoganDefeat::
    .string "嗚……太熱了！\n"
    .string "汗山爆發啊！$"

MtEmber_Exterior_Text_LoganPostBattle::
    .string "有人說世界上有超過1500個活火山。\p"
    .string "只是想想就讓我感到全身發熱！$"

MtEmber_Exterior_Text_BethIntro::
    .string "你知道火山中的洞穴是如何形成的嗎？$"

MtEmber_Exterior_Text_BethDefeat::
    .string "啊！\n"
    .string "你真是令人震驚的強大！$"

MtEmber_Exterior_Text_BethPostBattle::
    .string "當岩漿表面的熔岩變硬，\n"
    .string "其內部的岩漿流了出來，\l"
    .string "洞穴就形成了。$"

MtEmber_Exterior_Text_JocelynIntro::
    .string "我不斷地鍛鍊來修補\n"
    .string "我破碎的心……\p"
    .string "那至少讓我在身體上更堅韌！\n"
    .string "嗬呀！$"

MtEmber_Exterior_Text_JocelynDefeat::
    .string "我覺得我做太過了……$"

MtEmber_Exterior_Text_JocelynPostBattle::
    .string "你戰鬥的方式，\n"
    .string "使我想起了甩了我的傢伙……$"

