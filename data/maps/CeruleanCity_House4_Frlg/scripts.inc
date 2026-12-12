.set REWARD_TYPE, VAR_0x8004
.set REWARD_ITEM, VAR_0x8008

CeruleanCity_House4_Frlg_MapScripts::
	.byte 0

CeruleanCity_House4_EventScript_WonderNewsBerryMan::
	lock
	specialvar REWARD_TYPE, WonderNews_GetRewardInfo
	copyvar REWARD_ITEM, VAR_RESULT
	goto_if_eq REWARD_TYPE, NEWS_REWARD_NONE,       CeruleanCity_House4_EventScript_NoNews
	goto_if_eq REWARD_TYPE, NEWS_REWARD_RECV_SMALL, CeruleanCity_House4_EventScript_Reward_RecvSmall
	goto_if_eq REWARD_TYPE, NEWS_REWARD_RECV_BIG,   CeruleanCity_House4_EventScript_Reward_RecvBig
	goto_if_eq REWARD_TYPE, NEWS_REWARD_WAITING,    CeruleanCity_House4_EventScript_Waiting
	goto_if_eq REWARD_TYPE, NEWS_REWARD_SENT_SMALL, CeruleanCity_House4_EventScript_Reward_SentSmall
	goto_if_eq REWARD_TYPE, NEWS_REWARD_SENT_BIG,   CeruleanCity_House4_EventScript_Reward_SentBig
	goto_if_eq REWARD_TYPE, NEWS_REWARD_AT_MAX,     CeruleanCity_House4_EventScript_AtMax
	end

@ Mystery Gift is not enabled, or the player has no saved Wonder News
CeruleanCity_House4_EventScript_NoNews::
	msgbox CeruleanCity_House4_Text_NothingEntertaining
	release
	end

@ Small reward for receiving Wonder News from friend
CeruleanCity_House4_EventScript_Reward_RecvSmall::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_NewNewsInformativeHaveThis
	giveitem REWARD_ITEM
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Big reward for receiving Wonder News from non-friend source
CeruleanCity_House4_EventScript_Reward_RecvBig::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_IncredibleNewsHaveBerries
	giveitem REWARD_ITEM, 4
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Player has not recently sent Wonder News
CeruleanCity_House4_EventScript_Waiting::
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox CeruleanCity_House4_Text_WishCouldShareNewsWithOthers
	release
	end

@ Small reward for sending Wonder News every 1-3 times
CeruleanCity_House4_EventScript_Reward_SentSmall::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_ThanksForSpreadingNewsTakeThis
	giveitem REWARD_ITEM
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Big reward for sending Wonder News every 4th time
CeruleanCity_House4_EventScript_Reward_SentBig::
	call CeruleanCity_House4_EventScript_MovementReactionToNews
	msgbox CeruleanCity_House4_Text_MagnificentNewsSpreadHaveBerries
	giveitem REWARD_ITEM, 4
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_House4_EventScript_NoRoomForBerries
	release
	end

@ Player has hit reward limit and must wait to receive new rewards
CeruleanCity_House4_EventScript_AtMax::
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox CeruleanCity_House4_Text_EnjoyingMyselfWithAllSortsOfNews
	release
	end

CeruleanCity_House4_EventScript_MovementReactionToNews::
	playse SE_PIN
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_FacePlayer
	waitmovement 0
	applymovement LOCALID_WONDER_NEWS_BERRY_MAN, Common_Movement_Delay48
	waitmovement 0
	return

CeruleanCity_House4_EventScript_NoRoomForBerries::
	msgbox CeruleanCity_House4_Text_YourBerryPouchIsFull
	release
	end

CeruleanCity_House4_Text_NothingEntertaining::
    .string "唉……\n"
    .string "太多的時間，太少能做的事……\p"
    .string "就沒有什麼有趣的事情發生嗎？$"

CeruleanCity_House4_Text_NewNewsInformativeHaveThis::
    .string "啊！\n"
    .string "一條新的消息！\p"
    .string "嗯……\p"
    .string "我知道了！\n"
    .string "真是長見識了！\p"
    .string "我很欣賞你這麼年輕\n"
    .string "能對這條消息感興趣。\p"
    .string "作為你和我分享這條消息的謝意。\n"
    .string "我要給你這個。$"

CeruleanCity_House4_Text_IncredibleNewsHaveBerries::
    .string "噢，噢！\n"
    .string "這-這條消息！\p"
    .string "嗯……\p"
    .string "令人震驚！\n"
    .string "多麼不可思議的消息！\p"
    .string "我好久都沒有聽到過\n"
    .string "這麼難以置信的事情了！\p"
    .string "謝謝你分享這條驚異的消息。\n"
    .string "給你一些樹果！$"

CeruleanCity_House4_Text_WishCouldShareNewsWithOthers::
    .string "不跟其他人分享這條消息\n"
    .string "好像很不厚道……\p"
    .string "我希望我能告訴大家……\n"
    .string "讓大家知道這個消息……$"

CeruleanCity_House4_Text_ThanksForSpreadingNewsTakeThis::
    .string "啊，你把這條消息告訴了我？\p"
    .string "當各種人分享它時，\n"
    .string "好消息就會變得有價值。\p"
    .string "謝謝你傳播這條消息，\n"
    .string "作為謝意，拿著這個吧！$"

CeruleanCity_House4_Text_MagnificentNewsSpreadHaveBerries::
    .string "你又告訴了其他的人？\n"
    .string "好極了！\p"
    .string "那條新聞肯定很高興\n"
    .string "被這樣廣泛的傳播。\p"
    .string "是的，真的！\p"
    .string "從我和這條消息的角度\n"
    .string "想想這個價值。\p"
    .string "我要給你比平常多的樹果。$"

CeruleanCity_House4_Text_EnjoyingMyselfWithAllSortsOfNews::
    .string "沉浸在各種各樣的新聞中\n"
    .string "我很享受。\p"
    .string "是的，我很滿足！\n"
    .string "我暫時是不會無聊了。$"

CeruleanCity_House4_Text_YourBerryPouchIsFull::
    .string "嗯？你的樹果袋滿了。\n"
    .string "我的禮物送不出去了。$"

