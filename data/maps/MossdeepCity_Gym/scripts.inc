MossdeepCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MossdeepCity_Gym_OnLoad
	.byte 0

@ NOTE: Mossdeep Gym was redesigned between R/S and E. Leftover (and now functionally unused) scripts are commented below

@ All the below checks are leftover from RS. FLAG_MOSSDEEP_GYM_SWITCH_X is never set
MossdeepCity_Gym_OnLoad:
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_SetSwitch1Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_CheckSwitch2::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_SetSwitch2Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_CheckSwitch3::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_SetSwitch3Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_CheckSwitch4::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_SetSwitch4Metatiles
	end

@ All the below set metatile scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_SetSwitch1Metatiles::
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_SetSwitch2Metatiles::
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_SetSwitch3Metatiles::
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_SetSwitch4Metatiles::
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	end

MossdeepCity_Gym_EventScript_TateAndLiza::
	trainerbattle_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaIntro, MossdeepCity_Gym_Text_TateAndLizaDefeat, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, MossdeepCity_Gym_EventScript_TateAndLizaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_Gym_EventScript_TateAndLizaRematch
	goto_if_unset FLAG_RECEIVED_TM_CALM_MIND, MossdeepCity_Gym_EventScript_GiveCalmMind2
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostBattle, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_TateAndLizaDefeated::
	message MossdeepCity_Gym_Text_ReceivedMindBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_MOSSDEEP_GYM
	setflag FLAG_BADGE07_GET
	setflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	clearflag FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY
	clearflag FLAG_UNKNOWN_0x393
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS
	clearflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN
	setvar VAR_MOSSDEEP_CITY_STATE, 1
	setflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN
	setvar VAR_MOSSDEEP_SPACE_CENTER_STATE, 1
	call MossdeepCity_Gym_EventScript_GiveCalmMind
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MossdeepCity_Gym_Text_RegisteredTateAndLiza, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind2::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	return

MossdeepCity_Gym_EventScript_TateAndLizaRematch::
	trainerbattle_rematch_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaPreRematch, MossdeepCity_Gym_Text_TateAndLizaRematchDefeat, MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostRematch, MSGBOX_AUTOCLOSE
	end

@ All the below switch scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_ClearSwitch1
	setflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed::
	special DrawWholeMapView
	playse SE_CLICK
	releaseall
	end

MossdeepCity_Gym_EventScript_ClearSwitch1::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_ClearSwitch2
	setflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch2::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Down, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_ClearSwitch3
	setflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch3::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_ClearSwitch4
	setflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch4::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_WarpToEntrance::
	lockall
	warpmossdeepgym MAP_MOSSDEEP_CITY_GYM, 7, 30
	waitstate
	releaseall
	end

MossdeepCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PRESTON, MossdeepCity_Gym_Text_PrestonIntro, MossdeepCity_Gym_Text_PrestonDefeat
	msgbox MossdeepCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Virgil::
	trainerbattle_single TRAINER_VIRGIL, MossdeepCity_Gym_Text_VirgilIntro, MossdeepCity_Gym_Text_VirgilDefeat
	msgbox MossdeepCity_Gym_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE, MossdeepCity_Gym_Text_BlakeIntro, MossdeepCity_Gym_Text_BlakeDefeat
	msgbox MossdeepCity_Gym_Text_BlakePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Hannah::
	trainerbattle_single TRAINER_HANNAH, MossdeepCity_Gym_Text_HannahIntro, MossdeepCity_Gym_Text_HannahDefeat
	msgbox MossdeepCity_Gym_Text_HannahPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, MossdeepCity_Gym_Text_SamanthaIntro, MossdeepCity_Gym_Text_SamanthaDefeat
	msgbox MossdeepCity_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Maura::
	trainerbattle_single TRAINER_MAURA, MossdeepCity_Gym_Text_MauraIntro, MossdeepCity_Gym_Text_MauraDefeat
	msgbox MossdeepCity_Gym_Text_MauraPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Sylvia::
	trainerbattle_single TRAINER_SYLVIA, MossdeepCity_Gym_Text_SylviaIntro, MossdeepCity_Gym_Text_SylviaDefeat
	msgbox MossdeepCity_Gym_Text_SylviaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_NATE, MossdeepCity_Gym_Text_NateIntro, MossdeepCity_Gym_Text_NateDefeat
	msgbox MossdeepCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Macey::
	trainerbattle_single TRAINER_MACEY, MossdeepCity_Gym_Text_MaceyIntro, MossdeepCity_Gym_Text_MaceyDefeat
	msgbox MossdeepCity_Gym_Text_MaceyPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Clifford::
	trainerbattle_single TRAINER_CLIFFORD, MossdeepCity_Gym_Text_CliffordIntro, MossdeepCity_Gym_Text_CliffordDefeat
	msgbox MossdeepCity_Gym_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nicholas::
	trainerbattle_single TRAINER_NICHOLAS, MossdeepCity_Gym_Text_NicholasIntro, MossdeepCity_Gym_Text_NicholasDefeat
	msgbox MossdeepCity_Gym_Text_NicholasPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Kathleen::
	trainerbattle_single TRAINER_KATHLEEN, MossdeepCity_Gym_Text_KathleenIntro, MossdeepCity_Gym_Text_KathleenDefeat
	msgbox MossdeepCity_Gym_Text_KathleenPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MOSSDEEP_GYM, MossdeepCity_Gym_EventScript_GymGuidePostVictory
	msgbox MossdeepCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_GymGuidePostVictory::
	msgbox MossdeepCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

@ Leftover from RS, functionally unused
MossdeepCity_Gym_Movement_WaitAfterSwitchUse:
	delay_16
	delay_16
	step_end

MossdeepCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_GymStatueCertified::
	msgbox MossdeepCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_GymStatue::
	msgbox MossdeepCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_YellowFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 0
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_BlueFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 1
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_GreenFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 2
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_PurpleFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 3
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_RedFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 4
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_Text_GymGuideAdvice:
    .string "嗨，怎麼樣，向冠軍目標\n衝刺的{PLAYER}？\p這裡的道館館主使用的是\n超能力屬性寶可夢，\p如果用格鬥屬性或\n毒屬性對付它們，\l會受到很大傷害！\p另外，她們會使用\n強大的組合攻擊，\p想要贏的話，就給她們看看\n你與你的寶可夢之間緊密的聯繫吧。\l加油！$"

MossdeepCity_Gym_Text_GymGuidePostVictory:
    .string "哇，你讓我大吃一驚！\n你是個優秀的訓練家！$"

MossdeepCity_Gym_Text_PrestonIntro:
    .string "戰鬥取決於你的精神力量！\n心靈弱小的人永遠不會贏！$"

MossdeepCity_Gym_Text_PrestonDefeat:
    .string "我輸了！\n我必須重新調整我的精神！$"

MossdeepCity_Gym_Text_PrestonPostBattle:
    .string "優柔寡斷的人會輸掉戰鬥，\n這是我對你的忠告。$"

MossdeepCity_Gym_Text_VirgilIntro:
    .string "讓我看看你的天賦吧！$"

MossdeepCity_Gym_Text_VirgilDefeat:
    .string "你擁有非凡的天賦！$"

MossdeepCity_Gym_Text_VirgilPostBattle:
    .string "如果世上真的有天才，\n那麼就是我們的道館館主！\p但你說不定擁有比他們\n更高的天賦……$"

MossdeepCity_Gym_Text_BlakeIntro:
    .string "嘿嘿嘿……看我用心靈感應\n讓精靈球浮起來！\p嗚啊啊啊啊啊啊啊！\n…… …… …… ……\p有時我還是不能同步……$"

MossdeepCity_Gym_Text_BlakeDefeat:
    .string "我的寶可夢戰鬥技術\n也不能同步了！$"

