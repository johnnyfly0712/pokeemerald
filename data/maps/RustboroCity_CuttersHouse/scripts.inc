RustboroCity_CuttersHouse_MapScripts::
	.byte 0

RustboroCity_CuttersHouse_EventScript_Cutter::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_CUT, RustboroCity_CuttersHouse_EventScript_ExplainCut
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
	giveitem ITEM_HM_CUT
	setflag FLAG_RECEIVED_HM_CUT
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_ExplainCut::
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_Lass::
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
	end

RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
    .string "那堅定的表情……\n敏捷的行動……\l還有訓練有素的寶可夢……\p你肯定是個經驗豐富的訓練家！\p不，別急，不用說，\n我知道你想要什麼。\p我想你會善加利用\n這個秘傳學習器的。\p不用謙虛，\n這是你的了！$"

RustboroCity_CuttersHouse_Text_ExplainCut:
    .string "那個秘傳學習器\n的內容是居合劈。\p秘傳招式是可以讓寶可夢\n在戰鬥外也能使用的招式。\p如果訓練家得到了\n岩石徽章，那麼學會居合劈的\l寶可夢就能砍倒小樹。\p而且，和招式學習器不同的是，\n秘傳學習器可以使用很多次。$"

RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
    .string "當初擴建卡那茲市時，\n我爸爸也幫了忙。\p他讓寶可夢使用居合劈砍掉樹木，\n清出了土地。$"

