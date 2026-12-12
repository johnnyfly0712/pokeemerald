RustboroCity_Flat2_3F_MapScripts::
	.byte 0

RustboroCity_Flat2_3F_EventScript_DevonEmployee::
	msgbox RustboroCity_Flat2_3F_Text_PresidentCollectsRareStones, MSGBOX_NPC
	end

RustboroCity_Flat2_3F_EventScript_Woman::
	msgbox RustboroCity_Flat2_3F_Text_PresidentsSonAlsoCollectsRareStones, MSGBOX_NPC
	end

RustboroCity_Flat2_3F_Text_PresidentCollectsRareStones:
    .string "得文的社長喜歡收集\n稀有的石頭。$"

RustboroCity_Flat2_3F_Text_PresidentsSonAlsoCollectsRareStones:
    .string "我想社長的兒子\n也喜歡收集稀有石頭。$"

