PewterCity_Gym_Frlg_MapScripts::
	.byte 0

PewterCity_Gym_EventScript_Brock::
	famechecker FAMECHECKER_BROCK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_BROCK, PewterCity_Gym_Text_BrockIntro, PewterCity_Gym_Text_BrockDefeat, PewterCity_Gym_EventScript_DefeatedBrock, NO_MUSIC
	goto_if_unset FLAG_GOT_TM39_FROM_BROCK, PewterCity_Gym_EventScript_GiveTM39
	msgbox PewterCity_Gym_Text_BrockPostBattle
	release
	end

PewterCity_Gym_EventScript_DefeatedBrock::
	famechecker FAMECHECKER_BROCK, 1
	setflag FLAG_DEFEATED_BROCK
	setflag FLAG_KANTO_BADGE01_GET
	setvar VAR_MAP_SCENE_PEWTER_CITY, 1
	setflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	clearflag FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY
	set_gym_trainers_frlg 1
	goto PewterCity_Gym_EventScript_GiveTM39
	end

PewterCity_Gym_EventScript_GiveTM39::
	msgbox PewterCity_Gym_Text_TakeThisWithYou
	checkitemspace ITEM_TM39
	goto_if_eq VAR_RESULT, FALSE, PewterCity_Gym_EventScript_NoRoomForTM39
	giveitem_msg PewterCity_Gym_Text_ReceivedTM39FromBrock, ITEM_TM39
	setflag FLAG_GOT_TM39_FROM_BROCK
	msgbox PewterCity_Gym_Text_ExplainTM39
	release
	end

PewterCity_Gym_EventScript_NoRoomForTM39::
	msgbox PewterCity_Gym_Text_DontHaveRoomForThis
	release
	end

PewterCity_Gym_EventScript_Liam::
	trainerbattle_single TRAINER_CAMPER_LIAM, PewterCity_Gym_Text_LiamIntro, PewterCity_Gym_Text_LiamDefeat
	msgbox PewterCity_Gym_Text_LiamPostBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BROCK, PewterCity_Gym_EventScript_GymGuyPostVictory
	msgbox PewterCity_Gym_Text_LetMeTakeYouToTheTop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PewterCity_Gym_EventScript_GymGuyTakeMeToTop
	goto_if_eq VAR_RESULT, NO, PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop
	end

PewterCity_Gym_EventScript_GymGuyPostVictory::
	msgbox PewterCity_Gym_Text_YoureChampMaterial
	release
	end

PewterCity_Gym_EventScript_GymGuyTakeMeToTop::
	msgbox PewterCity_Gym_Text_LetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop::
	msgbox PewterCity_Gym_Text_ItsFreeLetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyAdvice::
	msgbox PewterCity_Gym_Text_TryDifferentPartyOrders
	release
	end

PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE01_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

PewterCity_Gym_Text_BrockIntro::
    .string "啊，你來了，我是小剛。\n"
    .string "深灰市的道館館主。\p"
    .string "我，以及我的寶可夢的意志力\n"
    .string "都和岩石一樣堅定。\p"
    .string "身體都和岩石一樣堅硬，\n"
    .string "並且都有著堅定的決心！\p"
    .string "沒錯，我的寶可夢就是岩石屬性的！\p"
    .string "哼，明明知道會輸，\n"
    .string "還是要來挑戰我？\p"
    .string "是訓練家的榮譽心讓你\n"
    .string "挑戰我的吧！\p"
    .string "好吧，\n"
    .string "展示一下你最好的能力吧！{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PewterCity_Gym_Text_BrockDefeat::
    .string "我輸了。\n"
    .string "你贏得毫無懸念。\p"
    .string "作為通過尼比市道館挑戰的證明，\n"
    .string "請你收下這個……\l"
    .string "寶可夢聯盟的灰色徽章。\p"
    .string "{FONT_NORMAL}{PLAYER}從小剛那兒得到了灰色徽章！\n"
    .string "{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}\p"
    .string "{FONT_MALE}有了灰色徽章，\n"
    .string "寶可夢就能變得更加強大。\p"
    .string "而且在戰鬥以外\n"
    .string "也能夠使用閃光了。\p"
    .string "當然，寶可夢必須得\n"
    .string "學會閃光才行。$"

PewterCity_Gym_Text_TakeThisWithYou::
    .string "等等！\n"
    .string "拿著這個。$"

PewterCity_Gym_Text_ReceivedTM39FromBrock::
    .string "{PLAYER}從小剛那兒得到了TM39。$"

PewterCity_Gym_Text_ExplainTM39::
    .string "TM是技能學習機，\n"
    .string "裡面有寶可夢能學習的技能。\p"
    .string "使用技能讓一隻寶可夢學習。\p"
    .string "一個技能只能用一次。\p"
    .string "所以，當你使用時，\n"
    .string "要認真挑選寶可夢。\p"
    .string "嗯……\n"
    .string "TM39包含岩石封鎖。\p"
    .string "它的作用是向敵人投石頭\n"
    .string "而且降低其速度。$"

PewterCity_Gym_Text_BrockPostBattle::
    .string "在這個廣闊的世界上\n"
    .string "有著各種各樣的訓練家。\p"
    .string "你作為一個寶可夢訓練家\n"
    .string "看起來很有天賦。\p"
    .string "那麼我給你個建議吧。\p"
    .string "去挑戰華藍的道館\n"
    .string "來檢驗你的能力。$"

PewterCity_Gym_Text_DontHaveRoomForThis::
    .string "你沒有空間裝這個了。$"

PewterCity_Gym_Text_LiamIntro::
    .string "在那站好別動，小孩！\p"
    .string "要想挑戰館主小剛，\n"
    .string "你還差了10000光年！$"

PewterCity_Gym_Text_LiamDefeat::
    .string "呃！\p"
    .string "光年不是時間……\n"
    .string "而是路程的單位！$"

PewterCity_Gym_Text_LiamPostBattle::
    .string "你相當熱血啊。\n"
    .string "……但是比不過小剛！$"

PewterCity_Gym_Text_LetMeTakeYouToTheTop::
    .string "嗨！\n"
    .string "你抱有著很大的夢想嗎？\p"
    .string "你夢想著當上寶可夢的冠軍嗎？\p"
    .string "我不是訓練家，\n"
    .string "但是我可以教你如何取勝。\p"
    .string "讓我助你登上頂峰吧！$"

PewterCity_Gym_Text_LetsGetHappening::
    .string "好！\n"
    .string "我們開始吧！$"

PewterCity_Gym_Text_TryDifferentPartyOrders::
    .string "在比賽中第一個出來的寶可夢\n"
    .string "是寶可夢列表最左邊的那個。\p"
    .string "改變寶可夢的順序，\n"
    .string "你能獲得不同的有利形勢。\p"
    .string "根據你的對手不同\n"
    .string "試著使用不同的順序。$"

PewterCity_Gym_Text_ItsFreeLetsGetHappening::
    .string "這是免費服務！\n"
    .string "我們開始吧！$"

PewterCity_Gym_Text_YoureChampMaterial::
    .string "和我想的一樣！\n"
    .string "你是當寶可夢冠軍的材料！$"

PewterCity_Gym_Text_GymStatue::
    .string "深灰寶可夢道館\n"
    .string "館主：小剛\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}$"

PewterCity_Gym_Text_GymStatuePlayerWon::
    .string "深灰寶可夢道館\n"
    .string "館主：小剛\p"
    .string "優勝訓練家：\n"
    .string "{RIVAL}，{PLAYER}$"

