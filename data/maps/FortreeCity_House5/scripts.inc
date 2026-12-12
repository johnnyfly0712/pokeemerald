FortreeCity_House5_MapScripts::
	.byte 0

FortreeCity_House5_EventScript_PokefanF::
	msgbox FortreeCity_House5_Text_TreeHousesAreGreat, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Man::
	msgbox FortreeCity_House5_Text_AdaptedToNature, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House5_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House5_Text_TreeHousesAreGreat:
    .string "茵郁市的樹屋很棒！\p我想這裡是和寶可夢\n共同生活的最好的地方。$"

FortreeCity_House5_Text_AdaptedToNature:
    .string "為了生存，人類和寶可夢\n適應了自然，\p因此我們沒必要\n讓自然遵循我們的規則。$"

FortreeCity_House5_Text_Zigzagoon:
    .string "蛇紋熊：噗噗噗！$"

