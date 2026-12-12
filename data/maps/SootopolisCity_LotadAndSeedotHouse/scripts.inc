SootopolisCity_LotadAndSeedotHouse_MapScripts::
	.byte 0

SootopolisCity_LotadAndSeedotHouse_EventScript_SeedotBrother::
	special GetSeedotSizeRecordInfo
	lock
	faceplayer
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_PleaseShowMeBigSeedot, MSGBOX_DEFAULT
	setvar VAR_0x8009, SPECIES_SEEDOT
	chooseboxmon SELECT_PC_MON_TRADE
	waitstate
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, SootopolisCity_LotadAndSeedotHouse_EventScript_CancelShowSeedot
	special CompareSeedotSize
	goto_if_eq VAR_RESULT, COMPARE_SIZE_INCORRECT_SPECIES, SootopolisCity_LotadAndSeedotHouse_EventScript_NotSeedot
	goto_if_eq VAR_RESULT, COMPARE_SIZE_SMALLER, SootopolisCity_LotadAndSeedotHouse_EventScript_SmallSeedot
	goto_if_eq VAR_RESULT, COMPARE_SIZE_LARGER, SootopolisCity_LotadAndSeedotHouse_EventScript_BigSeedot
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_CancelShowSeedot::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_DontHaveBigSeedot, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_NotSeedot::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_ThatsNotSeedot, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_SmallSeedot::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_SeenBiggerSeedot, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_BigSeedot::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_GoshMightBeBiggerThanLotad, MSGBOX_DEFAULT
	giveitem ITEM_ELIXIR
	goto_if_eq VAR_RESULT, FALSE, SootopolisCity_LotadAndSeedotHouse_EventScript_NoRoomForElixir1
	closemessage
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_NoRoomForElixir1::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_BagCrammedFull1, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_LotadBrother::
	special GetLotadSizeRecordInfo
	lock
	faceplayer
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_PleaseShowMeBigLotad, MSGBOX_DEFAULT
	setvar VAR_0x8009, SPECIES_LOTAD
	chooseboxmon SELECT_PC_MON_TRADE
	waitstate
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, SootopolisCity_LotadAndSeedotHouse_EventScript_CancelShowLotad
	special CompareLotadSize
	goto_if_eq VAR_RESULT, COMPARE_SIZE_INCORRECT_SPECIES, SootopolisCity_LotadAndSeedotHouse_EventScript_NotLotad
	goto_if_eq VAR_RESULT, COMPARE_SIZE_SMALLER, SootopolisCity_LotadAndSeedotHouse_EventScript_SmallLotad
	goto_if_eq VAR_RESULT, COMPARE_SIZE_LARGER, SootopolisCity_LotadAndSeedotHouse_EventScript_BigLotad
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_CancelShowLotad::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_DontHaveBigLotad, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_NotLotad::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_ThatsNotLotad, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_SmallLotad::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_SeenBiggerLotad, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_BigLotad::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_WowMightBeBiggerThanSeedot, MSGBOX_DEFAULT
	giveitem ITEM_ELIXIR
	goto_if_eq VAR_RESULT, FALSE, SootopolisCity_LotadAndSeedotHouse_EventScript_NoRoomForElixir2
	closemessage
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_NoRoomForElixir2::
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_BagCrammedFull2, MSGBOX_DEFAULT
	release
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_SeedotSizeRecord::
	special GetSeedotSizeRecordInfo
	lockall
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_BiggestSeedotInHistory, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_LotadAndSeedotHouse_EventScript_LotadSizeRecord::
	special GetLotadSizeRecordInfo
	lockall
	msgbox SootopolisCity_LotadAndSeedotHouse_Text_BiggestLotadInHistory, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_LotadAndSeedotHouse_Text_PleaseShowMeBigSeedot:
    .string "你知道寶可夢橡實果嗎？\n在琉璃市這裡很難見到。\p我喜歡大型橡實果，\n越大越好。\p但我弟弟說\n蓮葉童子更大一些。\p真是傻瓜。\n橡實果比那大多了！\p嗯？你有橡實果嗎？\n拜——拜—拜託，給我看看！$"

SootopolisCity_LotadAndSeedotHouse_Text_GoshMightBeBiggerThanLotad:
    .string "{STR_VAR_2}釐米！\n啊呀，真大！\p它肯定比弟弟見過的\n大蓮葉童子還要大！\p謝謝你給我看，\n這是我的謝禮！$"


@ Unused
SootopolisCity_LotadAndSeedotHouse_Text_ReceivedPotion1:
    .string "{PLAYER}收到了傷藥。$"

SootopolisCity_LotadAndSeedotHouse_Text_BagCrammedFull1:
    .string "嗯？\n你的包包已經塞滿了。$"

SootopolisCity_LotadAndSeedotHouse_Text_SeenBiggerSeedot:
    .string "{STR_VAR_2}釐米是嗎？\p唔……\n我見過比這更大的橡實果。$"

SootopolisCity_LotadAndSeedotHouse_Text_ThatsNotSeedot:
    .string "哎，這看上去不錯……\n但它不是橡實果！$"

SootopolisCity_LotadAndSeedotHouse_Text_DontHaveBigSeedot:
    .string "你沒有大的橡實果？\n真糟糕……\p如果你有大橡實果，\n就拿給我看看吧。$"

SootopolisCity_LotadAndSeedotHouse_Text_BiggestSeedotInHistory:
    .string "史上最大的橡實果！\n{STR_VAR_2}的{STR_VAR_3}釐米大的巨物！\p比蓮葉童子更大的橡實果\n總是人們追尋的東西！$"

SootopolisCity_LotadAndSeedotHouse_Text_PleaseShowMeBigLotad:
    .string "你知道寶可夢蓮葉童子嗎？\n在琉璃市這裡很難見到。\p我非常非常喜歡大型蓮葉童子！\p哥哥說橡實果\n更大，\p但那肯定不對！\n所有人都知道蓮葉童子更大。\p嗯？你有蓮葉童子嗎？\n拜——拜—拜託給我看看！$"

SootopolisCity_LotadAndSeedotHouse_Text_WowMightBeBiggerThanSeedot:
    .string "{STR_VAR_2}釐米！\n哇，這麼大！\p它肯定比哥哥看過的\n巨型橡實果更大。\p謝謝你給我看！\n收下我的謝意吧！$"

@ Unused
SootopolisCity_LotadAndSeedotHouse_Text_ReceivedPotion2:
    .string "{PLAYER}收到了傷藥。$"

SootopolisCity_LotadAndSeedotHouse_Text_BagCrammedFull2:
    .string "嗯？\n你的包包已經塞滿了。$"

SootopolisCity_LotadAndSeedotHouse_Text_SeenBiggerLotad:
    .string "{STR_VAR_2}釐米？\p唔……我還見過\n比它更大的蓮葉童子。$"

SootopolisCity_LotadAndSeedotHouse_Text_ThatsNotLotad:
    .string "哎，這個不錯！\n但不是蓮葉童子！$"

SootopolisCity_LotadAndSeedotHouse_Text_DontHaveBigLotad:
    .string "你沒有大的蓮葉童子？\n真可惜……\p如果你得到了大蓮葉童子，\n一定要給我看看！$"

SootopolisCity_LotadAndSeedotHouse_Text_BiggestLotadInHistory:
    .string "史上最大的蓮葉童子！\n{STR_VAR_2}的{STR_VAR_3}釐米大的巨物！\p比橡實果更大的蓮葉童子\n總是人們追尋的東西！$"

