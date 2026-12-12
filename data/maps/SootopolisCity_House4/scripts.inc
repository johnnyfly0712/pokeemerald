SootopolisCity_House4_MapScripts::
	.byte 0

SootopolisCity_House4_EventScript_Man::
	msgbox SootopolisCity_House4_Text_AncientTreasuresWaitingInSea, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Woman::
	msgbox SootopolisCity_House4_Text_StrollUnderwaterWithPokemon, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SootopolisCity_House4_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House4_Text_AncientTreasuresWaitingInSea:
    .string "聽著，我要告訴你\n一些好事。\p據說這附近的海里\n有一座古代遺蹟，\p那裡面一定有\n等待被髮掘的寶藏。$"

SootopolisCity_House4_Text_StrollUnderwaterWithPokemon:
    .string "古代的寶藏……\p如果真的有當然好，\n但就算沒有，\l和寶可夢一起進行一次\l海底旅行也不錯。$"

SootopolisCity_House4_Text_Azumarill:
    .string "瑪力露麗：馬鹿馬鹿。$"

