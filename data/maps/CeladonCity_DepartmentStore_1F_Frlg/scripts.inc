CeladonCity_DepartmentStore_1F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_1F_EventScript_Receptionist::
	msgbox CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_1F_EventScript_LayoutSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_FloorDescriptions, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_ServiceCounter, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore::
	.string "你好！\n"
	.string "歡迎光臨玉虹百貨大樓。\p"
	.string "右邊的告示板\n"
	.string "羅列了商場的佈局。$"

CeladonCity_DepartmentStore_1F_Text_FloorDescriptions::
	.string "一樓：服務檯\p"
	.string "二樓：訓練家商店\p"
	.string "三樓：電玩商店\p"
	.string "四樓：神秘的禮物\p"
	.string "五樓：藥店\p"
	.string "天台：自動售貨機$"

CeladonCity_DepartmentStore_1F_Text_ServiceCounter::
	.string "一樓：服務檯$"

