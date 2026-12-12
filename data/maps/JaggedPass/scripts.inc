JaggedPass_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, JaggedPass_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, JaggedPass_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, JaggedPass_OnLoad
	.byte 0

JaggedPass_OnResume:
	setstepcallback STEP_CB_ASH
	call_if_eq VAR_JAGGED_PASS_STATE, 0, JaggedPass_EventScript_CheckHasMagmaEmblem
	end

JaggedPass_EventScript_CheckHasMagmaEmblem::
	checkitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_SetReadyToOpenHideout
	return

JaggedPass_EventScript_SetReadyToOpenHideout::
	setvar VAR_JAGGED_PASS_STATE, 1
	return

JaggedPass_OnTransition:
	call_if_eq VAR_JAGGED_PASS_ASH_WEATHER, 1, JaggedPass_EventScript_SetWeatherAsh
	end

JaggedPass_EventScript_SetWeatherAsh::
	setweather WEATHER_VOLCANIC_ASH
	doweather
	return

JaggedPass_OnLoad:
	goto_if_le VAR_JAGGED_PASS_STATE, 1, JaggedPass_EventScript_ConcealHideoutEntrance
	end

JaggedPass_EventScript_ConcealHideoutEntrance::
	setmetatile 16, 17, METATILE_Lavaridge_RockWall, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_RockWall, TRUE
	end

JaggedPass_EventScript_OpenMagmaHideout::
	lockall
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	msgbox JaggedPass_Text_BoulderShakingInResponseToEmblem, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 1   @ vertical pan
	setvar VAR_0x8005, 1   @ horizontal pan
	setvar VAR_0x8006, 16  @ num shakes
	setvar VAR_0x8007, 3   @ shake delay
	special ShakeCamera
	waitstate
	playse SE_EFFECTIVE
	setmetatile 16, 17, METATILE_Lavaridge_CaveEntrance_Top, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_CaveEntrance_Bottom, FALSE
	special DrawWholeMapView
	delay 30
	setvar VAR_JAGGED_PASS_STATE, 2
	waitse
	releaseall
	end

JaggedPass_EventScript_MagmaHideoutGuard::
	lockall
	goto_if_set FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS, JaggedPass_EventScript_GuardDefeated
	waitse
	playse SE_PIN
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox JaggedPass_Text_GruntIntro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_JAGGED_PASS, JaggedPass_Text_GruntDefeat
	setflag FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

JaggedPass_EventScript_GuardDefeated::
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox JaggedPass_Text_GoWhereverYouWant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

JaggedPass_EventScript_Eric::
	trainerbattle_single TRAINER_ERIC, JaggedPass_Text_EricIntro, JaggedPass_Text_EricDefeat
	msgbox JaggedPass_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Diana::
	trainerbattle_single TRAINER_DIANA_1, JaggedPass_Text_DianaIntro, JaggedPass_Text_DianaDefeat, JaggedPass_EventScript_RegisterDiana
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_DianaRematch
	msgbox JaggedPass_Text_DianaPostBattle, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_RegisterDiana::
	special PlayerFaceTrainerAfterBattle
	msgbox JaggedPass_Text_DianaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DIANA_1
	release
	end

JaggedPass_EventScript_DianaRematch::
	trainerbattle_rematch TRAINER_DIANA_1, JaggedPass_Text_DianaRematchIntro, JaggedPass_Text_DianaRematchDefeat
	msgbox JaggedPass_Text_DianaPostRematch, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN_1, JaggedPass_Text_EthanIntro, JaggedPass_Text_EthanDefeat, JaggedPass_EventScript_RegisterEthan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_EthanRematch
	msgbox JaggedPass_Text_EthanPostBattle, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_RegisterEthan::
	special PlayerFaceTrainerAfterBattle
	msgbox JaggedPass_Text_EthanRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ETHAN_1
	release
	end

