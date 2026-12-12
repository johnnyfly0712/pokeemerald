MtMoon_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_1F_OnTransition
	.byte 0

MtMoon_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_MT_MOON_1F
	end

MtMoon_1F_EventScript_ZubatSign::
	msgbox MtMoon_1F_Text_ZubatIsABloodsucker, MSGBOX_SIGN
	end

MtMoon_1F_EventScript_Marcos::
	trainerbattle_single TRAINER_HIKER_MARCOS, MtMoon_1F_Text_MarcosIntro, MtMoon_1F_Text_MarcosDefeat
	msgbox MtMoon_1F_Text_MarcosPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Josh::
	trainerbattle_single TRAINER_YOUNGSTER_JOSH, MtMoon_1F_Text_JoshIntro, MtMoon_1F_Text_JoshDefeat
	msgbox MtMoon_1F_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Miriam::
	trainerbattle_single TRAINER_LASS_MIRIAM, MtMoon_1F_Text_MiriamIntro, MtMoon_1F_Text_MiriamDefeat
	msgbox MtMoon_1F_Text_MiriamPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Iris::
	trainerbattle_single TRAINER_LASS_IRIS, MtMoon_1F_Text_IrisIntro, MtMoon_1F_Text_IrisDefeat
	msgbox MtMoon_1F_Text_IrisPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Jovan::
	trainerbattle_single TRAINER_SUPER_NERD_JOVAN, MtMoon_1F_Text_JovanIntro, MtMoon_1F_Text_JovanDefeat
	msgbox MtMoon_1F_Text_JovanPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Kent::
	trainerbattle_single TRAINER_BUG_CATCHER_KENT, MtMoon_1F_Text_KentIntro, MtMoon_1F_Text_KentDefeat
	msgbox MtMoon_1F_Text_KentPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Robby::
	trainerbattle_single TRAINER_BUG_CATCHER_ROBBY, MtMoon_1F_Text_RobbyIntro, MtMoon_1F_Text_RobbyDefeat
	msgbox MtMoon_1F_Text_RobbyPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_Text_MarcosIntro::
    .string "哇！\n"
    .string "嚇我一大跳！\l"
    .string "……不過就是個小孩嘛！$"

MtMoon_1F_Text_MarcosDefeat::
    .string "哇！\n"
    .string "嚇我兩大跳！$"

MtMoon_1F_Text_MarcosPostBattle::
    .string "像你這樣的小朋友\n"
    .string "不應該在這麼暗的地方晃悠。$"

MtMoon_1F_Text_JoshIntro::
    .string "你也是來這個山洞探險的嗎？$"

MtMoon_1F_Text_JoshDefeat::
    .string "慘敗！\n"
    .string "太丟人了。$"

MtMoon_1F_Text_JoshPostBattle::
    .string "我來這裡的目的就是向\n"
    .string "女生們顯擺我本人的形象。$"

MtMoon_1F_Text_MiriamIntro::
    .string "哇！\n"
    .string "這裡寬敞得出乎我預料！$"

MtMoon_1F_Text_MiriamDefeat::
    .string "喔！\n"
    .string "我輸了！$"

MtMoon_1F_Text_MiriamPostBattle::
    .string "你打算怎麼從這兒出去？\n"
    .string "這裡太大了，我都要迷路了。$"

MtMoon_1F_Text_JovanIntro::
    .string "幹嘛！\n"
    .string "別鬼鬼祟祟地靠近我！$"

MtMoon_1F_Text_JovanDefeat::
    .string "我的寶可夢是不會輸的！$"

MtMoon_1F_Text_JovanPostBattle::
    .string "我必須抓一些更強的寶可夢了。\n"
    .string "但是它們在哪兒呢？$"

MtMoon_1F_Text_IrisIntro::
    .string "什麼？\n"
    .string "我在這兒等朋友來找我。$"

MtMoon_1F_Text_IrisDefeat::
    .string "我輸了？$"

MtMoon_1F_Text_IrisPostBattle::
    .string "聽說這裡有罕見的\n"
    .string "化石，我就趕來了。$"

MtMoon_1F_Text_KentIntro::
    .string "有一些可疑的人在這個山洞裡。\n"
    .string "你呢，你在這裡幹什麼？$"

MtMoon_1F_Text_KentDefeat::
    .string "被你打敗了！$"

MtMoon_1F_Text_KentPostBattle::
    .string "我看見他們了！\n"
    .string "我可以肯定他們是火箭隊的！$"

MtMoon_1F_Text_RobbyIntro::
    .string "你要穿過這個山洞\n"
    .string "才能到達華藍市。$"

MtMoon_1F_Text_RobbyDefeat::
    .string "我輸了。$"

MtMoon_1F_Text_RobbyPostBattle::
    .string "超音蝠是很難對付的！\n"
    .string "不過你收服了一隻的話，\l"
    .string "你完全可以信任它。$"

MtMoon_1F_Text_ZubatIsABloodsucker::
    .string "注意！\n"
    .string "超音蝠就像一隻吸血鬼！$"

MtMoon_1F_Text_BrockHelpsExcavateFossils::
    .string "嗨，我在月見山\n"
    .string "腳下挖掘化石。\p"
    .string "有時候，深灰道館的小剛\n"
    .string "會來幫我的忙。$"
