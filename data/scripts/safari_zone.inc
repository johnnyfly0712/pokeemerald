SafariZone_EventScript_OutOfBallsMidBattle::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE
	safari_exitnowarp
	end

SafariZone_EventScript_Exit::
	safari_exit
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
	releaseall
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_WouldYouLikeToExit:
	.string "要現在就退出\n"
	.string "狩獵地帶嗎？$"

SafariZone_Text_TimesUp:
	.string "叮——咚！時間到！\n"
	.string "狩獵遊戲結束了。$"

SafariZone_Text_OutOfBalls:
	.string "狩獵球用完了，\n"
	.string "狩獵遊戲結束了。$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "要在寶可方塊餵食器裡\n"
	.string "放置寶可方塊嗎？$"

SafariZone_Text_PokeblockStillHere:
	.string "之前放進去的{STR_VAR_1}\n"
	.string "還在裡面。$"

SafariZone_Text_PokeblockWasPlaced:
	.string "把{STR_VAR_1}放進了\n"
	.string "寶可方塊餵食器裡。$"

Route121_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "歡迎來到狩獵地帶！\p"
	.string "在這裡有許多豐緣地區\n"
	.string "難得一見的寶可夢，\p"
	.string "您可以觀察這些野生寶可夢\n"
	.string "在自然棲息地的原始狀態。\p"
	.string "更重要的是，我們已經向\n"
	.string "寶可夢訓練家敞開了大門。\p"
	.string "您可以在這裡捕捉想要的\n"
	.string "寶可夢並永久保留！\p"
	.string "盡情享受狩獵地帶的樂趣吧！$"

Route121_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "歡迎來到狩獵地帶！\n"
	.string "請問是第一次來這裡嗎？$"

Route121_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "盡情享受狩獵地帶的樂趣吧！$"

Route121_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "進入狩獵地帶以後，\n"
	.string "會給您30只狩獵球用來捕捉寶可夢，\p"
	.string "狩獵球用完或者您走滿500步以後，\n"
	.string "狩獵遊戲就會結束。\p"
	.string "盡情享受狩獵地帶的樂趣吧！$"

Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "歡迎來到狩獵地帶！\p"
	.string "花¥500就可以盡情地捕捉寶可夢！\n"
	.string "要不要參加狩獵遊戲呢？$"

Route121_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "好的，\n"
	.string "歡迎下次再來！$"

Route121_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "抱歉，\n"
	.string "您帶的錢不夠。$"

Route121_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "那麼，收您¥500。$"

Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "請收下狩獵球！$"

Route121_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "{PLAYER}得到了\n30個狩獵球。$"

Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "要是時間到了，我們會通知您的。\n"
	.string "所以在那之前，請您盡情享受吧！\l"
	.string "祝您野外探險玩得開心！$"

Route121_SafariZoneEntrance_Text_PCIsFull:
	.string "很抱歉，\n"
	.string "您的電腦盒子滿了。$"

Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "很抱歉，\n"
	.string "似乎您還沒有寶可方塊盒。\p"
	.string "使用寶可方塊的話會讓\n"
	.string "您的狩獵遊戲更有收穫的。\p"
	.string "請帶上寶可方塊盒再來吧。\p"
	.string "您可以在水靜市華麗大賽\n"
	.string "會場獲取寶可方塊盒。$"

SafariZone_South_Text_StillHaveTimeExit:
	.string "時間還有剩餘，\n"
	.string "確定要結束狩獵遊戲嗎？$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "是嗎，那就請您盡情\n"
	.string "享受狩獵遊戲吧！$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "好的，那麼請將剩下的\n"
	.string "狩獵球交給我們吧。\p"
	.string "辛苦了！\n"
	.string "期待您再次參加。$"

SafariZone_South_Text_GoodLuck:
	.string "祝您好運！\p"
	.string "如果您需要什麼，\n"
	.string "請隨時告訴我！$"

SafariZone_South_Text_Boy:
	.string "知道嗎？如果在那個\p"
	.string "方方的箱子裡放進寶可方塊，\n"
	.string "寶可夢就會聚集到那附近。$"

