MagmaHideout_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MagmaHideout_1F_OnTransition
	.byte 0

MagmaHideout_1F_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 0
	end

MagmaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_1, MagmaHideout_1F_Text_Grunt1Intro, MagmaHideout_1F_Text_Grunt1Defeat
	msgbox MagmaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_2, MagmaHideout_1F_Text_Grunt2Intro, MagmaHideout_1F_Text_Grunt2Defeat
	msgbox MagmaHideout_1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_Text_Grunt1Intro:
    .string "當熔岩隊點名佈置任務的時候，\n我們按照排隊的順序各自領到\l重要性不同的守衛任務。\p所以我才被安排到這個角落裡——\n因為我點名的時候總是遲到！$"

MagmaHideout_1F_Text_Grunt1Defeat:
    .string "我訓練時也\n總是遲到！\p雖然不想承認，\n可我真的很弱……$"

MagmaHideout_1F_Text_Grunt1PostBattle:
    .string "好吧，我以後做事會試著\n再努力一點的……$"

MagmaHideout_1F_Text_Grunt2Intro:
    .string "我們老大叫我們挖掘煙囪山，\n所以我們就一直挖啊挖。\p在挖的過程中，\n我們發現了勁爆的東西！\p究竟是什麼？\p哈哈哈！\n打贏我的話就告訴你！$"

MagmaHideout_1F_Text_Grunt2Defeat:
    .string "啊！\n輸了！$"

MagmaHideout_1F_Text_Grunt2PostBattle:
    .string "我才不會告訴你。\n你到了那裡就知道了！\p懸念要保存到最後一刻，\n你說對吧？$"

