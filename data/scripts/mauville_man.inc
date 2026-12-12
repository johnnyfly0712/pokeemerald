MauvilleCity_PokemonCenter_1F_EventScript_MauvilleOldMan::
	special Script_GetCurrentMauvilleMan
	switch VAR_RESULT
	case MAUVILLE_MAN_BARD, MauvilleCity_PokemonCenter_1F_EventScript_Bard
	case MAUVILLE_MAN_HIPSTER, MauvilleCity_PokemonCenter_1F_EventScript_Hipster
	case MAUVILLE_MAN_TRADER, MauvilleCity_PokemonCenter_1F_EventScript_Trader
	case MAUVILLE_MAN_STORYTELLER, MauvilleCity_PokemonCenter_1F_EventScript_Storyteller
	case MAUVILLE_MAN_GIDDY, MauvilleCity_PokemonCenter_1F_EventScript_Giddy
	end

@ Bard
MauvilleCity_PokemonCenter_1F_EventScript_Bard::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_PlaySong
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong
	end

MauvilleCity_PokemonCenter_1F_EventScript_PlaySong::
	setvar VAR_0x8004, FALSE  @ Play his current song
	special PlayBardSong
	delay 60
	special HasBardSongBeenChanged
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	end

MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics::
	setvar VAR_0x8004, EASY_CHAT_TYPE_BARD_SONG
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou, MSGBOX_DEFAULT
	setvar VAR_0x8004, TRUE  @ Play the new song
	special PlayBardSong
	delay 60
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	special SaveBardSongLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2, MSGBOX_DEFAULT
	release
	end

@ Hipster
MauvilleCity_PokemonCenter_1F_EventScript_Hipster::
	lock
	faceplayer
	setflag FLAG_UNLOCKED_TRENDY_SAYINGS
	msgbox MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening, MSGBOX_DEFAULT
	special HasHipsterTaughtWord
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord::
	special HipsterTryTeachWord
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_TeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TeachWord::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord, MSGBOX_DEFAULT
	special SetHipsterTaughtWord
	release
	end

@ Trader
MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor:
	.string "我是裝飾物品交換大叔。\n"
	.string "要跟我交換裝飾物品嗎？$"

MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues:
	.string "是嗎……\n"
	.string "真是遺憾啊……$"

MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded:
	.string "不過，我們之前\n"
	.string "有交換過裝飾物品哦。$"

MauvilleCity_PokemonCenter_1F_Text_PickADecorItem:
	.string "如果你看到我這裡有什麼\n"
	.string "你想要的裝飾物品，就直說吧。$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything:
	.string "沒有想要的嗎？\n"
	.string "真遺憾……$"

MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt:
	.string "這個可是{STR_VAR_1}\n"
	.string "用過的裝飾物品。\p"
	.string "要交換嗎？$"

MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor:
	.string "嗯……等一下，你這傢伙，\n"
	.string "一件裝飾物品也沒有嘛！$"

MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade:
	.string "那麼，選擇你要用來\n"
	.string "跟我交換的裝飾物品吧。$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade:
	.string "你不想跟我換？\n"
	.string "真遺憾……$"

MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis:
	.string "你有太多{STR_VAR_2}了。\n"
	.string "已經放不下了。$"

MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor:
	.string "那麼，開始用我的{STR_VAR_3}\n"
	.string "和你的{STR_VAR_2}交換吧？$"

MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse:
	.string "這件裝飾物品在使用中。\n"
	.string "不能交換。$"

MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC:
	.string "那麼開始交換！\n"
	.string "我把我的裝飾物品發送到你的電腦。$"

MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne:
	.string "啊！抱歉！\n"
	.string "這件裝飾物品太珍貴了。\l"
	.string "不能交換這個！\n"
	.string "有其他想要的嗎？$"

