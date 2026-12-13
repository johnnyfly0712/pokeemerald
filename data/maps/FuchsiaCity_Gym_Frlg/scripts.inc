FuchsiaCity_Gym_Frlg_MapScripts::
	.byte 0

FuchsiaCity_Gym_EventScript_Koga::
	famechecker FAMECHECKER_KOGA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_KOGA, FuchsiaCity_Gym_Text_KogaIntro, FuchsiaCity_Gym_Text_KogaDefeat, FuchsiaCity_Gym_EventScript_DefeatedKoga, NO_MUSIC
	goto_if_unset FLAG_GOT_TM06_FROM_KOGA, FuchsiaCity_Gym_EventScript_GiveTM06
	msgbox FuchsiaCity_Gym_Text_KogaPostBattle
	release
	end

FuchsiaCity_Gym_EventScript_DefeatedKoga::
	famechecker FAMECHECKER_KOGA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_DEFEATED_KOGA
	setflag FLAG_KANTO_BADGE05_GET
	set_gym_trainers_frlg 5
	goto FuchsiaCity_Gym_EventScript_GiveTM06
	end

FuchsiaCity_Gym_EventScript_GiveTM06::
	msgbox FuchsiaCity_Gym_Text_KogaExplainSoulBadge
	checkitemspace ITEM_TM06
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_Gym_EventScript_NoRoomForTM06
	giveitem_msg FuchsiaCity_Gym_Text_ReceivedTM06FromKoga, ITEM_TM06
	setflag FLAG_GOT_TM06_FROM_KOGA
	msgbox FuchsiaCity_Gym_Text_KogaExplainTM06
	release
	end

FuchsiaCity_Gym_EventScript_NoRoomForTM06::
	msgbox FuchsiaCity_Gym_Text_MakeSpaceForThis
	release
	end

FuchsiaCity_Gym_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gym_Text_PhilIntro, FuchsiaCity_Gym_Text_PhilDefeat
	msgbox FuchsiaCity_Gym_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gym_Text_EdgarIntro, FuchsiaCity_Gym_Text_EdgarDefeat
	msgbox FuchsiaCity_Gym_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gym_Text_KirkIntro, FuchsiaCity_Gym_Text_KirkDefeat
	famechecker FAMECHECKER_KOGA, 2
	msgbox FuchsiaCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Shawn::
	trainerbattle_single TRAINER_JUGGLER_SHAWN, FuchsiaCity_Gym_Text_ShawnIntro, FuchsiaCity_Gym_Text_ShawnDefeat
	msgbox FuchsiaCity_Gym_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gym_Text_KaydenIntro, FuchsiaCity_Gym_Text_KaydenDefeat
	msgbox FuchsiaCity_Gym_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gym_Text_NateIntro, FuchsiaCity_Gym_Text_NateDefeat
	msgbox FuchsiaCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_KOGA, FuchsiaCity_Gym_EventScript_GymGuyPostVictory
	msgbox FuchsiaCity_Gym_Text_GymGuyAdvice
	release
	end

FuchsiaCity_Gym_EventScript_GymGuyPostVictory::
	msgbox FuchsiaCity_Gym_Text_GymGuyPostVictory
	release
	end

FuchsiaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE05_GET, FuchsiaCity_Gym_EventScript_GymStatuePostVictory
	msgbox FuchsiaCity_Gym_Text_GymStatue
	releaseall
	end

FuchsiaCity_Gym_EventScript_GymStatuePostVictory::
	msgbox FuchsiaCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

FuchsiaCity_Gym_Text_KogaIntro::
    .string "阿桔哇哈哈哈哈哈！\p"
    .string "不過是個小孩子居然\n"
    .string "妄想挑戰我？\p"
    .string "這個天真的想法真是\n"
    .string "讓我樂得發抖啊！\p"
    .string "很好很好，讓我向你展示\n"
    .string "一下忍者的恐怖之處吧。\p"
    .string "猛毒會把你慢慢推向毀滅的深淵。\n"
    .string "催眠會使得所有的敵人感到無助！\p"
    .string "在毒屬性寶可夢帶來\n"
    .string "的絕望面前顫抖吧！{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

FuchsiaCity_Gym_Text_KogaDefeat::
    .string "呃！\n"
    .string "你證明了你的實力！\p"
    .string "這枚淺紅徽章\n"
    .string "你拿去吧！$"

FuchsiaCity_Gym_Text_KogaPostBattle::
    .string "中了劇毒之後，寶可夢\n"
    .string "受的傷害會越來越多。\p"
    .string "還要堅持戰鬥的話\n"
    .string "承受的傷害就會越來越大！\p"
    .string "這是一個貨真價實的危險品！$"

FuchsiaCity_Gym_Text_KogaExplainSoulBadge::
    .string "既然現在你得到了淺紅徽章，\n"
    .string "你寶可夢的防禦會上升一點。\p"
    .string "同時衝浪在戰鬥之外的時候\n"
    .string "也可以使用了。\p"
    .string "啊！\n"
    .string "順便拿著這個！$"

