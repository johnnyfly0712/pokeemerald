AbandonedShip_Rooms_1F_MapScripts::
	.byte 0

AbandonedShip_Rooms_1F_EventScript_Gentleman::
	msgbox AbandonedShip_Rooms_1F_Text_TakingALookAround, MSGBOX_NPC
	end

AbandonedShip_Rooms_1F_EventScript_Demetrius::
	trainerbattle_single TRAINER_DEMETRIUS, AbandonedShip_Rooms_1F_Text_DemetriusIntro, AbandonedShip_Rooms_1F_Text_DemetriusDefeat
	msgbox AbandonedShip_Rooms_1F_Text_DemetriusPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms_1F_EventScript_Thalia::
	trainerbattle_single TRAINER_THALIA_1, AbandonedShip_Rooms_1F_Text_ThaliaIntro, AbandonedShip_Rooms_1F_Text_ThaliaDefeat, AbandonedShip_Rooms_1F_EventScript_RegisterThalia
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms_1F_EventScript_ThaliaRematch
	msgbox AbandonedShip_Rooms_1F_Text_ThaliaPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms_1F_EventScript_RegisterThalia::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox AbandonedShip_Rooms_1F_Text_ThaliaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_THALIA_1
	release
	end

AbandonedShip_Rooms_1F_EventScript_ThaliaRematch::
	trainerbattle_rematch TRAINER_THALIA_1, AbandonedShip_Rooms_1F_Text_ThaliaRematchIntro, AbandonedShip_Rooms_1F_Text_ThaliaRematchDefeat
	msgbox AbandonedShip_Rooms_1F_Text_ThaliaPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms_1F_Text_TakingALookAround:
    .string "這種船很罕見，\n我得趁機參觀一下。\p嗯……\n似乎還有其它船艙……$"

AbandonedShip_Rooms_1F_Text_ThaliaIntro:
    .string "你究竟是為什麼來\n這裡？肯定是好奇吧！$"

AbandonedShip_Rooms_1F_Text_ThaliaDefeat:
    .string "不僅好奇，還很強……$"

AbandonedShip_Rooms_1F_Text_ThaliaPostBattle:
    .string "隔壁的那個人……\p他說他只是來觀光，\n可我覺得不對勁。$"

AbandonedShip_Rooms_1F_Text_ThaliaRegister:
    .string "你真是太強了！\n我登記下你的信息作紀念吧！$"

AbandonedShip_Rooms_1F_Text_ThaliaRematchIntro:
    .string "你究竟為什麼回到\n這裡？肯定是好奇吧！$"

AbandonedShip_Rooms_1F_Text_ThaliaRematchDefeat:
    .string "你也太強了吧？$"

AbandonedShip_Rooms_1F_Text_ThaliaPostRematch:
    .string "我敢肯定那個人有什麼企圖！\n他的行為太可疑了！$"

AbandonedShip_Rooms_1F_Text_DemetriusIntro:
    .string "哇啊！\n被發現了！……啊？$"

AbandonedShip_Rooms_1F_Text_DemetriusDefeat:
    .string "呼，你不是我媽。$"

AbandonedShip_Rooms_1F_Text_DemetriusPostBattle:
    .string "我惹我媽生氣了，所以就跑了出來。\n可不要告訴別人我在這兒！$"

