SlateportCity_House_MapScripts::
	.byte 0

SlateportCity_House_EventScript_PokefanM::
	msgbox SlateportCity_House_Text_NatureToDoWithStatGains, MSGBOX_NPC
	end

SlateportCity_House_EventScript_Girl::
	msgbox SlateportCity_House_Text_MustBeGoingToBattleTent, MSGBOX_NPC
	end

SlateportCity_House_Text_NatureToDoWithStatGains:
    .string "我的寶可夢是急躁性格。\p比起我的其它寶可夢，\n它的速度比較快。\p也許寶可夢的性格\n也會影響到它們的成長。$"

SlateportCity_House_Text_MustBeGoingToBattleTent:
    .string "你是個訓練家對吧？\p你來凱那市\n一定是想去對戰帳篷。$"

