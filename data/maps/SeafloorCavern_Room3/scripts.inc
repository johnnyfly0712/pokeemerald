SeafloorCavern_Room3_MapScripts::
	.byte 0

SeafloorCavern_Room3_EventScript_Shelly::
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN, SeafloorCavern_Room3_Text_ShellyIntro, SeafloorCavern_Room3_Text_ShellyDefeat
	msgbox SeafloorCavern_Room3_Text_ShellyPostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_5, SeafloorCavern_Room3_Text_Grunt5Intro, SeafloorCavern_Room3_Text_Grunt5Defeat
	msgbox SeafloorCavern_Room3_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_Text_ShellyIntro:
    .string "啊哈哈哈！\p沒有潛水艇你是\n怎麼追到這兒的？\l真是了不起的小傢伙！\p不過……\n我可不會讓你繼續搗亂了，\p而且，天氣研究所的賬\n也該好好算算了……\p讓你嚐嚐苦頭吧！\n覺悟吧！$"

SeafloorCavern_Room3_Text_ShellyDefeat:
    .string "啊哈哈哈！\p好痛！$"

SeafloorCavern_Room3_Text_ShellyPostBattle:
    .string "啊哈哈哈！\n強得離譜啊你。\p你不是海洋隊的一員\n實在太遺憾了。\p本來你也能一起見證老大向我們承諾的\n那個美妙新世界的……$"

SeafloorCavern_Room3_Text_Grunt5Intro:
    .string "為了實現我們的夢想，\n我們需要寶可夢的力量。\p但是那些像你一樣愛管閒事的人\n卻總是用寶可夢的力量來礙事，\l甚至都追到了這裡來！\p人生總是不能\n如我們所願！$"

SeafloorCavern_Room3_Text_Grunt5Defeat:
    .string "咕哇！$"

SeafloorCavern_Room3_Text_Grunt5PostBattle:
    .string "聽著，我們從來不敢質疑\n老大想幹的事。\p可你，一個小鬼頭，\n竟然要對抗我們的老大。\p也許……\n你真是個人物。$"

