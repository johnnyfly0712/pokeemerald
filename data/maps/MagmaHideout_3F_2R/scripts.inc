MagmaHideout_3F_2R_MapScripts::
	.byte 0

MagmaHideout_3F_2R_EventScript_Grunt10::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_10, MagmaHideout_3F_2R_Text_Grunt10Intro, MagmaHideout_3F_2R_Text_Grunt10Defeat
	msgbox MagmaHideout_3F_2R_Text_Grunt10PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_2R_Text_Grunt10Intro:
    .string "我明白老大所說的話。\n但說實話——\p又是挖掘超古代寶可夢\n又是搶奪別人的隕石……\p是不是有些做過頭了。\n你怎麼想？$"

MagmaHideout_3F_2R_Text_Grunt10Defeat:
    .string "果然……\n確實做得不太對。$"

MagmaHideout_3F_2R_Text_Grunt10PostBattle:
    .string "說實話，\n輸給你後我反而清醒了許多。\p下次見到老大的時候，\n我打算問個明白。$"

