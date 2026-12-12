MeteorFalls_1F_2R_MapScripts::
	.byte 0

MeteorFalls_1F_2R_EventScript_Nicolas::
	trainerbattle_single TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasIntro, MeteorFalls_1F_2R_Text_NicolasDefeat, MeteorFalls_1F_2R_EventScript_RegisterNicolas
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchNicolas
	msgbox MeteorFalls_1F_2R_Text_NicolasPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterNicolas::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MeteorFalls_1F_2R_Text_NicolasRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NICOLAS_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchNicolas::
	trainerbattle_rematch TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasRematchIntro, MeteorFalls_1F_2R_Text_NicolasRematchDefeat
	msgbox MeteorFalls_1F_2R_Text_NicolasPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_John::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnIntro, MeteorFalls_1F_2R_Text_JohnDefeat, MeteorFalls_1F_2R_Text_JohnNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJohn
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJohn
	msgbox MeteorFalls_1F_2R_Text_JohnPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJohn::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJohn::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnRematchIntro, MeteorFalls_1F_2R_Text_JohnRematchDefeat, MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JohnPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_Jay::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_Text_JayNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJay
	msgbox MeteorFalls_1F_2R_Text_JayPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJay::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT  @ John speaks for both during register
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJay::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayRematchIntro, MeteorFalls_1F_2R_Text_JayRematchDefeat, MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JayPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_Text_NicolasIntro:
    .string "這裡是我們龍使者\n訓練的地方。\p冠軍也來過。\n你看得出這裡有什麼特別嗎？$"

MeteorFalls_1F_2R_Text_NicolasDefeat:
    .string "呃！\n沒想到你那麼強！$"

MeteorFalls_1F_2R_Text_NicolasPostBattle:
    .string "前方的路還很曲折。\p何時我和我的寶可夢\n會成為最強？$"

MeteorFalls_1F_2R_Text_NicolasRegister:
    .string "我想更多瞭解你的力量。\n把你登記到寶可導航裡吧。$"

MeteorFalls_1F_2R_Text_NicolasRematchIntro:
    .string "自從上次相遇，\n我們一直為第一的目標而努力訓練。\p幫忙見識一下我們成長\n得有多強大吧！$"

MeteorFalls_1F_2R_Text_NicolasRematchDefeat:
    .string "呃！\n沒想到你那麼強！$"

MeteorFalls_1F_2R_Text_NicolasPostRematch:
    .string "很顯然你和\n寶可夢一直都在鍛鍊。\p只要你變強，我\n也會變得更強！$"

MeteorFalls_1F_2R_Text_JohnIntro:
    .string "源：我們一直是\n兩人一起戰鬥的。\l我們對自己充滿信心。$"

MeteorFalls_1F_2R_Text_JohnDefeat:
    .string "源：哦，天。\n我們輸了，親愛的老婆。$"

MeteorFalls_1F_2R_Text_JohnPostBattle:
    .string "源：我們結婚\n50年了。\p想想看，我都沒有擊敗過\n我親愛的老婆。$"

MeteorFalls_1F_2R_Text_JohnNotEnoughMons:
    .string "源：多麼年輕的訓練家！\p想和我們對戰嗎？想的話就\n帶來更多的寶可夢。$"

MeteorFalls_1F_2R_Text_JohnRegister:
    .string "源：年輕的訓練家，如果有機會\n的話，你還會和我們對戰嗎？$"

MeteorFalls_1F_2R_Text_JayIntro:
    .string "初：我們結婚\n50年了。\p我們作為夫妻的牽絆\n永遠不會解除。$"

MeteorFalls_1F_2R_Text_JayDefeat:
    .string "初：哦，親愛的。\n我們輸了，我親愛的老公。$"

MeteorFalls_1F_2R_Text_JayPostBattle:
    .string "初：結婚50年了……\p每當我們吵架，我們都是通過\n寶可夢對戰來解決……$"

MeteorFalls_1F_2R_Text_JayNotEnoughMons:
    .string "初：好啦，好啦，你難道不是\n年輕的訓練家？\p如果你想和我們對戰，\n就得拿來更多的寶可夢。$"

MeteorFalls_1F_2R_Text_JohnRematchIntro:
    .string "源：我們一直是\n兩人一起戰鬥的。\l我們對自己充滿信心。$"

MeteorFalls_1F_2R_Text_JohnRematchDefeat:
    .string "源：天啊。\n我們輸了，親愛的老婆。$"

MeteorFalls_1F_2R_Text_JohnPostRematch:
    .string "源：結婚50年了……\p仔細想想，我和親愛的老婆\n每天都是在戰鬥的……$"

MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons:
    .string "源：多麼年輕的訓練家！\p想和我們戰鬥嗎？想的話就\n帶來更多的寶可夢。$"

MeteorFalls_1F_2R_Text_JayRematchIntro:
    .string "初：我們結婚\n50年了。\p我們一直互相支持\n我們會讓自己變得更強。$"

MeteorFalls_1F_2R_Text_JayRematchDefeat:
    .string "初：哦，親愛的。\n我們輸了，我親愛的老公。$"

MeteorFalls_1F_2R_Text_JayPostRematch:
    .string "初：結婚50年了……\n發生過太多事。\p我希望我們可以繼續\n一起創造快樂的記憶。$"

MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons:
    .string "初：好啦，好啦，你難道不是\n年輕的訓練家？\p如果你想和我們戰鬥，\n就得拿來更多的寶可夢。$"

