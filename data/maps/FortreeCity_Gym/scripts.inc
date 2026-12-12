FortreeCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FortreeCity_Gym_OnWarp
	.byte 0

FortreeCity_Gym_OnTransition:
	special RotatingGate_InitPuzzle
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower bc of rotating gates
	end

FortreeCity_Gym_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, FortreeCity_Gym_EventScript_InitRotatingGates
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_3
FortreeCity_Gym_EventScript_InitRotatingGates::
	special RotatingGate_InitPuzzleAndGraphics
	end

FortreeCity_Gym_EventScript_Winona::
	trainerbattle_single TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaIntro, FortreeCity_Gym_Text_WinonaDefeat, FortreeCity_Gym_EventScript_WinonaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_Gym_EventScript_WinonaRematch
	goto_if_unset FLAG_RECEIVED_TM_AERIAL_ACE, FortreeCity_Gym_EventScript_GiveAerialAce2
	msgbox FortreeCity_Gym_Text_WinonaPostBattle, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_WinonaDefeated::
	message FortreeCity_Gym_Text_ReceivedFeatherBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_FORTREE_GYM
	setflag FLAG_BADGE06_GET
	setvar VAR_0x8008, 6
	call Common_EventScript_SetGymTrainers
	call FortreeCity_Gym_EventScript_GiveAerialAce
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox FortreeCity_Gym_Text_RegisteredWinona, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WINONA_MATCH_CALL
	setvar VAR_SCOTT_FORTREE_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_FORTREE_GYM
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce2::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	return

FortreeCity_Gym_EventScript_WinonaRematch::
	trainerbattle_rematch_double TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaPreRematch, FortreeCity_Gym_Text_WinonaRematchDefeat, FortreeCity_Gym_Text_WinonaRematchNeedTwoMons
	msgbox FortreeCity_Gym_Text_WinonaPostRematch, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED, FortreeCity_Gym_Text_JaredIntro, FortreeCity_Gym_Text_JaredDefeat
	msgbox FortreeCity_Gym_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Edwardo::
	trainerbattle_single TRAINER_EDWARDO, FortreeCity_Gym_Text_EdwardoIntro, FortreeCity_Gym_Text_EdwardoDefeat
	msgbox FortreeCity_Gym_Text_EdwardoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Flint::
	trainerbattle_single TRAINER_FLINT, FortreeCity_Gym_Text_FlintIntro, FortreeCity_Gym_Text_FlintDefeat
	msgbox FortreeCity_Gym_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Ashley::
	trainerbattle_single TRAINER_ASHLEY, FortreeCity_Gym_Text_AshleyIntro, FortreeCity_Gym_Text_AshleyDefeat
	msgbox FortreeCity_Gym_Text_AshleyPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Humberto::
	trainerbattle_single TRAINER_HUMBERTO, FortreeCity_Gym_Text_HumbertoIntro, FortreeCity_Gym_Text_HumbertoDefeat
	msgbox FortreeCity_Gym_Text_HumbertoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_DARIUS, FortreeCity_Gym_Text_DariusIntro, FortreeCity_Gym_Text_DariusDefeat
	msgbox FortreeCity_Gym_Text_DariusPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_FORTREE_GYM, FortreeCity_Gym_EventScript_GymGuidePostVictory
	msgbox FortreeCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_GymGuidePostVictory::
	msgbox FortreeCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_GymStatueCertified::
	msgbox FortreeCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_EventScript_GymStatue::
	msgbox FortreeCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_Text_GymGuideAdvice:
    .string "嗨，怎麼樣，向冠軍的目標\n衝刺的{PLAYER}？\p茵郁市道館館主娜琪是\n飛行屬性寶可夢大師，\p她在道館的旋轉門後面\n等著，\p等待著想要\n飛翔的挑戰者！\p好了，加油吧！$"

FortreeCity_Gym_Text_GymGuidePostVictory:
    .string "你做到了！\n你飛上了天空！$"

FortreeCity_Gym_Text_JaredIntro:
    .string "觀賞一下鳥類寶可夢\n優雅的戰鬥吧！$"

FortreeCity_Gym_Text_JaredDefeat:
    .string "你……\n你真強……$"

FortreeCity_Gym_Text_JaredPostBattle:
    .string "訓練家必須有面對\n意料之外的轉變的智慧，\p你有足夠的智慧\n到達我們的館主那兒嗎？$"

FortreeCity_Gym_Text_EdwardoIntro:
    .string "所有鳥類寶可夢愛好者\n都渴望進入這道館，\p作為茵郁市道館的一員，\n我不能輸！$"

FortreeCity_Gym_Text_EdwardoDefeat:
    .string "這對我來說\n壓力太大了……$"

FortreeCity_Gym_Text_EdwardoPostBattle:
    .string "世界如此廣大，\n在其中有數不清的優秀訓練家。\p我得繼續訓練，\n讓自己變得更強。$"

