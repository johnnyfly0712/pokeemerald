PacifidlogTown_House4_MapScripts::
	.byte 0

PacifidlogTown_House4_EventScript_LittleGirl::
	msgbox PacifidlogTown_House4_Text_SkyPokemon, MSGBOX_NPC
	end

PacifidlogTown_House4_EventScript_Woman::
	msgbox PacifidlogTown_House4_Text_PeopleSawHighFlyingPokemon, MSGBOX_NPC
	end

PacifidlogTown_House4_EventScript_Boy::
	lock
	faceplayer
	msgbox PacifidlogTown_House4_Text_WhereDidYouComeFrom, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PacifidlogTown_House4_EventScript_Yes
	goto_if_eq VAR_RESULT, NO, PacifidlogTown_House4_EventScript_No
	end

PacifidlogTown_House4_EventScript_Yes::
	msgbox PacifidlogTown_House4_Text_YesTown, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House4_EventScript_No::
	msgbox PacifidlogTown_House4_Text_YouHaveToComeFromSomewhere, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House4_Text_PeopleSawHighFlyingPokemon:
    .string "有人說看到一隻寶可夢\n從豐緣地區上空飛過。\p它總是在天空中飛嗎？\n它不用休息嗎？$"

PacifidlogTown_House4_Text_SkyPokemon:
    .string "空中的寶可夢！\n空中的寶可夢！$"

PacifidlogTown_House4_Text_WhereDidYouComeFrom:
    .string "你從哪個城鎮來？$"

PacifidlogTown_House4_Text_YesTown:
    .string "什麼？\n“是”鎮？\p我從沒聽說過那種地方。$"

PacifidlogTown_House4_Text_YouHaveToComeFromSomewhere:
    .string "什麼？我可不信，\n你肯定是從什麼地方來的。\p哎！等等！你不會說\n你是生在海底的吧？$"

