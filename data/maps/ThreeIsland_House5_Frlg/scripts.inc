ThreeIsland_House5_Frlg_MapScripts::
	.byte 0

ThreeIsland_House5_EventScript_LittleGirl::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_LOSTELLE, ThreeIsland_House5_EventScript_LittleGirlLostelleFound
	msgbox ThreeIsland_House5_Text_ImNotLostelle
	release
	end

ThreeIsland_House5_EventScript_LittleGirlLostelleFound::
	msgbox ThreeIsland_House5_Text_IllGoPlayWithLostelle
	release
	end

ThreeIsland_House5_Text_ImNotLostelle::
	.string "我嗎？\n"
	.string "我不是小迷。\p"
	.string "我想她極有可能\n"
	.string "去了樹果森林。\p"
	.string "為了烹飪午飯\n"
	.string "她經常去那採樹果。$"

ThreeIsland_House5_Text_IllGoPlayWithLostelle::
	.string "我今天會和小迷\n"
	.string "一起出去玩。$"

