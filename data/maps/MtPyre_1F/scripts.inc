MtPyre_1F_MapScripts::
	.byte 0

MtPyre_1F_EventScript_CleanseTagWoman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CLEANSE_TAG, MtPyre_1F_EventScript_ReceivedCleanseTag
	msgbox MtPyre_1F_Text_TakeThisForYourOwnGood, MSGBOX_DEFAULT
	giveitem ITEM_CLEANSE_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CLEANSE_TAG
	release
	end

MtPyre_1F_EventScript_ReceivedCleanseTag::
	msgbox MtPyre_1F_Text_ExplainCleanseTag, MSGBOX_DEFAULT
	release
	end

MtPyre_1F_EventScript_PokefanF::
	msgbox MtPyre_1F_Text_ComeToPayRespects, MSGBOX_NPC
	end

MtPyre_1F_EventScript_Man::
	msgbox MtPyre_1F_Text_RestingPlaceOfZigzagoon, MSGBOX_NPC
	end

MtPyre_1F_Text_TakeThisForYourOwnGood:
    .string "送神山的山坡上\n有許多生靈在徘徊……\p無人得知將會發生何事。\n帶上這個，對你有好處。$"

MtPyre_1F_Text_ExplainCleanseTag:
    .string "讓一隻寶可夢攜帶\n這個淨化之符，\p就能夠避開一些野生寶可夢。$"

MtPyre_1F_Text_ComeToPayRespects:
    .string "你是來祭奠逝去的寶可夢\n的靈魂的嗎？\p你一定很懷念你的寶可夢。$"

MtPyre_1F_Text_RestingPlaceOfZigzagoon:
    .string "這是我的蛇紋熊的安息之地。\n我很懷念它……$"

