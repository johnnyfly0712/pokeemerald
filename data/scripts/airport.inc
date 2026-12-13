@ 寶可夢國際機場的報到櫃台（世界地圖版完整遊戲）
@ 每個地區一座機場，都是獨立建築：豐緣在凱那市南邊碼頭，關都在枯葉市。
@ 國際線要世界排名達到超級級；開啟測試者模式（機場詢問處）就不用排名。
@ VAR_0x8004＝目前所在地區、VAR_0x8005＝目的地（0＝豐緣、1＝關都、2 以後還在準備中）

	.include "data/maps/SlateportCity_Airport/scripts.inc"
	.include "data/maps/VermilionCity_Airport/scripts.inc"

SlateportCity_Airport_EventScript_Counter::
	setvar VAR_0x8004, 0
	goto Airport_EventScript_Counter

VermilionCity_Airport_EventScript_Counter::
	setvar VAR_0x8004, 1
	goto Airport_EventScript_Counter

Airport_EventScript_Counter:
	lock
	faceplayer
	special WorldRank_BufferInfo
	msgbox Airport_Text_Welcome, MSGBOX_DEFAULT
	call_if_set FLAG_WORLD_TESTER_MODE, Airport_EventScript_TesterNotice
	message Airport_Text_WhereTo
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Airport_Text_DestHoenn, Airport_Text_DestKanto, Airport_Text_DestJohto, Airport_Text_DestSinnoh, Airport_Text_DestUnova, Airport_Text_DestKalos, Airport_Text_DestAlola, Airport_Text_DestGalar, Airport_Text_DestPaldea, Airport_Text_Cancel
	closemessage
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, Airport_EventScript_Bye
	goto_if_ge VAR_RESULT, 9, Airport_EventScript_Bye
	goto_if_eq VAR_RESULT, VAR_0x8004, Airport_EventScript_AlreadyHere
	copyvar VAR_0x8005, VAR_RESULT
	@ 回豐緣不用排名；去其他地區要超級級（測試者模式免排名）
	goto_if_eq VAR_0x8005, 0, Airport_EventScript_Board
	goto_if_set FLAG_WORLD_TESTER_MODE, Airport_EventScript_Board
	specialvar VAR_RESULT, WorldRank_GetRank
	goto_if_eq VAR_RESULT, 0, Airport_EventScript_RankTooLow
Airport_EventScript_Board:
	msgbox Airport_Text_Boarding, MSGBOX_DEFAULT
	closemessage
	playse SE_M_FLY
	waitse
	goto_if_eq VAR_0x8005, 1, Airport_EventScript_FlyToKanto
	goto_if_ge VAR_0x8005, 2, Airport_EventScript_FlyToWorldRegion
	warp MAP_SLATEPORT_CITY_AIRPORT, 12, 8
	waitstate
	release
	end

Airport_EventScript_FlyToKanto:
	call Kanto_EventScript_SetupArrival
	warp MAP_VERMILION_CITY_AIRPORT, 12, 8
	waitstate
	release
	end

