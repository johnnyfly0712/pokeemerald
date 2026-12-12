BXPY_Script_CheckErrors::
	setvar VAR_TEMP_0, 0
	callnative BXPY_OverworldRun_ErrorCheck_BringSizeTooLarge
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_2
BXPY_Script_CheckErrors_1:
	callnative BXPY_OverworldRun_ErrorCheck_BringSizeNotEnough
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_5
BXPY_Script_CheckErrors_4:
	callnative BXPY_OverworldRun_ErrorCheck_ClauseSpecies
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_8
BXPY_Script_CheckErrors_7:
	callnative BXPY_OverworldRun_ErrorCheck_ClauseItem
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_11
BXPY_Script_CheckErrors_10:
	callnative BXPY_OverworldRun_ErrorCheck_ClauseSpecialPokemon
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_14
BXPY_Script_CheckErrors_13:
	compare VAR_TEMP_0, 0
	goto_if_gt BXPY_Script_CheckErrors_16
	return

BXPY_Script_CheckErrors_2:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_0, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_1

BXPY_Script_CheckErrors_5:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_1, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_4

BXPY_Script_CheckErrors_8:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_2, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_7

BXPY_Script_CheckErrors_11:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_3, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_10

BXPY_Script_CheckErrors_14:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_4, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_13

BXPY_Script_CheckErrors_16:
	release
	end


DebugBXPY_Text_0:
	.string "是$"

BXPY_Script_CheckErrors_Text_0:
	.string "同行寶可夢的數量過多。\n"
	.string "最多隻能攜帶{STR_VAR_1}只寶可夢。$"

BXPY_Script_CheckErrors_Text_1:
	.string "隊伍中必須有{STR_VAR_1}只健康的\n"
	.string "寶可夢才能參加對戰！$"

BXPY_Script_CheckErrors_Text_2:
	.string "同行寶可夢的種類\n"
	.string "不能重複。\l"
	.string "{STR_VAR_1}\l"
	.string "出現了不止一次。$"

BXPY_Script_CheckErrors_Text_3:
	.string "同行寶可夢攜帶的道具\n"
	.string "不能重複。\l"
	.string "{STR_VAR_1}\l"
	.string "出現了不止一次。$"

BXPY_Script_CheckErrors_Text_4:
	.string "部分寶可夢被限制參賽。\n"
	.string "無法攜帶{STR_VAR_1}。$"
