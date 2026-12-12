LavaridgeTown_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_Gym_1F_OnTransition
	.byte 0

LavaridgeTown_Gym_1F_OnTransition:
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers
	end

@ Unclear where/if these temp vars are getting checked
LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars::
	setvar VAR_TEMP_B, 0
	setvar VAR_TEMP_C, 0
	setvar VAR_TEMP_D, 0
	setvar VAR_TEMP_E, 0
	setvar VAR_TEMP_F, 0
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar
	setvar VAR_TEMP_B, 1
LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar
	setvar VAR_TEMP_C, 1
LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar
	setvar VAR_TEMP_D, 1
LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars
	setvar VAR_TEMP_E, 1
LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars::
	return

LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers::
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald
	setobjectmovementtype LOCALID_COLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle
	setobjectmovementtype LOCALID_GERALD, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle
	setobjectmovementtype LOCALID_AXLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype LOCALID_DANIELLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers::
	return

LavaridgeTown_Gym_1F_EventScript_Flannery::
	trainerbattle_single TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryIntro, LavaridgeTown_Gym_1F_Text_FlanneryDefeat, LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_Gym_1F_EventScript_FlanneryRematch
	goto_if_unset FLAG_RECEIVED_TM_OVERHEAT, LavaridgeTown_Gym_1F_EventScript_GiveOverheat2
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostBattle, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated::
	message LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_WHITEOUT_TO_LAVARIDGE
	setflag FLAG_DEFEATED_LAVARIDGE_GYM
	setflag FLAG_BADGE04_GET
	addvar VAR_PETALBURG_GYM_STATE, 1
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	setflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	setvar VAR_LAVARIDGE_TOWN_STATE, 1
	call LavaridgeTown_Gym_1F_EventScript_GiveOverheat
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox LavaridgeTown_Gym_1F_Text_RegisteredFlannery, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_FLANNERY_MATCH_CALL
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat2::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	return

LavaridgeTown_Gym_1F_EventScript_FlanneryRematch::
	trainerbattle_rematch_double TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryPreRematch, LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat, LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostRematch, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Cole::
	trainerbattle_lavaridge LOCALID_COLE, TRAINER_COLE, LavaridgeTown_Gym_1F_Text_ColeIntro, LavaridgeTown_Gym_1F_Text_ColeDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	end

LavaridgeTown_Gym_EventScript_CheckTrainerScript::
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	release
	special ShouldTryGetTrainerScript
	goto_if_eq VAR_RESULT, 1, EventScript_GotoTrainerScript
	end

LavaridgeTown_Gym_1F_EventScript_Axle::
	trainerbattle_lavaridge LOCALID_AXLE, TRAINER_AXLE, LavaridgeTown_Gym_1F_Text_AxleIntro, LavaridgeTown_Gym_1F_Text_AxleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Keegan::
	trainerbattle_lavaridge LOCALID_KEEGAN, TRAINER_KEEGAN, LavaridgeTown_Gym_B1F_Text_KeeganIntro, LavaridgeTown_Gym_B1F_Text_KeeganDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_KeeganPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Danielle::
	trainerbattle_lavaridge LOCALID_DANIELLE, TRAINER_DANIELLE, LavaridgeTown_Gym_1F_Text_DanielleIntro, LavaridgeTown_Gym_1F_Text_DanielleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_DaniellePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Gerald::
	trainerbattle_lavaridge LOCALID_GERALD, TRAINER_GERALD, LavaridgeTown_Gym_1F_Text_GeraldIntro, LavaridgeTown_Gym_1F_Text_GeraldDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jace::
	trainerbattle_lavaridge LOCALID_JACE, TRAINER_JACE, LavaridgeTown_Gym_B1F_Text_JaceIntro, LavaridgeTown_Gym_B1F_Text_JaceDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JacePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jeff::
	trainerbattle_lavaridge LOCALID_JEFF, TRAINER_JEFF, LavaridgeTown_Gym_B1F_Text_JeffIntro, LavaridgeTown_Gym_B1F_Text_JeffDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JeffPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Eli::
	trainerbattle_lavaridge LOCALID_ELI, TRAINER_ELI, LavaridgeTown_Gym_B1F_Text_EliIntro, LavaridgeTown_Gym_B1F_Text_EliDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_EliPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory
	msgbox LavaridgeTown_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox LavaridgeTown_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_GymStatueCertified::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_EventScript_GymStatue::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_Text_GymGuideAdvice:
    .string "嗨，怎麼樣，向冠軍目標\n衝刺的{PLAYER}？\p釜炎鎮的道館館主亞莎\n使用火屬性寶可夢，\p她對寶可夢的激情\n比火山還要炙熱。\p別太接近她——你會被燒焦的！\n用水澆滅她的火焰，\l加油吧！$"

