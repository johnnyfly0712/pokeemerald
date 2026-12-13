SaffronCity_Gym_Frlg_MapScripts::
	.byte 0

SaffronCity_Gym_EventScript_Sabrina::
	famechecker FAMECHECKER_SABRINA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_SABRINA, SaffronCity_Gym_Text_SabrinaIntro, SaffronCity_Gym_Text_SabrinaDefeat, SaffronCity_Gym_EventScript_DefeatedSabrina, NO_MUSIC
	goto_if_unset FLAG_GOT_TM04_FROM_SABRINA, SaffronCity_Gym_EventScript_GiveTM04
	msgbox SaffronCity_Gym_Text_ExplainTM04
	release
	end

SaffronCity_Gym_EventScript_DefeatedSabrina::
	famechecker FAMECHECKER_SABRINA, 2
	famechecker FAMECHECKER_SABRINA, 3
	clearflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setflag FLAG_DEFEATED_SABRINA
	setflag FLAG_KANTO_BADGE06_GET
	set_gym_trainers_frlg 6
	goto SaffronCity_Gym_EventScript_GiveTM04
	end

SaffronCity_Gym_EventScript_GiveTM04::
	msgbox SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis
	checkitemspace ITEM_TM04
	goto_if_eq VAR_RESULT, FALSE, SaffronCity_Gym_EventScript_NoRoomForTM04
	giveitem_msg SaffronCity_Gym_Text_ReceivedTM04FromSabrina, ITEM_TM04
	setflag FLAG_GOT_TM04_FROM_SABRINA
	msgbox SaffronCity_Gym_Text_SabrinaPostBattle
	release
	end

SaffronCity_Gym_EventScript_NoRoomForTM04::
	msgbox SaffronCity_Gym_Text_BagFullOfOtherItems
	release
	end

SaffronCity_Gym_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, SaffronCity_Gym_Text_JohanIntro, SaffronCity_Gym_Text_JohanDefeat
	msgbox SaffronCity_Gym_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, SaffronCity_Gym_Text_TyronIntro, SaffronCity_Gym_Text_TyronDefeat
	famechecker FAMECHECKER_SABRINA, 5
	msgbox SaffronCity_Gym_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, SaffronCity_Gym_Text_CameronIntro, SaffronCity_Gym_Text_CameronDefeat
	msgbox SaffronCity_Gym_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, SaffronCity_Gym_Text_PrestonIntro, SaffronCity_Gym_Text_PrestonDefeat
	msgbox SaffronCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, SaffronCity_Gym_Text_AmandaIntro, SaffronCity_Gym_Text_AmandaDefeat
	msgbox SaffronCity_Gym_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, SaffronCity_Gym_Text_StacyIntro, SaffronCity_Gym_Text_StacyDefeat
	msgbox SaffronCity_Gym_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, SaffronCity_Gym_Text_TashaIntro, SaffronCity_Gym_Text_TashaDefeat
	msgbox SaffronCity_Gym_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SABRINA, SaffronCity_Gym_EventScript_GymGuyPostVictory
	msgbox SaffronCity_Gym_Text_GymGuyAdvice
	release
	end

SaffronCity_Gym_EventScript_GymGuyPostVictory::
	msgbox SaffronCity_Gym_Text_GymGuyPostVictory
	release
	end

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE06_GET, SaffronCity_Gym_EventScript_GymStatuePostVictory
	msgbox SaffronCity_Gym_Text_GymStatue
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePostVictory::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

SaffronCity_Gym_Text_SabrinaIntro::
    .string "我能預感到你的到來。\p"
    .string "當我還是個小女孩的時候，\n"
    .string "我擁有了超能力。\p"
    .string "那個早上我拿起湯勺\n"
    .string "使它彎曲了過來。\p"
    .string "雖然我厭惡暴力，但如果你是認真的，\n"
    .string "我是不會手下留情的！{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

SaffronCity_Gym_Text_SabrinaDefeat::
    .string "真是驚訝，我竟然輸了！\n"
    .string "不過，輸了就是輸了。\p"
    .string "我承認，\n"
    .string "我沒有用盡全力來取得勝利。\p"
    .string "為了嘉獎你的勝利，\n"
    .string "給予你這枚金黃徽章。$"

SaffronCity_Gym_Text_SabrinaPostBattle::
    .string "超能力並不只是\n"
    .string "少數人的特異功能。\p"
    .string "每個人都擁有超能力。\n"
    .string "只是人們沒有意識到這一點罷了。$"

SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis::
    .string "金黃徽章能讓\n"
    .string "70級以下的寶可夢聽從你的命令。\p"
    .string "強大的寶可夢會更具有野性，\n"
    .string "會在戰鬥中無視你的命令。\p"
    .string "為了避免這個問題，就不要把\n"
    .string "你的寶可夢訓練得過於強大。\p"
    .string "等等，這個TM是給你的。$"

