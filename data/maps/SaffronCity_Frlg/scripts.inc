SaffronCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_OnTransition
	.byte 0

SaffronCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SAFFRON_CITY
	call_if_unset FLAG_RESCUED_MR_FUJI, SaffronCity_EventScript_MoveDoorGuardGrunt
	end

SaffronCity_EventScript_MoveDoorGuardGrunt::
	setobjectxyperm LOCALID_SAFFRON_DOOR_GUARD_GRUNT, 33, 31
	return

SaffronCity_EventScript_RocketGrunt1::
	msgbox SaffronCity_Text_WhatDoYouWantGetLost, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt2::
	msgbox SaffronCity_Text_BossTakeTownForTeamRocket, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt3::
	msgbox SaffronCity_Text_DontGetDefiantOrIllHurtYou, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt4::
	msgbox SaffronCity_Text_SaffronBelongsToTeamRocket, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt5::
	msgbox SaffronCity_Text_CriminalLifeMakesMeFeelAlive, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt6::
	msgbox SaffronCity_Text_WatchWhereYoureWalking, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt7::
	msgbox SaffronCity_Text_WeCanExploitMonsAroundWorld, MSGBOX_NPC
	end

SaffronCity_EventScript_DoorGuardGrunt::
	lock
	goto_if_set FLAG_RESCUED_MR_FUJI, SaffronCity_EventScript_DoorGuardAsleep
	applymovement LOCALID_SAFFRON_DOOR_GUARD_GRUNT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SaffronCity_Text_ImASecurityGuard
	release
	end

SaffronCity_EventScript_DoorGuardAsleep::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox SaffronCity_Text_HesTakingASnooze
	release
	end

SaffronCity_EventScript_WorkerM::
	msgbox SaffronCity_Text_YouBeatTeamRocket, MSGBOX_NPC
	end

SaffronCity_EventScript_Youngster::
	msgbox SaffronCity_Text_SafeToGoOutAgain, MSGBOX_NPC
	end

SaffronCity_EventScript_Lass::
	msgbox SaffronCity_Text_PeopleComingBackToSaffron, MSGBOX_NPC
	end

SaffronCity_EventScript_Boy::
	msgbox SaffronCity_Text_FlewHereOnPidgeot, MSGBOX_NPC
	end

SaffronCity_EventScript_Pidgeot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	msgbox SaffronCity_Text_Pidgeot
	waitmoncry
	release
	end

SaffronCity_EventScript_Man::
	msgbox SaffronCity_Text_SawRocketBossEscaping, MSGBOX_NPC
	end

SaffronCity_EventScript_CitySign::
	msgbox SaffronCity_Text_CitySign, MSGBOX_SIGN
	end

SaffronCity_EventScript_DojoSign::
	msgbox SaffronCity_Text_FightingDojo, MSGBOX_SIGN
	end

SaffronCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_SABRINA, 0
	msgbox SaffronCity_Text_GymSign
	releaseall
	end

SaffronCity_EventScript_TrainerTips1::
	msgbox SaffronCity_Text_FullHealCuresStatus, MSGBOX_SIGN
	end

SaffronCity_EventScript_TrainerTips2::
	msgbox SaffronCity_Text_GreatBallImprovedCatchRate, MSGBOX_SIGN
	end

SaffronCity_EventScript_SilphCoSign::
	msgbox SaffronCity_Text_SilphCoSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_MrPsychicsHouseSign::
	msgbox SaffronCity_Text_MrPsychicsHouse, MSGBOX_SIGN
	end

SaffronCity_EventScript_SilphProductSign::
	msgbox SaffronCity_Text_SilphsLatestProduct, MSGBOX_SIGN
	end

SaffronCity_EventScript_TrainerFanClubSign::
	msgbox SaffronCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

SaffronCity_Text_WhatDoYouWantGetLost::
    .string "你想幹什麼？\n"
    .string "滾開！$"

SaffronCity_Text_BossTakeTownForTeamRocket::
    .string "老大說他會把這座城鎮\n"
    .string "命名為火箭隊！$"

