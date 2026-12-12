Route12_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route12_OnResume
	.byte 0

Route12_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route12_EventScript_TryRemoveSnorlax
	end

Route12_EventScript_TryRemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route12_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Route12_EventScript_SnorlaxNoPokeFlute
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route12_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle SPECIES_SNORLAX, 30
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_ROUTE_12_SNORLAX
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	setflag FLAG_WOKE_UP_ROUTE_12_SNORLAX
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route12_EventScript_FoughtSnorlax
	release
	end

Route12_EventScript_DontUsePokeFlute::
	release
	end

Route12_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

Route12_EventScript_SnorlaxNoPokeFlute::
	msgbox Route12_Text_MonSprawledOutInSlumber
	release
	end

Route12_EventScript_RouteSign::
	msgbox Route12_Text_RouteSign, MSGBOX_SIGN
	end

Route12_EventScript_FishingSign::
	msgbox Route12_Text_SportfishingArea, MSGBOX_SIGN
	end

Route12_Text_MonSprawledOutInSlumber::
    .string "這隻寶可夢伸展著四肢\n"
    .string "舒舒服服地著。$"

Text_SnorlaxWokeUp::
    .string "卡比獸醒來了！\p"
    .string "它發動著狂暴的攻擊撲了過來！$"

Text_SnorlaxReturnedToMountains::
    .string "卡比獸平靜了下來。\n"
    .string "它打了個大哈欠…\l"
    .string "回山上去了。$"

Text_WantToUsePokeFlute::
    .string "要使用寶可夢笛子嗎？$"

Text_PlayedPokeFlute::
    .string "{PLAYER}吹起了寶可夢笛子。$"

Route12_Text_NedIntro::
    .string "好！\n"
    .string "咬鉤了！$"

Route12_Text_NedDefeat::
    .string "切！\n"
    .string "是條小魚……$"

Route12_Text_NedPostBattle::
    .string "堅持就是勝利！\n"
    .string "我的魚線有反應了！$"

Route12_Text_ChipIntro::
    .string "心如止水。\n"
    .string "釣魚就是比的耐心。$"

Route12_Text_ChipDefeat::
    .string "那條魚跑了！$"

Route12_Text_ChipPostBattle::
    .string "用這根好點的釣竿 \n"
    .string "就可以釣起來更好的寶可夢……$"

Route12_Text_JustinIntro::
    .string "我在尋找月之石。\n"
    .string "你有看到過嗎？$"

Route12_Text_JustinDefeat::
    .string "喔啊$"

Route12_Text_JustinPostBattle::
    .string "我的寶可夢需要靠\n"
    .string "月之石進化。\p"
    .string "我打賭一定會贏的。$"

Route12_Text_LucaIntro::
    .string "電屬性就是我的特長。\p"
    .string "海里的寶可夢什麼的，\n"
    .string "我完全不懂。$"

Route12_Text_LucaDefeat::
    .string "忘接插座了！$"

Route12_Text_LucaPostBattle::
    .string "水導電，\n"
    .string "所以電能打敗海里的寶可夢。$"

Route12_Text_HankIntro::
    .string "釣魚白痴VS\n"
    .string "寶可夢小孩！$"

Route12_Text_HankDefeat::
    .string "太感人了！$"

Route12_Text_HankPostBattle::
    .string "我猜你在你愛好的事情方面\n"
    .string "很在行。\p"
    .string "我承認你在寶可夢方面贏了我，\n"
    .string "但在垂釣方面你撼動不了我的王座。$"

Route12_Text_ElliotIntro::
    .string "我熱愛釣魚，你可別冤枉了我。\p"
    .string "但是我如果有更多的活可幹\n"
    .string "就更好了。$"

Route12_Text_ElliotDefeat::
    .string "事情沒那麼簡單……$"

Route12_Text_ElliotPostBattle::
    .string "沒關係。\n"
    .string "失敗不能影響我。$"

Route12_Text_AndrewIntro::
    .string "釣到了什麼？\p"
    .string "你永遠不能提前知道\n"
    .string "你釣到了什麼！$"

Route12_Text_AndrewDefeat::
    .string "輸了！$"

Route12_Text_AndrewPostBattle::
    .string "什麼，又是鯉魚王？\p"
    .string "我釣到的總是它！真的。\n"
    .string "可它們實在太弱了。$"

Route12_Text_RouteSign::
    .string "12號道路 \n"
    .string "往北到紫苑$"

Route12_Text_SportfishingArea::
    .string "垂釣地帶$"

Route12_Text_JesIntro::
    .string "阿重 如果我贏了，\n"
    .string "我就答應阿諛的求婚。$"

Route12_Text_JesDefeat::
    .string "阿重 喔，拜託，\n"
    .string "為什麼不讓我們贏啊？$"

Route12_Text_JesPostBattle::
    .string "阿重 噢， 阿諛，原諒我，\n"
    .string "親愛的！$"

Route12_Text_JesNotEnoughMons::
    .string "阿重 阿諛和我，\n"
    .string "我們會永遠在一起\p"
    .string "如果你沒有兩隻寶可夢\n"
    .string "我們不會和你戰鬥。$"

Route12_Text_GiaIntro::
    .string "阿諛嘿，阿重……\p"
    .string "如果我們贏了，我就要娶你！$"

Route12_Text_GiaDefeat::
    .string "阿諛 喔，這是為什麼！$"

Route12_Text_GiaPostBattle::
    .string "阿諛 阿重，你這個笨蛋！\n"
    .string "你毀了我的好事！$"

Route12_Text_GiaNotEnoughMons::
    .string "阿諛我可不能忍受\n"
    .string "沒有我的阿重的戰鬥！\p"
    .string "你還有更多寶可夢嗎？$"
