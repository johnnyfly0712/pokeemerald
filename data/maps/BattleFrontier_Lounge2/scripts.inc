BattleFrontier_Lounge2_MapScripts::
	.byte 0

@ This NPC gives hints about a random facility or battle mode.
@ For battle modes he gives generic advice
@ For facilities, depending on how far the player has progressed he will say either
@    The name of the Frontier Brain there
@    The type and description of the 3 pokemon they use in their silver battle
@    The type and description of the 3 pokemon they use in their gold battle
BattleFrontier_Lounge2_EventScript_FrontierManiac::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_MANIAC, BattleFrontier_Lounge2_EventScript_AlreadyMetManiac
	setflag FLAG_MET_BATTLE_FRONTIER_MANIAC
	msgbox BattleFrontier_Lounge2_Text_FrontierManiacIntro, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_AlreadyMetManiac::
	msgbox BattleFrontier_Lounge2_Text_SwingByForTheLatestWord, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_GiveAdvice::
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_SINGLES, BattleFrontier_Lounge2_EventScript_BufferSingle
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_DOUBLES, BattleFrontier_Lounge2_EventScript_BufferDouble
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_MULTIS, BattleFrontier_Lounge2_EventScript_BufferMulti
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BufferMultiLink
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_BufferBattleDome
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_FACTORY, BattleFrontier_Lounge2_EventScript_BufferBattleFactory
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PALACE, BattleFrontier_Lounge2_EventScript_BufferBattlePalace
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_ARENA, BattleFrontier_Lounge2_EventScript_BufferBattleArena
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PIKE, BattleFrontier_Lounge2_EventScript_BufferBattlePike
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PYRAMID, BattleFrontier_Lounge2_EventScript_BufferBattlePyramid
@ <= FRONTIER_MANIAC_TOWER_LINK is any Battle Tower mode
	call_if_le VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BattleTowerNews
@ >= FRONTIER_MANIAC_DOME is any facility other than Battle Tower
	call_if_ge VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_FacilityNews
	special ShowFrontierManiacMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge2_EventScript_BattleTowerNews::
	msgbox BattleFrontier_Lounge2_Text_BattleTowerIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_FacilityNews::
	msgbox BattleFrontier_Lounge2_Text_FacilityIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_BufferSingle::
	bufferstdstring STR_VAR_1, STDSTRING_SINGLE
	return

BattleFrontier_Lounge2_EventScript_BufferDouble::
	bufferstdstring STR_VAR_1, STDSTRING_DOUBLE
	return

BattleFrontier_Lounge2_EventScript_BufferMulti::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI
	return

BattleFrontier_Lounge2_EventScript_BufferMultiLink::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI_LINK
	return

BattleFrontier_Lounge2_EventScript_BufferBattleDome::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_DOME
	return

BattleFrontier_Lounge2_EventScript_BufferBattleFactory::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_FACTORY
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePalace::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PALACE
	return

BattleFrontier_Lounge2_EventScript_BufferBattleArena::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_ARENA
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePike::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PIKE
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePyramid::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PYRAMID
	return

BattleFrontier_Lounge2_EventScript_Maniac1::
	lock
	msgbox BattleFrontier_Lounge2_Text_NewsGatheringPower, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowersOfObservation, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac3::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_TriathleteF::
	msgbox BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe, MSGBOX_NPC
	end

BattleFrontier_Lounge2_Text_FrontierManiacIntro::
    .string "嗨！我是對戰開拓區\n消息最靈通的人，\p你可以叫我開拓區迷。\p只要看一眼我就知道你是個訓練家，\n對不？\p我很高興可以和你分享在\n對戰開拓區收集的最新最熱的新聞。$"

BattleFrontier_Lounge2_Text_SwingByForTheLatestWord::
    .string "嗨！你來是想知道最新的\n消息嗎？好吧！$"

@ Unused
BattleFrontier_Lounge2_Text_MyInformationsBeenUsefulRight::
    .string "哇喔？哇喔？哇喔？\p我的情報對你來說\n非常有用，是吧？$"

BattleFrontier_Lounge2_Text_FacilityIsHottest::
    .string "讓我想想……\p現在好像{STR_VAR_1}是\n最熱門的地方。$"

BattleFrontier_Lounge2_Text_BattleTowerIsHottest::
    .string "讓我想想……\p現在好像對戰塔\n{STR_VAR_1}是最熱門的。$"

BattleFrontier_Lounge2_Text_SalonMaidenIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓區大腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫對戰塔大君的\n神秘的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_SalonMaidenSilverMons::
    .string "你跟對戰塔大君交過手了嗎？\p一開始她測試對手的實力的時候，\n通常都會用這些寶可夢：\p超能力屬性的念力寶可夢，\n火屬性的火山寶可夢，\l和一般屬性的瞌睡寶可夢。$"

BattleFrontier_Lounge2_Text_SalonMaidenGoldMons::
    .string "你跟認真起來的對戰塔大君\n交過手了嗎？\p她全力出手的時候，\n通常都會用這些寶可夢：\p龍和超能力屬性的無限寶可夢，\n電屬性的天雷寶可夢，\l還有一般屬性的瞌睡寶可夢。$"

BattleFrontier_Lounge2_Text_DomeAceIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓之腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫巨蛋超級巨星的\n華麗的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_DomeAceSilverMons::
    .string "你跟巨蛋超級巨星交過手了嗎？\p他沒認真起來的時候，\n通常都會用這些寶可夢：\p龍和飛行屬性的龍寶可夢，\n水和地面屬性的沼魚寶可夢，\l還有火和飛行屬性的火焰寶可夢。$"

