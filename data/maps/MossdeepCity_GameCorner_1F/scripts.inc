MossdeepCity_GameCorner_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_GameCorner_1F_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, MossdeepCity_GameCorner_1F_OnWarp
	map_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad
	.byte 0

MossdeepCity_GameCorner_1F_OnWarp:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_CheckTurnAttendant
	.2byte 0

MossdeepCity_GameCorner_1F_OnFrame:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_ExitMinigameRoom
	.2byte 0

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_InfoMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_InfoMan2
	release
	end

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_OldMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_OldMan2
	release
	end


@ Everything below is leftover from RS
@ The house that was here in RS was moved to Sootopolis and replaced by the Game Corner
@ The text below is unused and duplicated in its replacement in Sootopolis City
@ And the BG Door event was moved inaccessibly into a wall

RS_MysteryEventsHouse_EventScript_Door::
	msgbox RS_MysteryEventsHouse_Text_DoorIsLocked, MSGBOX_SIGN
	end

RS_MysteryEventsHouse_Text_OldManGreeting:
    .string "我年輕的時候，作為訓練家\n在全世界旅遊。\p現在我已經變成一個老頭了，\n我現在唯一的樂趣就是觀看\l年輕訓練家的對戰。$"

RS_MysteryEventsHouse_Text_DoorIsLocked:
    .string "門鎖上了。$"

RS_MysteryEventsHouse_Text_ChallengeVisitingTrainer:
    .string "名叫{STR_VAR_1}的訓練家\n來我家拜訪了。\p你想挑戰\n{STR_VAR_1}嗎？$"

RS_MysteryEventsHouse_Text_YouWontBattle:
    .string "你不想對戰？看不到你的對戰\n我好失望啊……$"

RS_MysteryEventsHouse_Text_KeepItToA3On3:
    .string "很好，很好！\p但是我的房子沒那麼結實。\p我們可不可以來場\n3對3的比賽？$"

RS_MysteryEventsHouse_Text_SaveYourProgress:
    .string "在你們兩個對戰前\n可以先寫入記錄。$"

RS_MysteryEventsHouse_Text_HopeToSeeAGoodMatch:
    .string "我希望看到一場好的比賽。$"

RS_MysteryEventsHouse_Text_BattleTie:
    .string "所以，這會是陷入僵局\p一場雙方都沒人讓步\n的對戰！$"

RS_MysteryEventsHouse_Text_BattleWon:
    .string "太優秀了！\p我彷佛又看到了\n我年輕的時候！$"

RS_MysteryEventsHouse_Text_BattleLost:
    .string "啊，太糟糕了！\p但是確實是場不錯的對戰。\n希望下次你可以贏。$"
