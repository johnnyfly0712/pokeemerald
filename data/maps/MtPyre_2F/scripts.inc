MtPyre_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, MtPyre_2F_SetHoleWarp
	.byte 0

MtPyre_2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_MT_PYRE_1F
	end

MtPyre_2F_EventScript_Woman::
	msgbox MtPyre_2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

MtPyre_2F_EventScript_PokefanM::
	msgbox MtPyre_2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

MtPyre_2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, MtPyre_2F_Text_MarkIntro, MtPyre_2F_Text_MarkDefeat
	msgbox MtPyre_2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Luke::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_LukeIntro, MtPyre_2F_Text_LukeDefeat, MtPyre_2F_Text_LukeNotEnoughMons
	msgbox MtPyre_2F_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Dez::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_DezIntro, MtPyre_2F_Text_DezDefeat, MtPyre_2F_Text_DezNotEnoughMons
	msgbox MtPyre_2F_Text_DezPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Leah::
	trainerbattle_single TRAINER_LEAH, MtPyre_2F_Text_LeahIntro, MtPyre_2F_Text_LeahDefeat
	msgbox MtPyre_2F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Zander::
	trainerbattle_single TRAINER_ZANDER, MtPyre_2F_Text_ZanderIntro, MtPyre_2F_Text_ZanderDefeat
	msgbox MtPyre_2F_Text_ZanderPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_Text_MemoriesOfSkitty:
    .string "一想到我親愛的向尾喵……\n眼睛裡總會不知不覺地蓄滿淚水。$"

MtPyre_2F_Text_TumbledFromFloorAbove:
    .string "啊哦……\n地上到處都是洞。\p我一個不小心\n從樓上掉下來了。$"

MtPyre_2F_Text_MarkIntro:
    .string "嘿！你也是來找寶可夢的嗎？\n一直跟著我幹什麼！你這無禮的傢伙！$"

MtPyre_2F_Text_MarkDefeat:
    .string "啊呀呀呀！\n抱歉，請原諒我！$"

MtPyre_2F_Text_MarkPostBattle:
    .string "這兒很少有人來，\n所以我想應該有珍稀寶可夢。$"

MtPyre_2F_Text_LukeIntro:
    .string "輝：我們來這兒試膽子。\p呵呵，如果她看到我有多棒，\n一定會迷戀上我的！\p沒錯！我會讓她知道\n我有多厲害！$"

MtPyre_2F_Text_LukeDefeat:
    .string "輝：哎喲！$"

MtPyre_2F_Text_LukePostBattle:
    .string "輝：好吧，我們輸了，但是沒關係！\n我就在這裡，就算是試膽子，\l也沒什麼可害怕的！$"

MtPyre_2F_Text_LukeNotEnoughMons:
    .string "輝：想跟我對戰的話\n就多帶些寶可夢來，\p否則我就不能讓我的她知道\n我有多帥了！$"

MtPyre_2F_Text_DezIntro:
    .string "真子：我與男友一起\n來這兒試膽子。\p雖然確實很害怕，但只要有他\n在我身邊就都沒什麼。\p沒錯！我要打敗你，\n讓他看起來更帥！$"

MtPyre_2F_Text_DezDefeat:
    .string "真子：哇啊啊啊！好可怕！$"

MtPyre_2F_Text_DezPostBattle:
    .string "真子：我們之間感情這麼好，\n輸了也不介意！$"

MtPyre_2F_Text_DezNotEnoughMons:
    .string "真子：如果想挑戰我們，\n你至少得帶2只寶可夢。\p我的男友很強，\n僅僅1只寶可夢沒用的喔。$"

MtPyre_2F_Text_LeahIntro:
    .string "生面孔呢……\n在什麼都沒發生前快離開！$"

MtPyre_2F_Text_LeahDefeat:
    .string "哼……\n你還挺難對付嘛。$"

MtPyre_2F_Text_LeahPostBattle:
    .string "從我曾祖母時代起，我們家族的人\n便是一直這裡的訓練家……\p守護這座山是\n我的責任……$"

MtPyre_2F_Text_ZanderIntro:
    .string "呀啊啊啊！！\n我好害怕啊！$"

MtPyre_2F_Text_ZanderDefeat:
    .string "不——！\n我輸了！$"

MtPyre_2F_Text_ZanderPostBattle:
    .string "每次看到什麼東西活動\n我就會被嚇一跳……\p我真不該來這裡訓練……$"

