FourIsland_LoreleisHouse_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_LoreleisHouse_OnTransition
	.byte 0

FourIsland_LoreleisHouse_OnTransition::
	special UpdateLoreleiDollCollection
	end

FourIsland_LoreleisHouse_EventScript_Lorelei::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_Lorelei3
	goto_if_set FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_Lorelei2
	msgbox FourIsland_LoreleisHouse_Text_IfAnythingWereToHappenToIsland
	release
	end

FourIsland_LoreleisHouse_EventScript_Lorelei2::
	setflag FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE
	msgbox FourIsland_LoreleisHouse_Text_IllReturnToLeagueInShortWhile
	release
	end

FourIsland_LoreleisHouse_EventScript_Lorelei3::
	msgbox FourIsland_LoreleisHouse_Text_WillDoWhatICanHereAndNow
	release
	end

FourIsland_LoreleisHouse_EventScript_Doll::
	lock
	msgbox FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore
	release
	end

FourIsland_LoreleisHouse_Text_IfAnythingWereToHappenToIsland::
    .string "科拿：在我的腦海裡，有件事\n"
    .string "一直令我放不下心。\p"
    .string "如果在我所出生的島上\n"
    .string "發生了什麼事情……\p"
    .string "而在寶可夢聯盟的我\n"
    .string "是全然不知的。\p"
    .string "我想知道……\n"
    .string "我會不會為了這樣的原因\n"
    .string "不負責任地跑回家……$"

FourIsland_LoreleisHouse_Text_IllReturnToLeagueInShortWhile::
    .string "科拿：那麼，你會在這兒\n"
    .string "設法解決掉所有的問題？\p"
    .string "那真是太好了。\p"
    .string "那也就是說我已經沒有理由\n"
    .string "一直呆在這兒了。\p"
    .string "真是謝謝你……\p"
    .string "我過一會兒就回\n"
    .string "寶可夢聯盟。$"

FourIsland_LoreleisHouse_Text_WillDoWhatICanHereAndNow::
    .string "我不知道\n"
    .string "未來會怎樣……\p"
    .string "但是，我會盡全力做我所能做的。\n"
    .string "那也是我唯一能做的了。$"

FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore::
    .string "胖嘟嘟的寶可夢娃娃被打扮得很漂亮！$"

