SootopolisCity_House3_MapScripts::
	.byte 0

SootopolisCity_House3_EventScript_Woman::
	lock
	faceplayer
	msgbox SootopolisCity_House3_Text_JuanHasManyFansDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SootopolisCity_House3_EventScript_HaveFans
	msgbox SootopolisCity_House3_Text_LonesomeTryWorkingHarder, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_HaveFans::
	msgbox SootopolisCity_House3_Text_YouMustBePrettyStrong, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_Girl::
	msgbox SootopolisCity_House3_Text_TrainerFanClubWasWild, MSGBOX_NPC
	end

SootopolisCity_House3_Text_JuanHasManyFansDoYou:
    .string "你是寶可夢訓練家嗎？\p有很多人喜歡琉璃市的亞當，\n甚至比喜歡米可利的還多！\p也有人喜歡你嗎？$"

SootopolisCity_House3_Text_YouMustBePrettyStrong:
    .string "呀，那麼你肯定很強。$"

SootopolisCity_House3_Text_LonesomeTryWorkingHarder:
    .string "哎呀……\n這樣可有點寂寞。\p你得更努力些，\n那樣才會有粉絲跟著你的。$"

SootopolisCity_House3_Text_TrainerFanClubWasWild:
    .string "追星的人們甚至都會\n從豐緣地區以外的地方趕來，\p我上次去水靜市的訓練傢俱樂部時\n真正見識到了他們的狂熱。$"