MossdeepCity_Gym_Text_BlakePostBattle:
    .string "要用精神力舉起精靈球還是困難\n了點，但這麼小的灰塵的話……\p嗚啊啊啊啊啊啊啊！\n…… …… ……\p不不，我沒騙人！\n我沒吹牛！真的！$"

MossdeepCity_Gym_Text_HannahIntro:
    .string "輸給我的話，\n也不要太責怪自己。\p不是你弱小——\n而是我太強了！$"

MossdeepCity_Gym_Text_HannahDefeat:
    .string "你太強了！$"

MossdeepCity_Gym_Text_HannahPostBattle:
    .string "我失敗了，但我不會氣餒。\n我只是需要更嚴格的訓練。\p總是樂觀看待事情——\n這是我的優勢！$"

MossdeepCity_Gym_Text_SamanthaIntro:
    .string "看到了……\n你的未來……\p你能打敗我的話，\n我就告訴你未來！$"

MossdeepCity_Gym_Text_SamanthaDefeat:
    .string "我投降！$"

MossdeepCity_Gym_Text_SamanthaPostBattle:
    .string "你和我們的道館館主之間\n會有一場激烈的戰鬥……\p結果……\n我不會告訴你的！$"

MossdeepCity_Gym_Text_MauraIntro:
    .string "你走過的路……\n你經歷過的事……\p用你所學會的一切\n全力攻擊吧！$"

MossdeepCity_Gym_Text_MauraDefeat:
    .string "你走過的路可謂非凡！$"

MossdeepCity_Gym_Text_MauraPostBattle:
    .string "勤奮的人們擁有\n光明的前途，\p而懶惰的人所面對的\n惟有絕望的終點。\p種下什麼因，就得到什麼果……$"

MossdeepCity_Gym_Text_SylviaIntro:
    .string "即使有生命危險，\n我也會贏得勝利！$"

MossdeepCity_Gym_Text_SylviaDefeat:
    .string "你所做的……\n嚇倒了我……$"

MossdeepCity_Gym_Text_SylviaPostBattle:
    .string "你竟敢打敗我……\p若有厄運降臨於你，\n不要怪我……$"

MossdeepCity_Gym_Text_NateIntro:
    .string "呵呵呵。\p讓我給你看看\n超能力屬性的執著。$"

MossdeepCity_Gym_Text_NateDefeat:
    .string "啊，天哪，天哪！\n你的戰鬥無與倫比！$"

MossdeepCity_Gym_Text_NatePostBattle:
    .string "我……我不會被任——任何失敗\n嚇——嚇倒。$"

MossdeepCity_Gym_Text_KathleenIntro:
    .string "體會一下完全絕望的\n恐怖吧！$"

MossdeepCity_Gym_Text_KathleenDefeat:
    .string "不——！$"

MossdeepCity_Gym_Text_KathleenPostBattle:
    .string "你的活力感染了我！\n快點離開吧！$"

MossdeepCity_Gym_Text_CliffordIntro:
    .string "我也許已過盛年，\n但我建議你不要小覷我。$"

MossdeepCity_Gym_Text_CliffordDefeat:
    .string "啊，你身上散發著\n年輕的活力！$"

MossdeepCity_Gym_Text_CliffordPostBattle:
    .string "看來我無法勝過\n你的活力。$"

MossdeepCity_Gym_Text_MaceyIntro:
    .string "休想走到最後！\n只要我在就絕無可能！$"

MossdeepCity_Gym_Text_MaceyDefeat:
    .string "怎麼可能強得\n這麼離譜？$"

MossdeepCity_Gym_Text_MaceyPostBattle:
    .string "哼！就算你實力不錯，\n也根本不適合超能力屬性！\p你的對戰方式實在\n太粗暴了！$"

MossdeepCity_Gym_Text_NicholasIntro:
    .string "嗚啊啊啊！嚐嚐我的寶可夢\n超級對戰力量吧！$"

MossdeepCity_Gym_Text_NicholasDefeat:
    .string "啊！\n完了！$"