FortreeCity_Gym_Text_FlintIntro:
    .string "這裡不需要我們的館主娜琪出馬！\n我就足以對付你！$"

FortreeCity_Gym_Text_FlintDefeat:
    .string "娜琪，我……\n我輸了！$"

FortreeCity_Gym_Text_FlintPostBattle:
    .string "娜琪很可愛，也很強。\n她是最棒的館主！\p臉紅……$"

FortreeCity_Gym_Text_AshleyIntro:
    .string "娜琪單獨教過我！\n我不會輕易輸給你的！$"

FortreeCity_Gym_Text_AshleyDefeat:
    .string "我敗了……$"

FortreeCity_Gym_Text_AshleyPostBattle:
    .string "多虧了娜琪，住在茵郁市的人們\n才能安居樂業。$"

FortreeCity_Gym_Text_HumbertoIntro:
    .string "當娜琪對戰的時候，她的臉上\n閃耀著堅定的決心……\p我不會讓你看到\n她那可愛的一幕！$"

FortreeCity_Gym_Text_HumbertoDefeat:
    .string "哎！\n我阻止不了你。$"

FortreeCity_Gym_Text_HumbertoPostBattle:
    .string "你最好小心！\n別分心盯著娜琪看，\l否則你會敗得一塌糊塗！$"

FortreeCity_Gym_Text_DariusIntro:
    .string "你最好知道世界上\n有多種多樣的飛行屬性寶可夢。\p你知道的，是嗎？$"

FortreeCity_Gym_Text_DariusDefeat:
    .string "看來你很清楚自己的實力！$"

FortreeCity_Gym_Text_DariusPostBattle:
    .string "你確實打敗了我，\n但你最好小心點！我們的館主\l娜琪的寶可夢都不好對付。$"

FortreeCity_Gym_Text_WinonaIntro:
    .string "我是娜琪，茵郁道館的\n道館館主。\p我和鳥寶可夢\n一起翱翔天際……\p無論對戰多麼艱辛，\n我們都會優雅地贏得勝利……\p見證我和鳥寶可夢的\n優美舞步吧！$"

FortreeCity_Gym_Text_WinonaDefeat:
    .string "我從沒見過能比我\n更優雅地指揮寶可夢的訓練家……\p為了表示對你那非凡才能的認可，\n我頒發這枚道館徽章給你。$"

FortreeCity_Gym_Text_ReceivedFeatherBadge:
    .string "{PLAYER}從娜琪那裡\n得到白羽徽章。$"

FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis:
    .string "有了白羽徽章，\n所有等級70以內的寶可夢，\p即使是那些通過交換得到的\n也會服從你的每個指示。\p你也將能夠在對戰之外\n使用秘傳招式飛翔。\p還有這個……\n這是我的禮物。$"

FortreeCity_Gym_Text_ExplainAerialAce:
    .string "招式學習器40的裡面\n是燕返，\p它的速度……\n沒有任何寶可夢能僥倖躲過。\p…… …… ……$"

FortreeCity_Gym_Text_RegisteredWinona:
    .string "把道館館主娜琪\n登記到寶可導航裡了。$"

FortreeCity_Gym_Text_WinonaPostBattle:
    .string "雖然我輸給了你，\n但我仍會專注於鳥類寶可夢。$"

FortreeCity_Gym_Text_GymStatue:
    .string "茵郁市寶可夢道館$"

FortreeCity_Gym_Text_GymStatueCertified:
    .string "茵郁市寶可夢道館\p娜琪認可的訓練家：\n{PLAYER}$"

FortreeCity_Gym_Text_WinonaPreRematch:
    .string "娜琪：我們人類永遠無法逃離\n地心引力的束縛，\p但通過不斷地完善自我，\n我們能擁有展翅高飛的力量！\p身為現任冠軍，\n你已經擁有訓練家中最頂尖的實力。\p拜託你，請允許我見識一下\n你那登峰造極的實力吧！$"

FortreeCity_Gym_Text_WinonaRematchDefeat:
    .string "我還是沒能觸及你的高度……$"

FortreeCity_Gym_Text_WinonaPostRematch:
    .string "娜琪：雖然我輸了，\n但我的心仍未折翼。\p我依然能夠一次次地升騰翱翔，\n我堅信這一點！$"

FortreeCity_Gym_Text_WinonaRematchNeedTwoMons:
    .string "娜琪：我們人類永遠無法逃離\n地心引力的束縛，\p但通過不斷地完善自我，\n我們能擁有展翅高飛的力量！\p身為現任冠軍，\n你已經擁有訓練家中最頂尖的實力。\p拜託你，請允許我見識一下\n你那登峰造極的實力吧！\p哎，不……\n你只帶了1只寶可夢嗎？\p至少帶2只寶可夢\n再回來吧。$"
