ThreeIsland_House2_Frlg_MapScripts::
	.byte 0

ThreeIsland_House2_EventScript_Man::
	lock
	faceplayer
	famechecker FAMECHECKER_SABRINA, 1
	msgbox ThreeIsland_House2_Text_IAdmireSabrina
	release
	end

ThreeIsland_House2_EventScript_Rocker::
	msgbox ThreeIsland_House2_Text_CantMakeThisSpoonBend, MSGBOX_NPC
	end

ThreeIsland_House2_Text_CantMakeThisSpoonBend::
	.string "嗯……………\n"
	.string "呃……！\p"
	.string "……不行啊！我不可能用我的意念\n"
	.string "把這個勺子弄彎啊！\p"
	.string "也許我根本\n"
	.string "沒有超能力。$"

ThreeIsland_House2_Text_IAdmireSabrina::
	.string "你認識金黃市的\n"
	.string "道館館主嗎？\p"
	.string "她擅長使用超能力屬性的寶可夢，\n"
	.string "沒錯吧？\p"
	.string "我喜歡她，真的很喜歡！\p"
	.string "我聽說\n"
	.string "她也來過這裡旅遊！$"

