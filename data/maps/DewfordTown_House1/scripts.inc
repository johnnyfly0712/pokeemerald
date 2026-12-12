DewfordTown_House1_MapScripts::
	.byte 0

DewfordTown_House1_EventScript_Man::
	msgbox DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Woman::
	msgbox DewfordTown_House1_Text_LifeGoesSlowlyOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox DewfordTown_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland:
    .string "住在這樣的小島上，\n與家人、寶可夢和睦共處，\l多麼美妙！$"

DewfordTown_House1_Text_LifeGoesSlowlyOnIsland:
    .string "我跟丈夫結婚後就離開了\n凱那市的港口。\p在小島上的時光過得很緩慢，\n但被美麗的大海環繞著——\l感覺真的很幸福。$"

DewfordTown_House1_Text_Zigzagoon:
    .string "蛇紋熊：咕咕！$"

