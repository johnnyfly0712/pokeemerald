ViridianCity_Gym_Frlg_MapScripts::
	.byte 0

ViridianCity_Gym_EventScript_Giovanni::
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_GIOVANNI, ViridianCity_Gym_Text_GiovanniIntro, ViridianCity_Gym_Text_GiovanniDefeat, ViridianCity_Gym_EventScript_DefeatedGiovanni, NO_MUSIC
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_GiveTM26
	msgbox ViridianCity_Gym_Text_GiovanniPostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_VIRIDIAN_GIOVANNI
	fadescreen FADE_FROM_BLACK
	release
	end

ViridianCity_Gym_EventScript_DefeatedGiovanni::
	famechecker FAMECHECKER_GIOVANNI, 3
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_KANTO_BADGE08_GET
	setvar VAR_MAP_SCENE_ROUTE22, 3
	set_gym_trainers_frlg 8
	goto ViridianCity_Gym_EventScript_GiveTM26
	end

ViridianCity_Gym_EventScript_GiveTM26::
	msgbox ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis
	checkitemspace ITEM_TM26
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_Gym_EventScript_NoRoomForTM26
	giveitem_msg ViridianCity_Gym_Text_ReceivedTM26FromGiovanni, ITEM_TM26
	setflag FLAG_GOT_TM26_FROM_GIOVANNI
	msgbox ViridianCity_Gym_Text_ExplainTM26
	release
	end

ViridianCity_Gym_EventScript_NoRoomForTM26::
	msgbox ViridianCity_Gym_Text_YouDoNotHaveSpace
	release
	end

ViridianCity_Gym_EventScript_Jason::
	trainerbattle_single TRAINER_TAMER_JASON, ViridianCity_Gym_Text_JasonIntro, ViridianCity_Gym_Text_JasonDefeat
	msgbox ViridianCity_Gym_Text_JasonPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Cole::
	trainerbattle_single TRAINER_TAMER_COLE, ViridianCity_Gym_Text_ColeIntro, ViridianCity_Gym_Text_ColeDefeat
	msgbox ViridianCity_Gym_Text_ColePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Atsushi::
	trainerbattle_single TRAINER_BLACK_BELT_ATSUSHI, ViridianCity_Gym_Text_AtsushiIntro, ViridianCity_Gym_Text_AtsushiDefeat
	msgbox ViridianCity_Gym_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Kiyo::
	trainerbattle_single TRAINER_BLACK_BELT_KIYO, ViridianCity_Gym_Text_KiyoIntro, ViridianCity_Gym_Text_KiyoDefeat
	msgbox ViridianCity_Gym_Text_KiyoPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Takashi::
	trainerbattle_single TRAINER_BLACK_BELT_TAKASHI, ViridianCity_Gym_Text_TakashiIntro, ViridianCity_Gym_Text_TakashiDefeat
	msgbox ViridianCity_Gym_Text_TakashiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Samuel::
	trainerbattle_single TRAINER_COOLTRAINER_SAMUEL, ViridianCity_Gym_Text_SamuelIntro, ViridianCity_Gym_Text_SamuelDefeat
	msgbox ViridianCity_Gym_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Yuji::
	trainerbattle_single TRAINER_COOLTRAINER_YUJI, ViridianCity_Gym_Text_YujiIntro, ViridianCity_Gym_Text_YujiDefeat
	msgbox ViridianCity_Gym_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Warren::
	trainerbattle_single TRAINER_COOLTRAINER_WARREN, ViridianCity_Gym_Text_WarrenIntro, ViridianCity_Gym_Text_WarrenDefeat
	msgbox ViridianCity_Gym_Text_WarrenPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, ViridianCity_Gym_EventScript_GymGuyPostVictory
	msgbox ViridianCity_Gym_Text_GymGuyAdvice
	release
	end

ViridianCity_Gym_EventScript_GymGuyPostVictory::
	famechecker FAMECHECKER_GIOVANNI, 4
	msgbox ViridianCity_Gym_Text_GymGuyPostVictory
	release
	end

ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE08_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

ViridianCity_Gym_Text_GiovanniIntro::
	.string "哇哈哈哈！\n"
	.string "歡迎來到我的藏身之處！\p"
	.string "在我恢復火箭隊往日的榮光前，\n"
	.string "我只能這麼做。\p"
	.string "但是，你又找到了我。\n"
	.string "就這樣吧。\l"
	.string "這一次，我不會再保留實力了！\p"
	.string "再一次，你將要面對坂木，\n"
	.string "那個最強大的訓練家！{PLAY_BGM}{MUS_RG_ENCOUNTER_ROCKET}$"

ViridianCity_Gym_Text_GiovanniDefeat::
	.string "哈！\n"
	.string "真是激烈的戰鬥。\l"
	.string "你贏了！\p"
	.string "作為證據，這是綠色徽章！\n"
	.string "{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}$"

