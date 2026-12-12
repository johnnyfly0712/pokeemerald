RockTunnel_B1F_Frlg_MapScripts::
	.byte 0

RockTunnel_B1F_EventScript_Sofia::
	trainerbattle_single TRAINER_PICNICKER_SOFIA, RockTunnel_B1F_Text_SofiaIntro, RockTunnel_B1F_Text_SofiaDefeat
	msgbox RockTunnel_B1F_Text_SofiaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Martha::
	trainerbattle_single TRAINER_PICNICKER_MARTHA, RockTunnel_B1F_Text_MarthaIntro, RockTunnel_B1F_Text_MarthaDefeat
	msgbox RockTunnel_B1F_Text_MarthaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Dudley::
	trainerbattle_single TRAINER_HIKER_DUDLEY, RockTunnel_B1F_Text_DudleyIntro, RockTunnel_B1F_Text_DudleyDefeat
	msgbox RockTunnel_B1F_Text_DudleyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Allen::
	trainerbattle_single TRAINER_HIKER_ALLEN, RockTunnel_B1F_Text_AllenIntro, RockTunnel_B1F_Text_AllenDefeat
	msgbox RockTunnel_B1F_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Eric::
	trainerbattle_single TRAINER_HIKER_ERIC, RockTunnel_B1F_Text_EricIntro, RockTunnel_B1F_Text_EricDefeat
	msgbox RockTunnel_B1F_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Cooper::
	trainerbattle_single TRAINER_POKEMANIAC_COOPER, RockTunnel_B1F_Text_CooperIntro, RockTunnel_B1F_Text_CooperDefeat
	msgbox RockTunnel_B1F_Text_CooperPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Steve::
	trainerbattle_single TRAINER_POKEMANIAC_STEVE, RockTunnel_B1F_Text_SteveIntro, RockTunnel_B1F_Text_SteveDefeat
	msgbox RockTunnel_B1F_Text_StevePostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Winston::
	trainerbattle_single TRAINER_POKEMANIAC_WINSTON, RockTunnel_B1F_Text_WinstonIntro, RockTunnel_B1F_Text_WinstonDefeat
	msgbox RockTunnel_B1F_Text_WinstonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_Text_SofiaIntro::
    .string "你知道怎樣避免\n"
    .string "在深山裡迷路麼？\p"
    .string "你可以折斷樹枝\n"
    .string "作為路標。$"

RockTunnel_B1F_Text_SofiaDefeat::
    .string "哦哦哦！\n"
    .string "我盡力了！$"

RockTunnel_B1F_Text_SofiaPostBattle::
    .string "我想回家！$"

RockTunnel_B1F_Text_DudleyIntro::
    .string "哈哈哈！\n"
    .string "你能戰勝我麼？$"

RockTunnel_B1F_Text_DudleyDefeat::
    .string "誒呀！\n"
    .string "你竟然比我強！$"

RockTunnel_B1F_Text_DudleyPostBattle::
    .string "我只追求力量，\n"
    .string "因為我懶得思考！$"

RockTunnel_B1F_Text_CooperIntro::
    .string "你有寶可夢圖鑑？\n"
    .string "我也想要一個。$"

RockTunnel_B1F_Text_CooperDefeat::
    .string "可惡啊！\n"
    .string "真嫉妒你啊！$"

RockTunnel_B1F_Text_CooperPostBattle::
    .string "當你完成了你的寶可夢圖鑑，\n"
    .string "可以把它送給我嗎？$"

RockTunnel_B1F_Text_SteveIntro::
    .string "嗯…你瞭解\n"
    .string "寶可夢cosplay嗎？$"

RockTunnel_B1F_Text_SteveDefeat::
    .string "好吧，就這樣吧。$"

RockTunnel_B1F_Text_StevePostBattle::
    .string "所謂cosplay寶可夢，\n"
    .string "就是為了好玩打扮成寶可夢的樣子！\p"
    .string "我最喜歡扮成皮皮了。$"

RockTunnel_B1F_Text_AllenIntro::
    .string "我的寶可夢技能，\n"
    .string "會把你打到哭！$"

RockTunnel_B1F_Text_AllenDefeat::
    .string "我投降！\n"
    .string "你是一個更好的技術員！$"

RockTunnel_B1F_Text_AllenPostBattle::
    .string "在山裡，你經常會遇到\n"
    .string "岩石屬性的寶可夢。$"

RockTunnel_B1F_Text_MarthaIntro::
    .string "雖然我不經常來這兒，\n"
    .string "但我還是要和你打一場。$"

RockTunnel_B1F_Text_MarthaDefeat::
    .string "啊！\n"
    .string "我輸了！$"

RockTunnel_B1F_Text_MarthaPostBattle::
    .string "我喜歡小小的寶可夢。\n"
    .string "大的實在是太嚇人了！$"

RockTunnel_B1F_Text_EricIntro::
    .string "盡你所能打中我！$"

RockTunnel_B1F_Text_EricDefeat::
    .string "開火！$"

RockTunnel_B1F_Text_EricPostBattle::
    .string "小子，我會培育我自己的寶可夢\n"
    .string "來打敗你的！$"

RockTunnel_B1F_Text_WinstonIntro::
    .string "我在家裡的時候，\n"
    .string "給寶可夢畫插畫。$"

RockTunnel_B1F_Text_WinstonDefeat::
    .string "呼呼…\n"
    .string "累死了…$"

RockTunnel_B1F_Text_WinstonPostBattle::
    .string "我是一名畫師，不是戰士。\n"
    .string "我要回家畫畫去了。$"

