PacifidlogTown_House1_MapScripts::
	.byte 0

PacifidlogTown_House1_EventScript_Man::
	msgbox PacifidlogTown_House1_Text_RegiStory, MSGBOX_NPC
	end

PacifidlogTown_House1_EventScript_Woman::
	msgbox PacifidlogTown_House1_Text_SixDotsOpenThreeDoors, MSGBOX_NPC
	end

PacifidlogTown_House1_Text_RegiStory:
    .string "在豐緣地區有3只寶可夢，\n分別代表岩石、冰雪、鋼鐵的力量，\p據說它們都躲藏在\n某些山洞的深處。\p這是我孩提時\n聽過的傳說。$"

PacifidlogTown_House1_Text_SixDotsOpenThreeDoors:
    .string "“6個點打開3扇門”。\p爺爺經常這麼說，\n但我不知道是什麼意思。$"