@ 第一次抵達關都時，跳過火紅版開場（大木博士帶路、送包裹），
@ 並補上火紅版新遊戲時才會設定的地圖旗標。
Kanto_EventScript_SetupArrival::
	goto_if_set FLAG_KANTO_ARRIVED, Kanto_EventScript_SetupArrivalDone
	setflag FLAG_KANTO_ARRIVED
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
	setflag FLAG_HIDE_BILL_HUMAN_SEA_COTTAGE
	setflag FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY
	setflag FLAG_HIDE_POKEHOUSE_FUJI
	setflag FLAG_HIDE_LIFT_KEY
	setflag FLAG_HIDE_SILPH_SCOPE
	setflag FLAG_HIDE_CERULEAN_RIVAL
	setflag FLAG_HIDE_SS_ANNE_RIVAL
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	setflag FLAG_HIDE_SAFFRON_CIVILIANS
	setflag FLAG_HIDE_ROUTE_22_RIVAL
	setflag FLAG_HIDE_OAK_IN_CHAMP_ROOM
	setflag FLAG_HIDE_CREDITS_RIVAL
	setflag FLAG_HIDE_CREDITS_OAK
	setflag FLAG_HIDE_CINNABAR_BILL
	setflag FLAG_HIDE_CINNABAR_SEAGALLOP
	setflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
	setflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	setflag FLAG_HIDE_SAFFRON_FAN_CLUB_BLACKBELT
	setflag FLAG_HIDE_SAFFRON_FAN_CLUB_ROCKER
	setflag FLAG_HIDE_SAFFRON_FAN_CLUB_WOMAN
	setflag FLAG_HIDE_SAFFRON_FAN_CLUB_BEAUTY
	setflag FLAG_HIDE_LORELEI_HOUSE_MEOWTH_DOLL
	setflag FLAG_HIDE_LORELEI_HOUSE_CHANSEY_DOLL
	setflag FLAG_HIDE_LORELEIS_HOUSE_NIDORAN_F_DOLL
	setflag FLAG_HIDE_LORELEI_HOUSE_JIGGLYPUFF_DOLL
	setflag FLAG_HIDE_LORELEIS_HOUSE_NIDORAN_M_DOLL
	setflag FLAG_HIDE_LORELEIS_HOUSE_FEAROW_DOLL
	setflag FLAG_HIDE_LORELEIS_HOUSE_PIDGEOT_DOLL
	setflag FLAG_HIDE_LORELEIS_HOUSE_LAPRAS_DOLL
	setflag FLAG_HIDE_POSTGAME_GOSSIPERS
	setflag FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS
	setflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_HIDE_FAME_CHECKER_LT_SURGE_JOURNAL
	setflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setvar VAR_MASSAGE_COOLDOWN_STEP_COUNTER, 500
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6
	setvar VAR_MAP_SCENE_PALLET_TOWN_PLAYERS_HOUSE_2F, 1
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 1
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_MART, 2
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	setvar VAR_MAP_SCENE_ROUTE22, 2
	setvar VAR_MAP_SCENE_POKEMON_CENTER_TEALA, 1
	setflag FLAG_HIDE_BULBASAUR_BALL
	setflag FLAG_HIDE_SQUIRTLE_BALL
	setflag FLAG_HIDE_CHARMANDER_BALL
	setflag FLAG_HIDE_RIVAL_IN_LAB
	setflag FLAG_HIDE_POKEDEX
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
Kanto_EventScript_SetupArrivalDone:
	return

Airport_EventScript_TesterNotice:
	msgbox Airport_Text_TesterNotice, MSGBOX_DEFAULT
	return

Airport_EventScript_AlreadyHere:
	msgbox Airport_Text_AlreadyHere, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_NotReady:
	msgbox Airport_Text_NotReady, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_RankTooLow:
	msgbox Airport_Text_NeedGreatRank, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_Bye:
	msgbox Airport_Text_Bye, MSGBOX_DEFAULT
	release
	end

@ 機場詢問處：介紹機場，並可以開關測試者模式
Airport_EventScript_TesterModeDesk::
	goto_if_set FLAG_WORLD_TESTER_MODE, Airport_EventScript_AskTesterOff
	msgbox Airport_Text_AskTesterOn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Airport_EventScript_DeskBye
	setflag FLAG_WORLD_TESTER_MODE
	playse SE_PIN
	msgbox Airport_Text_TesterOn, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_AskTesterOff:
	msgbox Airport_Text_AskTesterOff, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Airport_EventScript_DeskBye
	clearflag FLAG_WORLD_TESTER_MODE
	msgbox Airport_Text_TesterOff, MSGBOX_DEFAULT
	release
	end

Airport_EventScript_DeskBye:
	msgbox Airport_Text_Bye, MSGBOX_DEFAULT
	release
	end

Airport_Text_DestHoenn:
	.string "豐緣$"

Airport_Text_AlreadyHere:
	.string "您現在就在這個地區喔！$"

Airport_Text_TesterNotice:
	.string "目前是測試者模式，\n不需要世界排名。$"

Airport_Text_AskTesterOn:
	.string "另外，本機場提供“測試者模式”。\p"
	.string "開啟後，不需要世界排名\n"
	.string "就能搭乘所有已開通的航線。\p"
	.string "要開啟測試者模式嗎？$"

Airport_Text_AskTesterOff:
	.string "目前是測試者模式。\n"
	.string "要關閉嗎？$"

Airport_Text_TesterOn:
	.string "測試者模式已開啟！\n"
	.string "請到報到櫃台選擇目的地。$"

Airport_Text_TesterOff:
	.string "測試者模式已關閉。$"

Airport_Text_Welcome:
	.string "歡迎來到寶可夢國際機場！\p"
	.string "你目前的世界排名是{STR_VAR_1}，\n"
	.string "累積{STR_VAR_2}分。$"

Airport_Text_WhereTo:
	.string "請問要飛往哪裡呢？$"

Airport_Text_DestKanto:
	.string "關都$"

