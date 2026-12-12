MeteorFalls_StevensCave_MapScripts::
	.byte 0

MeteorFalls_StevensCave_EventScript_Steven::
	lock
	goto_if_set FLAG_DEFEATED_METEOR_FALLS_STEVEN, MeteorFalls_StevensCave_EventScript_Defeated
	waitse
	playse SE_PIN
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_STEVEN, MeteorFalls_StevensCave_Text_StevenDefeat
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_METEOR_FALLS_STEVEN
	release
	end

MeteorFalls_StevensCave_EventScript_Defeated::
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst:
    .string "大吾：咦，{PLAYER}{KUN}，\n你知道我在這裡啊。\p你會不會……認為我只是\n個普通的石頭狂人？\p……不。\p我們在綠嶺市宇宙中心\n共同戰鬥過，\p我擁有怎樣的實力\n你應該很清楚了吧。\p好吧，{PLAYER}{KUN}，\n如果你想和我對戰的話，做好覺悟吧！$"

MeteorFalls_StevensCave_Text_StevenDefeat:
    .string "你……\n沒想到你已經變得這麼強了……$"

MeteorFalls_StevensCave_Text_MyPredictionCameTrue:
    .string "大吾：說起來……從在武鬥鎮的石之洞窟\n第一次遇到你，我就有種感覺，\p感覺你最終將會\n成為冠軍。\p我的預感通常都\n很準確吧。\p那麼……接下來你要去的地方是……\p…… …… ……\n…… …… ……\p呵呵呵，即使是我也不知道呀。$"

