LavenderTown_VolunteerPokemonHouse_Frlg_MapScripts::
	.byte 0

LavenderTown_VolunteerPokemonHouse_EventScript_MrFuji::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POKE_FLUTE, LavenderTown_VolunteerPokemonHouse_EventScript_AlreadyHavePokeFlute
	msgbox LavenderTown_VolunteerPokemonHouse_Text_IdLikeYouToHaveThis
	checkitemspace ITEM_POKE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, LavenderTown_VolunteerPokemonHouse_EventScript_NoRoomForPokeFlute
	setflag FLAG_GOT_POKE_FLUTE
	giveitem_msg LavenderTown_VolunteerPokemonHouse_Text_ReceivedPokeFluteFromMrFuji, ITEM_POKE_FLUTE, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox LavenderTown_VolunteerPokemonHouse_Text_ExplainPokeFlute
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_AlreadyHavePokeFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_HasPokeFluteHelpedYou
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_NoRoomForPokeFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleGirl::
	lock
	faceplayer
	famechecker FAMECHECKER_MRFUJI, 0
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiLooksAfterOrphanedMons
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleBoy::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug, MSGBOX_NPC
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, LavenderTown_VolunteerPokemonHouse_EventScript_YoungsterFujiBack
	msgbox LavenderTown_VolunteerPokemonHouse_Text_WhereDidMrFujiGo
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_YoungsterFujiBack::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiWasPrayingForCubonesMother
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Nidorino::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Nidorino
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Psyduck
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_PokemonFanMagazine::
	lockall
	famechecker FAMECHECKER_MRFUJI, 2
	msgbox LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped
	releaseall
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Bookshelf::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf, MSGBOX_SIGN
	end

LavenderTown_PokemonCenter_1F_Text_HearMrFujiNotFromAroundHere::
    .string "我不久前搬來這個城鎮。\p"
    .string "我聽說富士老人也不是\n"
    .string "生來就在這兒的。$"

LavenderTown_VolunteerPokemonHouse_Text_WhereDidMrFujiGo::
    .string "真奇怪，富士老人不在這兒。\n"
    .string "他會去哪兒呢？$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiWasPrayingForCubonesMother::
    .string "富士老人正在獨自為\n"
    .string "卡拉卡拉的媽媽祈禱。$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiLooksAfterOrphanedMons::
    .string "這是富士老人的家。\p"
    .string "他真的非常和藹。\p"
    .string "他照顧那些被遺棄的\n"
    .string "和孤獨的寶可夢。$"

LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug::
    .string "太溫馨了！\n"
    .string "寶可夢靠在一起真美好！$"

LavenderTown_VolunteerPokemonHouse_Text_Nidorino::
    .string "尼多力諾：噶哦！$"

LavenderTown_VolunteerPokemonHouse_Text_Psyduck::
    .string "可達鴨：呱啪！$"

LavenderTown_VolunteerPokemonHouse_Text_IdLikeYouToHaveThis::
    .string "富士老人：{PLAYER}……\p"
    .string "收集寶可夢圖鑑\n"
    .string "需要花很多時間。\p"
    .string "如果對寶可夢沒有很深的感情，\n"
    .string "你可能會在中途放棄。\p"
    .string "我不確定這個是否能幫到你，\n"
    .string "不過還是給你吧。$"

LavenderTown_VolunteerPokemonHouse_Text_ReceivedPokeFluteFromMrFuji::
    .string "{PLAYER}從富士老人那裡\n"
    .string "獲得了寶可夢笛子。$"

LavenderTown_VolunteerPokemonHouse_Text_ExplainPokeFlute::
    .string "聽見寶可夢笛子的聲音，\n"
    .string "沉睡中的寶可夢會馬上清醒。\p"
    .string "試著把它用在\n"
    .string "那些沉睡不醒的寶可夢身上。$"

LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis::
    .string "你必須為這個騰出空間！$"

LavenderTown_VolunteerPokemonHouse_Text_HasPokeFluteHelpedYou::
    .string "富士老人：我的寶可夢笛子\n"
    .string "幫到你了嗎？$"

LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped::
    .string "寶可夢愛好者雜誌\n"
    .string "每月大抽獎！\p"
    .string "回函單在……\p"
    .string "沒了！已經被剪掉了。\n"
    .string "一定是有人已經申請過了。$"

LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf::
    .string "寶可夢雜誌在書架上擺了一排。\p"
    .string "深入寶可夢……\p"
    .string "寶可夢愛好者……$"

