LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
    .string "我是遊戲設計師。\p哦，是嗎？\n你在收集寶可夢圖鑑？\p完成它並不容易，\n但也別放棄。\p如果你完成了，\n就來給我看看吧。$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
    .string "哇！太棒了！\n真的太棒了！\p這個寶可夢圖鑑完成了！\n你一定很喜歡寶可夢！\p我好感動！\p我給你一件能彰顯出\n你的成績的東西吧！$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
    .string "我？你在跟我說話？\n我是程序員，\p我想知道這兒的老虎機\n是怎麼樣的。$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
    .string "我是美術設計師！\n豐緣地區的寶可夢很有趣吧？$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
    .string "泳圈女孩很可愛，不是嗎？\n跟這麼可愛的泳圈女孩對戰……\p哇，太棒了！\p還有雙胞胎！也很可愛不是嗎？\n跟雙胞胎2對2對戰……\p哇，那是難以形容的快樂！$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
    .string "海風輕輕地挑逗著我的心。\n在這裡的感覺真好！$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
    .string "你永遠不知道什麼時候\n會碰上挑戰的人，\p所以我出門的時候\n從來都帶著GBA。$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
    .string "亞希達： …… …… ……\n…… …… ……Zzz……\p…… …… ……嗯？！\n哦，抱歉抱歉！我在打盹了！\p我是來看看\n寶可夢華麗大賽的。\p雖說看上去也確實挺有趣的，\n但是……\p像我這樣的純粹主義者——\n更鐘愛對戰與強大的訓練家。\p但這只是就我而言。\p{PLAYER}{KUN}，希望你能享受一切，\n包括道館，華麗大賽，對戰帳篷，\l所有的一切！$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
    .string "亞希達：我想贏得華麗大賽\n也需要策略。\p要我說，制定華麗大賽的戰略\n也是成為一個優秀訓練家的途徑之一。$"

