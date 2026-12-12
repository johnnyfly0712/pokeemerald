CeladonCity_DepartmentStore_3F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_3F_EventScript_CounterTutor::
	goto EventScript_CounterTutor
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid1::
	msgbox CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid2::
	msgbox CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid3::
	msgbox CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_LittleGirl::
	msgbox CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_SuperNES::
	msgbox CeladonCity_DepartmentStore_3F_Text_ItsSuperNES, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV1::
	msgbox CeladonCity_DepartmentStore_3F_Text_AnRPG, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV2::
	msgbox CeladonCity_DepartmentStore_3F_Text_SportsGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV3::
	msgbox CeladonCity_DepartmentStore_3F_Text_PuzzleGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV4::
	msgbox CeladonCity_DepartmentStore_3F_Text_FightingGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_3F_Text_TVGameShop, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_Poster::
	msgbox CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer::
    .string "收服後的寶可夢會生成\n"
    .string "“ID號碼”和“主人”(OT)。\p"
    .string "OT是“初始訓練家”的簡稱--\n"
    .string "指的是最初收服它的訓練家。$"

CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter::
	.string "好極了！\p"
	.string "我的朋友打算用他的\n"
	.string "袋獸和我的鬼斯通交換！$"

CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade::
    .string "來吧，鬼斯通！\p"
    .string "我喜歡鬼斯通！\n"
    .string "我一直在收集它！\p"
    .string "啊？\p"
    .string "鬼斯通在通訊後變成了\n"
    .string "另一種寶可夢！$"

CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID::
    .string "你可以通過ID號碼\n"
    .string "來辨識通訊交換來的寶可夢。$"

CeladonCity_DepartmentStore_3F_Text_ItsSuperNES::
    .string "這是一個超級紅白機。$"

CeladonCity_DepartmentStore_3F_Text_AnRPG::
	.string "一款角色扮演遊戲！\n"
	.string "現在可不是玩遊戲的時候！$"

CeladonCity_DepartmentStore_3F_Text_SportsGame::
    .string "一款體育遊戲！\n"
    .string "是爸爸喜歡的遊戲！$"

CeladonCity_DepartmentStore_3F_Text_PuzzleGame::
    .string "一款拼圖遊戲！\n"
    .string "看起來很有趣！$"

CeladonCity_DepartmentStore_3F_Text_FightingGame::
    .string "一款格鬥遊戲！\n"
    .string "看上去很過癮！$"

CeladonCity_DepartmentStore_3F_Text_TVGameShop::
    .string "三樓：電玩商店$"

CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon::
    .string "火紅和葉綠！\n"
    .string "都是精靈寶可夢遊戲！$"

Text_CounterTeach::
    .string "嗨，你好！\n"
    .string "我終於把精靈寶可夢通關了。\p"
    .string "你還沒通關嗎？\n"
    .string "我教你個不錯的技能怎麼樣？\p"
    .string "這個技能叫作雙倍奉還。\p"
    .string "提醒你，\n"
    .string "這不是我唯一依靠的技能！$"

Text_CounterDeclined::
    .string "你沒興趣學啊？\n"
    .string "要是改變主意了就來找我吧。$"

Text_CounterWhichMon::
    .string "我該讓哪隻寶可夢學雙倍奉還呢？$"

Text_CounterTaught::
    .string "你在用我教給你寶可夢的雙倍奉還技能嗎？$"