SaffronCity_Gym_Text_ReceivedTM04FromSabrina::
    .string "{PLAYER}從娜姿那裡\n"
    .string "得到了TM04。$"

SaffronCity_Gym_Text_ExplainTM04::
    .string "TM04是冥想。\p"
    .string "它能讓寶可夢集中起精力\n"
    .string "把它們的特攻和特防一起提升。$"

SaffronCity_Gym_Text_BagFullOfOtherItems::
    .string "你的背包裝滿了其它道具。$"

SaffronCity_Gym_Text_AmandaIntro::
    .string "娜姿比我更年輕。\n"
    .string "但是我依然尊敬她。$"

SaffronCity_Gym_Text_AmandaDefeat::
    .string "做得還不夠好！$"

SaffronCity_Gym_Text_AmandaPostBattle::
    .string "在普通的戰鬥中，\n"
    .string "更強的那隻將會成為贏家。\p"
    .string "如果你想打敗娜姿，\n"
    .string "就集中精神祈禱你能夠勝利吧。$"

SaffronCity_Gym_Text_JohanIntro::
    .string "我們隱藏的力量嚇到你了嗎？$"

SaffronCity_Gym_Text_JohanDefeat::
    .string "我根本沒料到這種事！$"

SaffronCity_Gym_Text_JohanPostBattle::
    .string "超能力屬性寶可夢只害怕\n"
    .string "幽靈和蟲子們！$"

SaffronCity_Gym_Text_StacyIntro::
    .string "從寶可夢身上看得出它們訓練家\n"
    .string "的樣子。\p"
    .string "你的寶可夢一定是強大的那種！$"

SaffronCity_Gym_Text_StacyDefeat::
    .string "我知道！$"

SaffronCity_Gym_Text_StacyPostBattle::
    .string "我還有得學呢……\p"
    .string "我必須掌握好超能力，然後教給\n"
    .string "我的寶可夢……$"

SaffronCity_Gym_Text_TyronIntro::
    .string "你明白了嗎？\p"
    .string "只靠蠻力並不足以在\n"
    .string "寶可夢的世界中獲勝？$"

SaffronCity_Gym_Text_TyronDefeat::
    .string "我不相信！$"

SaffronCity_Gym_Text_TyronPostBattle::
    .string "娜姿輕鬆地打敗了\n"
    .string "隔壁的空手大王。$"

SaffronCity_Gym_Text_TashaIntro::
    .string "你和我，我們的寶可夢必須\n"
    .string "戰上一場！$"

SaffronCity_Gym_Text_TashaDefeat::
    .string "最終還是我敗了！$"

SaffronCity_Gym_Text_TashaPostBattle::
    .string "我早就知道會\n"
    .string "結果會是這樣。$"

SaffronCity_Gym_Text_CameronIntro::
    .string "雖然娜姿很年輕，但她也是\n"
    .string "我們本領高強的領袖。\p"
    .string "你要超越她很難！$"

SaffronCity_Gym_Text_CameronDefeat::
    .string "噢！\n"
    .string "出局了！$"

SaffronCity_Gym_Text_CameronPostBattle::
    .string "在金黃曾經有兩個\n"
    .string "寶可夢道館。\p"
    .string "不過隔壁的格鬥道場\n"
    .string "不再是道館了。\p"
    .string "當我們決定只保留一個道館時，\n"
    .string "我們就把它們簡單地合併了。$"

SaffronCity_Gym_Text_PrestonIntro::
    .string "金黃寶可夢道館以\n"
    .string "超能力訓練而聞名。\p"
    .string "你想見娜姿，對嗎？\n"
    .string "我已經預感到了！$"

SaffronCity_Gym_Text_PrestonDefeat::
    .string "哇啊！$"

SaffronCity_Gym_Text_PrestonPostBattle::
    .string "我用讀心術瞭解了你的想法！\n"
    .string "沒錯！$"

SaffronCity_Gym_Text_GymGuyAdvice::
    .string "唷！\n"
    .string "未來的冠軍！\p"
    .string "娜姿的寶可夢用超能力\n"
    .string "來對抗暴力。\p"
    .string "超能力屬性寶可夢對\n"
    .string "格鬥屬性寶可夢效果拔群。\p"
    .string "甚至在它們還沒打出一拳之前，\n"
    .string "就被撂翻在地了。$"

SaffronCity_Gym_Text_GymGuyPostVictory::
    .string "超能力的力量，哈？\p"
    .string "如果我也有，我就能把力量\n"
    .string "萃集在一起。$"

SaffronCity_Gym_Text_GymStatue::
    .string "金黃寶可夢道館\n"
    .string "館主：娜姿\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}$"

SaffronCity_Gym_Text_GymStatuePlayerWon::
    .string "金黃寶可夢道館\n"
    .string "館主：娜姿\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}，{PLAYER}$"

