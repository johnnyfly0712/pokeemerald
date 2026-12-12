MtPyre_3F_MapScripts::
	.byte 0

MtPyre_3F_EventScript_William::
	trainerbattle_single TRAINER_WILLIAM, MtPyre_3F_Text_WilliamIntro, MtPyre_3F_Text_WilliamDefeat
	msgbox MtPyre_3F_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Kayla::
	trainerbattle_single TRAINER_KAYLA, MtPyre_3F_Text_KaylaIntro, MtPyre_3F_Text_KaylaDefeat
	msgbox MtPyre_3F_Text_KaylaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Gabrielle::
	trainerbattle_single TRAINER_GABRIELLE_1, MtPyre_3F_Text_GabrielleIntro, MtPyre_3F_Text_GabrielleDefeat, MtPyre_3F_EventScript_RegisterGabrielle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_3F_EventScript_RematchGabrielle
	msgbox MtPyre_3F_Text_GabriellePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_3F_EventScript_RegisterGabrielle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_3F_Text_GabrielleRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GABRIELLE_1
	release
	end

MtPyre_3F_EventScript_RematchGabrielle::
	trainerbattle_rematch TRAINER_GABRIELLE_1, MtPyre_3F_Text_GabrielleRematchIntro, MtPyre_3F_Text_GabrielleRematchDefeat
	msgbox MtPyre_3F_Text_GabriellePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_Text_WilliamIntro:
    .string "山裡豐富的靈力\n提升了我的精神力！\p像你這樣的小孩子……\n妄想贏我嗎？$"

MtPyre_3F_Text_WilliamDefeat:
    .string "我沉浸在自怨自艾中……$"

MtPyre_3F_Text_WilliamPostBattle:
    .string "我的精神力量無疑\n上升了幾倍，但是……$"

MtPyre_3F_Text_KaylaIntro:
    .string "啊哈哈哈哈！\p這兒可不是小孩子玩的地方，\n對於你也一樣！$"

MtPyre_3F_Text_KaylaDefeat:
    .string "我這麼幹脆地輸掉了……$"

MtPyre_3F_Text_KaylaPostBattle:
    .string "這意味我的鍛鍊\n還是不夠……\p我必須不斷\n向高處攀登……\p前進！$"

MtPyre_3F_Text_GabrielleIntro:
    .string "你來這兒做什麼？$"

MtPyre_3F_Text_GabrielleDefeat:
    .string "好厲害！你真是個\n不同尋常的訓練家。$"

MtPyre_3F_Text_GabriellePostBattle:
    .string "已經不再屬於這世界的寶可夢，\n現在正與你共度時光的寶可夢，\p還有未來將與你相會的\n寶可夢……\p它們都需要我們同等的珍愛。\n請記住這一點。$"

MtPyre_3F_Text_GabrielleRegister:
    .string "當你的寶可夢稍微成長時\n請讓我看看……\p拿出你的寶可導航來吧。$"

MtPyre_3F_Text_GabrielleRematchIntro:
    .string "喔，是你……\p是來讓我看看你長大的\n寶可夢嗎？$"

MtPyre_3F_Text_GabrielleRematchDefeat:
    .string "真的好厲害！\n你真是個非同尋常的人。$"

MtPyre_3F_Text_GabriellePostRematch:
    .string "已經不再屬於這世界的寶可夢，\n現在正與你共度時光的寶可夢，\p還有未來將與你相會的\n寶可夢……\p它們都需要我們同等的珍愛。\n看來你已經記住了這一點。$"