SafariZone_South_Text_Man:
	.string "我本來想走得更深入一些，\n"
	.string "但我忘記帶自行車了。\p"
	.string "直覺告訴我有稀有寶可夢\n"
	.string "生活在比較偏僻的地方。$"

SafariZone_Southwest_Text_Woman:
	.string "有的時候，寶可夢會無視\n"
	.string "我扔出去的寶可方塊。\p"
	.string "是不是寶可夢們對於食物\n"
	.string "也有不同的喜好呢？$"

SafariZone_Northwest_Text_Man:
	.string "呼……呼……\n"
	.string "我……終於到這兒了……不過……\p"
	.string "我已經累了……\n"
	.string "沒力氣去捕捉寶可夢了……$"

SafariZone_North_Text_Fisherman:
	.string "我需要找到一些豐緣地區\n"
	.string "所沒有的水屬性寶可夢，\p"
	.string "你知道湖泊在哪兒嗎？$"

SafariZone_North_Text_Man:
	.string "我要在這裡捕捉好多稀有寶可夢，\n"
	.string "然後跟我的朋友們交換！$"

SafariZone_South_Text_Youngster:
	.string "我把寶可方塊放到了寶可方塊\n"
	.string "餵食器裡，但它很快就消失了。\p"
	.string "可能是在我沒注意的時候\n"
	.string "被寶可夢吃掉了。$"

Route121_SafariZoneEntrance_Text_TrainerTip:
	.string "狩獵地帶公告牌！\p"
	.string "向野生寶可夢投擲寶可方塊，\n"
	.string "可以降低它們逃跑的可能性。$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "“放鬆一下你疲憊的雙腳吧”\n"
	.string "休息小屋$"

SafariZone_RestHouse_Text_Youngster:
	.string "我沒有寶可方塊，\n"
	.string "但我還是捕捉了很多寶可夢。\p"
	.string "先小心地接近，\n"
	.string "然後再扔出狩獵球，\l"
	.string "就更有可能捕捉到它們。$"

SafariZone_RestHouse_Text_PsychicM:
	.string "如果使用寶可方塊，野生寶可夢\n"
	.string "就不會那麼容易逃跑。\p"
	.string "而對那些本就不太容易逃跑的寶可夢，\n"
	.string "使用寶可方塊效果不大。$"

SafariZone_RestHouse_Text_FatMan:
	.string "放在餵食器裡的寶可方塊\n"
	.string "能夠把寶可夢吸引來。\p"
	.string "我想有相似性格的寶可夢\n"
	.string "會被同一種寶可方塊吸引。$"

SafariZone_South_Text_AreaOffLimits1:
	.string "此處正在建設中，\n"
	.string "禁止入內。$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "狩獵地帶的擴建\n"
	.string "已經完工。\p"
	.string "希望您能喜歡新的區域。$"

SafariZone_South_Text_AreaOffLimits2:
	.string "此處正在建設中，\n"
	.string "禁止入內。$"

SafariZone_Southeast_Text_LittleGirl:
	.string "呀～嗬！這些寶可夢\n"
	.string "都是我從來沒見過的！$"

SafariZone_Southeast_Text_FatMan:
	.string "這些寶可夢\n"
	.string "我還是第一次見到，\p"
	.string "而且我還能捕捉這些\n"
	.string "稀有寶可夢！太棒了！$"

SafariZone_Southeast_Text_RichBoy:
	.string "這裡的寶可夢好像是從\n"
	.string "豐緣以外的地區來的。$"

SafariZone_Northeast_Text_Boy:
	.string "我的狩獵球不剩幾個了，\p"
	.string "我得好好考慮一下\n"
	.string "要捕捉什麼樣的寶可夢。$"

SafariZone_Northeast_Text_Woman:
	.string "據說有人在這附近發現過皮卡丘，\n"
	.string "究竟在哪兒呢？$"

SafariZone_Northeast_Text_Girl:
	.string "啊，真煩！\n"
	.string "怎麼都抓不到寶可夢！\p"
	.string "要是再不捕捉些什麼的話\n"
	.string "我就不在這兒浪費錢了！$"
