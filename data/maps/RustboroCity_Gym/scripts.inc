RustboroCity_Gym_MapScripts::
	.byte 0

RustboroCity_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxanneIntro, RustboroCity_Gym_Text_RoxanneDefeat, RustboroCity_Gym_EventScript_RoxanneDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Gym_EventScript_RoxanneRematch
	goto_if_unset FLAG_RECEIVED_TM_ROCK_TOMB, RustboroCity_Gym_EventScript_GiveRockTomb
	msgbox RustboroCity_Gym_Text_RoxannePostBattle, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneDefeated::
	message RustboroCity_Gym_Text_ReceivedStoneBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox RustboroCity_Gym_Text_StoneBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_RUSTBORO_GYM
	setflag FLAG_BADGE01_GET
	setvar VAR_RUSTBORO_CITY_STATE, 1
	addvar VAR_PETALBURG_GYM_STATE, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	goto RustboroCity_Gym_EventScript_GiveRockTomb
	end

RustboroCity_Gym_EventScript_GiveRockTomb::
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROCK_TOMB
	msgbox RustboroCity_Gym_Text_ExplainRockTomb, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneRematch::
	trainerbattle_rematch_double TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxannePreRematch, RustboroCity_Gym_Text_RoxanneRematchDefeat, RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons
	msgbox RustboroCity_Gym_Text_RoxannePostRematch, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Josh::
	trainerbattle_single TRAINER_JOSH, RustboroCity_Gym_Text_JoshIntro, RustboroCity_Gym_Text_JoshDefeat
	msgbox RustboroCity_Gym_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY, RustboroCity_Gym_Text_TommyIntro, RustboroCity_Gym_Text_TommyDefeat
	msgbox RustboroCity_Gym_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Marc::
	trainerbattle_single TRAINER_MARC, RustboroCity_Gym_Text_MarcIntro, RustboroCity_Gym_Text_MarcDefeat
	msgbox RustboroCity_Gym_Text_MarcPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_RUSTBORO_GYM, RustboroCity_Gym_EventScript_GymGuidePostVictory
	msgbox RustboroCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_GymGuidePostVictory::
	msgbox RustboroCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_GymStatueCertified::
	msgbox RustboroCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_GymStatue::
	msgbox RustboroCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_RegisterRoxanne::
	lockall
	pokenavcall RustboroCity_Gym_Text_RoxanneRegisterCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox RustboroCity_Gym_Text_RegisteredRoxanne, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_ROXANNE_MATCH_CALL
	clearflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	releaseall
	end

RustboroCity_Gym_Text_GymGuideAdvice:
    .string "喲，怎麼樣？\p聽好，朋友！\n你想成為冠軍嗎？\p我不是訓練家，但我可以\n給你一些取勝的建議。\p那麼說定了！我們一起朝著\n寶可夢冠軍的目標前進！\p作為訓練家，任務之一\n就是收集道館徽章，對嗎？\p但擊敗道館館主並沒那麼容易！\p因此我才會在這裡！\n我會給你專業的建議！\p道館館主杜娟\n使用岩石屬性寶可夢。\p岩石屬性非常堅固，\n但它抵擋不了水屬性和\l草屬性招式。\p你打敗道館館主之後\n再來找我吧。\p好了，加油！$"

RustboroCity_Gym_Text_GymGuidePostVictory:
    .string "哇！令人心馳的勝利！\n看來我的鼓勵派上了用場！\p太好了！\n看看你的訓練家卡，\p你得到的岩石徽章\n就記錄在上面。\p換句話說……\p你踏上了通向冠軍之路的\n第一級階梯！\p感覺不錯！$"

RustboroCity_Gym_Text_JoshIntro:
    .string "別小看我們道館訓練家！\n我會告訴你為什麼我是最好的！$"

RustboroCity_Gym_Text_JoshDefeat:
    .string "你比我厲害多了……$"

RustboroCity_Gym_Text_JoshPostBattle:
    .string "你還沒有體會過岩石屬性的\n可怕力量！$"

RustboroCity_Gym_Text_TommyIntro:
    .string "如果你不能打敗我，\n就不可能打敗杜娟！$"

RustboroCity_Gym_Text_TommyDefeat:
    .string "哇！你的潛力很大！$"

