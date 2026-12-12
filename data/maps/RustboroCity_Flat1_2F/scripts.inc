RustboroCity_Flat1_2F_MapScripts::
	.byte 0

RustboroCity_Flat1_2F_EventScript_WaldasDad::
	lock
	faceplayer
	specialvar VAR_RESULT, TryBufferWaldaPhrase
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_Flat1_2F_EventScript_WaldasDadFirstPhrase
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Flat1_2F_EventScript_WaldasDadNewPhrase

RustboroCity_Flat1_2F_EventScript_GivePhrase::
	special DoWaldaNamingScreen
	goto_if_eq VAR_0x8004, 1, RustboroCity_Flat1_2F_EventScript_CancelGivePhrase
	goto_if_eq VAR_0x8004, 2, RustboroCity_Flat1_2F_EventScript_CancelGiveFirstPhrase
	specialvar VAR_RESULT, TryGetWallpaperWithWaldaPhrase
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Flat1_2F_EventScript_WaldaLikesPhrase
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_Flat1_2F_EventScript_WaldaDoesntLikePhrase
	end

RustboroCity_Flat1_2F_EventScript_WaldasDadFirstPhrase::
	msgbox RustboroCity_Flat1_2F_Text_HelloDoYouKnowFunnyPhrase, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase
	msgbox RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion, MSGBOX_DEFAULT
	goto RustboroCity_Flat1_2F_EventScript_GivePhrase

RustboroCity_Flat1_2F_EventScript_WaldasDadNewPhrase::
	msgbox RustboroCity_Flat1_2F_Text_BeenSayingXDoYouKnowBetterPhrase, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase
	msgbox RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion, MSGBOX_DEFAULT
	goto RustboroCity_Flat1_2F_EventScript_GivePhrase

RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase::
	msgbox RustboroCity_Flat1_2F_Text_OhIsThatRight, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_CancelGivePhrase::
	msgbox RustboroCity_Flat1_2F_Text_OhYouDontKnowAny, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_CancelGiveFirstPhrase::
	msgbox RustboroCity_Flat1_2F_Text_ThinkOfMyOwnPhrase, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll2, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldaLikesPhrase::
	msgbox RustboroCity_Flat1_2F_Text_LetsGiveItATry2, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_OhShesLaughing, MSGBOX_DEFAULT
	applymovement LOCALID_WALDAS_DAD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox RustboroCity_Flat1_2F_Text_ThankYouIllGiveYouWallpaper, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldaDoesntLikePhrase::
	msgbox RustboroCity_Flat1_2F_Text_LetsGiveItATry, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda::
	turnobject LOCALID_WALDAS_DAD, DIR_EAST
	return

RustboroCity_Flat1_2F_EventScript_WaldasMom::
	msgbox RustboroCity_Flat1_2F_Text_ComingUpWithMealsIsHard, MSGBOX_NPC
	end

RustboroCity_Flat1_2F_EventScript_PokeDoll::
	msgbox RustboroCity_Flat1_2F_Text_ItsAPokemonPlushDoll, MSGBOX_SIGN
	end

RustboroCity_Flat1_2F_Text_ComingUpWithMealsIsHard:
    .string "唉，天天這樣太難了……\p什麼難？\n還用問嗎？\p當然是考慮一天三餐\n該吃什麼。\p每天都想著做什麼飯\n也不容易。$"

RustboroCity_Flat1_2F_Text_HelloDoYouKnowFunnyPhrase:
    .string "哎，你好！\n歡迎來到箱神家。\p問你一個問題，\n你帶過小孩嗎？\p你看，我剛當上爸爸，\n撫養孩子什麼的都得從頭學。\p我現在有點麻煩，\n女兒文乃總是不愛笑。\p我想如果給她講笑話\n她就會笑起來的。\p你知道什麼有趣的故事\n或短語嗎？$"

RustboroCity_Flat1_2F_Text_BeenSayingXDoYouKnowBetterPhrase:
    .string "我最近試過說\n“{STR_VAR_1}”逗她笑，\p你還知道什麼\n更好點的短語嗎？$"

RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion:
    .string "哎，不錯，那就聽你的，\n說給她聽聽吧。$"

RustboroCity_Flat1_2F_Text_OhIsThatRight:
    .string "唉，是嗎？\p如果你想到什麼好主意，\n我洗耳恭聽。$"

RustboroCity_Flat1_2F_Text_LetsGiveItATry2:
    .string "啊，知道了。\n來試試吧？$"

RustboroCity_Flat1_2F_Text_OhShesLaughing:
    .string "{STR_VAR_1}\n{STR_VAR_1}\p啊，太好了，她笑了！\n啊，我也跟她一樣開心！$"

RustboroCity_Flat1_2F_Text_LetsGiveItATry:
    .string "啊，知道了。\n來試試吧？$"

RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll:
    .string "{STR_VAR_1}\n{STR_VAR_1}\p唔……她根本不笑。\n也許文乃生來就很嚴肅……$"

RustboroCity_Flat1_2F_Text_ThinkOfMyOwnPhrase:
    .string "唉，你也不知道什麼好短語啊。\n那我只能自己想一個了。\p嗯……\n“{STR_VAR_1}”怎麼樣？\l我們試試看。$"

RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll2:
    .string "{STR_VAR_1}\n{STR_VAR_1}\p唔……她根本不笑。\n也許文乃生來就很嚴肅……$"

RustboroCity_Flat1_2F_Text_OhYouDontKnowAny:
    .string "唉，你也不知道什麼好短語啊。\n看來我只能用上次的短語\l逗她笑了。\p對了，如果你想到了什麼，\n要趕快告訴我，好嗎？$"

RustboroCity_Flat1_2F_Text_ThankYouIllGiveYouWallpaper:
    .string "謝謝！\p多虧了你，我親愛的文乃\n開始笑了！\p實際上，雖然我看起來\n很普通，但我是得文\l公司的主力研究員之一。\p我該做點什麼\n報答你？\p對了，我給你的\n電腦寶可夢寄放系統裡的\l盒子加些新的背景圖片吧。\p在選擇背景圖案的菜單中\n選擇“朋友”，\p就能連接到\n新的背景圖片。$"

RustboroCity_Flat1_2F_Text_ItsAPokemonPlushDoll:
    .string "是寶可夢毛絨玩具！$"

