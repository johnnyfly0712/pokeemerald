RockTunnel_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RockTunnel_1F_OnTransition
	.byte 0

RockTunnel_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROCK_TUNNEL_1F
	end

RockTunnel_1F_EventScript_RouteSign::
	msgbox RockTunnel_1F_Text_RouteSign, MSGBOX_SIGN
	end

RockTunnel_1F_EventScript_Lenny::
	trainerbattle_single TRAINER_HIKER_LENNY, RockTunnel_1F_Text_LennyIntro, RockTunnel_1F_Text_LennyDefeat
	msgbox RockTunnel_1F_Text_LennyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Oliver::
	trainerbattle_single TRAINER_HIKER_OLIVER, RockTunnel_1F_Text_OliverIntro, RockTunnel_1F_Text_OliverDefeat
	msgbox RockTunnel_1F_Text_OliverPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Lucas::
	trainerbattle_single TRAINER_HIKER_LUCAS, RockTunnel_1F_Text_LucasIntro, RockTunnel_1F_Text_LucasDefeat
	msgbox RockTunnel_1F_Text_LucasPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ashton::
	trainerbattle_single TRAINER_POKEMANIAC_ASHTON, RockTunnel_1F_Text_AshtonIntro, RockTunnel_1F_Text_AshtonDefeat
	msgbox RockTunnel_1F_Text_AshtonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Leah::
	trainerbattle_single TRAINER_PICNICKER_LEAH, RockTunnel_1F_Text_LeahIntro, RockTunnel_1F_Text_LeahDefeat
	msgbox RockTunnel_1F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ariana::
	trainerbattle_single TRAINER_PICNICKER_ARIANA, RockTunnel_1F_Text_ArianaIntro, RockTunnel_1F_Text_ArianaDefeat
	msgbox RockTunnel_1F_Text_ArianaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Dana::
	trainerbattle_single TRAINER_PICNICKER_DANA, RockTunnel_1F_Text_DanaIntro, RockTunnel_1F_Text_DanaDefeat
	msgbox RockTunnel_1F_Text_DanaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_Text_LennyIntro::
    .string "這條隧道有很長的路，孩子！$"

RockTunnel_1F_Text_LennyDefeat::
    .string "啊哇！\n"
    .string "你贏了！$"

RockTunnel_1F_Text_LennyPostBattle::
    .string "大巖蛇的很少在這出沒，\n"
    .string "但要是在尋找的時候，\p"
    .string "遇上了高等級大巖蛇，\n"
    .string "會給你造成重創！$"

RockTunnel_1F_Text_OliverIntro::
    .string "嗯哼。\n"
    .string "我也許在這裡迷路了……$"

RockTunnel_1F_Text_OliverDefeat::
    .string "放鬆！\n"
    .string "我在做什麼？\l"
    .string "出去的路是哪條？$"

RockTunnel_1F_Text_OliverPostBattle::
    .string "12號道路上那隻沉睡的寶可夢\n"
    .string "讓我不得不繞道而行。$"

RockTunnel_1F_Text_LucasIntro::
    .string "像你這種外行\n"
    .string "在我面前\n"
    .string "給我放尊重點！$"

RockTunnel_1F_Text_LucasDefeat::
    .string "我投降！$"

RockTunnel_1F_Text_LucasPostBattle::
    .string "你已經有足夠的能力去登山了！$"

RockTunnel_1F_Text_AshtonIntro::
    .string "寶可夢！\n"
    .string "準備！\n"
    .string "戰鬥開始！$"

RockTunnel_1F_Text_AshtonDefeat::
    .string "遊戲結束了！$"

RockTunnel_1F_Text_AshtonPostBattle::
    .string "好吧，我一會兒就去抓只超音蝠！$"

RockTunnel_1F_Text_LeahIntro::
    .string "喂！\p"
    .string "這裡這麼黑，\n"
    .string "別想在這裡耍小花招！$"

RockTunnel_1F_Text_LeahDefeat::
    .string "太暗了…$"

RockTunnel_1F_Text_LeahPostBattle::
    .string "我在隧道里見過腕力。$"

RockTunnel_1F_Text_DanaIntro::
    .string "我走了這麼遠\n"
    .string "就是為了尋找寶可夢！$"

RockTunnel_1F_Text_DanaDefeat::
    .string "我的寶可夢全倒下了！$"

RockTunnel_1F_Text_DanaPostBattle::
    .string "你看起來很可愛，\n"
    .string "而且無公害。\n"
    .string "莫非是我想錯了麼！$"

RockTunnel_1F_Text_ArianaIntro::
    .string "你帶著寶可夢！\n"
    .string "那麼戰個痛快吧！$"

RockTunnel_1F_Text_ArianaDefeat::
    .string "你打得可真賣命！$"

RockTunnel_1F_Text_ArianaPostBattle::
    .string "哇哦！\n"
    .string "我現在汗流浹背。$"

RockTunnel_1F_Text_RouteSign::
    .string "巖山隧道\n"
    .string "華藍市 - 紫苑鎮$"