Airport_Text_DestJohto:
	.string "城都$"

Airport_Text_DestSinnoh:
	.string "神奧$"

Airport_Text_DestUnova:
	.string "合眾$"

Airport_Text_DestKalos:
	.string "卡洛斯$"

Airport_Text_DestAlola:
	.string "阿羅拉$"

Airport_Text_DestGalar:
	.string "伽勒爾$"

Airport_Text_DestPaldea:
	.string "帕底亞$"

Airport_Text_Cancel:
	.string "取消$"

Airport_Text_NeedGreatRank:
	.string "國際航班需要世界排名達到\n"
	.string "超級級才能搭乘。\p"
	.string "打贏道館館主、四天王、冠軍，\n"
	.string "或是壞人組織的首領，\l"
	.string "就能提升世界排名喔！$"

Airport_Text_NotReady:
	.string "非常抱歉，這條航線\n"
	.string "還在準備中，敬請期待！$"

Airport_Text_Boarding:
	.string "請登機，飛機即將起飛！$"

Airport_Text_Bye:
	.string "歡迎再度光臨！$"


@ START 選單的“測試者”：開關測試者模式，開啟時可以直接傳送到已開通的地區
EventScript_TesterMenu::
	lockall
	goto_if_set FLAG_WORLD_TESTER_MODE, EventScript_TesterMenu_Choose
	msgbox Tester_Text_AskOn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_TesterMenu_End
	setflag FLAG_WORLD_TESTER_MODE
	playse SE_PIN
	msgbox Tester_Text_On, MSGBOX_DEFAULT
EventScript_TesterMenu_Choose:
	message Tester_Text_Choose
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Tester_Text_GoHoenn, Tester_Text_GoKanto, Tester_Text_GoPallet, Airport_Text_DestJohto, Airport_Text_DestSinnoh, Airport_Text_DestUnova, Airport_Text_DestKalos, Airport_Text_DestAlola, Airport_Text_DestGalar, Airport_Text_DestPaldea, Tester_Text_TurnOff, Airport_Text_Cancel
	closemessage
	goto_if_eq VAR_RESULT, 0, EventScript_TesterMenu_GoHoenn
	goto_if_eq VAR_RESULT, 1, EventScript_TesterMenu_GoKanto
	goto_if_eq VAR_RESULT, 2, EventScript_TesterMenu_GoPallet
	goto_if_eq VAR_RESULT, 10, EventScript_TesterMenu_TurnOff
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, EventScript_TesterMenu_End
	goto_if_ge VAR_RESULT, 11, EventScript_TesterMenu_End
	@ 3～9 → 城都～帕底亞（機場代號 2～8）
	copyvar VAR_0x8005, VAR_RESULT
	subvar VAR_0x8005, 1
	playse SE_M_FLY
	waitse
	goto Airport_EventScript_FlyToWorldRegion
EventScript_TesterMenu_End:
	releaseall
	end

EventScript_TesterMenu_TurnOff:
	clearflag FLAG_WORLD_TESTER_MODE
	msgbox Tester_Text_Off, MSGBOX_DEFAULT
	releaseall
	end

EventScript_TesterMenu_GoHoenn:
	playse SE_M_FLY
	waitse
	warp MAP_SLATEPORT_CITY_AIRPORT, 12, 8
	waitstate
	releaseall
	end

EventScript_TesterMenu_GoKanto:
	call Kanto_EventScript_SetupArrival
	playse SE_M_FLY
	waitse
	warp MAP_VERMILION_CITY_AIRPORT, 12, 8
	waitstate
	releaseall
	end

EventScript_TesterMenu_GoPallet:
	call Kanto_EventScript_SetupArrival
	playse SE_M_FLY
	waitse
	warp MAP_PALLET_TOWN, 6, 8
	waitstate
	releaseall
	end

Tester_Text_AskOn:
	.string "要開啟測試者模式嗎？\p"
	.string "開啟後不需要世界排名，\n"
	.string "還能從選單直接傳送到\l"
	.string "每個地區。$"

Tester_Text_On:
	.string "測試者模式已開啟！$"

Tester_Text_Off:
	.string "測試者模式已關閉。$"

Tester_Text_Choose:
	.string "要傳送到哪裡呢？$"

Tester_Text_GoHoenn:
	.string "豐緣・凱那市機場$"

Tester_Text_GoKanto:
	.string "關都・枯葉市機場$"

Tester_Text_GoPallet:
	.string "關都・真新鎮$"

Tester_Text_TurnOff:
	.string "關閉測試者模式$"
