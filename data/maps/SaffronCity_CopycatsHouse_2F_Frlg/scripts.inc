SaffronCity_CopycatsHouse_2F_Frlg_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_2F_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_2F_Text_Doduo
	waitmoncry
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Doll::
	lock
	msgbox SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Copycat::
	lock
	faceplayer
	checkitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, TRUE, EventScript_MimicTutor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale
	call_if_eq VAR_RESULT, FEMALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale
	return

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale
	return

SaffronCity_CopycatsHouse_2F_EventScript_Computer::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MySecrets, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_EventScript_Game::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale::
    .string "{PLAYER}：嗨！\n"
    .string "你喜歡寶可夢嗎？\p"
    .string "{PLAYER}：喔，不，我只是問問你罷了。\p"
    .string "{PLAYER}：嗯？\n"
    .string "你確實很厲害！\p"
    .string "模仿少女：嗯？快速模仿？\n"
    .string "對，那是我的愛好！$"

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale::
    .string "{PLAYER}：嗨。\n"
    .string "你一定熱愛著寶可夢\p"
    .string "{PLAYER}：不，不是問我。\n"
    .string "我是在問你。\p"
    .string "{PLAYER}：再說一遍？\n"
    .string "你真古怪！\l"
    .string "模仿少女：嗯？快速模仿？\l"
    .string "那是我的最愛！$"

Text_MimicTeach::
    .string "哇塞！\n"
    .string "皮皮玩偶\p"
    .string "給我的？\n"
    .string "謝謝你！\p"
    .string "你想要什麼？\n"
    .string "我能教給你模仿這個技能。$"

Text_MimicDeclined::
    .string "你不喜歡模仿？$"

Text_MimicWhichMon::
    .string "我真的很喜歡模仿！\n"
    .string "誰想要來學會這個技能？$"

Text_MimicTaughtMale::
    .string "{PLAYER}：嗨！\n"
    .string "首先要謝謝你！\p"
    .string "{PLAYER}：再說一遍？\p"
    .string "{PLAYER}：模仿我的動作\n"
    .string "很有意思嗎？\p"
    .string "模仿少女：你敢打賭的吧！\n"
    .string "那真是太有意思了！$"

Text_MimicTaughtFemale::
    .string "{PLAYER}：嗨\n"
    .string "謝謝你為我做的一切！\p"
    .string "{PLAYER}：再說一遍？\p"
    .string "{PLAYER}：學我說話\n"
    .string "很有意思嗎？\p"
    .string "模仿達人：你敢打賭嗎？\n"
    .string "那真是太有意思了！$"

SaffronCity_CopycatsHouse_2F_Text_Doduo::
    .string "嘟嘟：嘻嘻！\p"
    .string "魔鏡魔鏡告訴我，\n"
    .string "誰是這個世界上最漂亮的人？$"

SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll::
    .string "這真是少見的寶可夢啊！\n"
    .string "嗯？這只是個玩偶！$"

SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket::
    .string "遊戲裡馬力歐\n"
    .string "正在用頭頂蘑菇！$"

SaffronCity_CopycatsHouse_2F_Text_MySecrets::
    .string "……\p"
    .string "我的秘密！\p"
    .string "我的特長：模仿！\n"
    .string "我的愛好：收集玩偶！\l"
    .string "我最喜歡的寶可夢：皮皮！$"

