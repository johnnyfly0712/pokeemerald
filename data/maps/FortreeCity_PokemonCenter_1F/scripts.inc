FortreeCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FortreeCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FORTREE_CITY
	end

FortreeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FORTREE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FortreeCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FortreeCity_PokemonCenter_1F_Text_GoToSafariZone, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Man::
	msgbox FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Boy::
	msgbox FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_Text_GoToSafariZone:
    .string "孩子，我問你，你\n在收集寶可夢圖鑑嗎？\p唔……那麼聽我的，\n到狩獵地帶去。$"

FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat:
    .string "你去過記錄角嗎？\p那裡超有意思的，\n可以混合訓練家的記錄。\p雖然搞不懂具體原理，\n但它很棒，甚至令人吃驚！$"

FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav:
    .string "哇，你有寶可導航！\n就和我的一樣！\p你知道寶可導航的\n對戰尋呼系統嗎？\p用它能隨時跟\n登記的訓練家聯繫，\p同時也能顯示出\n哪個訓練家想跟你對戰。\p這太方便了！得文的人\n真的很優秀！$"

