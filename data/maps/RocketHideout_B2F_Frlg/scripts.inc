RocketHideout_B2F_Frlg_MapScripts::
	.byte 0

RocketHideout_B2F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_13, RocketHideout_B2F_Text_GruntIntro, RocketHideout_B2F_Text_GruntDefeat
	msgbox RocketHideout_B2F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B2F_Text_GruntIntro::
    .string "老大說用西爾佛觀測鏡\n"
    .string "你可以看清幽靈。$"

RocketHideout_B2F_Text_GruntDefeat::
    .string "我投降！$"

RocketHideout_B2F_Text_GruntPostBattle::
    .string "火箭隊總部有\n"
    .string "四層建在地下。\p"
    .string "你以為你能見到老大嗎？$"

