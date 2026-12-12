VictoryRoad_B2F_MapScripts::
	.byte 0

VictoryRoad_B2F_EventScript_Vito::
	trainerbattle_single TRAINER_VITO, VictoryRoad_B2F_Text_VitoIntro, VictoryRoad_B2F_Text_VitoDefeat
	msgbox VictoryRoad_B2F_Text_VitoPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN, VictoryRoad_B2F_Text_OwenIntro, VictoryRoad_B2F_Text_OwenDefeat
	msgbox VictoryRoad_B2F_Text_OwenPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Caroline::
	trainerbattle_single TRAINER_CAROLINE, VictoryRoad_B2F_Text_CarolineIntro, VictoryRoad_B2F_Text_CarolineDefeat
	msgbox VictoryRoad_B2F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Julie::
	trainerbattle_single TRAINER_JULIE, VictoryRoad_B2F_Text_JulieIntro, VictoryRoad_B2F_Text_JulieDefeat
	msgbox VictoryRoad_B2F_Text_JuliePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Felix::
	trainerbattle_single TRAINER_FELIX, VictoryRoad_B2F_Text_FelixIntro, VictoryRoad_B2F_Text_FelixDefeat
	msgbox VictoryRoad_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Dianne::
	trainerbattle_single TRAINER_DIANNE, VictoryRoad_B2F_Text_DianneIntro, VictoryRoad_B2F_Text_DianneDefeat
	msgbox VictoryRoad_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_Text_VitoIntro:
    .string "我和我的家人一起訓練，\n整個一個大家族啊！\l我不會輸給任何人的！$"

VictoryRoad_B2F_Text_VitoDefeat:
    .string "比我的家人更強？！\n這可能嗎？！$"

VictoryRoad_B2F_Text_VitoPostBattle:
    .string "我比我家裡的任何一個人都強，\n我之前從沒輸過的……\p我失去信心了……\n回家好了……$"

VictoryRoad_B2F_Text_OwenIntro:
    .string "聽說這附近來了一個很強的\n小孩，說的是你嗎？$"

VictoryRoad_B2F_Text_OwenDefeat:
    .string "你這小鬼竟然這麼強！$"

VictoryRoad_B2F_Text_OwenPostBattle:
    .string "傳言說那個很強的小孩\n來自橙華市。$"

VictoryRoad_B2F_Text_CarolineIntro:
    .string "你一定有點累了吧。$"

VictoryRoad_B2F_Text_CarolineDefeat:
    .string "一點也看不出累來！$"

VictoryRoad_B2F_Text_CarolinePostBattle:
    .string "冠軍之路和寶可夢聯盟\n的挑戰都會很累人的，\l作好準備吧！$"

VictoryRoad_B2F_Text_JulieIntro:
    .string "有了很多道館徽章\n就自大起來可不行，\p沒聽說過\n山外有山嗎！$"

VictoryRoad_B2F_Text_JulieDefeat:
    .string "看來你比我還強！$"

VictoryRoad_B2F_Text_JuliePostBattle:
    .string "看著自己收集的徽章，回憶一下\n那些曾與自己相逢的訓練家們吧。$"

VictoryRoad_B2F_Text_FelixIntro:
    .string "我做了這麼多努力，\n但是緊張讓我的肚子疼得厲害……$"

VictoryRoad_B2F_Text_FelixDefeat:
    .string "哦……\n痛死了……$"

VictoryRoad_B2F_Text_FelixPostBattle:
    .string "一想到寶可夢聯盟已經近在咫尺了\n我就緊張得不行。\p我只是假裝冷靜而已。$"

VictoryRoad_B2F_Text_DianneIntro:
    .string "這個洞穴裡聚集著\n精英中的精英。\p你有什麼感覺？$"

VictoryRoad_B2F_Text_DianneDefeat:
    .string "一點都不緊張！$"

VictoryRoad_B2F_Text_DiannePostBattle:
    .string "有膽量！我喜歡！\n加油吧！$"

