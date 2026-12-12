PetalburgCity_WallysHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgCity_WallysHouse_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PetalburgCity_WallysHouse_OnWarp
	.byte 0

PetalburgCity_WallysHouse_OnWarp:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther
	.2byte 0

PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther::
	turnobject LOCALID_PLAYER, DIR_EAST
	turnobject LOCALID_WALLYS_HOUSE_WALLYS_DAD, DIR_WEST
	end

PetalburgCity_WallysHouse_OnFrame:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_GiveHMSurf
	.2byte 0

PetalburgCity_WallysHouse_EventScript_GiveHMSurf::
	lockall
	msgbox PetalburgCity_WallysHouse_Text_PleaseExcuseUs, MSGBOX_DEFAULT
	giveitem ITEM_HM_SURF
	setflag FLAG_RECEIVED_HM_SURF
	msgbox PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces, MSGBOX_DEFAULT
	setvar VAR_PETALBURG_CITY_STATE, 5
	releaseall
	end

PetalburgCity_WallysHouse_EventScript_WallysDad::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf
	goto_if_set FLAG_THANKED_FOR_PLAYING_WITH_WALLY, PetalburgCity_WallysHouse_EventScript_PlayedWithWally
	msgbox PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally, MSGBOX_DEFAULT
	setflag FLAG_THANKED_FOR_PLAYING_WITH_WALLY
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad::
	msgbox PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_PlayedWithWally::
	msgbox PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_WallysMom::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf
	msgbox PetalburgCity_WallysHouse_Text_WallyWasReallyHappy, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally:
    .string "你是……\n啊，你一定就是{PLAYER}{KUN}吧？\p謝謝你剛才能\n和滿充一起玩。\p他從小就體弱多病。\p我們打算送他到\n綠茵鎮的親戚家去，\p那裡的空氣\n比這兒潔淨。\p什麼？滿充在哪兒？\n我們家滿充已經出發了。\p不知道現在\n該到哪兒了呢？$"

PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing:
    .string "不知道我家滿充在做什麼？$"

PetalburgCity_WallysHouse_Text_PleaseExcuseUs:
    .string "{PLAYER}{KUN}！原諒我們\n這樣拉你過來，\p但是，自從我家滿充去了\n綠茵鎮之後，他的身體好多了。\p我們都欠你的情！\p滿充離開鎮子前，\n是你陪他捕捉了一隻寶可夢對嗎？\p我想那讓滿充\n非常開心。\p實際上，不只是滿充，\n作為父親的我也很開心，\p很開心他能交上\n你這樣的好朋友。\p這點禮物雖然不算什麼\n但還是請你收下。$"

PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces:
    .string "如果你的寶可夢會衝浪，\n你就可以去很多地方了。$"

PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon:
    .string "滿充很快就會回家了，\n真想快點見到他。$"

PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity:
    .string "哦？你在彩悠市\n遇到了滿充？\p哎，{PLAYER}{KUN}，別鬧了。\p他可能健康多了，\n但它不可能一個人\l到那麼遠的地方去。$"

PetalburgCity_WallysHouse_Text_WallyWasReallyHappy:
    .string "滿充非常興奮地告訴我們\n他捕捉到了一隻寶可夢。\p已經有很多年沒看到過\n他那快樂的笑容了。$"

PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling:
    .string "有件事你一定要\n對我丈夫保密……\p我們的滿充沒跟任何人說\n就離開了綠茵鎮。\p你知道，儘管滿充身體很弱，\n但他的意志很堅強。\p我知道他總有一天\n會平安無事地回家的！$"

