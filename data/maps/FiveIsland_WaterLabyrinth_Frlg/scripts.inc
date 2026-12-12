FiveIsland_WaterLabyrinth_Frlg_MapScripts::
	.byte 0

FiveIsland_WaterLabyrinth_EventScript_EggGentleman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TOGEPI_EGG, FiveIsland_WaterLabyrinth_EventScript_PostEggComment
	goto_if_set FLAG_NO_ROOM_FOR_TOGEPI_EGG, FiveIsland_WaterLabyrinth_EventScript_ReturnForEgg
	msgbox FiveIsland_WaterLabyrinth_Text_LetMeTakeLookAtMons
	specialvar VAR_RESULT, GetLeadMonFriendship
	goto_if_eq VAR_RESULT, 6, FiveIsland_WaterLabyrinth_EventScript_LeadMonMaxFriendship
	msgbox FiveIsland_WaterLabyrinth_Text_HmmISeeIsee
	release
	end

FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment::
	famechecker FAMECHECKER_DAISY, 2
	msgbox FiveIsland_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy
	release
	end

FiveIsland_WaterLabyrinth_EventScript_LeadMonMaxFriendship::
	msgbox FiveIsland_WaterLabyrinth_Text_TreatMonRightHaveThis
	goto FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg
	end

FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg::
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, FiveIsland_WaterLabyrinth_EventScript_NoRoomForEgg
	setflag FLAG_GOT_TOGEPI_EGG
	giveegg SPECIES_TOGEPI
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message FiveIsland_WaterLabyrinth_Text_ReceivedEggFromMan
	waitfanfare
	waitmessage
	call EventScript_RestorePrevTextColor
	goto FiveIsland_WaterLabyrinth_EventScript_PostEggComment
	end

@ If the player has a Togepi/Togetic from this game (assumed to be the one the man gave you) then comment on it
@ Otherwise make normal comment
FiveIsland_WaterLabyrinth_EventScript_PostEggComment::
	bufferspeciesname STR_VAR_2, SPECIES_TOGEPI
	setvar VAR_0x8004, SPECIES_TOGEPI
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment
	bufferspeciesname STR_VAR_2, SPECIES_TOGETIC
	setvar VAR_0x8004, SPECIES_TOGETIC
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment
	msgbox FiveIsland_WaterLabyrinth_Text_GladIMetSomeoneLikeYou
	release
	end

FiveIsland_WaterLabyrinth_EventScript_NoRoomForEgg::
	setflag FLAG_NO_ROOM_FOR_TOGEPI_EGG
	msgbox FiveIsland_WaterLabyrinth_Text_DontHaveSpaceInYourParty
	release
	end

FiveIsland_WaterLabyrinth_EventScript_ReturnForEgg::
	goto FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg
	end

FiveIsland_WaterLabyrinth_Text_LetMeTakeLookAtMons::
    .string "你在各地旅行，\n"
    .string "是嗎？\p"
    .string "你沒有對你的\n"
    .string "寶可夢太嚴厲吧？\p"
    .string "讓我瞧一瞧。\n"
    .string "……………………$"

FiveIsland_WaterLabyrinth_Text_HmmISeeIsee::
    .string "啊，嗯……\n"
    .string "我看到了，我明白了……$"

FiveIsland_WaterLabyrinth_Text_TreatMonRightHaveThis::
    .string "噢，太感人了。\n"
    .string "你的寶可夢被照顧的很周到。\p"
    .string "我想我能委託你做這件事了。\p"
    .string "拜託了，請收下這個。$"

FiveIsland_WaterLabyrinth_Text_ReceivedEggFromMan::
    .string "{PLAYER}從這個人手裡\n"
    .string "得到了一個蛋！$"

FiveIsland_WaterLabyrinth_Text_DontHaveSpaceInYourParty::
    .string "很不幸，\n"
    .string "你的隊伍已經滿了。\p"
    .string "你最好再找個時間\n"
    .string "回來拿它吧。$"

@ Unused
FiveIsland_WaterLabyrinth_Text_YouveComeBackForTheEgg::
	.string "やあ\n"
	.string "タマゴを　もらいに\l"
	.string "きて　くれたんだね$"

FiveIsland_WaterLabyrinth_Text_GladIMetSomeoneLikeYou::
    .string "我旅行的時候\n"
    .string "得到了那個蛋。\p"
    .string "我很高興遇到了你這樣的人。$"

FiveIsland_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy::
    .string "噢，你好。\n"
    .string "真是可愛的{STR_VAR_2}。\p"
    .string "看見它我就想起了\n"
    .string "我在旅行中遇到的一個可愛的女孩。\p"
    .string "她很溫柔地照料著寶可夢……\n"
    .string "她真是一個小天使。\p"
    .string "那個小姑娘的名字好像是……\n"
    .string "她好像叫奈奈美。$"

FiveIsland_WaterLabyrinth_Text_AlizeIntro::
    .string "這真是一個培育寶可夢的\n"
    .string "絕佳環境。$"

FiveIsland_WaterLabyrinth_Text_AlizeDefeat::
    .string "你的寶可夢成長得很出色！$"

FiveIsland_WaterLabyrinth_Text_AlizePostBattle::
    .string "我想你有天賦成為\n"
    .string "一個很棒的飼育家。$"
