BattleFrontier_Lounge5_MapScripts::
	.byte 0

BattleFrontier_Lounge5_EventScript_NatureGirl::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge5_Text_NatureGirlGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	chooseboxmon
	waitstate
	lock
	faceplayer
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge5_EventScript_NatureGirlEgg
	special ShowNatureGirlMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlEgg::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlEgg, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlNoneShown, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_BlackBelt::
	msgbox BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_LittleBoy::
	msgbox BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot, MSGBOX_NPC
	end

BattleFrontier_Lounge5_Text_NatureGirlGreeting::
	.string "呵呵！\n我能看出寶可夢在想什麼哦！\p來吧！\n讓我看看你的寶可夢！$"

BattleFrontier_Lounge5_Text_NatureGirlNoneShown::
    .string "砰！\n咔嚓！$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow::
    .string "嗯嗯……\p它說它想去戰鬥！\n它說無論會受什麼傷，\l它都想去戰鬥！$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow::
    .string "嗯嗯……\p它說它想去戰鬥！\n但如果它受傷太重，\l它會更多照顧自己的！$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow::
    .string "嗯嗯……\p它說它想去戰鬥！\n但如果它受傷太重，\l它會避開戰鬥的！$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow::
    .string "嗯嗯……\p它說它會照顧自己更多一些！\n但如果它受傷太重，\l它還是會報復！$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow::
	.string "嗯嗯……\p它說它會照顧自己更多一些！\n它說就算受傷很重，\l它還是會更多照顧自己！$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow::
	.string "嗯嗯……\p它說它會照顧自己更多一些！\n但如果它受傷太重，\l它會避開戰鬥的！$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow::
	.string "嗯嗯……\p它說它會小心躲開戰鬥的！\n但如果它受傷太重，\l它還是會報復！$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow::
	.string "嗯嗯……\p它說它會小心躲開戰鬥的！\n但如果它受傷太重，\l它會更多照顧自己！$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow::
	.string "嗯嗯……\p它說它會小心躲開戰鬥的！\n它說就算受傷很重，\l它還是想避開戰鬥！$"

BattleFrontier_Lounge5_Text_NatureGirlEgg::
    .string "你在說什麼傻話！蛋可在沉睡啊！\n我怎麼跟它交談呢！$"

BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon::
    .string "好像魔法一樣啊！\n那邊那位小女孩說她能\l懂得寶可夢在說什麼！$"

BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound::
    .string "我感覺那個小女孩好像在\n說什麼很晦澀難懂的話。$"

BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot::
    .string "我知道我知道！\p那個小女孩經常在\n紅色的房子裡玩！$"