MossdeepCity_Gym_Text_NicholasPostBattle:
    .string "好吧！接下來我要修煉出一種\n無敵的寶可夢力量！$"

MossdeepCity_Gym_Text_TateAndLizaIntro:
    .string "小楓：嘿嘿嘿……你驚訝嗎？\p小南：呵呵呵……你驚訝吧？\p小楓：這裡有兩個道館館主？\n小南：這裡有兩個道館館主？\p小楓：我們是雙胞胎！\n小南：我們是雙胞胎！\p小楓：我們無需言語，因為……\n小南：我們可以感知……\p小楓：彼此心中所想……\n小南：僅憑意念相通！\p小楓：這樣的組合……\n小南：你能戰勝嗎？$"

MossdeepCity_Gym_Text_TateAndLizaDefeat:
    .string "小楓：什麼？！我們的組合……\n小南：被瓦解了！\p小楓：沒辦法，是你贏了……\n小南：作為證明，請收下這個。$"

MossdeepCity_Gym_Text_ReceivedMindBadge:
    .string "{PLAYER}從小楓與小南那裡\n得到了心靈徽章。$"

MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis:
    .string "小楓：心靈徽章能提升\n寶可夢的特攻和特防。\p小南：有了它，你也能在對戰外\n使用秘傳招式潛水了。\p小楓：也請你收下這個。$"

MossdeepCity_Gym_Text_ExplainCalmMind:
    .string "小楓：那個招式學習器04裡面是……\n小南：冥想！\p小楓：它能提升特攻……\n小南：還能提升特防！\p小楓：對於超能力屬性寶可夢而言……\n小南：這是最完美的招式！\p…… …… ……$"

MossdeepCity_Gym_Text_RegisteredTateAndLiza:
    .string "把道館館主小楓與小南\n登記到寶可導航裡了。$"

MossdeepCity_Gym_Text_TateAndLizaPostBattle:
    .string "小楓：看起來你和你的寶可夢之間的\n牽絆比我們雙胞胎之間的\l牽絆還要強。\p小南：你們會變得更強！我們和你\n對戰過，所以我們知道。$"

MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons:
    .string "小楓：嘿嘿嘿……你驚訝嗎？\p小南：這裡有兩個道館館主？\p小楓：哎，你只有1只……\n小南：能對戰的寶可夢。\p小楓：我們不能這樣對戰！\p小南：要和我們對戰，\n再多帶幾隻寶可夢來吧。$"

MossdeepCity_Gym_Text_GymStatue:
    .string "綠嶺市寶可夢道館$"

MossdeepCity_Gym_Text_GymStatueCertified:
    .string "綠嶺市寶可夢道館\p小楓與小南認可的訓練家：\n{PLAYER}$"

MossdeepCity_Gym_Text_TateAndLizaPreRematch:
    .string "小楓：寶可夢……\n小南：寶可夢……\p小楓：改變隊伍組合的話……\n小南：戰鬥風格也會隨之改變。\p小楓：但是我……\n小南：但是我……\p小楓：會一直跟小南在一起！\n小南：會一直跟小楓在一起！\p小楓：我們會向你一次次……\n小南：展現我們的組合！$"

MossdeepCity_Gym_Text_TateAndLizaRematchDefeat:
    .string "小楓：你和你的寶可夢……\n小南：簡直像親兄弟姐妹！$"

MossdeepCity_Gym_Text_TateAndLizaPostRematch:
    .string "小楓：你可以將我們擊倒，\n但我們不會停滯不前！\p小南：因為我們兩個，\n會永遠互相支持！$"

MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons:
    .string "小楓：你又回來……\n小南：你又回來……\p小楓：跟我們再次對戰。\n小南：跟我們再次對戰。\p小楓：但是……\n小南：向我們挑戰……\p小楓：你卻只帶來了1只寶可夢！\n小南：你卻只帶來了1只寶可夢！\p小楓：你再來時要帶來……\n小南：至少2只寶可夢。$"
