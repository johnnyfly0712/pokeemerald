FiveIsland_Meadow_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, FiveIsland_Meadow_OnLoad
	.byte 0

FiveIsland_Meadow_OnLoad::
	call_if_set FLAG_UNLOCKED_ROCKET_WAREHOUSE, FiveIsland_Meadow_EventScript_SetWarehouseDoorUnlocked
	end

FiveIsland_Meadow_EventScript_WarehouseDoor::
	lockall
	goto_if_set FLAG_UNLOCKED_ROCKET_WAREHOUSE, FiveIsland_Meadow_EventScript_WarehouseDoorAlreadyOpen
	goto_if_set FLAG_LEARNED_YES_NAH_CHANSEY, FiveIsland_Meadow_EventScript_OpenWarehouseDoor
	msgbox FiveIsland_Meadow_Text_EnteredPasswordAnotherNeeded
	releaseall
	end

FiveIsland_Meadow_EventScript_OpenWarehouseDoor::
	setflag FLAG_UNLOCKED_ROCKET_WAREHOUSE
	message FiveIsland_Meadow_Text_EnteredPasswordDoorOpened
	waitmessage
	delay 60
	call FiveIsland_Meadow_EventScript_SetWarehouseDoorUnlocked
	special DrawWholeMapView
	playse SE_PIN
	waitse
	releaseall
	end

FiveIsland_Meadow_EventScript_WarehouseDoorAlreadyOpen::
	msgbox FiveIsland_Meadow_Text_WarehouseDoorAlreadyOpen
	releaseall
	end

FiveIsland_Meadow_EventScript_SetWarehouseDoorUnlocked::
	setmetatile 12, 21, METATILE_SeviiIslands45_RocketWarehouseDoor_Unlocked, 1
	return

FiveIsland_Meadow_EventScript_Rocket1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_49, FiveIsland_Meadow_Text_Rocket1Intro, FiveIsland_Meadow_Text_Rocket1Defeat
	msgbox FiveIsland_Meadow_Text_Rocket1PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_Meadow_EventScript_Rocket2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_50, FiveIsland_Meadow_Text_Rocket2Intro, FiveIsland_Meadow_Text_Rocket2Defeat
	msgbox FiveIsland_Meadow_Text_Rocket2PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_Meadow_EventScript_Rocket3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_51, FiveIsland_Meadow_Text_Rocket3Intro, FiveIsland_Meadow_Text_Rocket3Defeat
	msgbox FiveIsland_Meadow_Text_Rocket3PostBattle, MSGBOX_AUTOCLOSE
	end

@ Unused
FiveIsland_Meadow_Text_DoorNeedsTwoPasswords::
	.string "とびらを　あけるには\n"
	.string "パスワードが　2つ　いるようだ$"

FiveIsland_Meadow_Text_EnteredPasswordAnotherNeeded::
    .string "{PLAYER}輸入了一段密碼。\p"
    .string "“多多少少 少少多多”\p"
    .string "…………………………\p"
    .string "開門還需要\n"
    .string "另一段密碼……$"

FiveIsland_Meadow_Text_EnteredPasswordDoorOpened::
    .string "{PLAYER}輸入了兩段密碼。\p"
    .string "“多多少少 少少多多”\n"
    .string "“大大小小 小小大大”\p"
    .string "…… …… ……\p"
    .string "倉庫的門打開了！$"

FiveIsland_Meadow_Text_WarehouseDoorAlreadyOpen::
    .string "倉庫的門已經打開了。$"

FiveIsland_Meadow_Text_Rocket1Intro::
    .string "這個地方禁止入內！\n"
    .string "出去，出去！$"

FiveIsland_Meadow_Text_Rocket1Defeat::
    .string "這是真的嗎？$"

FiveIsland_Meadow_Text_Rocket1PostBattle::
    .string "這兒什麼都沒有！\n"
    .string "回家吧！$"

FiveIsland_Meadow_Text_Rocket2Intro::
    .string "除了我們倉庫的人\n"
    .string "再沒有任何人來過這兒。\p"
    .string "誰把你帶來的？$"

FiveIsland_Meadow_Text_Rocket2Defeat::
    .string "不希望發生的事出現了……$"

FiveIsland_Meadow_Text_Rocket2PostBattle::
    .string "你很想知道這倉庫\n"
    .string "裡面是什麼？\p"
    .string "你最好別知道。\n"
    .string "這是為了你自己好。$"

FiveIsland_Meadow_Text_Rocket3Intro::
    .string "就算你能通過我這一關，\n"
    .string "你還是在浪費你的時間。$"

FiveIsland_Meadow_Text_Rocket3Defeat::
    .string "噢，我憤怒了！$"

FiveIsland_Meadow_Text_Rocket3PostBattle::
    .string "不管怎樣，\n"
    .string "沒有密碼你就不能進去。$"

