FuchsiaCity_House1_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House1_EventScript_Woman::
	msgbox FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth, MSGBOX_NPC
	end

FuchsiaCity_House1_EventScript_OldMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 2
	msgbox FuchsiaCity_House1_Text_BillIsMyGrandson
	release
	end

FuchsiaCity_House1_EventScript_LittleBoy::
	msgbox FuchsiaCity_House1_Text_BillFilesHisOwnMonData, MSGBOX_NPC
	end

FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth::
    .string "原野區的園長老了，\n"
    .string "但他仍然十分有活力，\p"
    .string "不過他的假牙丟了。$"

FuchsiaCity_House1_Text_BillIsMyGrandson::
    .string "嗯？\n"
    .string "你見過正輝了？\p"
    .string "他是我的孫子！\p"
    .string "他總是喜歡收藏東西，\n"
    .string "像個孩子一樣！$"

FuchsiaCity_House1_Text_BillFilesHisOwnMonData::
    .string "正輝將他的寶可夢的資料\n"
    .string "登陸在了電腦。\p"
    .string "他向你展示過嗎？$"

