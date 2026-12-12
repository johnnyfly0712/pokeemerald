SSAnne_1F_Room5_Frlg_MapScripts::
	.byte 0

SSAnne_1F_Room5_EventScript_Arthur::
	trainerbattle_single TRAINER_GENTLEMAN_ARTHUR, SSAnne_1F_Room5_Text_ArthurIntro, SSAnne_1F_Room5_Text_ArthurDefeat
	msgbox SSAnne_1F_Room5_Text_ArthurPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_1F_Room5_Text_ArthurIntro::
    .string "你這個無禮的小夥子！\n"
    .string "你怎麼敢闖進這裡！$"

SSAnne_1F_Room5_Text_ArthurDefeat::
    .string "哼！你無禮的孩子！\n"
    .string "你真沒禮貌！$"

SSAnne_1F_Room5_Text_ArthurPostBattle::
    .string "我希望能獨自呆一會！\n"
    .string "給我出去！$"