MauvilleCity_PokemonCenter_1F_EventScript_Trader::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade
	special GetTraderTradedFlag
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade::
	msgbox MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive::
	special TraderMenuGetDecoration
	goto_if_eq VAR_0x8004, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor
	goto_if_eq VAR_0x8004, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor
	special DoesPlayerHaveNoDecorations
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor::
	message MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor::
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive::
	msgbox MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade, MSGBOX_DEFAULT
	special TraderShowDecorationMenu
	goto_if_eq VAR_0x8006, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor
	goto_if_eq VAR_0x8006, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse
	special IsDecorationCategoryFull
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	special TraderDoDecorationTrade
	msgbox MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse::
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis, MSGBOX_DEFAULT
	release
	end

@ Storyteller
MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale:
	.string "我是吟遊詩人。\n"
	.string "我可以告訴你傳說中的\l"
	.string "訓練家的故事。\p"
	.string "想聽我的故事嗎？$"

MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues:
	.string "這樣啊……\n"
	.string "真遺憾……$"

MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell:
	.string "我知道這些傳說。\n"
	.string "你想聽哪個？$"

MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales:
	.string "不過，我不知道什麼傳說中的訓練家。\n"
	.string "所以，也就不知道有什麼故事。\p"
	.string "這世上存在能稱為\n"
	.string "傳說中的訓練家的人嗎？$"

MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes:
	.string "啊？！\n"
	.string "你……你……\p"
	.string "{STR_VAR_2}\n"
	.string "{STR_VAR_1}次？！\p"
	.string "太強了！\n"
	.string "這是新傳說的誕生啊！$"

MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends:
	.string "我開始想，是否還有其他\n"
	.string "訓練家有著更感人的故事\l"
	.string "等待著人們的發現呢？$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales:
	.string "你是訓練家嗎？\p"
	.string "那麼告訴我吧，\n"
	.string "你聽說過更遙遠的傳說嗎？$"

@ Unused
MauvilleCity_PokemonCenter_1F_Text_HearAnotherLegendaryTale:
	.string "順帶一提……你要聽另一個\n"
	.string "傳說嗎？$"

MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend:
	.string "嗯……\n"
	.string "我不滿意啊……\p"
	.string "希望你能讓我聽到\n"
	.string "值得成為傳說的故事啊。$"

MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested:
	.string "真希望能有更多的人來聽\n"
	.string "我這些關於傳說中的訓練家們\l"
	.string "的史詩般的故事。$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameTitle::
	.string "謹慎的訓練家$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameAction::
	.string "寫入記錄$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他在遊戲中記錄了\n"
	.string "{STR_VAR_1}次！\p"
	.string "沒有比{STR_VAR_3}更小心的\n"
	.string "人了！$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTitle::
	.string "先驅者$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedAction::
	.string "引領新潮$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他至少站在流行前沿\n"
	.string "{STR_VAR_1}次了！\p"
	.string "{STR_VAR_3}引領整個\n"
	.string "豐緣地區的潮流！$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTitle::
	.string "植樹學家$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedAction::
	.string "種植樹果$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他至少種了{STR_VAR_1}\n"
	.string "棵樹！\p"
	.string "{STR_VAR_3}是個舉世聞名的果樹\n"
	.string "愛好者！$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesTitle::
	.string "單車發燒友$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesAction::
	.string "單車交換$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他已經換了{STR_VAR_1}輛\n"
	.string "車了！\p"
	.string "{STR_VAR_3}對自行車的熱情猶如滔滔\n"
	.string "江水，連綿不絕！$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsTitle::
	.string "明星$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsAction::
	.string "接受採訪$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他曾經受到了{STR_VAR_1}次\n"
	.string "採訪！\p"
	.string "我相信{STR_VAR_3}一定能成為\n"
	.string "備受矚目的訓練家！$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTitle::
	.string "對戰狂$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesAction::
	.string "對戰$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他參加了{STR_VAR_1}次對戰！\p"
	.string "{STR_VAR_3}不會錯過任何\n"
	.string "對戰的機會！$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTitle::
	.string "捕捉專家$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtAction::
	.string "捕捉寶可夢$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "據不完全統計，共捕捉了\n"
	.string "{STR_VAR_1}只寶可夢！\p"
	.string "{STR_VAR_3}——傳說中的\n"
	.string "寶可夢捕捉專家！$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTitle::
	.string "釣聖$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtAction::
	.string "用釣竿釣寶可夢$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他在釣魚時\n"
	.string "釣到{STR_VAR_1}只寶可夢！\p"
	.string "{STR_VAR_3}——傳說中的\n"
	.string "釣聖！$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTitle::
	.string "孵化專家$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedAction::
	.string "孵蛋$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他曾在{STR_VAR_1}只蛋中孵\n"
	.string "出了寶可夢！\p"
	.string "{STR_VAR_3}是名副其實的\n"
	.string "孵化專家！$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTitle::
	.string "進化專家$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedAction::
	.string "寶可夢進化$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他已使{STR_VAR_1}只寶可夢\n"
	.string "進化！\p"
	.string "{STR_VAR_3}是最強的\n"
	.string "寶可夢進化專家！$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTitle::
	.string "愛心使者$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterAction::
	.string "使用寶可夢中心$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他在寶可夢中心共治療寶可夢\n"
	.string "{STR_VAR_1}次！\p"
	.string "在寶可夢中心沒有比{STR_VAR_3}更有\n"
	.string "愛心的人了！$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTitle::
	.string "寶可夢保姆$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeAction::
	.string "在家照顧寶可夢$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeStory::
	.string "關於{STR_VAR_3}是這樣\n"
	.string "流傳的。\p"
	.string "他在家中治癒過{STR_VAR_1}次\n"
	.string "寶可夢！\p"
	.string "找不到比{STR_VAR_3}更守家的\n"
	.string "人了！$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesTitle::
	.string "旅遊愛好者$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesAction::
	.string "參加旅行團$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他已經參加了{STR_VAR_1}\n"
	.string "個旅行團！\p"
	.string "{STR_VAR_3}是一個狂熱的\n"
	.string "旅遊粉絲！$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutTitle::
	.string "斬劍狂$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutAction::
	.string "用居合劈$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "此人使用居合劈高達\n"
	.string "{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}十分喜歡\n"
	.string "居合劈！$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTitle::
	.string "碎巖大師$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashAction::
	.string "打碎岩石$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "此人使用碎巖有\n"
	.string "{STR_VAR_1}次！\p"
	.string "碎巖早已是{STR_VAR_3}生活\n"
	.string "的一部分！$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesTitle::
	.string "神秘人$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesAction::
	.string "轉移秘密基地$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他換過{STR_VAR_1}次秘密\n"
	.string "基地！\p"
	.string "{STR_VAR_3}真是喜歡搬家\n"
	.string "啊！$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashTitle::
	.string "彈跳達人$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashAction::
	.string "使用彈跳$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他曾使用{STR_VAR_1}次\n"
	.string "彈跳！\p"
	.string "{STR_VAR_3}大概喜歡四處\n"
	.string "亂跳吧！$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTitle::
	.string "頑強的訓練家$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleAction::
	.string "採取絕境反擊戰術$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他依靠絕境反擊獲勝\n"
	.string "{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}在絕境中總能表現出\n"
	.string "驚人的實力！$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitle::
	.string "賭神$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsAction::
	.string "贏籌碼$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他贏取籌碼已經\n"
	.string "有{STR_VAR_1}次了。\p"
	.string "{STR_VAR_3}在賭桌上真是常受幸運女神\n"
	.string "的關照啊！$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitle::
	.string "輪盤王$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsAction::
	.string "賭輪盤連勝$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他的輪盤紀錄是\n"
	.string "{STR_VAR_1}連勝。\p"
	.string "滾珠在輪盤中轉動時{STR_VAR_3}\n"
	.string "是最幸運的！$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesTitle::
	.string "對戰塔挑戰王$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesAction::
	.string "挑戰對戰塔$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他向對戰塔\n"
	.string "挑戰了{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}立志成為\n"
	.string "對戰塔中優秀的訓練家！$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTitle::
	.string "樹果有愛混合師$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksAction::
	.string "做寶可方塊$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他做出了樹果\n"
	.string "有{STR_VAR_1}次！\p"
	.string "沒有人比{STR_VAR_3}更精通\n"
	.string "樹果混合器了！$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTitle::
	.string "華麗大賽大師$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsAction::
	.string "參加華麗大賽$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "至今為止他已參加{STR_VAR_1}次\n"
	.string "華麗大賽！\p"
	.string "{STR_VAR_3}喜歡向他人炫耀\n"
	.string "自己的寶可夢！$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsTitle::
	.string "華麗大賽專家$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsAction::
	.string "獲得華麗大賽冠軍$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他已獲得了{STR_VAR_1}次\n"
	.string "華麗大賽冠軍！\p"
	.string "{STR_VAR_3}是個令人難以置信的\n"
	.string "華麗大賽大師！$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTitle::
	.string "購物愛好者$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedAction::
	.string "購物$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他在商店購買道具有\n"
	.string "{STR_VAR_1}次了！\p"
	.string "{STR_VAR_3}可能是在商店\n"
	.string "裡出生的吧。$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTitle::
	.string "搜索專家$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderAction::
	.string "使用探寶器$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他用探寶器找出道具\n"
	.string "{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}一定想找出\n"
	.string "所有隱藏道具！$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedTitle::
	.string "被雨淋溼的訓練家$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedAction::
	.string "淋雨$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他被淋溼過\n"
	.string "{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}對雨有著超凡的\n"
	.string "吸引力！$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTitle::
	.string "寶可夢圖鑑研究者$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexAction::
	.string "校對圖鑑數據$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他校對寶可夢圖鑑有\n"
	.string "{STR_VAR_1}次了！\p"
	.string "{STR_VAR_3}喜歡在寶可夢圖鑑中查看\n"
	.string "寶可夢的數據！$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTitle::
	.string "獎章收藏家$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsAction::
	.string "收藏獎章$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他一共收藏了獎章\n"
	.string "{STR_VAR_1}條！\p"
	.string "{STR_VAR_3}一定很喜歡\n"
	.string "收藏獎章！$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTitle::
	.string "蹦極狂熱愛好者$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedAction::
	.string "跳下岩礁$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他幾經跳過\n"
	.string "{STR_VAR_1}次了！\p"
	.string "如果有適合跳躍的岩礁，\n"
	.string "{STR_VAR_3}一定會去跳的！$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedTitle::
	.string "電視迷$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedAction::
	.string "看電視$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他看電視超過了\n"
	.string "{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}一定對電視情有獨鍾！$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockTitle::
	.string "時間魔術師$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockAction::
	.string "調錶$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他總共調過\n"
	.string "{STR_VAR_1}次表！\p"
	.string "{STR_VAR_3}一定是個自覺\n"
	.string "遵守時間的訓練家。$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryTitle::
	.string "中獎奇才$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryAction::
	.string "贏得寶可夢彩票$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他中過的寶可夢彩票有{STR_VAR_1}次\n"
	.string "之多！\p"
	.string "{STR_VAR_3}一定有很多交換\n"
	.string "寶可夢的朋友！$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTitle::
	.string "在培育屋工作的訓練家$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareAction::
	.string "在培育屋照顧寶可夢$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他在培育屋照顧的寶可夢\n"
	.string "有{STR_VAR_1}只！\p"
	.string "{STR_VAR_3}一定是一個培育\n"
	.string "寶可夢的老手了！$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTitle::
	.string "纜車王$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarAction::
	.string "乘纜車$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他乘坐纜車已經有\n"
	.string "{STR_VAR_1}次了！\p"
	.string "{STR_VAR_3}始終都在上上下下\n"
	.string "一定很忙吧！$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsTitle::
	.string "溫泉愛好者$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsAction::
	.string "洗溫泉$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsStory::
	.string "關於{STR_VAR_3}是這樣流傳\n"
	.string "的。\p"
	.string "他在溫泉中洗過\n"
	.string "{STR_VAR_1}次！\p"
	.string "{STR_VAR_3}會有著嬰兒般\n"
	.string "細嫩的皮膚吧！$"


