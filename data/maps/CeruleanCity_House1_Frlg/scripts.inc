CeruleanCity_House1_Frlg_MapScripts::
	.byte 0

CeruleanCity_House1_EventScript_BadgeGuy::
	lock
	faceplayer
	msgbox CeruleanCity_House1_Text_BadgesHaveAmazingSecrets
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeAnotherBadge::
	message CeruleanCity_House1_Text_DescribeWhichBadge
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BADGES
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, CeruleanCity_House1_EventScript_DescribeBoulderBadge
	case 1, CeruleanCity_House1_EventScript_DescribeCascadeBadge
	case 2, CeruleanCity_House1_EventScript_DescribeThunderBadge
	case 3, CeruleanCity_House1_EventScript_DescribeRainbowBadge
	case 4, CeruleanCity_House1_EventScript_DescribeSoulBadge
	case 5, CeruleanCity_House1_EventScript_DescribeMarshBadge
	case 6, CeruleanCity_House1_EventScript_DescribeVolcanoBadge
	case 7, CeruleanCity_House1_EventScript_DescribeEarthBadge
	case 8, CeruleanCity_House1_EventScript_StopDescribingBadges
	case 127, CeruleanCity_House1_EventScript_StopDescribingBadges
	end

CeruleanCity_House1_EventScript_DescribeBoulderBadge::
	msgbox CeruleanCity_House1_Text_AttackStatFlash
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeCascadeBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv30Cut
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeThunderBadge::
	msgbox CeruleanCity_House1_Text_SpeedStatFly
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeRainbowBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv50Strength
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeSoulBadge::
	msgbox CeruleanCity_House1_Text_DefenseStatSurf
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeMarshBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv70RockSmash
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeVolcanoBadge::
	msgbox CeruleanCity_House1_Text_SpStatsWaterfall
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeEarthBadge::
	msgbox CeruleanCity_House1_Text_AllMonsWillObeyYou
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_StopDescribingBadges::
	msgbox CeruleanCity_House1_Text_ComeVisitAnytime
	release
	end

CeruleanCity_House1_Text_BadgesHaveAmazingSecrets::
    .string "只有有能力的訓練家能夠\n"
    .string "收集到寶可夢徽章。\p"
    .string "我看你應該是他們中的一個。\p"
    .string "那些徽章都有著驚人的秘密，\n"
    .string "你知道嗎？$"

CeruleanCity_House1_Text_DescribeWhichBadge::
    .string "那現在……\p"
    .string "我應該描述八個徽章中的\n"
    .string "哪一個呢？$"

CeruleanCity_House1_Text_ComeVisitAnytime::
    .string "你隨時都可以來找我。$"

CeruleanCity_House1_Text_AttackStatFlash::
    .string "稍微提高你的寶可夢的攻擊。\p"
    .string "也可以讓你在不戰鬥\n"
    .string "的時候使用閃光。$"

CeruleanCity_House1_Text_ObeyLv30Cut::
    .string "30級以內的寶可夢\n"
    .string "都會聽你的話。\p"
    .string "包括你交換得來的寶可夢。\p"
    .string "但是較高級別的寶可夢\n"
    .string "仍然很難控制。\p"
    .string "也可以讓你在\n"
    .string "不戰鬥的時候使用居合斬。$"

CeruleanCity_House1_Text_SpeedStatFly::
    .string "稍微提高你的寶可夢的速度。\p"
    .string "也可以讓你在\n"
    .string "不戰鬥的時候使用飛翔。$"

CeruleanCity_House1_Text_ObeyLv50Strength::
    .string "50級以內的寶可夢\n"
    .string "都會聽你的話。\p"
    .string "包括你交換得來的寶可夢。\p"
    .string "但是較高級別的寶可夢\n"
    .string "仍然很難控制。\p"
    .string "也可以讓你在\n"
    .string "不戰鬥的時候使用怪力。$"

CeruleanCity_House1_Text_DefenseStatSurf::
    .string "稍微提高你的寶可夢的防禦。\p"
    .string "也可以讓你在\n"
    .string "不戰鬥的時候使用衝浪。$"

CeruleanCity_House1_Text_ObeyLv70RockSmash::
    .string "70級以內的寶可夢\n"
    .string "都會聽你的話。\p"
    .string "包括你交換得來的寶可夢。\p"
    .string "但是較高級別的寶可夢\n"
    .string "仍然很難控制。\p"
    .string "也可以讓你在\n"
    .string "不戰鬥的時候使用碎巖。$"

CeruleanCity_House1_Text_SpStatsWaterfall::
    .string "稍微提高你的寶可夢的特攻和特防。\p"
    .string "也可以讓你在\n"
    .string "不戰鬥的時候使用攀瀑。$"

CeruleanCity_House1_Text_AllMonsWillObeyYou::
    .string "所有的寶可夢都會聽你的話了！$"

