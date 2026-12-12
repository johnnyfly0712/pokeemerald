SilphCo_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_2F_OnLoad
	.byte 0

SilphCo_2F_OnLoad::
	call_if_unset FLAG_SILPH_2F_DOOR_1, EventScript_Close2FDoor1
	call_if_unset FLAG_SILPH_2F_DOOR_2, EventScript_Close2FDoor2
	end

SilphCo_2F_EventScript_ThunderWaveTutor::
	goto EventScript_ThunderWaveTutor
	end

SilphCo_2F_EventScript_FloorSign::
	msgbox SilphCo_2F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_2F_EventScript_Connor::
	trainerbattle_single TRAINER_SCIENTIST_CONNOR, SilphCo_2F_Text_ConnorIntro, SilphCo_2F_Text_ConnorDefeat
	msgbox SilphCo_2F_Text_ConnorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_EventScript_Jerry::
	trainerbattle_single TRAINER_SCIENTIST_JERRY, SilphCo_2F_Text_JerryIntro, SilphCo_2F_Text_JerryDefeat
	msgbox SilphCo_2F_Text_JerryPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_23, SilphCo_2F_Text_Grunt1Intro, SilphCo_2F_Text_Grunt1Defeat
	msgbox SilphCo_2F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_24, SilphCo_2F_Text_Grunt2Intro, SilphCo_2F_Text_Grunt2Defeat
	msgbox SilphCo_2F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_Text_ConnorIntro::
    .string "救命！\n"
    .string "我是一個西爾佛的員工。$"

SilphCo_2F_Text_ConnorDefeat::
    .string "你怎麼知道\n"
    .string "我是一個火箭隊的隊員？$"

SilphCo_2F_Text_ConnorPostBattle::
    .string "我在為西爾佛工作的同時\n"
    .string "也和火箭隊合作。$"

SilphCo_2F_Text_JerryIntro::
    .string "這裡禁止入內！\n"
    .string "回家吧！$"

SilphCo_2F_Text_JerryDefeat::
    .string "你很厲害。$"

SilphCo_2F_Text_JerryPostBattle::
    .string "你能解決這個麻煩嗎？\n"
    .string "我告訴你，這可不容易！$"

SilphCo_2F_Text_Grunt1Intro::
    .string "孩子不允許在這裡！$"

SilphCo_2F_Text_Grunt1Defeat::
    .string "好強！$"

SilphCo_2F_Text_Grunt1PostBattle::
    .string "菱形瓷磚是\n"
    .string "傳送方塊。\p"
    .string "他們是這個高科技建築\n"
    .string "的傳送裝置。$"

SilphCo_2F_Text_Grunt2Intro::
    .string "嘿，小孩！\n"
    .string "你在這兒幹嘛呢？$"

SilphCo_2F_Text_Grunt2Defeat::
    .string "我搞砸了！$"

SilphCo_2F_Text_Grunt2PostBattle::
    .string "西爾佛公司將與\n"
    .string "火箭隊合併！$"

Text_ThunderWaveTeach::
    .string "呀！\n"
    .string "不要啊！住手！救命！\p"
    .string "哦，你不是火箭隊的成員啊。\n"
    .string "抱歉，我以為……\p"
    .string "如果我教你的電磁波技能\n"
    .string "你會原諒我嗎？$"

Text_ThunderWaveDeclined::
    .string "哦……\n"
    .string "但電磁波很厲害喔……$"

Text_ThunderWaveWhichMon::
    .string "我要教哪隻寶可夢\n"
    .string "電磁波？$"

Text_ThunderWaveTaught::
    .string "電磁波的會使受方寶可夢\n"
    .string "麻痺。\p"
    .string "一個被麻痺的寶可夢可能在戰鬥中\n"
    .string "無法行動。\p"
    .string "它是電屬性的技能，所以\n"
    .string "對一些寶可夢沒有用。$"

SilphCo_2F_Text_FloorSign::
    .string "西爾佛公司總部\n"
    .string "2層$"

