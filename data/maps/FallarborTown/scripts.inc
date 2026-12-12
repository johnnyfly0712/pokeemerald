FallarborTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FallarborTown_OnTransition
	.byte 0

FallarborTown_OnTransition:
	setflag FLAG_VISITED_FALLARBOR_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	clearflag FLAG_CONTEST_SKETCH_CREATED
	end

FallarborTown_EventScript_ExpertM::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_EventScript_ExpertMNormal
	msgbox FallarborTown_Text_ShadyCharactersCozmosHome, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_ExpertMNormal::
	msgbox FallarborTown_Text_RegionKnownForMeteors, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_Girl::
	msgbox FallarborTown_Text_MyPreciousAzurill, MSGBOX_NPC
	end

FallarborTown_EventScript_Gentleman::
	msgbox FallarborTown_Text_HaveYouChallengedFlannery, MSGBOX_NPC
	end

FallarborTown_EventScript_Azurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox FallarborTown_Text_Azurill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FallarborTown_EventScript_BattleTentSign::
	msgbox FallarborTown_Text_BattleTentSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_TownSign::
	msgbox FallarborTown_Text_TownSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_MoveTutorSign::
	msgbox FallarborTown_Text_MoveTutorSign, MSGBOX_SIGN
	end

FallarborTown_Text_ShadyCharactersCozmosHome:
    .string "發生了些\n很討厭的事！\p我總是看到鬼鬼祟祟的傢伙\n在索藍斯博士家進進出出……$"

FallarborTown_Text_RegionKnownForMeteors:
    .string "自古這片地區\n就以隕石而聞名，\p據說流星瀑布就是很久以前\n一顆隕石掉下來砸成的。$"

FallarborTown_Text_MyPreciousAzurill:
    .string "來啊！來看看！\n這是我珍貴的露力麗！\p滑滑軟軟的，多漂亮！$"

FallarborTown_Text_Azurill:
    .string "露力麗：露力露。$"

FallarborTown_Text_HaveYouChallengedFlannery:
    .string "你挑戰過釜炎鎮道館的館主\n亞莎了嗎？\p那女孩的爺爺非常出名，\n他曾是寶可夢聯盟的\l四天王之一，\p如今亞莎也成長為一個\n出色的訓練家\l並不讓我感到奇怪。$"

FallarborTown_Text_BattleTentSign:
    .string "對戰帳篷秋葉鎮分址\n“最強戰隊，在此集結！”$"

FallarborTown_Text_TownSign:
    .string "這裡是秋葉鎮。\n“有著小型田野的農村。”$"

FallarborTown_Text_MoveTutorSign:
    .string "招式愛好者的家\n“教會寶可夢新的招式。”$"

