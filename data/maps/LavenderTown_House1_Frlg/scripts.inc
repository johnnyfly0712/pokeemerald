LavenderTown_House1_Frlg_MapScripts::
	.byte 0

LavenderTown_House1_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, LavenderTown_House1_EventScript_CooltrainerFGhostGone
	msgbox LavenderTown_House1_Text_RocketsKilledCubonesMother
	release
	end

LavenderTown_House1_EventScript_CooltrainerFGhostGone::
	msgbox LavenderTown_House1_Text_GhostOfPokemonTowerIsGone
	release
	end

LavenderTown_House1_EventScript_Cubone::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox LavenderTown_House1_Text_Cubone
	waitmoncry
	release
	end

LavenderTown_House1_Text_Cubone::
    .string "卡拉卡拉：咔咕！$"

LavenderTown_House1_Text_RocketsKilledCubonesMother::
    .string "那恐怖的火箭隊！\n"
    .string "絕不能饒恕他們！\p"
    .string "那可憐的卡拉卡拉的媽媽……\p"
    .string "在從火箭隊手中逃跑時\n"
    .string "被殺了。$"

LavenderTown_House1_Text_GhostOfPokemonTowerIsGone::
    .string "寶可夢塔的幽靈走了！\p"
    .string "肯定有人安撫了它們不安的靈魂！$"

