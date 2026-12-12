DewfordTown_House2_MapScripts::
	.byte 0

DewfordTown_House2_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SILK_SCARF, DewfordTown_House2_EventScript_ExplainSilkScarf
	msgbox DewfordTown_House2_Text_WantYouToHaveSilkScarf, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag FLAG_RECEIVED_SILK_SCARF
	release
	end

DewfordTown_House2_EventScript_NoRoomForScarf::
	msgbox DewfordTown_House2_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_ExplainSilkScarf::
	msgbox DewfordTown_House2_Text_ExplainSilkScarf, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_Boy::
	msgbox DewfordTown_House2_Text_BrawlySoCool, MSGBOX_NPC
	end

DewfordTown_House2_Text_WantYouToHaveSilkScarf:
    .string "來一飽眼福吧！\p這是絲綢圍巾，\n是正流行的款式！\p啊，你的眼睛興奮地發光了！\n你欣賞我這眩目的款式！\p啊，真高興！\n給你吧，送給你了！$"

DewfordTown_House2_Text_NoRoom:
    .string "呀，你沒地方裝了？\p那，聽好，這個圍巾是\n你的必備品！哎，我要是你，\l我會賣掉我的一切來得到它！$"

DewfordTown_House2_Text_ExplainSilkScarf:
    .string "絲綢圍巾能提升\n一般屬性招式的威力，\p是對幾乎所有寶可夢都有\n極大用處的頭巾！$"

DewfordTown_House2_Text_BrawlySoCool:
    .string "哇，你是渡海來到\n武鬥鎮的嗎？\p是因為聽說藤樹\n而來的嗎？\p他真的很棒……\n大家都很崇敬他。$"