BattleFrontier_Lounge2_Text_DomeAceGoldMons::
    .string "你跟認真起來的巨蛋超級巨星\n交過手了嗎？\p當他把自己的策略完全展示的時候，\n通常都會用這些寶可夢：\p龍和飛行屬性的無限寶可夢，\n水和地面屬性的沼魚寶可夢，\l還有鋼和超能力屬性的鐵足\l寶可夢。$"

BattleFrontier_Lounge2_Text_FactoryHeadIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓之腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫工廠頭目的\n奇怪的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_FactoryHeadSilverMons::
    .string "你跟工廠頭目\n交過手了嗎？\p我想想……他對戰時，\n只是使用3只租借寶可夢。\p他和你在非常相似的\n條件下對戰。$"

BattleFrontier_Lounge2_Text_FactoryHeadGoldMons::
    .string "你跟認真起來的工廠頭目\n交過手了嗎？\p當他認真起來時，\n仍然是使用3只租借寶可夢。\p他是和你在完全\n相同的條件下對戰。$"

BattleFrontier_Lounge2_Text_PikeQueenIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓之腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫管道皇后的\n可怕的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_PikeQueenSilverMons::
    .string "你跟管道皇后\n交過手了嗎？\p據說她心情好的時候，\n通常都會用這些寶可夢：\p毒屬性的牙蛇寶可夢，\n蟲和岩石屬性的發酵寶可夢，\l還有水屬性的慈愛寶可夢。$"

BattleFrontier_Lounge2_Text_PikeQueenGoldMons::
    .string "你跟認真起來的管道皇后\n交過手了嗎？\p據說她非常生氣的時候，\n通常都會用這些寶可夢：\p毒屬性的牙蛇寶可夢，\n鋼和地面屬性的鐵蛇寶可夢，\l還有水和飛行屬性的兇惡寶可夢。$"

BattleFrontier_Lounge2_Text_ArenaTycoonIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓之腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫競技場主將的\n可愛的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons::
    .string "你跟競技場主將\n交過手了嗎？\p一開始她估計對手實力的時候，\n大概會用這些寶可夢：\p蟲和格鬥屬性的獨角寶可夢，\n惡屬性的月光寶可夢，\l還有蟲和幽靈屬性的空殼寶可夢。$"

BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons::
    .string "你跟認真起來的競技場主將\n交過手了嗎？\p她在衛冕戰裡\n大概會用這些寶可夢：\p惡屬性的月光寶可夢，\n幽靈和毒屬性的影子寶可夢，\l還有草和格鬥屬性的\l蘑菇寶可夢。$"

BattleFrontier_Lounge2_Text_PalaceMavenIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓之腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫宮殿守護者的\n兇險的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_PalaceMavenSilverMons::
    .string "你跟宮殿守護者\n交過手了嗎？\p據說他測試對手的心靈的時候，\n通常會用這些寶可夢：\p毒和飛行屬性的蝙蝠寶可夢，\n一般屬性的怕麻煩寶可夢，\l還有水和冰屬性的乘載寶可夢。$"

BattleFrontier_Lounge2_Text_PalaceMavenGoldMons::
    .string "你跟認真起來的宮殿守護者\n交過手了嗎？\p據說他把精力全部集中到對戰的時候，\n通常會使用這些寶可夢：\p火屬性的傳說寶可夢，\n一般屬性的怕麻煩寶可夢，\l還有水屬性的極光寶可夢。$"

BattleFrontier_Lounge2_Text_PyramidKingIsThere::
    .string "告訴你個秘密！\p被亞希達稱作開拓之腦\n的頂級訓練家之一現在就在那裡。\p那裡就是由那個名叫金字塔法老的\n火熱的訓練家所掌管的。$"

BattleFrontier_Lounge2_Text_PyramidKingSilverMons::
    .string "你跟金字塔法老\n交過手了嗎？\p他檢驗對手實力的時候，\n通常都會用這些寶可夢：\p岩石屬性的巖山寶可夢，\n冰屬性的冰山寶可夢，\l還有鋼屬性的黑金寶可夢。$"

BattleFrontier_Lounge2_Text_PyramidKingGoldMons::
    .string "你跟認真起來的金字塔法老\n交過手了嗎？\p他的熱情燃燒起來的時候，\n通常都會用這些寶可夢：\p冰和飛行屬性的冰凍寶可夢，\n電和飛行屬性的電擊寶可夢，\l還有火和飛行屬性的火焰寶可夢。$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice1::
    .string "確實，有些地方也可以\n進行雙打對戰，\p不過在對戰塔的雙打\n對戰間裡，這可是最基本的！\p你可以在那裡學習\n如何在對戰開拓區\l進行雙打對戰。$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice2::
    .string "在這裡對戰不要大意。\p聽說有些訓練家\n可是專門為了雙打對戰\l而培育寶可夢的。$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice3::
    .string "當你熟悉了這裡的\n雙打對戰之後，\l就去試著挑戰其他地方的\l雙打對戰吧。$"

BattleFrontier_Lounge2_Text_MultiBattleAdvice::
    .string "對戰沙龍里聚集了\n各種各樣的訓練家。\p想想吧——你可能會遇到\n你的朋友或粉絲！\l要好好注意周圍啊！$"

BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice::
    .string "如果遇到了朋友，\n就去多人連線對戰間吧。\p有一個很厲害的朋友在旁邊的話，\n就有可能碰上很強的對手！$"

BattleFrontier_Lounge2_Text_NewsGatheringPower::
    .string "收集消息好厲害！\n老師果然非同一般！$"

BattleFrontier_Lounge2_Text_AmazingPowersOfObservation::
    .string "調查資料好厲害！\n老師果然非同一般！$"

BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion::
    .string "說服別人好厲害！\n老師果然非同一般！$"

BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe::
    .string "……這裡是哪兒？\n好可怕……$"

