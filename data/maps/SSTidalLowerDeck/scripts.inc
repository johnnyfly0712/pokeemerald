SSTidalLowerDeck_MapScripts::
	.byte 0

SSTidalLowerDeck_EventScript_Phillip::
	trainerbattle_single TRAINER_PHILLIP, SSTidalLowerDeck_Text_PhillipIntro, SSTidalLowerDeck_Text_PhillipDefeat
	msgbox SSTidalLowerDeck_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_EventScript_Leonard::
	trainerbattle_single TRAINER_LEONARD, SSTidalLowerDeck_Text_LeonardIntro, SSTidalLowerDeck_Text_LeonardDefeat
	msgbox SSTidalLowerDeck_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_Text_PhillipIntro:
    .string "啊！一天到晚打掃這麼大的地方\n我已經受夠了！\p我們速戰速決！$"

SSTidalLowerDeck_Text_PhillipDefeat:
    .string "弟弟，我輸了！$"

SSTidalLowerDeck_Text_PhillipPostBattle:
    .string "我們是清掃兄弟！\p哥哥負責倒洗滌劑，\n弟弟負責擦地板！$"

SSTidalLowerDeck_Text_LeonardIntro:
    .string "這裡是船體的底部，\n空間很大，\l正好適合來一場寶可夢對戰。$"

SSTidalLowerDeck_Text_LeonardDefeat:
    .string "哥哥，我輸了！$"

SSTidalLowerDeck_Text_LeonardPostBattle:
    .string "我們是清掃兄弟！\p哥哥負責倒洗滌劑，\n弟弟負責擦地板！$"