FuchsiaCity_Gym_Text_ReceivedTM06FromKoga::
    .string "{PLAYER}從阿桔那裡\n"
    .string "得到了TM06。$"

FuchsiaCity_Gym_Text_KogaExplainTM06::
    .string "TM06是\n"
    .string "劇毒！\p"
    .string "它可是個歷史能追朔到\n"
    .string "四百年前的秘密技能。$"

FuchsiaCity_Gym_Text_MakeSpaceForThis::
    .string "騰點空間再來，小孩！$"

FuchsiaCity_Gym_Text_KaydenIntro::
    .string "力量不是寶可夢的一切，\n"
    .string "你懂這個道理嗎？\p"
    .string "寶可夢需要智慧！\p"
    .string "我將會向你展示智慧\n"
    .string "是怎樣戰勝野蠻的暴力的。$"

FuchsiaCity_Gym_Text_KaydenDefeat::
    .string "什麼？\n"
    .string "太驚人了！$"

FuchsiaCity_Gym_Text_KaydenPostBattle::
    .string "這樣啊，你智慧和力量完美結合了起來？\n"
    .string "幹得好！\p"
    .string "這正是值得年輕的\n"
    .string "訓練家們學習的地方。$"

FuchsiaCity_Gym_Text_KirkIntro::
    .string "我過去是一名魔術師。\p"
    .string "但是我一直想成為一名忍者。\n"
    .string "所以我很享受在這個道館度過的時光。$"

FuchsiaCity_Gym_Text_KirkDefeat::
    .string "我做到了！$"

FuchsiaCity_Gym_Text_KirkPostBattle::
    .string "即使我曾經失敗過，\n"
    .string "我仍然會跟阿桔繼續修煉，\l"
    .string "他是最強的忍者。$"

FuchsiaCity_Gym_Text_NateIntro::
    .string "讓我們看看你被我強大的\n"
    .string "技藝打敗的慘樣！$"

FuchsiaCity_Gym_Text_NateDefeat::
    .string "你愚弄了我！$"

FuchsiaCity_Gym_Text_NatePostBattle::
    .string "當消耗戰拉開序幕的時候，\n"
    .string "下毒和催眠即是我擅用之術！$"

FuchsiaCity_Gym_Text_PhilIntro::
    .string "站在那裡別動！\p"
    .string "淺紅道館傳說中的\n"
    .string "隱形牆壁有沒有使你感到絕望？$"

FuchsiaCity_Gym_Text_PhilDefeat::
    .string "呃啊！\n"
    .string "你做到了！$"

FuchsiaCity_Gym_Text_PhilPostBattle::
    .string "真是令我驚訝！\n"
    .string "給你一個小提示！\p"
    .string "在隱形牆壁裡\n"
    .string "有一條不明顯的縫！$"

FuchsiaCity_Gym_Text_EdgarIntro::
    .string "我也在阿桔老師那裡學習\n"
    .string "忍者之道！\p"
    .string "忍者有很長的\n"
    .string "使用動物的歷史！$"

FuchsiaCity_Gym_Text_EdgarDefeat::
    .string "哇喔！$"

FuchsiaCity_Gym_Text_EdgarPostBattle::
    .string "我還有很多的要學。$"

FuchsiaCity_Gym_Text_ShawnIntro::
    .string "阿桔大師來自\n"
    .string "忍者世家。\p"
    .string "你來自哪個世家？$"

FuchsiaCity_Gym_Text_ShawnDefeat::
    .string "你比我想像得\n"
    .string "更有戰術！$"

FuchsiaCity_Gym_Text_ShawnPostBattle::
    .string "哪裡有光，\n"
    .string "哪裡就有影！\p"
    .string "光與影！\n"
    .string "你選擇走哪條路？$"

FuchsiaCity_Gym_Text_GymGuyAdvice::
    .string "呦！\n"
    .string "未來的冠軍！\p"
    .string "淺紅道館是一個忍者屋。\n"
    .string "這兒有充滿謎團的隱形牆壁！\p"
    .string "阿桔應該就在這附近，\n"
    .string "但路被擋住了。\p"
    .string "你得通過牆中間的縫隙\n"
    .string "去找到他。$"

FuchsiaCity_Gym_Text_GymGuyPostVictory::
    .string "忍者帶來的恐懼會使你震驚，\n"
    .string "就在下一刻逼近！$"

FuchsiaCity_Gym_Text_GymStatue::
    .string "淺紅寶可夢道館\n"
    .string "館主：阿桔\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}$"

FuchsiaCity_Gym_Text_GymStatuePlayerWon::
    .string "淺紅寶可夢道館\n"
    .string "館主：阿桔\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL} {PLAYER}$"

