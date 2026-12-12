FiveIsland_LostCave_Room1_Frlg_MapScripts::
	.byte 0

FiveIsland_LostCave_Room1_EventScript_Lawson::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAWSON, FiveIsland_LostCave_Room1_Text_LawsonIntro, FiveIsland_LostCave_Room1_Text_LawsonDefeat
	msgbox FiveIsland_LostCave_Room1_Text_LawsonPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_LostCave_Room1_Text_LawsonIntro::
    .string "啊\p"
    .string "我以為這是一個古老的遺蹟。\n"
    .string "但是這裡到處都是幽靈！$"

FiveIsland_LostCave_Room1_Text_LawsonDefeat::
    .string "啊啊啊啊啊啊啊！\n"
    .string "饒命啊！$"

FiveIsland_LostCave_Room1_Text_LawsonPostBattle::
    .string "我試著從這裡走出去，\n"
    .string "但是總是在原地打轉。\p"
    .string "也許\n"
    .string "這些卵石的數量是一個提示……$"

