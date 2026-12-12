OldaleTown_House2_MapScripts::
	.byte 0

OldaleTown_House2_EventScript_Woman::
	msgbox OldaleTown_House2_Text_PokemonLevelUp, MSGBOX_NPC
	end

OldaleTown_House2_EventScript_Man::
	msgbox OldaleTown_House2_Text_YoullGoFurtherWithStrongPokemon, MSGBOX_NPC
	end

OldaleTown_House2_Text_PokemonLevelUp:
    .string "寶可夢戰鬥時，\n會獲得經驗升級變強。$"

OldaleTown_House2_Text_YoullGoFurtherWithStrongPokemon:
    .string "如果你的寶可夢變強了，\n你就可能走得更遠。$"

