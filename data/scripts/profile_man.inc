ProfileMan_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_SYS_CHAT_USED, ProfileMan_EventScript_GivenProfileBefore
	msgbox ProfileMan_Text_CollectTrainerProfiles, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_AskToSeeProfile::
	msgbox ProfileMan_Text_MayISeeYourProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateProfile
	case 1, ProfileMan_EventScript_DeclineShowProfile
	case 2, ProfileMan_EventScript_Info
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineShowProfile
	end

ProfileMan_EventScript_Info::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_CreateProfile::
	msgbox ProfileMan_Text_LetsSeeItThen, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_CancelShowProfile::
	msgbox ProfileMan_Text_NotIntoItRightNow, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_ShowProfile::
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox ProfileMan_Text_FantasticProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_DeclineShowProfile::
	msgbox ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_GivenProfileBefore::
	msgbox ProfileMan_Text_YouHaveWonderfulSmile, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_AskToSeeNewProfile::
	msgbox ProfileMan_Text_MayISeeYourNewProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateNewProfile
	case 1, ProfileMan_EventScript_DeclineNewProfile
	case 2, ProfileMan_EventScript_InfoNewProfile
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineNewProfile
	end

ProfileMan_EventScript_InfoNewProfile::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_CreateNewProfile::
	msgbox ProfileMan_Text_EvenBetterThanLastProfile, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_DeclineNewProfile::
	msgbox ProfileMan_Text_LikeProfileWayItIs, MSGBOX_DEFAULT
	release
	end

@ Unused
ProfileMan_EventScript_Ret::
	return

ProfileMan_Text_CollectTrainerProfiles:
	.string "嘿，訓練家！\n"
	.string "你的笑容很燦爛。\p"
	.string "我有個愛好——收集寶可夢訓練家\n"
	.string "的個人信息檔案。$"

ProfileMan_Text_MayISeeYourProfile:
	.string "怎麼樣？\n"
	.string "我可以看看你的檔案嗎？$"

ProfileMan_Text_EasyChatExplanation:
	.string "你可以用4個單詞或短語\n"
	.string "組合起來創建自己的個人資料。\p"
	.string "我先在這裡給你展示一個\n"
	.string "用4個文本組成的檔案的例子。\p"
	.string "你可以把裡面的文本換成\n"
	.string "你自己喜歡的文本\l"
	.string "來構成你自己的檔案。\p"
	.string "這裡有很多的文本可以\n"
	.string "供你選擇使用。\p"
	.string "它們根據類型分組排列，\n"
	.string "例如寶可夢，生活方式，或是愛好，\l"
	.string "以便你查找。\p"
	.string "所以你可以先選擇分組\n"
	.string "來顯示其中的文本選項。\p"
	.string "然後再從中選出你要的文本。\p"
	.string "如此反覆選擇好所有文本，這樣\n"
	.string "你就擁有一個你自己的個人檔案了。$"

ProfileMan_Text_LetsSeeItThen:
	.string "好的！謝謝！\n"
	.string "那麼，我們來看看吧。$"

ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile:
	.string "哦，真的不要嗎？\p"
	.string "我認為像你這樣的人\n"
	.string "個人檔案肯定會很棒……$"

ProfileMan_Text_NotIntoItRightNow:
	.string "啊？你現在還不想編輯？\p"
	.string "好吧，那隨時來找我！$"

ProfileMan_Text_YouHaveWonderfulSmile:
	.string "你好呀，訓練家！\n"
	.string "你的笑容很燦爛。$"

ProfileMan_Text_MayISeeYourNewProfile:
	.string "我能看看你的新檔案嗎？$"

ProfileMan_Text_EvenBetterThanLastProfile:
	.string "好的！謝謝！\p"
	.string "我希望這份檔案比之前\n"
	.string "那份還要更好。$"

ProfileMan_Text_LikeProfileWayItIs:
	.string "啊，你喜歡現在的個人檔案呀。\p"
	.string "不怪你——現在的個人檔案\n"
	.string "已經非常棒了。$"

ProfileMan_Text_FantasticProfile:
	.string "太，太棒了！\p"
	.string "你的檔案，太棒了！\n"
	.string "它完美地展現了你的個性。\p"
	.string "任何看到這份檔案的人\n"
	.string "都會被你迷住的！\p"
	.string "謝謝！$"

@ Unused
ProfileMan_Text_YouKnowSecretSaying:
	.string "哦？\n"
	.string "你明白這句話的含義了！\p"
	.string "你現在是神秘事件\n"
	.string "俱樂部的一員了！$"
