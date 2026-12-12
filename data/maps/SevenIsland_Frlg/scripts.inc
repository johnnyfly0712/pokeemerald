SevenIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_OnTransition
	.byte 0

SevenIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SEVEN_ISLAND
	end

SevenIsland_EventScript_IslandSign::
	msgbox SevenIsland_Text_IslandSign, MSGBOX_SIGN
	end

SevenIsland_EventScript_OldWoman::
	msgbox SevenIsland_Text_IslandsMadeInSevenDays, MSGBOX_NPC
	end

SevenIsland_EventScript_Scientist::
	msgbox SevenIsland_Text_IslandVirtuallyUntouched, MSGBOX_NPC
	end

Text_SwordsDanceTeach::
    .string "沒多少人會來這裡。\p"
    .string "如果我在這裡特訓，\n"
    .string "我一定能變得越來越強。\p"
    .string "嗯，越來越強……\p"
    .string "你想不想學一下這個技能？\n"
    .string "劍舞。$"

Text_SwordsDanceDeclined::
    .string "好吧，沒興趣也沒關係。$"

Text_SwordsDanceWhichMon::
    .string "哪隻寶可夢想學會這個技能？\n"
    .string "我來教它。$"

Text_SwordsDanceTaught::
    .string "要是我們能不斷變強該多好，對吧？$"

SevenIsland_Text_IslandSign::
    .string "七之島\n"
    .string "無盡探索之島$"

SevenIsland_Text_IslandsMadeInSevenDays::
    .string "因為一共有七個小島，\n"
    .string "所以它們被統稱為七島。\p"
    .string "……年輕人都是這麼認為的。\p"
    .string "事實上，\n"
    .string "這些島之所以被這麼命名，\l"
    .string "據說因為它們是在七天內造成的。$"

SevenIsland_Text_IslandVirtuallyUntouched::
    .string "這個島幾乎沒有被開發過，\n"
    .string "還保持著它的自然風貌。\p"
    .string "所以如果想到處轉轉的話\n"
    .string "會稍微有點困難。$"

