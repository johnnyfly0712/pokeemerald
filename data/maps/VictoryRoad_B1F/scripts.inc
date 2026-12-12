VictoryRoad_B1F_MapScripts::
	.byte 0

VictoryRoad_B1F_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, VictoryRoad_B1F_Text_SamuelIntro, VictoryRoad_B1F_Text_SamuelDefeat
	msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON, VictoryRoad_B1F_Text_ShannonIntro, VictoryRoad_B1F_Text_ShannonDefeat
	msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE, VictoryRoad_B1F_Text_MichelleIntro, VictoryRoad_B1F_Text_MichelleDefeat
	msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Mitchell::
	trainerbattle_single TRAINER_MITCHELL, VictoryRoad_B1F_Text_MitchellIntro, VictoryRoad_B1F_Text_MitchellDefeat
	msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Halle::
	trainerbattle_single TRAINER_HALLE, VictoryRoad_B1F_Text_HalleIntro, VictoryRoad_B1F_Text_HalleDefeat
	msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_Text_SamuelIntro:
    .string "一想到我離寶可夢聯盟\n越來越近了……\p我開始有些怯場的感覺了……$"

VictoryRoad_B1F_Text_SamuelDefeat:
    .string "我什麼也做不了……$"

VictoryRoad_B1F_Text_SamuelPostBattle:
    .string "寶可夢聯盟又變得\n遙遠了……好失望……$"

VictoryRoad_B1F_Text_ShannonIntro:
    .string "想要通過寶可夢聯盟\n的考驗，你必須信任你的\l寶可夢。$"

VictoryRoad_B1F_Text_ShannonDefeat:
    .string "是你們之間的信賴\n將你們緊緊聯繫在一起。$"

VictoryRoad_B1F_Text_ShannonPostBattle:
    .string "形影不離，患難與共，\n寶可夢和訓練家的信任會逐漸增強。$"

VictoryRoad_B1F_Text_MichelleIntro:
    .string "這裡不是終點，這只是通向\n寶可夢聯盟的道路上的一個小站。$"

VictoryRoad_B1F_Text_MichelleDefeat:
    .string "就是這樣！$"

VictoryRoad_B1F_Text_MichellePostBattle:
    .string "你一定會幹得很好的！\n你的寶可夢都那麼渴望著勝利！$"

VictoryRoad_B1F_Text_MitchellIntro:
    .string "我的寶可夢的士氣已經\n達到了頂點！$"

VictoryRoad_B1F_Text_MitchellDefeat:
    .string "我從來沒見過像你這樣的人。$"

VictoryRoad_B1F_Text_MitchellPostBattle:
    .string "就算在戰鬥之外，我也能感受到\n從你和你的寶可夢身上\l散發出的力量。$"

VictoryRoad_B1F_Text_HalleIntro:
    .string "好了，別那麼緊張！\n放鬆，放鬆一點！$"

VictoryRoad_B1F_Text_HalleDefeat:
    .string "哇啊！\n漂亮！$"

VictoryRoad_B1F_Text_HallePostBattle:
    .string "儘管這裡的確是\n冠軍之路，\p但它與你之前所經過的道路\n並無太大不同。\p試著去享受你之後\n將會遇到的一切吧！$"

