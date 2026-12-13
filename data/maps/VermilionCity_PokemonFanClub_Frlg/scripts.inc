.set SPOKE_TO_WOMAN_LAST,   FLAG_TEMP_2
.set SPOKE_TO_FAT_MAN_LAST, FLAG_TEMP_3

VermilionCity_PokemonFanClub_Frlg_MapScripts::
	.byte 0

VermilionCity_PokemonFanClub_EventScript_Chairman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BIKE_VOUCHER, VermilionCity_PokemonFanClub_EventScript_AlreadyHeardStory
	msgbox VermilionCity_PokemonFanClub_Text_DidYouComeToHearAboutMyMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_PokemonFanClub_EventScript_ChairmanStory
	msgbox VermilionCity_PokemonFanClub_Text_ComeBackToHearStory
	release
	end

VermilionCity_PokemonFanClub_EventScript_AlreadyHeardStory::
	msgbox VermilionCity_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain
	release
	end

VermilionCity_PokemonFanClub_EventScript_ChairmanStory::
	msgbox VermilionCity_PokemonFanClub_Text_ChairmansStory
	checkitemspace ITEM_BIKE_VOUCHER
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_PokemonFanClub_EventScript_NoRoomForBikeVoucher
	setflag FLAG_GOT_BIKE_VOUCHER
	giveitem_msg VermilionCity_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman, ITEM_BIKE_VOUCHER, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox VermilionCity_PokemonFanClub_Text_ExplainBikeVoucher
	release
	end

VermilionCity_PokemonFanClub_EventScript_NoRoomForBikeVoucher::
	msgbox VermilionCity_PokemonFanClub_Text_MakeRoomForThis
	release
	end

VermilionCity_PokemonFanClub_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_GAME_CLEAR, VermilionCity_PokemonFanClub_EventScript_WorkerFGameClear
	msgbox VermilionCity_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon
	release
	end

VermilionCity_PokemonFanClub_EventScript_WorkerFGameClear::
	famechecker FAMECHECKER_DAISY, 1
	msgbox VermilionCity_PokemonFanClub_Text_ChairmanReallyAdoresHisMons
	release
	end

VermilionCity_PokemonFanClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_set SPOKE_TO_FAT_MAN_LAST, VermilionCity_PokemonFanClub_EventScript_WomanSpokeToFatMan
	msgbox VermilionCity_PokemonFanClub_Text_AdoreMySeel
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_WOMAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_WomanSpokeToFatMan::
	msgbox VermilionCity_PokemonFanClub_Text_SeelFarMoreAttractive
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_FAT_MAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set SPOKE_TO_WOMAN_LAST, VermilionCity_PokemonFanClub_EventScript_FatManSpokeToWoman
	msgbox VermilionCity_PokemonFanClub_Text_AdmirePikachusTail
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_FAT_MAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_FatManSpokeToWoman::
	msgbox VermilionCity_PokemonFanClub_Text_PikachuTwiceAsCute
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_WOMAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox VermilionCity_PokemonFanClub_Text_Pikachu
	waitmoncry
	release
	end

VermilionCity_PokemonFanClub_EventScript_Seel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEEL, CRY_MODE_NORMAL
	msgbox VermilionCity_PokemonFanClub_Text_Seel
	waitmoncry
	release
	end

VermilionCity_PokemonFanClub_EventScript_RulesSign1::
	msgbox VermilionCity_PokemonFanClub_Text_ListenPolitelyToOtherTrainers, MSGBOX_SIGN
	end

VermilionCity_PokemonFanClub_EventScript_RulesSign2::
	msgbox VermilionCity_PokemonFanClub_Text_SomeoneBragsBragBack, MSGBOX_SIGN
	end

VermilionCity_PokemonFanClub_Text_AdmirePikachusTail::
    .string "你不喜歡我的皮卡丘的\n"
    .string "討人愛的尾巴嗎？$"

VermilionCity_PokemonFanClub_Text_PikachuTwiceAsCute::
    .string "哼！\p"
    .string "我的皮卡丘有\n"
    .string "你那一隻兩倍的可愛！$"

VermilionCity_PokemonFanClub_Text_AdoreMySeel::
    .string "我非常喜歡我的小海獅！\n"
    .string "它太可愛啦！\p"
    .string "當我抱著它時，\n"
    .string "它會叫著，“咕嗚。”$"

VermilionCity_PokemonFanClub_Text_SeelFarMoreAttractive::
    .string "噢，天哪！\p"
    .string "我的小海獅太有吸引力了。\n"
    .string "我不得不說。$"

VermilionCity_PokemonFanClub_Text_Pikachu::
    .string "皮卡丘：丘！皮卡丘！$"

VermilionCity_PokemonFanClub_Text_Seel::
    .string "小海獅：咕嗚！$"

VermilionCity_PokemonFanClub_Text_DidYouComeToHearAboutMyMons::
    .string "我經營著寶可夢同好會！\p"
    .string "我培養著100多隻寶可夢！\p"
    .string "當談到寶可夢時我會變得很激動！\n"
    .string "真的是這樣！\p"
    .string "所以……\p"
    .string "你是來聽我的寶可夢的故事的嗎？$"

VermilionCity_PokemonFanClub_Text_ChairmansStory::
    .string "好！\n"
    .string "聽好了！\p"
    .string "我最喜愛的烈焰馬……\p"
    .string "它真是漂亮……可愛……聰明……\n"
    .string "異乎尋常……你這樣認為嗎？\l"
    .string "對……它很出色……\l"
    .string "友好……好喜歡它！\p"
    .string "抱著它……睡覺時……\n"
    .string "感到溫暖……親切……\l"
    .string "迷人……\l"
    .string "……哎！看這時間！\l"
    .string "我讓你呆太久了！\p"
    .string "謝謝你一直在聽我說！\n"
    .string "我要給你這個！$"

VermilionCity_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman::
    .string "{PLAYER}從主席那裡\n"
    .string "得到了自行車兌換券。$"

VermilionCity_PokemonFanClub_Text_ExplainBikeVoucher::
    .string "拿著這個自行車兌換券去\n"
    .string "華藍市的自行車行。\p"
    .string "可以免費換到一輛自行車！\p"
    .string "別擔心，我的大嘴雀\n"
    .string "會帶我飛翔到任何我想去的地方。\p"
    .string "所以，我不需要自行車。\p"
    .string "我希望你喜歡騎車！$"

VermilionCity_PokemonFanClub_Text_ComeBackToHearStory::
    .string "噢。當你想聽我的故事時\n"
    .string "就再回來吧！$"

VermilionCity_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain::
    .string "你好，{PLAYER}！\p"
    .string "你是再來聽我講我的\n"
    .string "寶可夢的嗎？\p"
    .string "不是？\n"
    .string "太糟糕了！$"

VermilionCity_PokemonFanClub_Text_MakeRoomForThis::
    .string "要騰出空間來放這個！$"

VermilionCity_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon::
    .string "我們的主席在說到\n"
    .string "寶可夢時口才特別好。$"

VermilionCity_PokemonFanClub_Text_ListenPolitelyToOtherTrainers::
    .string "我們都很耐心地聽其他\n"
    .string "訓練家說話！$"

VermilionCity_PokemonFanClub_Text_SomeoneBragsBragBack::
    .string "當有人在曬的時侯，給他曬回去！$"

VermilionCity_PokemonFanClub_Text_ChairmanReallyAdoresHisMons::
    .string "我們的主席真的很喜歡他的寶可夢。\p"
    .string "但是我覺得更喜歡\n"
    .string "寶可夢的人是奈奈美。$"
