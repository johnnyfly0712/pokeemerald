CeruleanCity_House2_Frlg_MapScripts::
	.byte 0

CeruleanCity_House2_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM28_FROM_ROCKET, CeruleanCity_House2_EventScript_HikerGotTM28
	msgbox CeruleanCity_House2_Text_RocketsStoleTMForDig
	release
	end

CeruleanCity_House2_EventScript_HikerGotTM28::
	msgbox CeruleanCity_House2_Text_TeachDiglettDigWithoutTM
	release
	end

CeruleanCity_House2_EventScript_Lass::
	msgbox CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood, MSGBOX_NPC
	end

CeruleanCity_House2_EventScript_WallHole::
	msgbox CeruleanCity_House2_Text_TeamRocketLeftWayOut, MSGBOX_SIGN
	end

CeruleanCity_House2_Text_RocketsStoleTMForDig::
    .string "那些卑鄙的火箭隊！\p"
    .string "看看他們在我家裡都幹了些什麼！\p"
    .string "他們偷了一個技能去教\n"
    .string "寶可夢如何挖地洞洞！\p"
    .string "我是打算把它用在\n"
    .string "猴怪或者穿山鼠上的……\p"
    .string "它花了我好多錢呢！$"

CeruleanCity_House2_Text_TeachDiglettDigWithoutTM::
    .string "我想丟的東西就丟了吧。\p"
    .string "我打算讓地鼠不通過技能\n"
    .string "學會挖地洞。$"

CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood::
    .string "火箭隊一定想挖地洞\n"
    .string "來做見不得人的事。$"

CeruleanCity_House2_Text_TeamRocketLeftWayOut::
    .string "火箭隊逃跑時留下了個洞！$"

