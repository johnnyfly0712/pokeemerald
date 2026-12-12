FiveIsland_LostCave_Room4_Frlg_MapScripts::
	.byte 0

FiveIsland_LostCave_Room4_EventScript_Laura::
	trainerbattle_single TRAINER_PSYCHIC_LAURA, FiveIsland_LostCave_Room4_Text_LauraIntro, FiveIsland_LostCave_Room4_Text_LauraDefeat
	msgbox FiveIsland_LostCave_Room4_Text_LauraPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_LostCave_Room4_Text_LauraIntro::
    .string "我認為在這個洞穴裡\n"
    .string "充斥著一股神秘的力量。$"

FiveIsland_LostCave_Room4_Text_LauraDefeat::
    .string "如果你走進錯誤的通道，\n"
    .string "你將無法前進。$"

FiveIsland_LostCave_Room4_Text_LauraPostBattle::
    .string "在早些時候，\n"
    .string "一位女士進入過這個洞穴。$"

