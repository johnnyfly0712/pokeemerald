@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest:
    .string "這隻寶可夢曾在這裡\n勝過漂亮華麗大賽，\p然後你猜怎麼了？我今天又帶它\n贏了聰明華麗大賽！\p我的能力連我自己都嚇了一跳……$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests:
    .string "我多次參加過華麗大賽，\n所以比較瞭解這裡的規則。\p如果你參加帥氣大賽，\n帥氣的招式才會吸引人，\p相對地，聰明的招式或可愛的招式等等\n就吸引不了別人。$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks:
    .string "剛剛贏了的那個年輕人\n擁有一大堆不同的寶可方塊。\p無論誰有那麼多，\n都肯定會贏吧？$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous:
    .string "哇，這兒好大！\p空氣中充滿了緊張感……\n一點也不像是華麗大賽會場。$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal:
    .string "主持人：好了，聰明寶可夢和\n訓練家們，準備好了嗎？！\p努力吧！\n開始！$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest:
    .string "評委：你喜歡這華麗大賽嗎？\p和3個朋友一起來，\n大家可以一起參加大賽！$"

LilycoveCity_ContestHall_Text_EnteredWrongContest:
    .string "啊呀啊呀啊呀……\n我參加錯了，\p我讓我強大的寶可夢\n參加了聰明大賽……\p好吧，用你聰慧的碎巖\n讓他們大吃一驚吧。$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart:
    .string "我花了多年時間，\n用盡心思讓我的寶可夢\l看上去聰明些，\p我不會被那些年輕人的寶可夢\n輕易比下去的。\p親愛的，你看到了嗎？$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext:
    .string "就是現在！\p如果下面我的寶可夢使用聰明的招式，\n觀眾的興奮點會達到巔峰！$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife:
    .string "哎，寶貝，不！\p我親愛的超音蝠的吸血太可愛了，\n我就一遍遍不斷使用它！\p但這就意味著大家不會\n再欣賞它了！$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa:
    .string "呀啊啊啊！爺爺，你真棒！$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves:
    .string "即使訓練家使用相同的寶可夢，\n他們用來吸引人的招式\l也會不一樣，\p這和大家的對戰方式不同\n是同樣的道理。$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers:
    .string "我想寶可夢看上去\n比它們的訓練家還要聰明。$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests:
    .string "無論人們說什麼，\n我都喜歡聰明大賽。\p那智慧的綠色……\n它非常……非常……美妙。$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest:
    .string "主持人：你也要參加\n漂亮部門嗎？加油！$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty:
    .string "評委：啊，這兒的每隻寶可夢\n都擁有著純潔的美！\p哎，我都忘了要為它們計分了！$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty:
    .string "這麼漂亮的寶可夢……\n沒有什麼能比得上它，\p大家的目光都會聚集在\n它的美麗上。$"

LilycoveCity_ContestHall_Text_OverdidGrooming:
    .string "哇啊啊啊！\p參加大賽前我非常細心地\n為我的寶可夢梳洗……\p但我做得好像過頭了……\n我的寶可夢的服裝看上去很亂……\p我該怎麼辦？$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam:
    .string "極光束太耀眼了，\n評委會看不清的。\p呃，等等……\n這根本沒有意義！$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe:
    .string "這隻漂亮的寶可夢\n和我小時候很像。\p我這麼說的時候，\n老公把咖啡都噴了。\p這句話很奇怪嗎？$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy:
    .string "如果我在美麗華麗大賽取勝\n我會比平常任何時候都開心。$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon:
    .string "啊哈哈哈哈！\p看看這些漂亮的寶可夢！\n我最喜歡這種華麗！$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone:
    .string "只有美麗不可能\n長久獲勝下去，\p還得經常為寶可夢梳洗，\n讓它像我一樣光彩照人。$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest:
    .string "主持人：呃，啊，你好！\n現在華麗大賽正在進行之中！\p請先去接待處登記\n再來參加比賽。$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals:
    .string "評委：啊，如此迷人，\n如此可愛！\p哎，天啊！那水之遊\n多麼完美，多麼可愛！$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted:
    .string "哦，不……我的小露力麗\n被忽視了。$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest:
    .string "我的寶可夢對戰從未贏過，\n但看看它在華麗大賽的表現吧！$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel:
    .string "我的寶可夢的花之舞\n奇妙而優美，\p我不會讓任何人\n打擾它的表演。$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter:
    .string "大家的寶可夢\n都很可愛，\p但是，如果我的寶可夢\n想表現的可愛一些……\p我相信它會\n比其他的更可愛。$"

LilycoveCity_ContestHall_Text_MyChildIsInContest:
    .string "我孩子正在參加華麗大賽。$"

LilycoveCity_ContestHall_Text_ComeOnDear:
    .string "來吧，加油！\n你的寶可夢是最棒的！$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest:
    .string "我想那邊的女孩\n是人群中最可愛的。\p你說什麼？\n他們是在評判寶可夢的外貌？$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn:
    .string "看著這些可愛的寶可夢，\n讓我也想自己擁有一隻！\p我要去捕捉一隻來！$"

LilycoveCity_ContestHall_Text_BeautyContestStage:
    .string "漂亮部門會場\n美麗寶可夢的誘惑！$"

LilycoveCity_ContestHall_Text_CuteContestStage:
    .string "可愛部門會場\n迷醉於可愛的寶可夢吧！$"

LilycoveCity_ContestHall_Text_SmartContestStage:
    .string "聰明部門會場\n聰明的寶可夢，深刻的印象！$"