SaffronCity_Text_DontGetDefiantOrIllHurtYou::
    .string "不要惹我生氣！\n"
    .string "否則我會狠狠地報復你的！$"

SaffronCity_Text_SaffronBelongsToTeamRocket::
    .string "金黃永遠屬於火箭隊！$"

SaffronCity_Text_CriminalLifeMakesMeFeelAlive::
    .string "只有犯罪才會讓我覺得\n"
    .string "是如此的有意義！$"

SaffronCity_Text_WatchWhereYoureWalking::
    .string "噢！\n"
    .string "給我好好走路！$"

SaffronCity_Text_WeCanExploitMonsAroundWorld::
    .string "在我們控制了西爾佛之後，\n"
    .string "我們將會擁有全世界的寶可夢！\p"
    .string "富甲天下，哇哈哈哈！$"

SaffronCity_Text_YouBeatTeamRocket::
    .string "你一人就打敗了火箭隊？\n"
    .string "真難以想像！$"

SaffronCity_Text_SafeToGoOutAgain::
    .string "耶！火箭隊被趕跑了！\n"
    .string "外面都安全嘍！$"

SaffronCity_Text_PeopleComingBackToSaffron::
    .string "當火箭隊來的時候，\n"
    .string "人們成群結隊地逃離這裡。\p"
    .string "他們現在要湧回\n"
    .string "金黃了。$"

SaffronCity_Text_FlewHereOnPidgeot::
    .string "當我得知西爾佛的事件後，\n"
    .string "就馬上乘著大比鳥飛過來了。\p"
    .string "現在一切都結束了嗎？\n"
    .string "我錯過了寫報導的最好時機……$"

SaffronCity_Text_Pidgeot::
    .string "大比鳥 比比比！$"

SaffronCity_Text_SawRocketBossEscaping::
    .string "我看見火箭隊的老大\n"
    .string "從西爾佛大樓逃了出來。$"

SaffronCity_Text_ImASecurityGuard::
    .string "我是一名保安。\p"
    .string "我決不允許可疑的孩子進入！$"

SaffronCity_Text_HesTakingASnooze::
    .string "……\n"
    .string "鼾聲傳了出來……\p"
    .string "哈！他正在打盹兒！$"

SaffronCity_Text_CitySign::
    .string "金黃市\n"
    .string "遍佈商機的閃耀之地$"

SaffronCity_Text_FightingDojo::
    .string "格鬥道場$"

SaffronCity_Text_GymSign::
    .string "金黃市寶可夢道館\n"
    .string "館主：娜姿\l"
    .string "超能力屬性寶可夢的大師！$"

SaffronCity_Text_FullHealCuresStatus::
    .string "訓練家貼士\p"
    .string "萬靈藥能治癒\n"
    .string "像燒傷，麻痺，中毒，\l"
    .string "冰凍和睡眠等異常狀態。\p"
    .string "雖然有點貴，但是\n"
    .string "比一個一個買其他商品更方便。$"

SaffronCity_Text_GreatBallImprovedCatchRate::
    .string "訓練家貼士\p"
    .string "新的超級球提高了\n"
    .string "收服率。\p"
    .string "試試用它去抓那些\n"
    .string "很難收服的寶可夢。$"

SaffronCity_Text_SilphCoSign::
    .string "西爾佛公司辦公大樓$"

SaffronCity_Text_MrPsychicsHouse::
    .string "超能先生的家$"

SaffronCity_Text_SilphsLatestProduct::
    .string "西爾佛的最新產品！\n"
    .string "即將開始銷售……$"

SaffronCity_Text_TrainerFanClubSign::
    .string "寶可夢訓練家迷俱樂部\p"
    .string "許多訓練家在這裡\n"
    .string "留下了他們的名字。$"

SaffronCity_Text_HowCanClubNotRecognizeLance::
    .string "這個俱樂部裡面……\n"
    .string "沒人有異議！\p"
    .string "誰不知道\n"
    .string "渡的實力？\p"
    .string "他就是正義的化身！\n"
    .string "而且冷靜又富有激情！\l"
    .string "渡先生是最棒的！$"