MauvilleCity_PokemonCenter_1F_EventScript_Storyteller::
	lock
	faceplayer
	setvar VAR_0x8008, 0
	setvar VAR_0x8009, 0
	setvar VAR_0x800A, 0
	setvar VAR_0x800B, 0
	msgbox MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, StorytellerGetFreeStorySlot
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales
	message MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
	waitmessage
	special StorytellerStoryListMenu
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection
	setvar VAR_0x8008, 1
	special Script_StorytellerDisplayStory
	waitmessage
	waitbuttonpress
	specialvar VAR_RESULT, StorytellerUpdateStat
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales
	goto MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale

MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection::
	goto MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	end

MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends, MSGBOX_DEFAULT
	specialvar VAR_RESULT, HasStorytellerAlreadyRecorded
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd
	goto MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales

MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales, MSGBOX_DEFAULT
MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, Script_StorytellerInitializeRandomStat
	goto_if_eq VAR_RESULT, 1, MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale
	msgbox MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller::
	msgbox MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

@ Unused
MauvilleCity_PokemonCenter_1F_EventScript_WaitingForRecordMix::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd::
	release
	end

@ Giddy
MauvilleCity_PokemonCenter_1F_Text_HearMyStory:
	.string "我是格蒂！\n"
	.string "我給你準備了一個非常炫的故事！\p"
	.string "想聽聽嗎？$"

MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues:
	.string "哎……\n"
	.string "你真是給我潑了一盆冷水……$"

MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking:
	.string "我也一直在想……$"

MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain:
	.string "就是這樣了，我想……\p"
	.string "我們下次再聊吧！\n"
	.string "再見！$"

MauvilleCity_PokemonCenter_1F_EventScript_Giddy::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_HearMyStory, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	end

@ Giddy will continue to tell stories regardless of whether yes or no is selected below.
@ Each story there is a 10% chance it will be his last. Otherwise he will stop at 10 stories.
MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale::
	special GenerateGiddyLine
	special ShowFieldMessageStringVar4
	waitmessage
	yesnobox 20, 8
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy::
	msgbox MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong:
	.string "嘿，我是巴德。\n"
	.string "想聽聽我的歌嗎？$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1:
	.string "哎……\n"
	.string "你真是給我潑了一盆冷水……$"

MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers:
	.string "啊，多麼動感的音樂……\n"
	.string "我真希望能演奏給別人聽……$"

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics:
	.string "是這樣嗎？\n"
	.string "你有多喜歡我的歌？\p"
	.string "但是我對歌詞\n"
	.string "一點都不滿意。\p"
	.string "能為我寫一篇新\n"
	.string "歌詞嗎？$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2:
	.string "哎……\n"
	.string "你真是給我潑了一盆冷水……$"

MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou:
	.string "太感謝你了！\n"
	.string "讓我為你盡情的唱吧。$"

MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo:
	.string "這就是你想讓你的歌達到的\n"
	.string "效果嗎？$"

MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile:
	.string "好極了！就是這樣。\n"
	.string "我馬上就唱這首歌。$"

MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening:
	.string "嘿，你！別人都叫我時髦青年。\n"
	.string "我會教給你如何走在時代的最前端。$"

MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou:
	.string "但是，嘿，我已經教了你很多\n"
	.string "潮流的東西了。\p"
	.string "我還想和別人分享這麼\n"
	.string "美妙的話語。$"

MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach:
	.string "但是，嘿，你已經能抓住\n"
	.string "最新潮流的去向了。\p"
	.string "我沒什麼新東西可以交給你了！$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord:
	.string "嘿，你聽過\n"
	.string "“{STR_VAR_1}”嗎？\p"
	.string "那是什麼意思？好的……\n"
	.string "去問你的爸爸媽媽，明白嗎？$"