LavaridgeTown_Gym_1F_Text_GymGuidePostVictory:
    .string "異常火熱的對戰啊！$"

LavaridgeTown_Gym_1F_Text_ColeIntro:
    .string "啊啊啊啊！\n呀，好燙！$"

LavaridgeTown_Gym_1F_Text_ColeDefeat:
    .string "汗水把眼睛都遮住了……$"

LavaridgeTown_Gym_1F_Text_ColePostBattle:
    .string "埋在熱沙子裡可以促進\n血液循環，\p對治療關節疼痛\n有好處。$"

LavaridgeTown_Gym_1F_Text_AxleIntro:
    .string "我在想辦法減輕壓力，\n別過來再給我施壓！$"

LavaridgeTown_Gym_1F_Text_AxleDefeat:
    .string "我想看到你被亞莎的火焰燃燒！$"

LavaridgeTown_Gym_1F_Text_AxlePostBattle:
    .string "哈啊……呼……\p埋在熱沙子裡太久，\n都沒力氣了……$"

LavaridgeTown_Gym_B1F_Text_KeeganIntro:
    .string "到現在你一定很累了，\n想在熱沙子裡休息一下，\l是嗎？\p但對訓練家來說，\n堅強的毅力是一種\l非常重要的品質。$"

LavaridgeTown_Gym_B1F_Text_KeeganDefeat:
    .string "玩火自焚了……$"

LavaridgeTown_Gym_B1F_Text_KeeganPostBattle:
    .string "你的技術不錯……\n但我們的館主亞莎很強，\p你不小心的話\n會被燒焦的。$"

LavaridgeTown_Gym_1F_Text_GeraldIntro:
    .string "你的寶可夢能抵擋\n392度的高溫嗎？$"

LavaridgeTown_Gym_1F_Text_GeraldDefeat:
    .string "火還不夠熱……$"

LavaridgeTown_Gym_1F_Text_GeraldPostBattle:
    .string "岩漿的溫度\n是392度。\p你的寶可夢打敗了我，那麼在岩漿中\n也應該能比較容易生存下來。$"

LavaridgeTown_Gym_1F_Text_DanielleIntro:
    .string "呃……\n好吧，我就和你對戰吧。$"

LavaridgeTown_Gym_1F_Text_DanielleDefeat:
    .string "呀，你太強了。$"

LavaridgeTown_Gym_1F_Text_DaniellePostBattle:
    .string "我要成為亞莎那樣\n漂亮又強大的訓練家。$"

LavaridgeTown_Gym_B1F_Text_JaceIntro:
    .string "來對戰吧！\n別讓我的熱情冷卻！$"

LavaridgeTown_Gym_B1F_Text_JaceDefeat:
    .string "周圍那麼熱，\n我的心卻好像掉進了冰窟……$"

LavaridgeTown_Gym_B1F_Text_JacePostBattle:
    .string "憑你心中燃燒的\n戰鬥熱情，你也許有機會\l勝過我們的館主。$"

LavaridgeTown_Gym_B1F_Text_JeffIntro:
    .string "看到這熊熊燃燒的烈焰了嗎？\n這閃爍的是對我勝利的期盼！$"

