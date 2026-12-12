FuchsiaCity_House3_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House3_EventScript_MoveDeleter::
	lock
	faceplayer
	msgbox FuchsiaCity_House3_Text_WouldYouLikeToForgetMove, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_House3_EventScript_ChooseMonForMoveDeleter
	goto FuchsiaCity_House3_EventScript_CancelForgetMove
	end

FuchsiaCity_House3_EventScript_ChooseMonForMoveDeleter::
	msgbox FuchsiaCity_House3_Text_WhichMonShouldForgetMove
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, FuchsiaCity_House3_EventScript_CancelForgetMove
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_House3_EventScript_CantForgetMoveEgg
	special GetNumMovesSelectedMonHas
	goto_if_eq VAR_RESULT, 1, FuchsiaCity_House3_EventScript_CantForgetOnlyMove
	msgbox FuchsiaCity_House3_Text_WhichMoveShouldBeForgotten
	fadescreen FADE_TO_BLACK
	special MoveDeleterChooseMoveToForget
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_0x8005, MAX_MON_MOVES, FuchsiaCity_House3_EventScript_ChooseMonForMoveDeleter
	special BufferMoveDeleterNicknameAndMove
	msgbox FuchsiaCity_House3_Text_MonsMoveShouldBeForgotten, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_House3_EventScript_ForgetMove
	goto FuchsiaCity_House3_EventScript_CancelForgetMove
	end

FuchsiaCity_House3_EventScript_ForgetMove::
	special MoveDeleterForgetMove
	playfanfare MUS_MOVE_DELETED
	waitfanfare
	msgbox FuchsiaCity_House3_Text_MonHasForgottenMoveCompletely
	release
	end

FuchsiaCity_House3_EventScript_CantForgetOnlyMove::
	special BufferMoveDeleterNicknameAndMove
	msgbox FuchsiaCity_House3_Text_MonOnlyKnowsOneMove
	release
	end

FuchsiaCity_House3_EventScript_CantForgetMoveEgg::
	msgbox FuchsiaCity_House3_Text_NoEggShouldKnowMoves
	release
	end

FuchsiaCity_House3_EventScript_CancelForgetMove::
	msgbox FuchsiaCity_House3_Text_ComeAgainToForgetOtherMoves
	release
	end

FuchsiaCity_House3_Text_WouldYouLikeToForgetMove::
    .string "呃……我想說什麼來著？\n"
    .string "我想起來了，我就是遺忘大師。\p"
    .string "我能讓寶可夢忘記\n"
    .string "它們學會的技能。\p"
    .string "你需要我展示一下這門絕活嗎？$"

FuchsiaCity_House3_Text_WhichMonShouldForgetMove::
    .string "哪一隻寶可夢想要\n"
    .string "忘記技能？$"

FuchsiaCity_House3_Text_WhichMoveShouldBeForgotten::
    .string "要忘記哪個技能？$"

FuchsiaCity_House3_Text_MonOnlyKnowsOneMove::
    .string "{STR_VAR_1}好像只會\n"
    .string "一個技能……$"

FuchsiaCity_House3_Text_MonsMoveShouldBeForgotten::
    .string "嗯！{STR_VAR_1}的{STR_VAR_2}嗎？\n"
    .string "要忘記這個技能？$"

FuchsiaCity_House3_Text_MonHasForgottenMoveCompletely::
    .string "完美搞定！\p"
    .string "{STR_VAR_1}已經將\n"
    .string "{STR_VAR_2}忘得一乾二淨了。$"

FuchsiaCity_House3_Text_ComeAgainToForgetOtherMoves::
    .string "如果你有別的技能想要忘記\n"
    .string "那麼歡迎再次光臨。$"

FuchsiaCity_House3_Text_NoEggShouldKnowMoves::
    .string "你在想什麼？\n"
    .string "蛋怎麼可能會學技能。$"

