SSAnne_1F_Room6_Frlg_MapScripts::
	.byte 0

SSAnne_1F_Room6_EventScript_Woman::
	lock
	faceplayer
	msgbox SSAnne_1F_Room6_Text_TakeAShortRest, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SSAnne_1F_Room6_EventScript_DeclineHeal
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox SSAnne_1F_Room6_Text_GladEveryoneIsRefreshed
	release
	end

SSAnne_1F_Room6_EventScript_DeclineHeal::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, SSAnne_1F_Room6_EventScript_DeclineHealMale
	msgbox SSAnne_1F_Room6_Text_SorryYouLookLikeMySister
	release
	end

SSAnne_1F_Room6_EventScript_DeclineHealMale::
	msgbox SSAnne_1F_Room6_Text_SorryYouLookLikeMyBrother
	release
	end

SSAnne_1F_Room6_Text_TakeAShortRest::
    .string "你看上去有點累。\n"
    .string "想休息一會兒嗎？$"

SSAnne_1F_Room6_Text_GladEveryoneIsRefreshed::
    .string "我很高興看到大家\n"
    .string "都恢復了精神。$"

SSAnne_1F_Room6_Text_SorryYouLookLikeMyBrother::
    .string "哦，我對過分關心你感到抱歉。\n"
    .string "你看起來像我的小弟弟……$"

SSAnne_1F_Room6_Text_SorryYouLookLikeMySister::
    .string "哦，我對過分關心你感到抱歉。\n"
    .string "你看起來像我的小妹妹……$"