LavaridgeTown_Gym_B1F_Text_JeffDefeat:
    .string "有什麼事搞錯了。$"

LavaridgeTown_Gym_B1F_Text_JeffPostBattle:
    .string "那又怎麼樣？我說那又怎麼樣！\n我能光著腳在熱炭上走！\p……不用試也知道你是不可能做到的！$"

LavaridgeTown_Gym_B1F_Text_EliIntro:
    .string "我喜歡高山，\n尤其喜歡火山。$"

LavaridgeTown_Gym_B1F_Text_EliDefeat:
    .string "呃，看來我無可挽回地\n失敗了。$"

LavaridgeTown_Gym_B1F_Text_EliPostBattle:
    .string "我留在這兒是因為\n迷上了亞莎的力量。\p呵呵呵呵。$"

LavaridgeTown_Gym_1F_Text_FlanneryIntro:
    .string "歡迎……\n哦不，\p微不足道的挑戰者啊，\n真高興能看見你堅持到這裡！\p爺爺託付我……\n我是說，\p我是亞莎，\n是這個道館的館主！\p那個……\n雖然我不久前才剛上任，\l但你可別小看我！\p我有爺爺傳授給我的技巧，\n我會，那個……讓你見識一下我們\l在這片土地上磨礪而出的火辣招式！$"

LavaridgeTown_Gym_1F_Text_FlanneryDefeat:
    .string "哦……\n也許我做得太過了……\p我……\n我最近才剛成為道館館主，\l我試著要裝出道館館主的樣子。\p我的寶可夢一定都被我搞糊塗了吧。\n也許我只要按自己的想法做就好。\p謝謝你讓我明白這點，\n你配得上這枚徽章。$"

LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge:
    .string "{PLAYER}從亞莎那裡\n得到了烈焰徽章。$"

LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis:
    .string "有了烈焰徽章，\n所有等級50以內的寶可夢，\l即使是從別人那兒交換得來的\l也會完全聽你的。\p另外，寶可夢也能在對戰外\n使用秘傳招式怪力了。\p這是我的小小謝禮，\n請別客氣，收下吧！$"

LavaridgeTown_Gym_1F_Text_ExplainOverheat:
    .string "那個招式學習器50裡\n裝著的是過熱，\p能對對手造成\n巨大的傷害。\p但同時，使用它的寶可夢\n特攻會急劇下降。\l這個招式不太適合持久戰。$"

LavaridgeTown_Gym_1F_Text_RegisteredFlannery:
    .string "把道館館主亞莎\n登記到寶可導航裡了。$"

LavaridgeTown_Gym_1F_Text_FlanneryPostBattle:
    .string "你的實力讓我想起了某個人……\p哦！對了！\n你的戰鬥方式很像橙華道館的\l道館館主千里。$"

LavaridgeTown_Gym_1F_Text_GymStatue:
    .string "釜炎鎮寶可夢道館$"

LavaridgeTown_Gym_1F_Text_GymStatueCertified:
    .string "釜炎鎮寶可夢道館\p亞莎認可的訓練家：\n{PLAYER}$"

LavaridgeTown_Gym_1F_Text_FlanneryPreRematch:
    .string "亞莎：打輸一次不會\n讓我洩氣。\p我愛寶可夢，\n我愛對戰，\l而且……我愛這間道館！\p讓我們用炙熱的招式\n開戰吧！$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat:
    .string "哇！\n火山噴發也不過如此吧！$"

LavaridgeTown_Gym_1F_Text_FlanneryPostRematch:
    .string "亞莎：我輸了，\n但是我很滿足。\p像這樣激烈的對戰\n可不是每天都有的。\p有空的話\n再來一場吧！$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons:
    .string "亞莎：打輸一次不會\n讓我洩氣。\p我愛寶可夢，\n我愛對戰，\l而且……我愛這間道館！\p讓我們用炙熱的招式\n開戰吧！\p啊，慢著，你只帶了1只\n可以對戰的寶可夢？\p你來找我時至少得\n帶2只寶可夢吧。$"
