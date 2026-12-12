Route2_ViridianForest_SouthEntrance_Frlg_MapScripts::
	.byte 0

Route2_ViridianForest_SouthEntrance_EventScript_Woman1::
	msgbox Route2_ViridianForest_SouthEntrance_Text_ForestIsMaze, MSGBOX_NPC
	end

Route2_ViridianForest_SouthEntrance_EventScript_Woman2::
	msgbox Route2_ViridianForest_SouthEntrance_Text_RattataHasWickedBite, MSGBOX_NPC
	end

Route2_ViridianForest_SouthEntrance_Text_ForestIsMaze::
    .string "你準備去常青森林嗎？\n"
    .string "那裡是個天然的迷宮。\l"
    .string "小心別迷路了。$"

Route2_ViridianForest_SouthEntrance_Text_RattataHasWickedBite::
    .string "小拉達雖小，\n"
    .string "但它能到處亂咬。\p"
    .string "你有抓到過一隻嗎？$"

