Route20_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route20_OnTransition
	.byte 0

Route20_OnTransition::
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB3F
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB4F
	end

Route20_EventScript_ResetSeafoamBouldersForB3F::
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

Route20_EventScript_ResetSeafoamBouldersForB4F::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

Route20_EventScript_SeafoamIslandsSign::
	msgbox Route20_Text_SeafoamIslands, MSGBOX_SIGN
	end

Route20_Text_BarryIntro::
    .string "這兒的水很淺。\n"
    .string "有很多人在這兒游泳。$"

Route20_Text_BarryDefeat::
    .string "撲通！$"

Route20_Text_BarryPostBattle::
    .string "我希望能騎著我的寶可夢。\n"
    .string "你應該還不算太累。$"

Route20_Text_ShirleyIntro::
    .string "雙子島是一個安靜的度假場所。\n"
    .string "我就是正在這兒休假。$"

Route20_Text_ShirleyDefeat::
    .string "停下來！$"

Route20_Text_ShirleyPostBattle::
    .string "這座島下有個巨大的洞穴。$"

Route20_Text_TiffanyIntro::
    .string "我喜歡和魚兒們一起\n"
    .string "飄遊在波浪之中。$"

Route20_Text_TiffanyDefeat::
    .string "喲！$"

Route20_Text_TiffanyPostBattle::
    .string "想和我一起飄遊嗎？$"

Route20_Text_IreneIntro::
    .string "你也在度假嗎？$"

Route20_Text_IreneDefeat::
    .string "不會放過你！$"

Route20_Text_IrenePostBattle::
    .string "在很久以前，\n"
    .string "雙子島是一座獨立的小島。$"

Route20_Text_DeanIntro::
    .string "檢查一下我充滿肌肉的體格！$"

Route20_Text_DeanDefeat::
    .string "太沒用了！$"

Route20_Text_DeanPostBattle::
    .string "我應該讓寶可夢的體格變強壯，\n"
    .string "而不是我的！$"

Route20_Text_DarrinIntro::
    .string "你為什麼騎著寶可夢？\n"
    .string "你不會游泳嗎？$"

Route20_Text_DarrinDefeat::
    .string "哎喲！\n"
    .string "完了！$"

Route20_Text_DarrinPostBattle::
    .string "騎著寶可夢看起來確實很有趣！$"

Route20_Text_RogerIntro::
    .string "我乘著我的鳥系寶可夢來這。$"

Route20_Text_RogerDefeat::
    .string "噢，不！\n"
    .string "現在我該怎麼辦？$"

Route20_Text_RogerPostBattle::
    .string "我的寶可夢筋疲力盡了。\n"
    .string "它們不能帶我飛翔回去了！$"

Route20_Text_NoraIntro::
    .string "我的男朋友給了我大顆的珍珠。$"

Route20_Text_NoraDefeat::
    .string "噢，不！\n"
    .string "我的珍珠還在裡面！$"

Route20_Text_NoraPostBattle::
    .string "我的珍珠放在刺甲貝\n"
    .string "裡面會變大嗎？$"

Route20_Text_MissyIntro::
    .string "我從紅蓮鎮游過來的。\n"
    .string "跟你講，這可不輕鬆。$"

Route20_Text_MissyDefeat::
    .string "我太失望了！$"

Route20_Text_MissyPostBattle::
    .string "在紅蓮，寶可夢佔據了\n"
    .string "那所被遺棄的大廈。\p"
    .string "那兒現在叫做寶可夢屋。$"

Route20_Text_MelissaIntro::
    .string "在紅蓮西方，\n"
    .string "有一個寶可夢的研究所。\p"
    .string "我的爸爸在那兒工作。$"

Route20_Text_MelissaDefeat::
    .string "等等！\n"
    .string "你給我站住！$"

Route20_Text_MelissaPostBattle::
    .string "紅蓮是一個火山島。\p"
    .string "我聽說在某一次火山噴發時，\n"
    .string "它從海上生成了。$"

Route20_Text_SeafoamIslands::
    .string "雙子島$"

Route20_Text_MistyTrainsHere::
    .string "在這兒經常能看到\n"
    .string "強大的訓練家和強大的水屬性寶可夢。\p"
    .string "據說華藍道館的小霞\n"
    .string "也在這兒訓練。$"