JaggedPass_EventScript_EthanRematch::
	trainerbattle_rematch TRAINER_ETHAN_1, JaggedPass_Text_EthanRematchIntro, JaggedPass_Text_EthanRematchDefeat
	msgbox JaggedPass_Text_EthanPostRematch, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Julio::
	trainerbattle_single TRAINER_JULIO, JaggedPass_Text_JulioIntro, JaggedPass_Text_JulioDefeat
	msgbox JaggedPass_Text_JulioPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Autumn::
	trainerbattle_single TRAINER_AUTUMN, JaggedPass_Text_AutumnIntro, JaggedPass_Text_AutumnDefeat
	msgbox JaggedPass_Text_AutumnPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_Text_EricIntro:
    .string "煙囪山的凹凸山道……\p這正是我在每一座山中\n所渴望尋找到的東西。\p這凹凸不平的路面……\n震動著我的靈魂！$"

JaggedPass_Text_EricDefeat:
    .string "失敗讓我痛苦！$"

JaggedPass_Text_EricPostBattle:
    .string "確實，在寶可夢的對戰中我失敗了……\p但說到對山的熱愛\n我絕對不會輸給你！$"

JaggedPass_Text_DianaIntro:
    .string "這可不是可以隨便來閒逛的地方，\n這裡並不適合野餐。$"

JaggedPass_Text_DianaDefeat:
    .string "哦哦哦，不！\n地面實在太顛簸了……$"

JaggedPass_Text_DianaPostBattle:
    .string "知道嗎？\p有些人能夠輕鬆地駕著自行車\n在這可怕的路面上行駛呢。$"

JaggedPass_Text_DianaRegister:
    .string "你還會回這兒來嗎？\n回來的話，希望能和你再比試一次。$"

JaggedPass_Text_DianaRematchIntro:
    .string "不管在哪裡，野餐都是愉快的。\n寶可夢也一樣！$"

JaggedPass_Text_DianaRematchDefeat:
    .string "我只是因為地面太顛簸\n才輸的！$"

JaggedPass_Text_DianaPostRematch:
    .string "我會忘記這次失敗，\n享受在這凹凸的山中遠足的樂趣。$"

JaggedPass_Text_EthanIntro:
    .string "凹凸山道很難走，\n這是個訓練的好地方。$"

JaggedPass_Text_EthanDefeat:
    .string "在我們還在尋找一個合適立足點\n的時候，一切就結束了……$"

JaggedPass_Text_EthanPostBattle:
    .string "如果有越野自行車的話，\n我就能跳過斷坡了。$"

JaggedPass_Text_EthanRegister:
    .string "等我習慣了這凹凸的路面，\n就一定能贏！\p能把我登記到你的寶可導航嗎？$"

JaggedPass_Text_EthanRematchIntro:
    .string "我已經習慣這裡凹凸的路，\n能一邊唱歌一邊攀登了。$"

JaggedPass_Text_EthanRematchDefeat:
    .string "在這麼高低不平的地面上對戰\n還是不容易啊……$"

JaggedPass_Text_EthanPostRematch:
    .string "我真該先去紫堇市的風野那兒\n弄台越野自行車……$"

JaggedPass_Text_GruntIntro:
    .string "哇啊！\n你在這做什麼？\p我在這兒幹什麼事？\p跟你有什麼關係？$"

JaggedPass_Text_GruntDefeat:
    .string "唔咕咕……\p我應該早點躲進\n基地裡面的……$"

JaggedPass_Text_GoWhereverYouWant:
    .string "好吧好吧！\n我承認——你很強！\p別管我在幹什麼，\n趕緊去你想去的地方吧！$"

JaggedPass_Text_BoulderShakingInResponseToEmblem:
    .string "喔！這塊巨石對熔岩標誌\n有反應！它晃動起來了！$"

JaggedPass_Text_JulioIntro:
    .string "哎呀！一下子從山頂衝下來\n真的好可怕！$"

JaggedPass_Text_JulioDefeat:
    .string "我覺得好像要崩潰了……$"

JaggedPass_Text_JulioPostBattle:
    .string "在自行車上被顛得這麼厲害，\n屁股痛死了……$"

JaggedPass_Text_AutumnIntro:
    .string "我每天都要爬這座山，\n對自己的體力很自信喔！$"

JaggedPass_Text_AutumnDefeat:
    .string "嗯……\n哪裡不對勁呢？$"

JaggedPass_Text_AutumnPostBattle:
    .string "那邊那塊突起來一些的\n奇怪的岩石究竟是怎麼回事？$"

