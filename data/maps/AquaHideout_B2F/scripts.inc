AquaHideout_B2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AquaHideout_B2F_OnTransition
	.byte 0

AquaHideout_B2F_OnTransition:
	call_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, AquaHideout_B2F_EventScript_PreventMattNoticing
	end

AquaHideout_B2F_EventScript_PreventMattNoticing::
	setvar VAR_TEMP_1, 1
	return

AquaHideout_B2F_EventScript_MattNoticePlayer::
	lockall
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	playse SE_PIN
	applymovement VAR_0x8008, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	setvar VAR_TEMP_1, 1
	releaseall
	end

AquaHideout_B2F_EventScript_Matt::
	trainerbattle_single TRAINER_MATT, AquaHideout_B2F_Text_MattIntro, AquaHideout_B2F_Text_MattDefeat, AquaHideout_B2F_EventScript_SubmarineEscape
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_SubmarineEscape::
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	setvar VAR_0x8009, LOCALID_AQUA_HIDEOUT_SUBMARINE
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	msgbox AquaHideout_B2F_Text_OurBossGotThroughHisPreparations, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	applymovement VAR_0x8009, AquaHideout_B2F_Movement_SumbarineDepartLeft
	waitmovement 0
	removeobject VAR_0x8009
	delay 20
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	setflag FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE
	setflag FLAG_HIDE_LILYCOVE_CITY_AQUA_GRUNTS
	release
	end

AquaHideout_B2F_Movement_SumbarineDepartLeft:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ Unused
AquaHideout_B2F_Movement_SumbarineDepartRight:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

AquaHideout_B2F_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_4, AquaHideout_B2F_Text_Grunt4Intro, AquaHideout_B2F_Text_Grunt4Defeat, AquaHideout_B2F_EventScript_Grunt4Defeated
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt4Defeated::
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_6, AquaHideout_B2F_Text_Grunt6Intro, AquaHideout_B2F_Text_Grunt6Defeat
	msgbox AquaHideout_B2F_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_8, AquaHideout_B2F_Text_Grunt8Intro, AquaHideout_B2F_Text_Grunt8Defeat
	msgbox AquaHideout_B2F_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_Text_MattIntro:
    .string "嘿嘿嘿……\p都已經到這兒了啊？\n真是小瞧你了！\p但是到此為止了！\p我可比前面那些雜兵們\n都要強得多。\p我可不是拖延時間的，\n我會將你捏成粉末的！$"

AquaHideout_B2F_Text_MattDefeat:
    .string "嘿嘿嘿……\n看來我也輸了……$"

AquaHideout_B2F_Text_OurBossGotThroughHisPreparations:
    .string "嘿嘿嘿！\p我陪你玩的時候，我們的老大\n已經完成準備了！$"

AquaHideout_B2F_Text_MattPostBattle:
    .string "嘿嘿嘿！\p我們的老大已經在去\n海底洞窟的路上了！\p要是你想追的話，\n就去水靜市那邊寬廣的\l大海來慢慢找吧。\p不過你能找到嗎？\n嘿嘿嘿！$"

AquaHideout_B2F_Text_Grunt4Intro:
    .string "哇哈哈，我已經等煩了！\n你也欠我一場對戰！$"

AquaHideout_B2F_Text_Grunt4Defeat:
    .string "等煩了……\n也敗得一塌糊塗……$"

AquaHideout_B2F_Text_Grunt4PostBattle:
    .string "老大……\n這樣算合格了嗎？$"

AquaHideout_B2F_Text_Grunt6Intro:
    .string "這裡的傳送地板可是\n基地的驕傲！\p你完全不知道自己\n身在何處了吧？\p先擾亂敵人再突襲——\n這就是我們的作戰計劃！$"

AquaHideout_B2F_Text_Grunt6Defeat:
    .string "怎麼回事？\n你居然一點都不累！$"

AquaHideout_B2F_Text_Grunt6PostBattle:
    .string "說起來……\n我忘了把大師球放在哪裡了。\p要是弄丟了，\n會被老大罵死的……$"

AquaHideout_B2F_Text_Grunt8Intro:
    .string "我加入海洋隊後，\n第一堂課就是記住這些\l傳送地板都通向哪裡。$"

AquaHideout_B2F_Text_Grunt8Defeat:
    .string "腦子裡全都是\n傳送地板的事情了……$"

AquaHideout_B2F_Text_Grunt8PostBattle:
    .string "我想我必須學學\n對戰的要訣了……$"
