SevenIsland_TrainerTower_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_TrainerTower_OnTransition
	.byte 0

SevenIsland_TrainerTower_OnTransition::
	setvar VAR_MAP_SCENE_TRAINER_TOWER, 0
	end

SevenIsland_TrainerTower_EventScript_TrainerTowerSign::
	msgbox SevenIsland_TrainerTower_Text_TrainerTowerSign, MSGBOX_SIGN
	end

SevenIsland_TrainerTower_EventScript_TrainerTowerAheadSign::
	msgbox SevenIsland_TrainerTower_Text_TrainerTowerAhead, MSGBOX_SIGN
	end

SevenIsland_TrainerTower_Text_DarioIntro::
    .string "我感覺到了你在靠近。$"

SevenIsland_TrainerTower_Text_DarioDefeat::
    .string "放棄了……$"

SevenIsland_TrainerTower_Text_DarioPostBattle::
    .string "我感覺到在你的未來，\n"
    .string "你將會遇到許多人。\p"
    .string "你們會被一股奇異的力量\n"
    .string "互相聯繫在一起。$"

SevenIsland_TrainerTower_Text_RodetteIntro::
    .string "在這座島上某個地方，\n"
    .string "有特別的寶可夢正在沉睡。$"

SevenIsland_TrainerTower_Text_RodetteDefeat::
    .string "真是一個令人驚異的訓練家！$"

SevenIsland_TrainerTower_Text_RodettePostBattle::
    .string "在這座島上某個地方，\n"
    .string "有特別的寶可夢正在沉睡。p難道它們在等你？$"

SevenIsland_TrainerTower_Text_TrainerTowerSign::
    .string "訓練家之塔入口\n"
    .string "上去挑戰，訓練家！$"

SevenIsland_TrainerTower_Text_TrainerTowerAhead::
    .string "前方是訓練家之塔$"

