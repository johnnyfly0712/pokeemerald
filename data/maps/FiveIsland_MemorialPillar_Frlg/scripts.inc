FiveIsland_MemorialPillar_Frlg_MapScripts::
	.byte 0

FiveIsland_MemorialPillar_EventScript_MemorialMan::
	lock
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_AlreadyGotTM42
	goto_if_set FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_ReturnedForTM42
	msgbox FiveIsland_MemorialPillar_Text_ScrubScrub
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_FacePlayer
	waitmovement 0
	delay 45
	msgbox FiveIsland_MemorialPillar_Text_YourMonsLookHealthy
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox FiveIsland_MemorialPillar_Text_ThisIsWhereIBuriedMyOnix
	release
	end

FiveIsland_MemorialPillar_EventScript_AlreadyGotTM42::
	msgbox FiveIsland_MemorialPillar_Text_ScrubScrubTectonix
	release
	end

FiveIsland_MemorialPillar_EventScript_ReturnedForTM42::
	msgbox FiveIsland_MemorialPillar_Text_StillHaveThingAsMyThanks
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_NoRoomForTM42
	call FiveIsland_MemorialPillar_EventScript_ReceivedTM42
	release
	end

FiveIsland_MemorialPillar_EventScript_Memorial::
	lockall
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced
	goto_if_set FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced
	msgbox FiveIsland_MemorialPillar_Text_HereLiesTectonixLemonadeOffering
	checkitem ITEM_LEMONADE
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_MemorialPillar_EventScript_AskPlaceLemonade
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_AskPlaceLemonade::
	msgbox FiveIsland_MemorialPillar_Text_LeaveAnotherLemonadeOffering, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FiveIsland_MemorialPillar_EventScript_PlaceLemonade
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_PlaceLemonade::
	removeitem ITEM_LEMONADE
	msgbox FiveIsland_MemorialPillar_Text_PlacedCanOfLemonade
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 45
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FiveIsland_MemorialPillar_Text_ThankYouPleaseTakeThis
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_NoRoomForTM42
	call FiveIsland_MemorialPillar_EventScript_ReceivedTM42
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_ReceivedTM42::
	msgbox FiveIsland_MemorialPillar_Text_BeGoodToYourMonsToo
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setflag FLAG_GOT_TM42_AT_MEMORIAL_PILLAR
	return

FiveIsland_MemorialPillar_EventScript_NoRoomForTM42::
	setflag FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR
	msgbox FiveIsland_MemorialPillar_Text_DontHaveRoomForIt
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced::
	msgbox FiveIsland_MemorialPillar_Text_HereLiesTectonix
	releaseall
	end

FiveIsland_MemorialPillar_Text_MiloIntro::
    .string "我是馴鳥師兄弟中年紀最大的。\p"
    .string "鳥系寶可夢最吸引人的地方……\n"
    .string "當然是它們的喙。$"

FiveIsland_MemorialPillar_Text_MiloDefeat::
    .string "噢，太突然了！$"

FiveIsland_MemorialPillar_Text_MiloPostBattle::
    .string "從這兒你可以飛去四之島。$"

FiveIsland_MemorialPillar_Text_ChazIntro::
    .string "我是馴鳥師兄弟中的老二。\p"
    .string "鳥系寶可夢吸引人的地方……\n"
    .string "當然是它們的翅膀。$"

FiveIsland_MemorialPillar_Text_ChazDefeat::
    .string "啪，砰！$"

FiveIsland_MemorialPillar_Text_ChazPostBattle::
    .string "那條路上有一個陰沉的傢伙。$"

FiveIsland_MemorialPillar_Text_HaroldIntro::
    .string "我是馴鳥師兄弟中年齡最小的。\p"
    .string "鳥系寶可夢最吸引人的地方……\n"
    .string "當然是它們的羽毛。$"

FiveIsland_MemorialPillar_Text_HaroldDefeat::
    .string "羽毛太舒服了……\n"
    .string "它讓我想美美地睡過去……$"

FiveIsland_MemorialPillar_Text_HaroldPostBattle::
    .string "當鳥系寶可夢纏著我跟它們\n"
    .string "玩耍時，我心中就充滿了快樂……$"

FiveIsland_MemorialPillar_Text_ScrubScrub::
    .string "刷，刷……$"

FiveIsland_MemorialPillar_Text_YourMonsLookHealthy::
    .string "你好……\n"
    .string "你的寶可夢看起來很健康……$"

FiveIsland_MemorialPillar_Text_ThisIsWhereIBuriedMyOnix::
    .string "這是埋葬我的大巖蛇的地方……\n"
    .string "它叫做阿巖……$"

FiveIsland_MemorialPillar_Text_HereLiesTectonixLemonadeOffering::
    .string "碑上刻著：\n"
    .string "“阿巖長眠於此”。\p"
    .string "墳墓的前面放著\n"
    .string "一罐果汁牛奶作為祭品。$"

FiveIsland_MemorialPillar_Text_LeaveAnotherLemonadeOffering::
    .string "你也想留下一罐果汁牛奶\n"
    .string "作為祭品嗎？$"

FiveIsland_MemorialPillar_Text_PlacedCanOfLemonade::
    .string "{PLAYER}在墳墓前面\n"
    .string "放了一罐果汁牛奶。$"

FiveIsland_MemorialPillar_Text_ThankYouPleaseTakeThis::
    .string "謝謝你……\p"
    .string "那是我的阿巖最愛喝的飲料……\p"
    .string "我不知道你是誰，但是\n"
    .string "你的仁慈感動了我……\p"
    .string "我現在振作一些了。\p"
    .string "作為我的謝意，\n"
    .string "你能收下這個嗎？$"

FiveIsland_MemorialPillar_Text_BeGoodToYourMonsToo::
    .string "請你也好好對待你自己的寶可夢。$"

FiveIsland_MemorialPillar_Text_DontHaveRoomForIt::
    .string "如果你沒有空間裝這個了，\n"
    .string "我會下次給你的。$"

FiveIsland_MemorialPillar_Text_StillHaveThingAsMyThanks::
    .string "噢，你是上次的那個孩子……\p"
    .string "我仍然拿著想給你\n"
    .string "作為謝禮的禮物。$"

FiveIsland_MemorialPillar_Text_ScrubScrubTectonix::
    .string "呲，呲……\p"
    .string "…………\n"
    .string "阿巖……$"

FiveIsland_MemorialPillar_Text_HereLiesTectonix::
    .string "這個碑是一些很乾淨的石塊做成的。\p"
    .string "碑上刻著：\n"
    .string "“阿巖長眠於此”。$"

