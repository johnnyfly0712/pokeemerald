CaveOfOrigin_B1F_MapScripts::
	.byte 0

CaveOfOrigin_B1F_EventScript_Wallace::
	lock
	faceplayer
	msgbox CaveOfOrigin_B1F_Text_WallaceStory, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	playse SE_PIN
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_FacePlayer
	waitmovement 0
	message CaveOfOrigin_B1F_Text_WhereIsRayquaza
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_WheresRayquaza::
	multichoice 0, 0, MULTI_WHERES_RAYQUAZA, FALSE
	switch VAR_RESULT
	case 0, CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin
	case 1, CaveOfOrigin_B1F_EventScript_AtMtPyre
	case 2, CaveOfOrigin_B1F_EventScript_AtSkyPillar
	case 3, CaveOfOrigin_B1F_EventScript_DontRemember
	goto CaveOfOrigin_B1F_EventScript_DontRemember
	end

CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin::
	message CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtMtPyre::
	message CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_DontRemember::
	message CaveOfOrigin_B1F_Text_CantYouRememberSomehow
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtSkyPillar::
	msgbox CaveOfOrigin_B1F_Text_WellHeadToSkyPillar, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	fadescreenspeed FADE_TO_BLACK, 4
	setflag FLAG_WALLACE_GOES_TO_SKY_PILLAR
	setvar VAR_SOOTOPOLIS_CITY_STATE, 3
	removeobject LOCALID_CAVE_OF_ORIGIN_WALLACE
	clearflag FLAG_HIDE_SKY_PILLAR_WALLACE
	fadescreen FADE_FROM_BLACK
	release
	end

CaveOfOrigin_B1F_Text_WallaceStory:
    .string "啊，你就是{PLAYER}{KUN}嗎？\n你的活躍表現我早有耳聞。\p我的名字是米可利。\p曾經是琉璃市的道館館主，\n不過因為某些原因，\p現在我把管理道館的事情\n託付給我的老師亞當了。\p…… …… ……\n…… …… ……\p在這裡肆虐的2只寶可夢——\n固拉多和蓋歐卡，\l被稱為超古代寶可夢，\p然而，超古代寶可夢\n並不止這2只……\p在世界的某處\n還存在著第3只——\p沒錯，那就是被稱為烈空坐\n的超古代寶可夢。\p傳說在遠古時期，\n正是烈空坐平息了\l那2只寶可夢的的鬥爭。\p可就連我也不清楚它\n如今究竟身在何處……$"

CaveOfOrigin_B1F_Text_WhereIsRayquaza:
    .string "米可利：{PLAYER}{KUN}，\n莫非你知曉如今烈空坐的下落？\p可以的話，\n請務必告訴我。$"

CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin:
    .string "米可利：覺醒神殿？\p那不就是這裡嗎！\n拜託你再認真點！\p請你幫我再想想烈空坐\n現在究竟可能會在哪裡。$"

CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat:
    .string "米可利：送神山？\p但在我之前去見那裡的老婆婆時，\n她並未提及此事。\p我不認為她會刻意地\n隱瞞什麼……\p{PLAYER}{KUN}，\n能請你再認真想想嗎？$"

CaveOfOrigin_B1F_Text_CantYouRememberSomehow:
    .string "米可利：哎？不記得了？\n唔……這就難辦了……\p真的什麼也回想\n不起來了嗎？$"

CaveOfOrigin_B1F_Text_WellHeadToSkyPillar:
    .string "米可利：天空之柱？\p沒錯！\n一定就是那裡！\p{PLAYER}{KUN}，事不宜遲！\n我們這就出發去天空之柱！$"

