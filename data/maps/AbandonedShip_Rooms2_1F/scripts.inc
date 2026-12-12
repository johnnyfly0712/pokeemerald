AbandonedShip_Rooms2_1F_MapScripts::
	.byte 0

AbandonedShip_Rooms2_1F_EventScript_Dan::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanIntro, AbandonedShip_Rooms2_1F_Text_DanDefeat, AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterDan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_DanRematch
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterDan::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT  @ Kira speaks for both when registering KiraAndDan
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_DanRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanRematchIntro, AbandonedShip_Rooms2_1F_Text_DanRematchDefeat, AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Kira::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraIntro, AbandonedShip_Rooms2_1F_Text_KiraDefeat, AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterKira
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_KiraRematch
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterKira::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_KiraRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraRematchIntro, AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat, AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Jani::
	trainerbattle_single TRAINER_JANI, AbandonedShip_Rooms2_1F_Text_JaniIntro, AbandonedShip_Rooms2_1F_Text_JaniDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_JaniPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Garrison::
	trainerbattle_single TRAINER_GARRISON, AbandonedShip_Rooms2_1F_Text_GarrisonIntro, AbandonedShip_Rooms2_1F_Text_GarrisonDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_Text_DanIntro:
    .string "文：在尋寶的途中，\n我們發現了一位訓練家！$"

AbandonedShip_Rooms2_1F_Text_DanDefeat:
    .string "文：即使我們聯手\n也沒能打過他……$"

AbandonedShip_Rooms2_1F_Text_DanPostBattle:
    .string "文：我們什麼寶藏也沒找到……\n是不是已經被挖走了？$"

AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons:
    .string "文：你連2只寶可夢都沒有，\n這樣肯定贏不了我們。$"

AbandonedShip_Rooms2_1F_Text_KiraIntro:
    .string "夏：哦？\n我們一直在尋寶，\l結果卻找到一位訓練家！$"

AbandonedShip_Rooms2_1F_Text_KiraDefeat:
    .string "夏：哦，太強了！$"

AbandonedShip_Rooms2_1F_Text_KiraPostBattle:
    .string "夏：寶藏究竟在哪裡？\p我都已經想好\n挖到寶以後買什麼了！$"

AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons:
    .string "夏：哦，你沒有2只寶可夢？\n那以後再戰吧！$"

AbandonedShip_Rooms2_1F_Text_KiraRegister:
    .string "夏：哦，你把我惹火了！\n我要登記你！$"

AbandonedShip_Rooms2_1F_Text_DanRematchIntro:
    .string "文：我們一直\n在尋找寶藏。\p我們的寶可夢也變強了，\n給你展示一下吧？$"

AbandonedShip_Rooms2_1F_Text_DanRematchDefeat:
    .string "文：你還是那麼強！$"

AbandonedShip_Rooms2_1F_Text_DanPostRematch:
    .string "文：我們沒找到寶藏，\n還輸了寶可夢對戰……\p我要回家……不過要是我真的說出來，\n她肯定會生氣的……$"

AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons:
    .string "文：你連2只寶可夢都沒有，\n這樣你是贏不了我們的。$"

AbandonedShip_Rooms2_1F_Text_KiraRematchIntro:
    .string "夏：哦？我們又見面了！\p你和我們一樣，還在尋找\n寶藏，對不對？\p不如來場對戰吧，\n輸的人放棄尋寶。$"

AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat:
    .string "夏：哦，我們又輸了……$"

AbandonedShip_Rooms2_1F_Text_KiraPostRematch:
    .string "夏：不把寶可夢練得強一些，\n不找到寶藏，\l我們絕不回去！$"

AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons:
    .string "夏：哦，你沒有2只寶可夢？\n那隻好以後再戰了！$"

AbandonedShip_Rooms2_1F_Text_JaniIntro:
    .string "我不擅長游泳，\n但我擅長對戰！$"

AbandonedShip_Rooms2_1F_Text_JaniDefeat:
    .string "哎呀，\n不對頭啊。$"

AbandonedShip_Rooms2_1F_Text_JaniPostBattle:
    .string "赤腳在這艘船上走\n還真有些難受。$"

AbandonedShip_Rooms2_1F_Text_GarrisonIntro:
    .string "力量與體貼……\n這就是訓練家的寶藏！$"

AbandonedShip_Rooms2_1F_Text_GarrisonDefeat:
    .string "啊，沒想到你還\n真有兩下子。$"

AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle:
    .string "我在某個船艙中，\n看到有什麼東西在閃光。$"