RustboroCity_Gym_Text_TommyPostBattle:
    .string "杜娟可比我厲害好幾倍。\p你最好提高警惕！$"

RustboroCity_Gym_Text_MarcIntro:
    .string "雖然這裡是城鎮中心，\n但那又如何？\p我的岩石寶可夢可需要\n大鬧一場的空間！$"

RustboroCity_Gym_Text_MarcDefeat:
    .string "哦，天哪！\n我們的挑戰者這麼強大！$"

RustboroCity_Gym_Text_MarcPostBattle:
    .string "只有交給我們的館主了。\p這麼年輕就培育岩石屬性，\n真是辛苦她了。$"

RustboroCity_Gym_Text_RoxanneIntro:
    .string "您好，我是卡那茲市寶可夢道館的\n館主杜娟。\p我想要把在寶可夢訓練家學校中\n所學到的東西都運用到寶可夢對戰\l裡面，所以才成為了道館館主。\p您要使用哪種寶可夢，\n如何對戰，可以告訴我嗎？$"

RustboroCity_Gym_Text_RoxanneDefeat:
    .string "啊……\n是我輸了……\p看來我還有\n許多東西要學……\p我知道了。\p寶可夢聯盟規定\n戰勝道館館主的訓練家\l可以得到這個。\p請收下這枚寶可夢聯盟\n公認的岩石徽章。$"

RustboroCity_Gym_Text_ReceivedStoneBadge:
    .string "{PLAYER}從杜娟那裡\n得到了岩石徽章。$"

RustboroCity_Gym_Text_StoneBadgeInfoTakeThis:
    .string "岩石徽章能提高您的\n寶可夢的攻擊力。\p有了它，您的寶可夢也能在對戰外\n使用秘傳招式居合劈了。\p然後……\n請您也收下這個。$"

RustboroCity_Gym_Text_ExplainRockTomb:
    .string "那個招式學習器39中\n裝著岩石封鎖。\p用落石攻擊對手的同時\n也能降低對手的速度。\p如果您使用招式學習器，\n寶可夢能立刻學會其中的招式。\p但一個招式學習器使用後就會消失，\n所以使用前要仔細考慮才行呢。$"

RustboroCity_Gym_Text_RoxannePostBattle:
    .string "像您這麼強的訓練家為什麼不去\n其他道館挑戰看看呢？\p通過和許許多多的訓練家對戰，\n您能夠學到很多知識喲。$"

RustboroCity_Gym_Text_GymStatue:
    .string "卡那茲市寶可夢道館$"

RustboroCity_Gym_Text_GymStatueCertified:
    .string "卡那茲市寶可夢道館\p杜娟認可的訓練家：\n{PLAYER}$"

RustboroCity_Gym_Text_RoxanneRegisterCall:
    .string "…… …… ……\n…… …… ……嗶！\p杜娟：哦，您好，是{PLAYER}嗎？\n我是卡那茲市的杜娟。\p我從藤樹那兒聽說您已經\n是個小有名氣的訓練家了。\p但是，我認為我不會\n再輸給您了。\p我保證，我會提升道館的實力，\n您可以再來挑戰我們。\p我希望您會像我一樣期待\n那個時刻的到來！\p…… …… ……\n…… ……咔噠！$"

RustboroCity_Gym_Text_RegisteredRoxanne:
    .string "把道館館主杜娟\n登記到寶可導航裡了。$"

RustboroCity_Gym_Text_RoxannePreRematch:
    .string "杜娟：我真高興能再見到您。\n我是這個道館的館主杜娟。\p我相信我們可以再享受很多場\n像上次那樣精彩的對戰。\p我想看看我們彼此都變強了多少。\n讓我們開始吧！$"

RustboroCity_Gym_Text_RoxanneRematchDefeat:
    .string "呃……\n我又輸了……$"

RustboroCity_Gym_Text_RoxannePostRematch:
    .string "杜娟：關於寶可夢對戰，\n我還有許多事要學習。\p察覺到了這一點，\n讓我更喜歡寶可夢對戰了！$"

RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons:
    .string "杜娟：我真高興能再見到您。\n我是這個道館的館主杜娟。\p我相信我們可以再享受很多場\n像上次那樣精彩的對戰。\p我想看看我們彼此都變強了……\p哎，不……\n您只帶了1只寶可夢？\p帶至少2只\n寶可夢迴來吧。$"