ViridianCity_Gym_Text_GiovanniPostBattle::
	.string "以這種方式落敗，\n"
	.string "我沒臉面對我的追隨者。\l"
	.string "我背叛了他們對我的忠誠。\p"
	.string "在今天，火箭隊\n"
	.string "永遠地解散了。\p"
	.string "對我自己而言，我會傾其一生\n"
	.string "去再次修煉。\p"
	.string "也許我們將來可能會再見吧！\n"
	.string "永別了！$"

ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis::
	.string "綠色徽章能使任何級別的寶可夢\n"
	.string "無理由地服從於你。\p"
	.string "這是你作為一個\n"
	.string "優秀的寶可夢訓練家的證據。\p"
	.string "有了它，你就能挑戰\n"
	.string "寶可夢聯盟了。\p"
	.string "也帶上這個技能。\p"
	.string "把它作為你挑戰寶可夢聯盟\n"
	.string "的禮物。$"

ViridianCity_Gym_Text_ReceivedTM26FromGiovanni::
	.string "{PLAYER}從坂木那兒得到了TM26。$"

ViridianCity_Gym_Text_ExplainTM26::
	.string "TM26是地震。\p"
	.string "它能引起大地的震動，\n"
	.string "是一種強有力的攻擊。\p"
	.string "很久以前我還在這兒開道館時，\n"
	.string "我製造了這個技能……$"

ViridianCity_Gym_Text_YouDoNotHaveSpace::
    .string "你的背包滿了！$"

ViridianCity_Gym_Text_YujiIntro::
    .string "嘿！\n"
    .string "現在\l"
    .string "噴霧一定用完了！$"

ViridianCity_Gym_Text_YujiDefeat::
    .string "我用完了噴霧！$"

ViridianCity_Gym_Text_YujiPostBattle::
    .string "要趕上我們的道館館主，\n"
    .string "你還需要更強大的力量。$"

ViridianCity_Gym_Text_AtsushiIntro::
    .string "嗷！\n"
    .string "我要暴走了！$"

ViridianCity_Gym_Text_AtsushiDefeat::
    .string "哇！$"

ViridianCity_Gym_Text_AtsushiPostBattle::
    .string "真是不值！$"

ViridianCity_Gym_Text_JasonIntro::
    .string "我和寶可夢，一起\n"
    .string "創造絕妙的音樂！$"

ViridianCity_Gym_Text_JasonDefeat::
    .string "你們相處得非常好！$"

ViridianCity_Gym_Text_JasonPostBattle::
    .string "你知道我們道館館主的身份嗎？$"

ViridianCity_Gym_Text_KiyoIntro::
    .string "空手道是武術的究極形式！$"

ViridianCity_Gym_Text_KiyoDefeat::
    .string "啊哈！$"

ViridianCity_Gym_Text_KiyoPostBattle::
    .string "如果我的寶可夢像我一樣\n"
    .string "擅長空手道……$"

ViridianCity_Gym_Text_WarrenIntro::
    .string "我的風格是靠真正的實力取勝。$"

ViridianCity_Gym_Text_WarrenDefeat::
    .string "我失去控制了！$"

ViridianCity_Gym_Text_WarrenPostBattle::
    .string "館主會因為我就這樣輸了\n"
    .string "而責罵我的……$"

ViridianCity_Gym_Text_TakashiIntro::
    .string "我是空手道之王！\n"
    .string "你的命運取決於我！$"

ViridianCity_Gym_Text_TakashiDefeat::
    .string "啊！$"

ViridianCity_Gym_Text_TakashiPostBattle::
    .string "寶可夢聯盟？\n"
    .string "你？別太狂妄了！$"

ViridianCity_Gym_Text_ColeIntro::
    .string "你的寶可夢會在我\n"
    .string "最重的打擊之下顫抖！$"

ViridianCity_Gym_Text_ColeDefeat::
    .string "啊噠！\n"
    .string "啪！$"

ViridianCity_Gym_Text_ColePostBattle::
    .string "等著！\n"
    .string "我只是太不小心了！$"

ViridianCity_Gym_Text_SamuelIntro::
    .string "常青道館關閉了很長時間。\p"
    .string "但是現在，我們的館主回來了！$"

ViridianCity_Gym_Text_SamuelDefeat::
    .string "我輸了！$"

ViridianCity_Gym_Text_SamuelPostBattle::
    .string "只有打敗了我們的道館館主，\n"
    .string "你才有資格去\l"
    .string "寶可夢聯盟！$"

ViridianCity_Gym_Text_GymGuyAdvice::
    .string "呦！\n"
    .string "未來的冠軍！\p"
    .string "實際上連我也不知道\n"
    .string "常青館主的身份。\p"
    .string "但是有件事情是確定的。\n"
    .string "他是所有道館館主之中\l"
    .string "最難對付的！\p"
    .string "而且，我聽說這兒的訓練家\n"
    .string "都喜歡使用地面屬性寶可夢。$"

ViridianCity_Gym_Text_GymGuyPostVictory::
    .string "難以置信！\n"
    .string "坂木是常青的道館館主？$"

ViridianCity_Gym_Text_GymStatue::
    .string "常青寶可夢道館\n"
    .string "館主：？\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}$"

ViridianCity_Gym_Text_GymStatuePlayerWon::
    .string "常青寶可夢道館\n"
    .string "館主：坂木\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}，{PLAYER}$"

