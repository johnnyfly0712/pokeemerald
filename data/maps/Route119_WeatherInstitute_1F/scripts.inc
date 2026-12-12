Route119_WeatherInstitute_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route119_WeatherInstitute_1F_OnTransition
	.byte 0

Route119_WeatherInstitute_1F_OnTransition:
	call_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_1F_EventScript_SetLittleBoyPos
	end

Route119_WeatherInstitute_1F_EventScript_SetLittleBoyPos::
	setobjectxyperm LOCALID_WEATHER_INSTITUTE_LITTLE_BOY, 0, 5
	setobjectmovementtype LOCALID_WEATHER_INSTITUTE_LITTLE_BOY, MOVEMENT_TYPE_FACE_RIGHT
	return

Route119_WeatherInstitute_1F_EventScript_LittleBoy::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	goto_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_1F_EventScript_LittleBoyTeamAquaHere
	msgbox Route119_WeatherInstitute_1F_Text_WowYoureStrong, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_LittleBoyTeamAquaHere::
	msgbox Route119_WeatherInstitute_1F_Text_EveryoneWentUpstairs, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_InstituteWorker1::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, Route119_WeatherInstitute_1F_EventScript_StudyingRain
	setvar VAR_0x8004, 0
	call_if_set FLAG_DEFEATED_KYOGRE, Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated
	call_if_set FLAG_DEFEATED_GROUDON, Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated
	goto_if_eq VAR_0x8004, 2, Route119_WeatherInstitute_1F_EventScript_StudyingRain  @ Both defeated
	msgbox Route119_WeatherInstitute_1F_Text_NoticingAbnormalWeather, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated::
	addvar VAR_0x8004, 1
	return

Route119_WeatherInstitute_1F_EventScript_StudyingRain::
	msgbox Route119_WeatherInstitute_1F_Text_ProfStudyingRain, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_InstituteWorker2::
	msgbox Route119_WeatherInstitute_1F_Text_WhatWereAquasUpTo, MSGBOX_NPC
	end

Route119_WeatherInstitute_1F_EventScript_Bed::
	lockall
	msgbox Route119_WeatherInstitute_1F_Text_TakeRestInBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	releaseall
	end

Route119_WeatherInstitute_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_1, Route119_WeatherInstitute_1F_Text_Grunt1Intro, Route119_WeatherInstitute_1F_Text_Grunt1Defeat
	msgbox Route119_WeatherInstitute_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_1F_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_4, Route119_WeatherInstitute_1F_Text_Grunt4Intro, Route119_WeatherInstitute_1F_Text_Grunt4Defeat
	msgbox Route119_WeatherInstitute_1F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_1F_Text_Grunt1Intro:
    .string "老大對這兒的研究很感興趣，\n所以派我們來這裡。\p你別來礙事！$"

Route119_WeatherInstitute_1F_Text_Grunt1Defeat:
    .string "輸了……\n輸給一個小鬼……$"

Route119_WeatherInstitute_1F_Text_Grunt1PostBattle:
    .string "老大無所不知。\p但我只是個小人物，\n又怎麼能猜到他的想法？$"

Route119_WeatherInstitute_1F_Text_Grunt4Intro:
    .string "嗯？\n這兒怎麼有個小孩子？$"

Route119_WeatherInstitute_1F_Text_Grunt4Defeat:
    .string "嗯？\n我輸了？！$"

Route119_WeatherInstitute_1F_Text_Grunt4PostBattle:
    .string "哦，不……\n輸給個小鬼，我又得被嘮叨了……\p還是躲床上打盹吧……$"

Route119_WeatherInstitute_1F_Text_EveryoneWentUpstairs:
    .string "我睡覺的時候\n大家都上樓去了！$"

Route119_WeatherInstitute_1F_Text_WowYoureStrong:
    .string "哇，你真強！\p真想成為和你一樣的\n寶可夢訓練家！$"

Route119_WeatherInstitute_1F_Text_ProfStudyingRain:
    .string "教授沉迷於降雨研究，\n這是事實。\p但如果雨一直不停，就會給人們\n帶來麻煩，這也是事實。\p因此，教授在研究\n如何讓雨造福於人。$"

Route119_WeatherInstitute_1F_Text_NoticingAbnormalWeather:
    .string "我們在研究所二樓研究豐緣地區的\n天氣變化情況。\p我們發現近期頻繁出現局部突發性乾旱\n與強降雨的異常現象……$"

Route119_WeatherInstitute_1F_Text_WhatWereAquasUpTo:
    .string "嗨！\n謝謝你救了我們！\p但我真的想不通海洋隊\n到底在打什麼主意。$"

Route119_WeatherInstitute_1F_Text_TakeRestInBed:
    .string "有張床……\n休息一下吧。$"

