PewterCity_House2_Frlg_MapScripts::
	.byte 0

PewterCity_House2_EventScript_OldMan::
	msgbox PewterCity_House2_Text_MonsLearnTechniquesAsTheyGrow, MSGBOX_NPC
	end

PewterCity_House2_EventScript_LittleBoy::
	msgbox PewterCity_House2_Text_MonsEasierCatchIfStatused, MSGBOX_NPC
	end

PewterCity_House2_Text_MonsLearnTechniquesAsTheyGrow::
    .string "寶可夢在成長過程中\n"
    .string "可以學到新的技能。\p"
    .string "但是有一些必須要有人教\n"
    .string "它們才能學會。$"

PewterCity_House2_Text_MonsEasierCatchIfStatused::
    .string "當一隻寶可夢進入異常狀態時\n"
    .string "會容易收服一些。\p"
    .string "睡眠，中毒，燒傷，或者麻痺……\n"
    .string "這些都能對其造成影響。\p"
    .string "但是收服一隻寶可夢\n"
    .string "從來都不是件容易的事！$"

