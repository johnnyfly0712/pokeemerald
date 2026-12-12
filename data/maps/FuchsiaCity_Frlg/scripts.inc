FuchsiaCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_OnTransition
	.byte 0

FuchsiaCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FUCHSIA_CITY
	call_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetOmanyteGfx
	call_if_unset FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetKabutoGfx
	end

FuchsiaCity_EventScript_SetOmanyteGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OMANYTE
	return

FuchsiaCity_EventScript_SetKabutoGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KABUTO
	return

FuchsiaCity_EventScript_LittleBoy::
	msgbox FuchsiaCity_Text_DidYouTrySafariGame, MSGBOX_NPC
	end

FuchsiaCity_EventScript_OldMan::
	msgbox FuchsiaCity_Text_SafariZoneZooInFront, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Erik::
	msgbox FuchsiaCity_Text_WheresSara, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Youngster::
	msgbox FuchsiaCity_Text_ItemBallInThere, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Lass::
	lock
	faceplayer
	famechecker FAMECHECKER_KOGA, 3
	msgbox FuchsiaCity_Text_MyFatherIsGymLeader
	release
	end

FuchsiaCity_EventScript_CitySign::
	msgbox FuchsiaCity_Text_CitySign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariZoneSign::
	msgbox FuchsiaCity_Text_SafariZoneSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariGameSign::
	msgbox FuchsiaCity_Text_SafariGameSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_WardensHomeSign::
	msgbox FuchsiaCity_Text_WardensHomeSign, MSGBOX_SIGN
	end

@ Unused
FuchsiaCity_EventScript_SafariZoneOfficeSign::
	msgbox FuchsiaCity_Text_SafariZoneOfficeSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_KOGA, 0
	msgbox FuchsiaCity_Text_GymSign
	releaseall
	end

FuchsiaCity_EventScript_ChanseySign::
	lockall
	setvar VAR_0x8004, SPECIES_CHANSEY
	special SetSeenMon
	showmonpic SPECIES_CHANSEY, 10, 3
	msgbox FuchsiaCity_Text_ChanseySign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_VoltorbSign::
	lockall
	setvar VAR_0x8004, SPECIES_VOLTORB
	special SetSeenMon
	showmonpic SPECIES_VOLTORB, 10, 3
	msgbox FuchsiaCity_Text_VoltorbSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_KangaskhanSign::
	lockall
	setvar VAR_0x8004, SPECIES_KANGASKHAN
	special SetSeenMon
	showmonpic SPECIES_KANGASKHAN, 10, 3
	msgbox FuchsiaCity_Text_KangaskhanSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_SlowpokeSign::
	lockall
	setvar VAR_0x8004, SPECIES_SLOWPOKE
	special SetSeenMon
	showmonpic SPECIES_SLOWPOKE, 10, 3
	msgbox FuchsiaCity_Text_SlowpokeSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_LaprasSign::
	lockall
	setvar VAR_0x8004, SPECIES_LAPRAS
	special SetSeenMon
	showmonpic SPECIES_LAPRAS, 10, 3
	msgbox FuchsiaCity_Text_LaprasSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_FossilMonSign::
	lockall
	goto_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_OmanyteSign
	setvar VAR_0x8004, SPECIES_KABUTO
	special SetSeenMon
	showmonpic SPECIES_KABUTO, 10, 3
	msgbox FuchsiaCity_Text_KabutoSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_OmanyteSign::
	setvar VAR_0x8004, SPECIES_OMANYTE
	special SetSeenMon
	showmonpic SPECIES_OMANYTE, 10, 3
	msgbox FuchsiaCity_Text_OmanyteSign
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_DidYouTrySafariGame::
    .string "你試過原野區遊戲嗎？\p"
    .string "有一些稀有的寶可夢\n"
    .string "只能在那裡抓到。$"

FuchsiaCity_Text_SafariZoneZooInFront::
    .string "野生原野區在入口前面\n"
    .string "有一個園子。\p"
    .string "後面就是收服寶可夢\n"
    .string "的原野區遊戲。$"

FuchsiaCity_Text_WheresSara::
    .string "阿初：敦子在哪裡？\n"
    .string "說了在這裡等她的。$"

FuchsiaCity_Text_ItemBallInThere::
    .string "那裡放著個精靈球……\n"
    .string "你想要嗎？\p"
    .string "我也是！\n"
    .string "……嗯？那是一隻寶可夢？$"

FuchsiaCity_Text_CitySign::
    .string "淺紅市\n"
    .string "淺紅，是淺紅亮麗的石竹花！$"

FuchsiaCity_Text_SafariZoneSign::
    .string "寶可夢的樂園\n"
    .string "野生原野區$"

FuchsiaCity_Text_SafariGameSign::
    .string "原野區遊戲\n"
    .string "收服寶可夢吧！$"

FuchsiaCity_Text_WardensHomeSign::
    .string "野生原野區\n"
    .string "園長的家$"

FuchsiaCity_Text_SafariZoneOfficeSign::
    .string "寶可夢的樂園！\n"
    .string "歡迎來到野生原野區！\l"
    .string "原野區辦公室$"

FuchsiaCity_Text_GymSign::
    .string "淺紅市寶可夢道館\n"
    .string "館主：阿桔\l"
    .string "劇毒的忍者之王$"

FuchsiaCity_Text_ChanseySign::
    .string "名字 吉利蛋\n"
    .string "抓到的話說明你運氣很好。$"

FuchsiaCity_Text_VoltorbSign::
    .string "名字 霹靂電球\n"
    .string "外觀很像一個精靈球。$"

FuchsiaCity_Text_KangaskhanSign::
    .string "名字 袋獸\p"
    .string "母親般的寶可夢，用肚子上的\n"
    .string "口袋來養育自己的小孩。$"

FuchsiaCity_Text_SlowpokeSign::
    .string "名字 呆呆獸\n"
    .string "很友好，但是行動緩慢。$"

FuchsiaCity_Text_LaprasSign::
    .string "名字 拉普拉斯\n"
    .string "又被稱為海上的王者。$"

FuchsiaCity_Text_OmanyteSign::
    .string "名字 菊石獸\n"
    .string "從化石中再生的\l"
    .string "極其稀有的寶可夢。$"

FuchsiaCity_Text_KabutoSign::
    .string "名字 化石盔\n"
    .string "從化石中再生的\l"
    .string "極其稀有的寶可夢。$"

@ Unused. May have been meant to be the placeholder text for the zoo mons, similar to RB's "!" text
FuchsiaCity_Text_Ellipsis::
    .string "……$"

Text_SubstituteTeach::
    .string "啊 我多麼希望自己是\n"
    .string "袋獸的孩子。\p"
    .string "我甚至願意替代這個孩子……\p"
    .string "依偎在母親\n"
    .string "袋獸的袋子裡。\p"
    .string "但是隻有寶可夢能使用\n"
    .string "技能替身……\p"
    .string "讓我教給你的寶可夢\n"
    .string "替身吧？$"

Text_SubstituteDeclined::
    .string "哦，真的嗎？\n"
    .string "替身其實很有趣呢……$"

Text_SubstituteWhichMon::
    .string "哪隻寶可夢想要\n"
    .string "學會替身？$"

Text_SubstituteTaught::
    .string "孩子，我需要什麼才能爬進\n"
    .string "袋獸的袋子裡呢……$"

FuchsiaCity_Text_MyFatherIsGymLeader::
    .string "我父親是這座城市道館的館主。\p"
    .string "我日復一日的特訓，就是為了成為\n"
    .string "父親那樣的毒屬性寶可夢高手。$"

