VerdanturfTown_WandasHouse_MapScripts::
	.byte 0

VerdanturfTown_WandasHouse_EventScript_Wally::
	lock
	faceplayer
	goto_if_set FLAG_WALLY_SPEECH, VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeech, MSGBOX_DEFAULT
	setflag FLAG_WALLY_SPEECH
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech::
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeechShort, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff
	msgbox VerdanturfTown_WandasHouse_Text_WallysNextDoor, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff::
	msgbox VerdanturfTown_WandasHouse_Text_WallySlippedOff, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyGoneThatFar, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend::
	msgbox VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay, MSGBOX_NPC
	end

VerdanturfTown_WandasHouse_EventScript_Wanda::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WandaDontWorry
	goto_if_set FLAG_DEFEATED_WALLY_MAUVILLE, VerdanturfTown_WandasHouse_EventScript_MeetWanda
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_MeetWanda::
	msgbox VerdanturfTown_WandasHouse_Text_MeetWanda, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandaDontWorry::
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAunt::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen::
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened::
	msgbox VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_Text_StrongerSpeech:
    .string "滿充：雖然我輸給了你，{PLAYER}，\n但我不再消沉了，\p因為我有了新的目標——\n和拉魯拉絲一起挑戰寶可夢道館，\l成為一名厲害的訓練家！\p請看著我，{PLAYER}。\n總有一天我會比你更強！\p到那時，\n我會再次向你挑戰！$"

VerdanturfTown_WandasHouse_Text_StrongerSpeechShort:
    .string "滿充：請看著我，{PLAYER}。\n總有一天我會比你更強！\p到那時，\n我會再次向你挑戰！$"

VerdanturfTown_WandasHouse_Text_WallysNextDoor:
    .string "叔叔：哦，{PLAYER}{KUN}！\n滿充就在隔壁。\p但是，孩子，\n有些事我想告訴你，\p這裡的自然環境\n對滿充的身體有好處，\p但讓他打起精神來的\n並不只是環境，\l是寶可夢給了那孩子希望。$"

VerdanturfTown_WandasHouse_Text_WallySlippedOff:
    .string "滿充不在……\n他一個人溜了出去……$"

VerdanturfTown_WandasHouse_Text_WallyGoneThatFar:
    .string "叔叔：真的嗎？\n滿充自己一個人\l去了那麼遠的地方……\p我想我該稱讚他一下——\n不愧是我弟弟的兒子。$"

VerdanturfTown_WandasHouse_Text_MeetWanda:
    .string "滿盈：你是？\n哦，我知道了！\p你就是滿充常說的\n{PLAYER}。\p我是滿充的堂姐，\n很高興認識你！\p自從滿充來這兒以後，\n他變得活潑開朗多了。$"

VerdanturfTown_WandasHouse_Text_DontWorryAboutWally:
    .string "滿盈：別擔心滿充，\n他沒事。\p我瞭解我的堂弟，\n而且還有寶可夢在他的身邊。$"

VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay:
    .string "多虧了你，我可以天天\n跟我的女朋友相聚了。\l開心嗎？當然！那還用說！$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven:
    .string "我女兒的男友是個\n充滿熱情和決心的人，\p他為了見我女兒\n每天都不停地挖隧道。\p女兒有些擔心，\n所以經常跑到隧道去。$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging:
    .string "太令人吃驚了，女兒的男友\n徒手挖開了隧道！\p難以置信！$"

VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally:
    .string "要是滿充出了什麼事，\n我怎麼該和他住在\l橙華市的父母交代……$"

VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande:
    .string "滿充去過彩悠市？\p他那住在橙華市的父母\n一定會大吃一驚的！$"

